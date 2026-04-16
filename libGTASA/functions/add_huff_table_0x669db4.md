# Function: `add_huff_table`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669db4` |
| **Signature** | `void add_huff_table(j_compress_ptr cinfo, JHUFF_TBL * * htblptr, UINT8 * bits, UINT8 * val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x669db4` .. `0x669e6f` |

## Function Metadata

**Comment:**

JCPARAM.C:152
DWARF DIE: c62d19
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x669db4
 * Signature: void add_huff_table(j_compress_ptr cinfo, JHUFF_TBL * * htblptr, UINT8 * bits, UINT8 * val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_alloc_huff_table @ 0x32db30 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: byte | byte
 * TYPE: UINT8 * | UINT8
 * TYPE: JHUFF_TBL * * | JHUFF_TBL
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

/* JCPARAM.C:152
   DWARF DIE: c62d19
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void add_huff_table(j_compress_ptr cinfo,JHUFF_TBL **htblptr,UINT8 *bits,UINT8 *val)

{
  JHUFF_TBL *pJVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
                    /* Unresolved local var: int nsymbols@[???]
                       Unresolved local var: int len@[???] */
  pJVar1 = *htblptr;
  if (pJVar1 == (JHUFF_TBL *)0x0) {
    pJVar1 = jpeg_alloc_huff_table((j_common_ptr)cinfo);
    *htblptr = pJVar1;
  }
  pJVar1->bits[0x10] = bits[0x10];
  uVar6 = *(undefined8 *)bits;
  *(undefined8 *)(pJVar1->bits + 8) = *(undefined8 *)(bits + 8);
  *(undefined8 *)pJVar1->bits = uVar6;
  uVar7 = *(undefined8 *)(bits + 9);
  uVar6 = *(undefined8 *)(bits + 1);
  bVar3 = (byte)((ulong)uVar7 >> 0x28);
  bVar2 = (byte)((ulong)uVar6 >> 8);
  bVar4 = (byte)((ulong)uVar6 >> 0x28);
  iVar5 = ((CONCAT12(bVar2,(short)uVar6) & 0xff00ff) & 0xffff) + (uint)(byte)uVar7 +
          (CONCAT12(bVar4,(ushort)(byte)((ulong)uVar6 >> 0x20)) & 0xffff) +
          (CONCAT12(bVar3,(ushort)(byte)((ulong)uVar7 >> 0x20)) & 0xffff) +
          (uint)bVar2 + (uint)(byte)((ulong)uVar7 >> 8) + (uint)bVar4 + (uint)bVar3 +
          (uint)(byte)((ulong)uVar6 >> 0x10) + (uint)(byte)((ulong)uVar7 >> 0x10) +
          (uint)(byte)((ulong)uVar6 >> 0x30) + (uint)(byte)((ulong)uVar7 >> 0x30) +
          (uint)(byte)((ulong)uVar6 >> 0x18) + (uint)(byte)((ulong)uVar7 >> 0x18) +
          (uint)(byte)((ulong)uVar6 >> 0x38) + (uint)(byte)((ulong)uVar7 >> 0x38);
  if (0xff < iVar5 - 1U) {
    cinfo->err->msg_code = 8;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  memcpy((*htblptr)->huffval,val,(long)iVar5);
  (*htblptr)->sent_table = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x669dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x669dd8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x669dd8` | **CBRANCH** | `` | `(ram, 0x669dec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x669de0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32db30, 8), (unique, 0x10000169, 8)` | Direct function call |
| 4 | `0x669de0` | **CAST** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x669de8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 6 | `0x669dec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x669dec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x669dec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x669df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 10 | `0x669df0` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x669df0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a1, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x669df4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 13 | `0x669df4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 14 | `0x669df4` | **PTRADD** | `(unique, 0x1000001b, 8)` | `(register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x669df4` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 16 | `0x669df4` | **CAST** | `(unique, 0x10000179, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 17 | `0x669df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (register, 0x5008, 8)` | Store value to memory address |
| 18 | `0x669df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (register, 0x5000, 8)` | Store value to memory address |
| 19 | `0x669df8` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x669df8` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x669df8` | **PTRADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x669df8` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 23 | `0x669df8` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 24 | `0x669dfc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x669dfc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 26 | `0x669dfc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 27 | `0x669dfc` | **PTRADD** | `(unique, 0x10000023, 8)` | `(register, 0x4010, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x669dfc` | **CAST** | `(unique, 0x10000191, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 29 | `0x669dfc` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 30 | `0x669e00` | **INT_ZEXT** | `(register, 0x5028, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x669e00` | **SUBPIECE** | `(register, 0x4800, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x669e00` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x100000f9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x669e00` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10000101, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x669e00` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10000109, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x669e00` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10000111, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x669e00` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10000119, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x669e00` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10000121, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x669e00` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x10000129, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x669e00` | **INT_RIGHT** | `(unique, 0x100000f9, 8)` | `(unique, 0x100001a1, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x669e00` | **INT_RIGHT** | `(unique, 0x10000101, 8)` | `(unique, 0x100001a9, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x669e00` | **INT_RIGHT** | `(unique, 0x10000109, 8)` | `(unique, 0x100001b1, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x669e00` | **INT_RIGHT** | `(unique, 0x10000111, 8)` | `(unique, 0x100001b9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x669e00` | **INT_RIGHT** | `(unique, 0x10000119, 8)` | `(unique, 0x100001c1, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x669e00` | **INT_RIGHT** | `(unique, 0x10000121, 8)` | `(unique, 0x100001c9, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x669e00` | **INT_RIGHT** | `(unique, 0x10000129, 8)` | `(unique, 0x100001d1, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x669e00` | **CAST** | `(unique, 0x100001a1, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 47 | `0x669e00` | **CAST** | `(unique, 0x100001a9, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 48 | `0x669e00` | **CAST** | `(unique, 0x100001b1, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 49 | `0x669e00` | **CAST** | `(unique, 0x100001b9, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 50 | `0x669e00` | **CAST** | `(unique, 0x100001c1, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 51 | `0x669e00` | **CAST** | `(unique, 0x100001c9, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 52 | `0x669e00` | **CAST** | `(unique, 0x100001d1, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 53 | `0x669e04` | **SUBPIECE** | `(register, 0x4801, 1)` | `(unique, 0x10000131, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x669e04` | **SUBPIECE** | `(register, 0x4802, 1)` | `(unique, 0x10000139, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x669e04` | **SUBPIECE** | `(register, 0x4803, 1)` | `(unique, 0x10000141, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x669e04` | **SUBPIECE** | `(register, 0x4804, 1)` | `(unique, 0x10000149, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x669e04` | **SUBPIECE** | `(register, 0x4805, 1)` | `(unique, 0x10000151, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x669e04` | **SUBPIECE** | `(register, 0x4806, 1)` | `(unique, 0x10000159, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x669e04` | **SUBPIECE** | `(register, 0x4807, 1)` | `(unique, 0x10000161, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x669e04` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(unique, 0x10000049, 3)` | Zero-extend integer to a larger bit-width |
| 61 | `0x669e04` | **INT_ZEXT** | `(register, 0x5008, 2)` | `(register, 0x4804, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x669e04` | **INT_ZEXT** | `(register, 0x5008, 4)` | `(unique, 0x10000058, 3)` | Zero-extend integer to a larger bit-width |
| 63 | `0x669e04` | **SUBPIECE** | `(unique, 0x10000045, 2)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x669e04` | **INT_AND** | `(unique, 0x10000049, 3)` | `(unique, 0x10000084, 3), (const, 0xff00ff, 3)` | Bitwise AND |
| 65 | `0x669e04` | **PIECE** | `(unique, 0x10000058, 3)` | `(register, 0x4805, 1), (register, 0x5008, 2)` | Concatenate two values into a larger one |
| 66 | `0x669e04` | **PIECE** | `(unique, 0x10000084, 3)` | `(register, 0x4801, 1), (unique, 0x10000045, 2)` | Concatenate two values into a larger one |
| 67 | `0x669e04` | **INT_RIGHT** | `(unique, 0x10000131, 8)` | `(unique, 0x100001d9, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x669e04` | **INT_RIGHT** | `(unique, 0x10000139, 8)` | `(unique, 0x100001e1, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x669e04` | **INT_RIGHT** | `(unique, 0x10000141, 8)` | `(unique, 0x100001e9, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x669e04` | **INT_RIGHT** | `(unique, 0x10000149, 8)` | `(unique, 0x100001f1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x669e04` | **INT_RIGHT** | `(unique, 0x10000151, 8)` | `(unique, 0x100001f9, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x669e04` | **INT_RIGHT** | `(unique, 0x10000159, 8)` | `(unique, 0x10000201, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x669e04` | **INT_RIGHT** | `(unique, 0x10000161, 8)` | `(unique, 0x10000209, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x669e04` | **CAST** | `(unique, 0x100001d9, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 75 | `0x669e04` | **CAST** | `(unique, 0x100001e1, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 76 | `0x669e04` | **CAST** | `(unique, 0x100001e9, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 77 | `0x669e04` | **CAST** | `(unique, 0x100001f1, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 78 | `0x669e04` | **CAST** | `(unique, 0x100001f9, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 79 | `0x669e04` | **CAST** | `(unique, 0x10000201, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 80 | `0x669e04` | **CAST** | `(unique, 0x10000209, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 81 | `0x669e08` | **INT_AND** | `(register, 0x4820, 4)` | `(register, 0x5008, 4), (const, 0xffff, 4)` | Bitwise AND |
| 82 | `0x669e08` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x669e08` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x4807, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x669e08` | **INT_AND** | `(register, 0x4860, 4)` | `(unique, 0x1000003b, 4), (const, 0xffff, 4)` | Bitwise AND |
| 85 | `0x669e08` | **INT_ZEXT** | `(register, 0x4868, 4)` | `(register, 0x4806, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x669e08` | **INT_ZEXT** | `(register, 0x486c, 4)` | `(register, 0x4807, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x669e08` | **INT_ADD** | `(register, 0x5040, 4)` | `(register, 0x4820, 4), (register, 0x4860, 4)` | Integer addition |
| 88 | `0x669e08` | **INT_ADD** | `(register, 0x5044, 4)` | `(unique, 0x1000008a, 4), (unique, 0x1000008e, 4)` | Integer addition |
| 89 | `0x669e08` | **INT_ADD** | `(register, 0x5048, 4)` | `(register, 0x4828, 4), (register, 0x4868, 4)` | Integer addition |
| 90 | `0x669e08` | **INT_ADD** | `(register, 0x504c, 4)` | `(register, 0x482c, 4), (register, 0x486c, 4)` | Integer addition |
| 91 | `0x669e08` | **INT_ZEXT** | `(unique, 0x1000008a, 4)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x669e08` | **INT_ZEXT** | `(unique, 0x1000008e, 4)` | `(register, 0x4805, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x669e08` | **INT_ZEXT** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000068, 3)` | Zero-extend integer to a larger bit-width |
| 94 | `0x669e08` | **PIECE** | `(unique, 0x10000068, 3)` | `(register, 0x4805, 1), (register, 0x5028, 2)` | Concatenate two values into a larger one |
| 95 | `0x669e0c` | **INT_ZEXT** | `(register, 0x4808, 4)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x669e0c` | **INT_ZEXT** | `(register, 0x480c, 4)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x669e0c` | **INT_ZEXT** | `(register, 0x4820, 4)` | `(register, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x669e0c` | **INT_ZEXT** | `(register, 0x4824, 4)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x669e0c` | **INT_ZEXT** | `(register, 0x4828, 4)` | `(register, 0x4802, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0x669e0c` | **INT_ZEXT** | `(register, 0x482c, 4)` | `(register, 0x4803, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x669e0c` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x4800, 4), (register, 0x4820, 4)` | Integer addition |
| 102 | `0x669e0c` | **INT_ADD** | `(register, 0x5004, 4)` | `(unique, 0x10000098, 4), (register, 0x4824, 4)` | Integer addition |
| 103 | `0x669e0c` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x4808, 4), (register, 0x4828, 4)` | Integer addition |
| 104 | `0x669e0c` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x480c, 4), (register, 0x482c, 4)` | Integer addition |
| 105 | `0x669e0c` | **INT_AND** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 106 | `0x669e0c` | **INT_ZEXT** | `(unique, 0x10000098, 4)` | `(register, 0x4801, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x669e10` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Integer addition |
| 108 | `0x669e10` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5044, 4)` | Integer addition |
| 109 | `0x669e10` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (register, 0x5048, 4)` | Integer addition |
| 110 | `0x669e10` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (register, 0x504c, 4)` | Integer addition |
| 111 | `0x669e14` | **INT_ADD** | `(unique, 0xada00, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Integer addition |
| 112 | `0x669e14` | **INT_ADD** | `(unique, 0xade00, 4)` | `(register, 0x5008, 4), (register, 0x500c, 4)` | Integer addition |
| 113 | `0x669e14` | **INT_ADD** | `(register, 0x5000, 4)` | `(unique, 0xada00, 4), (unique, 0xade00, 4)` | Integer addition |
| 114 | `0x669e1c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x5000, 4), (const, 0x1, 4)` | Integer subtraction |
| 115 | `0x669e20` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 116 | `0x669e24` | **CBRANCH** | `` | `(ram, 0x669e44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 117 | `0x669e28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 118 | `0x669e28` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x669e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 120 | `0x669e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x669e38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 122 | `0x669e38` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x669e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 124 | `0x669e3c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x669e40` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000211, 8)` | Indirect (virtual/computed) function call |
| 126 | `0x669e40` | **CAST** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 127 | `0x669e44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 128 | `0x669e48` | **INT_SEXT** | `(register, 0x4010, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 129 | `0x669e50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x669e54` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (reg...` | Direct function call |
| 131 | `0x669e58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 132 | `0x669e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 133 | `0x669e5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x111, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x669e6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (register, 0x4805, 1) | ? | — | 310 | 557 | 247 |
| bits | (register, 0x4010, 8) | ? | — | 39 | 635 | 596 |
| bVar4 | (register, 0x4805, 1) | ? | — | 303 | 553 | 250 |
| htblptr | (register, 0x4008, 8) | ? | — | 27 | 163 | 136 |
| iVar5 | (register, 0x5000, 4) | ? | — | 115 | 151 | 36 |
| uVar6 | (register, 0x5000, 8) | ? | — | 196 | 202 | 6 |
| uVar6 | (register, 0x5000, 8) | ? | — | 199 | 653 | 454 |
| val | (register, 0x4018, 8) | ? | — | 161 | 161 | 0 |
| uVar7 | (register, 0x5008, 8) | ? | — | 198 | 646 | 448 |
| cinfo | (register, 0x4000, 8) | ? | — | 613 | 654 | 41 |
| pJVar1 | (register, 0x4000, 8) | ? | — | 35 | 279 | 244 |
| pJVar1 | (register, 0x4040, 8) | ? | — | 279 | 611 | 332 |
| pJVar1 | (register, 0x4040, 8) | ? | — | 27 | 279 | 252 |
| bVar2 | (register, 0x4801, 1) | ? | — | 300 | 569 | 269 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bits | UINT8 * | 1 |
| htblptr | JHUFF_TBL * * | 1 |
| val | UINT8 * | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pJVar1 | (register, 0x4040, 8) | 0x669dec | PTRSUB@0x669df0, PTRSUB@0x669df8, PTRSUB@0x669df8 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 56

## Decompiler AST

Nodes: 276 | Edges: 275

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x669db4 | — |
| block_1 | BlockNode | B1 | 0x669ddc | — |
| block_2 | BlockNode | B2 | 0x669dec | — |
| block_3 | BlockNode | B3 | 0x669e28 | — |
| block_4 | BlockNode | B4 | 0x669e44 | — |
| stmt_0 | StmtNode | load | 0x669dc8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x669dd8 | 1 |
| expr_3 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x669dd8 | 2 |
| expr_5 | ExprNode | None (ram, 0x669dec, 1), (unique, 0x31400, 1) | — | — |
| stmt_6 | StmtNode | call | 0x669de0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32db30, 8), (unique, 0x10000169, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x669de0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x669de8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x669dec | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | load | 0x669dec | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x669dec | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x669df0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x669df0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x669df0 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a1, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | load | 0x669df4 | 12 |
| expr_25 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_26 | StmtNode | load | 0x669df4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x669df4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x669df4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000171, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x669df4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000179, 8) (register, 0x4010, 8) | — | — |
| stmt_34 | StmtNode | store | 0x669df8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000181, 8), (register, 0x5008, 8) | — | — |
| stmt_36 | StmtNode | store | 0x669df8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (register, 0x5000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x669df8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x669df8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x669df8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x100000b9, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_44 | StmtNode | assignment | 0x669df8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000181, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x669df8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000189, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x669dfc | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | load | 0x669dfc | 25 |
| expr_51 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_52 | StmtNode | load | 0x669dfc | 26 |
| expr_53 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x669dfc | 27 |
| expr_55 | ExprNode | (unique, 0x10000023, 8) (register, 0x4010, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x669dfc | 28 |
| expr_57 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000023, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x669dfc | 29 |
| expr_59 | ExprNode | (unique, 0x10000199, 8) (unique, 0xcb00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x669e00 | 30 |
| expr_61 | ExprNode | (register, 0x5028, 2) (register, 0x4804, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x669e00 | 31 |
| expr_63 | ExprNode | (register, 0x4800, 1) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x669e00 | 32 |
| expr_65 | ExprNode | (register, 0x4801, 1) (unique, 0x100000f9, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x669e00 | 33 |
| expr_67 | ExprNode | (register, 0x4802, 1) (unique, 0x10000101, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x669e00 | 34 |
| expr_69 | ExprNode | (register, 0x4803, 1) (unique, 0x10000109, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x669e00 | 35 |
| expr_71 | ExprNode | (register, 0x4804, 1) (unique, 0x10000111, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x669e00 | 36 |
| expr_73 | ExprNode | (register, 0x4805, 1) (unique, 0x10000119, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x669e00 | 37 |
| expr_75 | ExprNode | (register, 0x4806, 1) (unique, 0x10000121, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x669e00 | 38 |
| expr_77 | ExprNode | (register, 0x4807, 1) (unique, 0x10000129, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x669e00 | 39 |
| expr_79 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100001a1, 8), (const, 0x8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x669e00 | 40 |
| expr_81 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100001a9, 8), (const, 0x10, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x669e00 | 41 |
| expr_83 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100001b1, 8), (const, 0x18, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x669e00 | 42 |
| expr_85 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100001b9, 8), (const, 0x20, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x669e00 | 43 |
| expr_87 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100001c1, 8), (const, 0x28, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x669e00 | 44 |
| expr_89 | ExprNode | (unique, 0x10000121, 8) (unique, 0x100001c9, 8), (const, 0x30, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x669e00 | 45 |
| expr_91 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100001d1, 8), (const, 0x38, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x669e00 | 46 |
| expr_93 | ExprNode | (unique, 0x100001a1, 8) (register, 0x5008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x669e00 | 47 |
| expr_95 | ExprNode | (unique, 0x100001a9, 8) (register, 0x5008, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x669e00 | 48 |
| expr_97 | ExprNode | (unique, 0x100001b1, 8) (register, 0x5008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x669e00 | 49 |
| expr_99 | ExprNode | (unique, 0x100001b9, 8) (register, 0x5008, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x669e00 | 50 |
| expr_101 | ExprNode | (unique, 0x100001c1, 8) (register, 0x5008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x669e00 | 51 |
| expr_103 | ExprNode | (unique, 0x100001c9, 8) (register, 0x5008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x669e00 | 52 |
| expr_105 | ExprNode | (unique, 0x100001d1, 8) (register, 0x5008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x669e04 | 53 |
| expr_107 | ExprNode | (register, 0x4801, 1) (unique, 0x10000131, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x669e04 | 54 |
| expr_109 | ExprNode | (register, 0x4802, 1) (unique, 0x10000139, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x669e04 | 55 |
| expr_111 | ExprNode | (register, 0x4803, 1) (unique, 0x10000141, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x669e04 | 56 |
| expr_113 | ExprNode | (register, 0x4804, 1) (unique, 0x10000149, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x669e04 | 57 |
| expr_115 | ExprNode | (register, 0x4805, 1) (unique, 0x10000151, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x669e04 | 58 |
| expr_117 | ExprNode | (register, 0x4806, 1) (unique, 0x10000159, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x669e04 | 59 |
| expr_119 | ExprNode | (register, 0x4807, 1) (unique, 0x10000161, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x669e04 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (unique, 0x10000049, 3) | — | — |
| stmt_122 | StmtNode | assignment | 0x669e04 | 61 |
| expr_123 | ExprNode | (register, 0x5008, 2) (register, 0x4804, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x669e04 | 62 |
| expr_125 | ExprNode | (register, 0x5008, 4) (unique, 0x10000058, 3) | — | — |
| stmt_126 | StmtNode | assignment | 0x669e04 | 63 |
| expr_127 | ExprNode | (unique, 0x10000045, 2) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x669e04 | 64 |
| expr_129 | ExprNode | (unique, 0x10000049, 3) (unique, 0x10000084, 3), (const, 0xff00ff, 3) | — | — |
| stmt_130 | StmtNode | assignment | 0x669e04 | 65 |
| expr_131 | ExprNode | (unique, 0x10000058, 3) (register, 0x4805, 1), (register, 0x5008, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x669e04 | 66 |
| expr_133 | ExprNode | (unique, 0x10000084, 3) (register, 0x4801, 1), (unique, 0x10000045, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x669e04 | 67 |
| expr_135 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100001d9, 8), (const, 0x8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x669e04 | 68 |
| expr_137 | ExprNode | (unique, 0x10000139, 8) (unique, 0x100001e1, 8), (const, 0x10, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x669e04 | 69 |
| expr_139 | ExprNode | (unique, 0x10000141, 8) (unique, 0x100001e9, 8), (const, 0x18, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x669e04 | 70 |
| expr_141 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100001f1, 8), (const, 0x20, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x669e04 | 71 |
| expr_143 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100001f9, 8), (const, 0x28, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x669e04 | 72 |
| expr_145 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000201, 8), (const, 0x30, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x669e04 | 73 |
| expr_147 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000209, 8), (const, 0x38, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x669e04 | 74 |
| expr_149 | ExprNode | (unique, 0x100001d9, 8) (register, 0x5000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x669e04 | 75 |
| expr_151 | ExprNode | (unique, 0x100001e1, 8) (register, 0x5000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x669e04 | 76 |
| expr_153 | ExprNode | (unique, 0x100001e9, 8) (register, 0x5000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x669e04 | 77 |
| expr_155 | ExprNode | (unique, 0x100001f1, 8) (register, 0x5000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x669e04 | 78 |
| expr_157 | ExprNode | (unique, 0x100001f9, 8) (register, 0x5000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x669e04 | 79 |
| expr_159 | ExprNode | (unique, 0x10000201, 8) (register, 0x5000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x669e04 | 80 |
| expr_161 | ExprNode | (unique, 0x10000209, 8) (register, 0x5000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x669e08 | 81 |
| expr_163 | ExprNode | (register, 0x4820, 4) (register, 0x5008, 4), (const, 0xffff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x669e08 | 82 |
| expr_165 | ExprNode | (register, 0x4828, 4) (register, 0x4806, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x669e08 | 83 |
| expr_167 | ExprNode | (register, 0x482c, 4) (register, 0x4807, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x669e08 | 84 |
| expr_169 | ExprNode | (register, 0x4860, 4) (unique, 0x1000003b, 4), (const, 0xffff, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x669e08 | 85 |
| expr_171 | ExprNode | (register, 0x4868, 4) (register, 0x4806, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x669e08 | 86 |
| expr_173 | ExprNode | (register, 0x486c, 4) (register, 0x4807, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x669e08 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (register, 0x4820, 4), (register, 0x4860, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x669e08 | 88 |
| expr_177 | ExprNode | (register, 0x5044, 4) (unique, 0x1000008a, 4), (unique, 0x1000008e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x669e08 | 89 |
| expr_179 | ExprNode | (register, 0x5048, 4) (register, 0x4828, 4), (register, 0x4868, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x669e08 | 90 |
| expr_181 | ExprNode | (register, 0x504c, 4) (register, 0x482c, 4), (register, 0x486c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x669e08 | 91 |
| expr_183 | ExprNode | (unique, 0x1000008a, 4) (register, 0x4805, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x669e08 | 92 |
| expr_185 | ExprNode | (unique, 0x1000008e, 4) (register, 0x4805, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x669e08 | 93 |
| expr_187 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x10000068, 3) | — | — |
| stmt_188 | StmtNode | assignment | 0x669e08 | 94 |
| expr_189 | ExprNode | (unique, 0x10000068, 3) (register, 0x4805, 1), (register, 0x5028, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x669e0c | 95 |
| expr_191 | ExprNode | (register, 0x4808, 4) (register, 0x4802, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x669e0c | 96 |
| expr_193 | ExprNode | (register, 0x480c, 4) (register, 0x4803, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x669e0c | 97 |
| expr_195 | ExprNode | (register, 0x4820, 4) (register, 0x4800, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x669e0c | 98 |
| expr_197 | ExprNode | (register, 0x4824, 4) (register, 0x4801, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x669e0c | 99 |
| expr_199 | ExprNode | (register, 0x4828, 4) (register, 0x4802, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x669e0c | 100 |
| expr_201 | ExprNode | (register, 0x482c, 4) (register, 0x4803, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x669e0c | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x4800, 4), (register, 0x4820, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x669e0c | 102 |
| expr_205 | ExprNode | (register, 0x5004, 4) (unique, 0x10000098, 4), (register, 0x4824, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x669e0c | 103 |
| expr_207 | ExprNode | (register, 0x5008, 4) (register, 0x4808, 4), (register, 0x4828, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x669e0c | 104 |
| expr_209 | ExprNode | (register, 0x500c, 4) (register, 0x480c, 4), (register, 0x482c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x669e0c | 105 |
| expr_211 | ExprNode | (register, 0x4800, 4) (register, 0x5000, 4), (const, 0xffff, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x669e0c | 106 |
| expr_213 | ExprNode | (unique, 0x10000098, 4) (register, 0x4801, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x669e10 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x669e10 | 108 |
| expr_217 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5044, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x669e10 | 109 |
| expr_219 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4), (register, 0x5048, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x669e10 | 110 |
| expr_221 | ExprNode | (register, 0x500c, 4) (register, 0x500c, 4), (register, 0x504c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x669e14 | 111 |
| expr_223 | ExprNode | (unique, 0xada00, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x669e14 | 112 |
| expr_225 | ExprNode | (unique, 0xade00, 4) (register, 0x5008, 4), (register, 0x500c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x669e14 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (unique, 0xada00, 4), (unique, 0xade00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x669e1c | 114 |
| expr_229 | ExprNode | (unique, 0x78c00, 4) (register, 0x5000, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x669e20 | 115 |
| expr_231 | ExprNode | (register, 0x105, 1) (const, 0xff, 4), (unique, 0x78c00, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x669e24 | 116 |
| expr_233 | ExprNode | None (ram, 0x669e44, 1), (register, 0x105, 1) | — | — |
| stmt_234 | StmtNode | load | 0x669e28 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x669e28 | 118 |
| expr_237 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | store | 0x669e34 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x669e34 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | load | 0x669e38 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x669e38 | 122 |
| expr_245 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x669e3c | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x669e3c | 124 |
| expr_249 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | call | 0x669e40 | 125 |
| expr_251 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000211, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x669e40 | 126 |
| expr_253 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | load | 0x669e44 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x669e48 | 128 |
| expr_257 | ExprNode | (register, 0x4010, 8) (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x669e50 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x11, 8) | — | — |
| stmt_260 | StmtNode | call | 0x669e54 | 130 |
| expr_261 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (regist... | — | — |
| stmt_262 | StmtNode | load | 0x669e58 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_264 | StmtNode | store | 0x669e5c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x669e5c | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x111, 8) | — | — |
| stmt_268 | StmtNode | return | 0x669e6c | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x669dc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x669dd8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 2 | 0x669dd8 | if ((unique, 0x31400, 1)) goto (ram, 0x669dec, 1) |  | (ram, 0x669dec, 1), (unique, 0x31400, 1) | inferred |
| 3 | 0x669de0 | (register, 0x4000, 8) = (ram, 0x32db30, 8)((unique, 0x10000169, 8)) | (register, 0x4000, 8) | (ram, 0x32db30, 8), (unique, 0x10000169, 8) | inferred |
| 4 | 0x669de0 | (unique, 0x10000169, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x669de8 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 6 | 0x669dec | (unique, 0xbc00, 8) = ptradd((register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 7 | 0x669dec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x669dec | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x669df0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 10 | 0x669df0 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x669df0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000a1, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a1, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 12 | 0x669df4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 13 | 0x669df4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 14 | 0x669df4 | (unique, 0x1000001b, 8) = ptradd((register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000001b, 8) | (register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 15 | 0x669df4 | (unique, 0x10000171, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000171, 8) | (unique, 0x1000001b, 8) | inferred |
| 16 | 0x669df4 | (unique, 0x10000179, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000179, 8) | (register, 0x4010, 8) | inferred |
| 17 | 0x669df8 | *((unique, 0x10000181, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (register, 0x5008, 8) | exact |
| 18 | 0x669df8 | *((unique, 0x10000189, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (register, 0x5000, 8) | exact |
| 19 | 0x669df8 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x669df8 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x669df8 | (unique, 0x1000002b, 8) = ptradd((unique, 0x100000b9, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000002b, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 22 | 0x669df8 | (unique, 0x10000181, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x10000181, 8) | (unique, 0x1000002b, 8) | inferred |
| 23 | 0x669df8 | (unique, 0x10000189, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0x10000189, 8) | (unique, 0x100000b1, 8) | inferred |
| 24 | 0x669dfc | (unique, 0xcb00, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 25 | 0x669dfc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 26 | 0x669dfc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 27 | 0x669dfc | (unique, 0x10000023, 8) = ptradd((register, 0x4010, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x10000023, 8) | (register, 0x4010, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 28 | 0x669dfc | (unique, 0x10000191, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000023, 8) | inferred |
| 29 | 0x669dfc | (unique, 0x10000199, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000199, 8) | (unique, 0xcb00, 8) | inferred |
| 30 | 0x669e00 | (register, 0x5028, 2) = int_zext((register, 0x4804, 1)) | (register, 0x5028, 2) | (register, 0x4804, 1) | inferred |
| 31 | 0x669e00 | (register, 0x4800, 1) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x4800, 1) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 32 | 0x669e00 | (register, 0x4801, 1) = subpiece((unique, 0x100000f9, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x100000f9, 8), (const, 0x0, 4) | inferred |
| 33 | 0x669e00 | (register, 0x4802, 1) = subpiece((unique, 0x10000101, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x10000101, 8), (const, 0x0, 4) | inferred |
| 34 | 0x669e00 | (register, 0x4803, 1) = subpiece((unique, 0x10000109, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x10000109, 8), (const, 0x0, 4) | inferred |
| 35 | 0x669e00 | (register, 0x4804, 1) = subpiece((unique, 0x10000111, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x10000111, 8), (const, 0x0, 4) | inferred |
| 36 | 0x669e00 | (register, 0x4805, 1) = subpiece((unique, 0x10000119, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x10000119, 8), (const, 0x0, 4) | inferred |
| 37 | 0x669e00 | (register, 0x4806, 1) = subpiece((unique, 0x10000121, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x10000121, 8), (const, 0x0, 4) | inferred |
| 38 | 0x669e00 | (register, 0x4807, 1) = subpiece((unique, 0x10000129, 8), (const, 0x0, 4)) | (register, 0x4807, 1) | (unique, 0x10000129, 8), (const, 0x0, 4) | inferred |
| 39 | 0x669e00 | (unique, 0x100000f9, 8) = int_right((unique, 0x100001a1, 8), (const, 0x8, 4)) | (unique, 0x100000f9, 8) | (unique, 0x100001a1, 8), (const, 0x8, 4) | inferred |
| 40 | 0x669e00 | (unique, 0x10000101, 8) = int_right((unique, 0x100001a9, 8), (const, 0x10, 4)) | (unique, 0x10000101, 8) | (unique, 0x100001a9, 8), (const, 0x10, 4) | inferred |
| 41 | 0x669e00 | (unique, 0x10000109, 8) = int_right((unique, 0x100001b1, 8), (const, 0x18, 4)) | (unique, 0x10000109, 8) | (unique, 0x100001b1, 8), (const, 0x18, 4) | inferred |
| 42 | 0x669e00 | (unique, 0x10000111, 8) = int_right((unique, 0x100001b9, 8), (const, 0x20, 4)) | (unique, 0x10000111, 8) | (unique, 0x100001b9, 8), (const, 0x20, 4) | inferred |
| 43 | 0x669e00 | (unique, 0x10000119, 8) = int_right((unique, 0x100001c1, 8), (const, 0x28, 4)) | (unique, 0x10000119, 8) | (unique, 0x100001c1, 8), (const, 0x28, 4) | inferred |
| 44 | 0x669e00 | (unique, 0x10000121, 8) = int_right((unique, 0x100001c9, 8), (const, 0x30, 4)) | (unique, 0x10000121, 8) | (unique, 0x100001c9, 8), (const, 0x30, 4) | inferred |
| 45 | 0x669e00 | (unique, 0x10000129, 8) = int_right((unique, 0x100001d1, 8), (const, 0x38, 4)) | (unique, 0x10000129, 8) | (unique, 0x100001d1, 8), (const, 0x38, 4) | inferred |
| 46 | 0x669e00 | (unique, 0x100001a1, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001a1, 8) | (register, 0x5008, 8) | inferred |
| 47 | 0x669e00 | (unique, 0x100001a9, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001a9, 8) | (register, 0x5008, 8) | inferred |
| 48 | 0x669e00 | (unique, 0x100001b1, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001b1, 8) | (register, 0x5008, 8) | inferred |
| 49 | 0x669e00 | (unique, 0x100001b9, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001b9, 8) | (register, 0x5008, 8) | inferred |
| 50 | 0x669e00 | (unique, 0x100001c1, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001c1, 8) | (register, 0x5008, 8) | inferred |
| 51 | 0x669e00 | (unique, 0x100001c9, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001c9, 8) | (register, 0x5008, 8) | inferred |
| 52 | 0x669e00 | (unique, 0x100001d1, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001d1, 8) | (register, 0x5008, 8) | inferred |
| 53 | 0x669e04 | (register, 0x4801, 1) = subpiece((unique, 0x10000131, 8), (const, 0x0, 4)) | (register, 0x4801, 1) | (unique, 0x10000131, 8), (const, 0x0, 4) | inferred |
| 54 | 0x669e04 | (register, 0x4802, 1) = subpiece((unique, 0x10000139, 8), (const, 0x0, 4)) | (register, 0x4802, 1) | (unique, 0x10000139, 8), (const, 0x0, 4) | inferred |
| 55 | 0x669e04 | (register, 0x4803, 1) = subpiece((unique, 0x10000141, 8), (const, 0x0, 4)) | (register, 0x4803, 1) | (unique, 0x10000141, 8), (const, 0x0, 4) | inferred |
| 56 | 0x669e04 | (register, 0x4804, 1) = subpiece((unique, 0x10000149, 8), (const, 0x0, 4)) | (register, 0x4804, 1) | (unique, 0x10000149, 8), (const, 0x0, 4) | inferred |
| 57 | 0x669e04 | (register, 0x4805, 1) = subpiece((unique, 0x10000151, 8), (const, 0x0, 4)) | (register, 0x4805, 1) | (unique, 0x10000151, 8), (const, 0x0, 4) | inferred |
| 58 | 0x669e04 | (register, 0x4806, 1) = subpiece((unique, 0x10000159, 8), (const, 0x0, 4)) | (register, 0x4806, 1) | (unique, 0x10000159, 8), (const, 0x0, 4) | inferred |
| 59 | 0x669e04 | (register, 0x4807, 1) = subpiece((unique, 0x10000161, 8), (const, 0x0, 4)) | (register, 0x4807, 1) | (unique, 0x10000161, 8), (const, 0x0, 4) | inferred |
| 60 | 0x669e04 | (register, 0x5000, 4) = int_zext((unique, 0x10000049, 3)) | (register, 0x5000, 4) | (unique, 0x10000049, 3) | inferred |
| 61 | 0x669e04 | (register, 0x5008, 2) = int_zext((register, 0x4804, 1)) | (register, 0x5008, 2) | (register, 0x4804, 1) | inferred |
| 62 | 0x669e04 | (register, 0x5008, 4) = int_zext((unique, 0x10000058, 3)) | (register, 0x5008, 4) | (unique, 0x10000058, 3) | inferred |
| 63 | 0x669e04 | (unique, 0x10000045, 2) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (unique, 0x10000045, 2) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 64 | 0x669e04 | (unique, 0x10000049, 3) = int_and((unique, 0x10000084, 3), (const, 0xff00ff, 3)) | (unique, 0x10000049, 3) | (unique, 0x10000084, 3), (const, 0xff00ff, 3) | inferred |
| 65 | 0x669e04 | (unique, 0x10000058, 3) = piece((register, 0x4805, 1), (register, 0x5008, 2)) | (unique, 0x10000058, 3) | (register, 0x4805, 1), (register, 0x5008, 2) | inferred |
| 66 | 0x669e04 | (unique, 0x10000084, 3) = piece((register, 0x4801, 1), (unique, 0x10000045, 2)) | (unique, 0x10000084, 3) | (register, 0x4801, 1), (unique, 0x10000045, 2) | inferred |
| 67 | 0x669e04 | (unique, 0x10000131, 8) = int_right((unique, 0x100001d9, 8), (const, 0x8, 4)) | (unique, 0x10000131, 8) | (unique, 0x100001d9, 8), (const, 0x8, 4) | inferred |
| 68 | 0x669e04 | (unique, 0x10000139, 8) = int_right((unique, 0x100001e1, 8), (const, 0x10, 4)) | (unique, 0x10000139, 8) | (unique, 0x100001e1, 8), (const, 0x10, 4) | inferred |
| 69 | 0x669e04 | (unique, 0x10000141, 8) = int_right((unique, 0x100001e9, 8), (const, 0x18, 4)) | (unique, 0x10000141, 8) | (unique, 0x100001e9, 8), (const, 0x18, 4) | inferred |
| 70 | 0x669e04 | (unique, 0x10000149, 8) = int_right((unique, 0x100001f1, 8), (const, 0x20, 4)) | (unique, 0x10000149, 8) | (unique, 0x100001f1, 8), (const, 0x20, 4) | inferred |
| 71 | 0x669e04 | (unique, 0x10000151, 8) = int_right((unique, 0x100001f9, 8), (const, 0x28, 4)) | (unique, 0x10000151, 8) | (unique, 0x100001f9, 8), (const, 0x28, 4) | inferred |
| 72 | 0x669e04 | (unique, 0x10000159, 8) = int_right((unique, 0x10000201, 8), (const, 0x30, 4)) | (unique, 0x10000159, 8) | (unique, 0x10000201, 8), (const, 0x30, 4) | inferred |
| 73 | 0x669e04 | (unique, 0x10000161, 8) = int_right((unique, 0x10000209, 8), (const, 0x38, 4)) | (unique, 0x10000161, 8) | (unique, 0x10000209, 8), (const, 0x38, 4) | inferred |
| 74 | 0x669e04 | (unique, 0x100001d9, 8) = cast((register, 0x5000, 8)) | (unique, 0x100001d9, 8) | (register, 0x5000, 8) | inferred |
| 75 | 0x669e04 | (unique, 0x100001e1, 8) = cast((register, 0x5000, 8)) | (unique, 0x100001e1, 8) | (register, 0x5000, 8) | inferred |
| 76 | 0x669e04 | (unique, 0x100001e9, 8) = cast((register, 0x5000, 8)) | (unique, 0x100001e9, 8) | (register, 0x5000, 8) | inferred |
| 77 | 0x669e04 | (unique, 0x100001f1, 8) = cast((register, 0x5000, 8)) | (unique, 0x100001f1, 8) | (register, 0x5000, 8) | inferred |
| 78 | 0x669e04 | (unique, 0x100001f9, 8) = cast((register, 0x5000, 8)) | (unique, 0x100001f9, 8) | (register, 0x5000, 8) | inferred |
| 79 | 0x669e04 | (unique, 0x10000201, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000201, 8) | (register, 0x5000, 8) | inferred |
| 80 | 0x669e04 | (unique, 0x10000209, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000209, 8) | (register, 0x5000, 8) | inferred |
| 81 | 0x669e08 | (register, 0x4820, 4) = int_and((register, 0x5008, 4), (const, 0xffff, 4)) | (register, 0x4820, 4) | (register, 0x5008, 4), (const, 0xffff, 4) | inferred |
| 82 | 0x669e08 | (register, 0x4828, 4) = int_zext((register, 0x4806, 1)) | (register, 0x4828, 4) | (register, 0x4806, 1) | inferred |
| 83 | 0x669e08 | (register, 0x482c, 4) = int_zext((register, 0x4807, 1)) | (register, 0x482c, 4) | (register, 0x4807, 1) | inferred |
| 84 | 0x669e08 | (register, 0x4860, 4) = int_and((unique, 0x1000003b, 4), (const, 0xffff, 4)) | (register, 0x4860, 4) | (unique, 0x1000003b, 4), (const, 0xffff, 4) | inferred |
| 85 | 0x669e08 | (register, 0x4868, 4) = int_zext((register, 0x4806, 1)) | (register, 0x4868, 4) | (register, 0x4806, 1) | inferred |
| 86 | 0x669e08 | (register, 0x486c, 4) = int_zext((register, 0x4807, 1)) | (register, 0x486c, 4) | (register, 0x4807, 1) | inferred |
| 87 | 0x669e08 | (register, 0x5040, 4) = (register, 0x4820, 4) + (register, 0x4860, 4) | (register, 0x5040, 4) | (register, 0x4820, 4), (register, 0x4860, 4) | exact |
| 88 | 0x669e08 | (register, 0x5044, 4) = (unique, 0x1000008a, 4) + (unique, 0x1000008e, 4) | (register, 0x5044, 4) | (unique, 0x1000008a, 4), (unique, 0x1000008e, 4) | exact |
| 89 | 0x669e08 | (register, 0x5048, 4) = (register, 0x4828, 4) + (register, 0x4868, 4) | (register, 0x5048, 4) | (register, 0x4828, 4), (register, 0x4868, 4) | exact |
| 90 | 0x669e08 | (register, 0x504c, 4) = (register, 0x482c, 4) + (register, 0x486c, 4) | (register, 0x504c, 4) | (register, 0x482c, 4), (register, 0x486c, 4) | exact |
| 91 | 0x669e08 | (unique, 0x1000008a, 4) = int_zext((register, 0x4805, 1)) | (unique, 0x1000008a, 4) | (register, 0x4805, 1) | inferred |
| 92 | 0x669e08 | (unique, 0x1000008e, 4) = int_zext((register, 0x4805, 1)) | (unique, 0x1000008e, 4) | (register, 0x4805, 1) | inferred |
| 93 | 0x669e08 | (unique, 0x1000003b, 4) = int_zext((unique, 0x10000068, 3)) | (unique, 0x1000003b, 4) | (unique, 0x10000068, 3) | inferred |
| 94 | 0x669e08 | (unique, 0x10000068, 3) = piece((register, 0x4805, 1), (register, 0x5028, 2)) | (unique, 0x10000068, 3) | (register, 0x4805, 1), (register, 0x5028, 2) | inferred |
| 95 | 0x669e0c | (register, 0x4808, 4) = int_zext((register, 0x4802, 1)) | (register, 0x4808, 4) | (register, 0x4802, 1) | inferred |
| 96 | 0x669e0c | (register, 0x480c, 4) = int_zext((register, 0x4803, 1)) | (register, 0x480c, 4) | (register, 0x4803, 1) | inferred |
| 97 | 0x669e0c | (register, 0x4820, 4) = int_zext((register, 0x4800, 1)) | (register, 0x4820, 4) | (register, 0x4800, 1) | inferred |
| 98 | 0x669e0c | (register, 0x4824, 4) = int_zext((register, 0x4801, 1)) | (register, 0x4824, 4) | (register, 0x4801, 1) | inferred |
| 99 | 0x669e0c | (register, 0x4828, 4) = int_zext((register, 0x4802, 1)) | (register, 0x4828, 4) | (register, 0x4802, 1) | inferred |
| 100 | 0x669e0c | (register, 0x482c, 4) = int_zext((register, 0x4803, 1)) | (register, 0x482c, 4) | (register, 0x4803, 1) | inferred |
| 101 | 0x669e0c | (register, 0x5000, 4) = (register, 0x4800, 4) + (register, 0x4820, 4) | (register, 0x5000, 4) | (register, 0x4800, 4), (register, 0x4820, 4) | exact |
| 102 | 0x669e0c | (register, 0x5004, 4) = (unique, 0x10000098, 4) + (register, 0x4824, 4) | (register, 0x5004, 4) | (unique, 0x10000098, 4), (register, 0x4824, 4) | exact |
| 103 | 0x669e0c | (register, 0x5008, 4) = (register, 0x4808, 4) + (register, 0x4828, 4) | (register, 0x5008, 4) | (register, 0x4808, 4), (register, 0x4828, 4) | exact |
| 104 | 0x669e0c | (register, 0x500c, 4) = (register, 0x480c, 4) + (register, 0x482c, 4) | (register, 0x500c, 4) | (register, 0x480c, 4), (register, 0x482c, 4) | exact |
| 105 | 0x669e0c | (register, 0x4800, 4) = int_and((register, 0x5000, 4), (const, 0xffff, 4)) | (register, 0x4800, 4) | (register, 0x5000, 4), (const, 0xffff, 4) | inferred |
| 106 | 0x669e0c | (unique, 0x10000098, 4) = int_zext((register, 0x4801, 1)) | (unique, 0x10000098, 4) | (register, 0x4801, 1) | inferred |
| 107 | 0x669e10 | (register, 0x5000, 4) = (register, 0x5000, 4) + (register, 0x5040, 4) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | exact |
| 108 | 0x669e10 | (register, 0x5004, 4) = (register, 0x5004, 4) + (register, 0x5044, 4) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5044, 4) | exact |
| 109 | 0x669e10 | (register, 0x5008, 4) = (register, 0x5008, 4) + (register, 0x5048, 4) | (register, 0x5008, 4) | (register, 0x5008, 4), (register, 0x5048, 4) | exact |
| 110 | 0x669e10 | (register, 0x500c, 4) = (register, 0x500c, 4) + (register, 0x504c, 4) | (register, 0x500c, 4) | (register, 0x500c, 4), (register, 0x504c, 4) | exact |
| 111 | 0x669e14 | (unique, 0xada00, 4) = (register, 0x5000, 4) + (register, 0x5004, 4) | (unique, 0xada00, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | exact |
| 112 | 0x669e14 | (unique, 0xade00, 4) = (register, 0x5008, 4) + (register, 0x500c, 4) | (unique, 0xade00, 4) | (register, 0x5008, 4), (register, 0x500c, 4) | exact |
| 113 | 0x669e14 | (register, 0x5000, 4) = (unique, 0xada00, 4) + (unique, 0xade00, 4) | (register, 0x5000, 4) | (unique, 0xada00, 4), (unique, 0xade00, 4) | exact |
| 114 | 0x669e1c | (unique, 0x78c00, 4) = (register, 0x5000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x5000, 4), (const, 0x1, 4) | exact |
| 115 | 0x669e20 | (register, 0x105, 1) = int_less((const, 0xff, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xff, 4), (unique, 0x78c00, 4) | inferred |
| 116 | 0x669e24 | if ((register, 0x105, 1)) goto (ram, 0x669e44, 1) |  | (ram, 0x669e44, 1), (register, 0x105, 1) | inferred |
| 117 | 0x669e28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 118 | 0x669e28 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x669e34 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 120 | 0x669e34 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 121 | 0x669e38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 122 | 0x669e38 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x669e3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 124 | 0x669e3c | (unique, 0x100000f1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 125 | 0x669e40 | (register, 0x4040, 8)((unique, 0x10000211, 8)) |  | (register, 0x4040, 8), (unique, 0x10000211, 8) | inferred |
| 126 | 0x669e40 | (unique, 0x10000211, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8) | inferred |
| 127 | 0x669e44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 128 | 0x669e48 | (register, 0x4010, 8) = int_sext((register, 0x5000, 4)) | (register, 0x4010, 8) | (register, 0x5000, 4) | inferred |
| 129 | 0x669e50 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 130 | 0x669e54 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4018, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (r... | inferred |
| 131 | 0x669e58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 132 | 0x669e5c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 133 | 0x669e5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x111, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x111, 8) | inferred |
| 134 | 0x669e6c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x669db4\n0x669dd8"]
    BB1["Block 1\n0x669ddc\n0x669de8"]
    BB2["Block 2\n0x669dec\n0x669e24"]
    BB3["Block 3\n0x669e28\n0x669e40"]
    BB4["Block 4\n0x669e44\n0x669e6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669db4 | 0x669dd8 | 0 | 2 |
| 1 | 0x669ddc | 0x669de8 | 1 | 1 |
| 2 | 0x669dec | 0x669e24 | 2 | 2 |
| 3 | 0x669e28 | 0x669e40 | 1 | 1 |
| 4 | 0x669e44 | 0x669e6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x669db4\n0x669ddb"]
    BB1["Block 1\n0x669ddc\n0x669deb"]
    BB2["Block 2\n0x669dec\n0x669e27"]
    BB3["Block 3\n0x669e28\n0x669e43"]
    BB4["Block 4\n0x669e44\n0x669e6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x669db4 | 0x669ddb | 10 |
| 1 | 0x669ddc | 0x669deb | 4 |
| 2 | 0x669dec | 0x669e27 | 15 |
| 3 | 0x669e28 | 0x669e43 | 7 |
| 4 | 0x669e44 | 0x669e6f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bits | UINT8 * |
| parameter | htblptr | JHUFF_TBL * * |
| parameter | val | UINT8 * |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32db30, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000181, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    add_huff_table["add_huff_table"]
    jpeg_set_defaults_caller["jpeg_set_defaults"]
    jpeg_set_defaults_caller --> add_huff_table
    jpeg_alloc_huff_table_callee["jpeg_alloc_huff_table"]
    add_huff_table -->|"call"| jpeg_alloc_huff_table_callee
    None_callee[""]
    add_huff_table --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    add_huff_table -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_set_defaults` | `—` | `0x6695a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_alloc_huff_table` | `—` | `0x32db30` | `0x669de0` | No | Yes | jpeg_alloc_huff_table |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x669e40` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x669e54` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b990` | — | — | INDIRECTION | No | Yes |
| `0x8dd710` | — | — | DATA | No | Yes |
| `0x669644` | jpeg_set_defaults | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x669660` | jpeg_set_defaults | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66967c` | jpeg_set_defaults | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x669698` | jpeg_set_defaults | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | add_huff_table | — | WRITE | Yes | Yes |
