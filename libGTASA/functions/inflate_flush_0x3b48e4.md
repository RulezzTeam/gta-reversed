# Function: `inflate_flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b48e4` |
| **Signature** | `int inflate_flush(inflate_blocks_statef * s, z_streamp.conflict z, int r)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x3b48e4` .. `0x3b4a43` |

## Function Metadata

**Comment:**

infutil.c:23
DWARF DIE: 198d1a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b48e4
 * Signature: int inflate_flush(inflate_blocks_statef * s, z_streamp.conflict z, int r)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: inflate_blocks_statef * | inflate_blocks_statef
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: Bytef * | Bytef
 * TYPE: uint | uint
 * TYPE: typedef uLong ulong | typedef uLong ulong
 */

/* infutil.c:23
   DWARF DIE: 198d1a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int inflate_flush(inflate_blocks_statef *s,z_streamp_conflict z,int r)

{
  int iVar1;
  Bytef **ppBVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uLong uVar6;
  Bytef *pBVar7;
  int iVar8;
  Bytef *pBVar9;
  Bytef *pBVar10;
  Bytef *__src;
  ulong uVar11;
  Bytef **ppBVar12;
  
                    /* Unresolved local var: Bytef * p@[???]
                       Unresolved local var: uInt n@[???]
                       Unresolved local var: Bytef * q@[???] */
  pBVar9 = z->next_out;
  ppBVar12 = &s->write;
  uVar3 = z->avail_out;
  pBVar10 = s->read;
  ppBVar2 = ppBVar12;
  if (*ppBVar12 < pBVar10) {
    ppBVar2 = &s->end;
  }
  uVar5 = *(int *)ppBVar2 - (int)pBVar10;
  uVar4 = uVar3;
  if (uVar5 <= uVar3) {
    uVar4 = uVar5;
  }
  uVar11 = (ulong)uVar4;
  z->avail_out = uVar3 - uVar4;
  z->total_out = z->total_out + uVar11;
  iVar1 = 0;
  if (uVar4 == 0 || r != -5) {
    iVar1 = r;
  }
  if (s->checkfn != (check_func)0x0) {
    uVar6 = (*s->checkfn)(s->check,pBVar10,uVar4);
    s->check = uVar6;
    z->adler = uVar6;
  }
  memcpy(pBVar9,pBVar10,uVar11);
  pBVar10 = pBVar10 + uVar11;
  pBVar9 = pBVar9 + uVar11;
  iVar8 = iVar1;
  if (pBVar10 == s->end) {
    __src = s->window;
    pBVar7 = s->write;
    if (s->write == pBVar10) {
      *ppBVar12 = __src;
      pBVar7 = __src;
    }
    uVar4 = z->avail_out;
    uVar5 = (int)pBVar7 - (int)__src;
    uVar3 = uVar4;
    if (uVar5 <= uVar4) {
      uVar3 = uVar5;
    }
    uVar11 = (ulong)uVar3;
    z->avail_out = uVar4 - uVar3;
    z->total_out = z->total_out + uVar11;
    iVar8 = 0;
    if (uVar3 == 0 || iVar1 != -5) {
      iVar8 = iVar1;
    }
    if (s->checkfn != (check_func)0x0) {
      uVar6 = (*s->checkfn)(s->check,__src,uVar3);
      s->check = uVar6;
      z->adler = uVar6;
    }
    memcpy(pBVar9,__src,uVar11);
    pBVar9 = pBVar9 + uVar11;
    pBVar10 = __src + uVar11;
  }
  z->next_out = pBVar9;
  s->read = pBVar10;
  return iVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b4908` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3b4908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b490c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 3 | `0x3b490c` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b4910` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3b4910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b4914` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3b4914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3b4918` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 9 | `0x3b4918` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3b491c` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b4924` | **INT_LESS** | `(unique, 0x3900, 1)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Unsigned integer less-than (<) |
| 12 | `0x3b4924` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3b4924` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000015d, 8), (unique, 0x10000165, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3b4924` | **COPY** | `(unique, 0x1000015d, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 15 | `0x3b4924` | **COPY** | `(unique, 0x10000165, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 16 | `0x3b4928` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 17 | `0x3b4928` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 18 | `0x3b492c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4)` | Integer subtraction |
| 19 | `0x3b492c` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x3b4930` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 21 | `0x3b4934` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3b4934` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x3b4934` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000159, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3b4934` | **COPY** | `(unique, 0x10000155, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 25 | `0x3b4934` | **COPY** | `(unique, 0x10000159, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 26 | `0x3b4938` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 27 | `0x3b493c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x40c0, 8)` | Integer addition |
| 28 | `0x3b4940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 29 | `0x3b4940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3b4944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 31 | `0x3b4944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3b4948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x3b4948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3b494c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x3b4954` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xfffffffb, 4)` | Integer inequality comparison (!=) |
| 36 | `0x3b4958` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x3b4958` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000069, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3b4958` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000014d, 4), (unique, 0x10000151, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3b4958` | **BOOL_OR** | `(unique, 0x10000069, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 40 | `0x3b4958` | **COPY** | `(unique, 0x1000014d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 41 | `0x3b4958` | **COPY** | `(unique, 0x10000151, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 42 | `0x3b495c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x3b495c` | **CBRANCH** | `` | `(ram, 0x3b4978, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3b4960` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x3b4960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3b496c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40b8, 8), ...` | Indirect (virtual/computed) function call |
| 47 | `0x3b4970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 48 | `0x3b4970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3b4974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 50 | `0x3b4974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3b4984` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40b0, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 52 | `0x3b4988` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 53 | `0x3b498c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3b4990` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3b4994` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 56 | `0x3b4998` | **CBRANCH** | `` | `(ram, 0x3b4a20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3b4998` | **COPY** | `(unique, 0x1000017d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 58 | `0x3b499c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x3b499c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3b49a0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x3b49a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3b49a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | Integer equality comparison (==) |
| 63 | `0x3b49a8` | **CBRANCH** | `` | `(ram, 0x3b49b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3b49a8` | **COPY** | `(unique, 0x1000016d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 65 | `0x3b49b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 66 | `0x3b49b0` | **COPY** | `(unique, 0x10000175, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 67 | `0x3b49b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x3b49b4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000016d, 8), (unique, 0x10000175, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3b49b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3b49b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x3b49b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3b49bc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (register, 0x40b8, 4)` | Integer subtraction |
| 73 | `0x3b49bc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x3b49bc` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x3b49c0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 76 | `0x3b49c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3b49c4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x3b49c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000145, 4), (unique, 0x10000149, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3b49c4` | **COPY** | `(unique, 0x10000145, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 80 | `0x3b49c4` | **COPY** | `(unique, 0x10000149, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 81 | `0x3b49c8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 82 | `0x3b49cc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x40c0, 8)` | Integer addition |
| 83 | `0x3b49d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 84 | `0x3b49d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3b49d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 86 | `0x3b49d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3b49d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x3b49d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3b49dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x3b49e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xfffffffb, 4)` | Integer inequality comparison (!=) |
| 91 | `0x3b49e8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x3b49e8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000071, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3b49e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000013d, 4), (unique, 0x10000141, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3b49e8` | **BOOL_OR** | `(unique, 0x10000071, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 95 | `0x3b49e8` | **COPY** | `(unique, 0x1000013d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 96 | `0x3b49e8` | **COPY** | `(unique, 0x10000141, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 97 | `0x3b49ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x3b49ec` | **CBRANCH** | `` | `(ram, 0x3b4a08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3b49f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x3b49f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3b49fc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40b8, 8), ...` | Indirect (virtual/computed) function call |
| 102 | `0x3b4a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 103 | `0x3b4a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3b4a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 105 | `0x3b4a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3b4a14` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x40b8, 8), (reg...` | Direct function call |
| 107 | `0x3b4a18` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3b4a1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3b4a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 110 | `0x3b4a20` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3b4a20` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3b4a20` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x1000017d, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3b4a20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3b4a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 115 | `0x3b4a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3b4a40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 117 | `0x3b4a40` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x4000, 8) | ? | — | 690 | 712 | 22 |
| z | (register, 0x4008, 8) | ? | — | 689 | 711 | 22 |
| r | (register, 0x4010, 4) | ? | — | 599 | 718 | 119 |
| uVar11 | (register, 0x40c0, 8) | ? | — | 85 | 171 | 86 |
| uVar11 | (register, 0x40c0, 8) | ? | — | 224 | 308 | 84 |
| __src | (register, 0x40b8, 8) | ? | — | 189 | 724 | 535 |
| ppBVar12 | (register, 0x40c8, 8) | ? | — | 43 | 721 | 678 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 386 | 586 | 200 |
| iVar8 | (unique, 0x1000013d, 4) | ? | — | 386 | 713 | 327 |
| iVar8 | (unique, 0x10000141, 4) | ? | — | 386 | 714 | 328 |
| iVar8 | (unique, 0x1000017d, 4) | ? | — | 586 | 725 | 139 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 474 | 586 | 112 |
| pBVar7 | (unique, 0x1000016d, 8) | ? | — | 540 | 723 | 183 |
| pBVar7 | (unique, 0x10000175, 8) | ? | — | 540 | 724 | 184 |
| pBVar7 | (register, 0x4048, 8) | ? | — | 526 | 540 | 14 |
| pBVar10 | (unique, 0x24100, 8) | ? | — | 164 | 516 | 352 |
| pBVar10 | (unique, 0x24100, 8) | ? | — | 308 | 516 | 208 |
| pBVar10 | (register, 0x4040, 8) | ? | — | 315 | 516 | 201 |
| pBVar10 | (register, 0x40b8, 8) | ? | — | 50 | 556 | 506 |
| pBVar9 | (unique, 0x24100, 8) | ? | — | 171 | 555 | 384 |
| pBVar9 | (unique, 0x24100, 8) | ? | — | 301 | 555 | 254 |
| pBVar9 | (register, 0x40b0, 8) | ? | — | 313 | 555 | 242 |
| pBVar9 | (register, 0x40b0, 8) | ? | — | 41 | 171 | 130 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 85 | 390 | 305 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 205 | 715 | 510 |
| uVar4 | (unique, 0x10000155, 4) | ? | — | 390 | 719 | 329 |
| uVar4 | (unique, 0x10000159, 4) | ? | — | 390 | 720 | 330 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 224 | 388 | 164 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 45 | 719 | 674 |
| uVar3 | (unique, 0x10000145, 4) | ? | — | 388 | 715 | 327 |
| uVar3 | (unique, 0x10000149, 4) | ? | — | 388 | 716 | 328 |
| uVar6 | (register, 0x4000, 8) | ? | — | 149 | 153 | 4 |
| uVar6 | (register, 0x4000, 8) | ? | — | 288 | 292 | 4 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 70 | 720 | 650 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 209 | 716 | 507 |
| ppBVar2 | (unique, 0x3b500, 8) | ? | — | 391 | 726 | 335 |
| ppBVar2 | (unique, 0x1000015d, 8) | ? | — | 391 | 721 | 330 |
| ppBVar2 | (unique, 0x10000165, 8) | ? | — | 391 | 722 | 331 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 389 | 725 | 336 |
| iVar1 | (unique, 0x1000014d, 4) | ? | — | 389 | 717 | 328 |
| iVar1 | (unique, 0x10000151, 4) | ? | — | 389 | 718 | 329 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | inflate_blocks_statef * | 1 |
| z | typedef z_streamp.conflict z_stream * | 1 |
| r | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (unique, 0x3b200, 4) | 0x3b49e8 | MULTIEQUAL@0x3b4a20 |
| iVar8 | (register, 0x40a8, 4) | 0x3b4a20 | COPY@0x3b4a40 |
| pBVar7 | (register, 0x4048, 8) | 0x3b49b4 | SUBPIECE@0x3b49bc |
| pBVar10 | (register, 0x4040, 8) | 0x3b4a20 | STORE@0x3b4a24 |
| pBVar9 | (register, 0x40b0, 8) | 0x3b4a20 | STORE@0x3b4a20 |
| uVar4 | (unique, 0x3b200, 4) | 0x3b4934 | INT_ZEXT@0x3b4934, INT_SUB@0x3b4938, INT_EQUAL@0x3b494c, CALLIND@0x3b496c |
| uVar3 | (unique, 0x3b200, 4) | 0x3b49c4 | INT_ZEXT@0x3b49c4, INT_SUB@0x3b49c8, INT_EQUAL@0x3b49dc, CALLIND@0x3b49fc |
| ppBVar2 | (unique, 0x3b500, 8) | 0x3b4924 | CAST@0x3b4928 |
| iVar1 | (unique, 0x3b200, 4) | 0x3b4958 | COPY@0x3b4998, INT_NOTEQUAL@0x3b49e4, COPY@0x3b49e8 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 140

## Decompiler AST

Nodes: 256 | Edges: 255

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b48e4 | — |
| block_1 | BlockNode | B1 | 0x3b4924 | — |
| block_2 | BlockNode | B2 | 0x3b4924 | — |
| block_3 | BlockNode | B3 | 0x3b4934 | — |
| block_4 | BlockNode | B4 | 0x3b4934 | — |
| block_5 | BlockNode | B5 | 0x3b4958 | — |
| block_6 | BlockNode | B6 | 0x3b4958 | — |
| block_7 | BlockNode | B7 | 0x3b4960 | — |
| block_8 | BlockNode | B8 | 0x3b4978 | — |
| block_9 | BlockNode | B9 | 0x3b499c | — |
| block_10 | BlockNode | B10 | 0x3b49ac | — |
| block_11 | BlockNode | B11 | 0x3b49b4 | — |
| block_12 | BlockNode | B12 | 0x3b49c4 | — |
| block_13 | BlockNode | B13 | 0x3b49c4 | — |
| block_14 | BlockNode | B14 | 0x3b49e8 | — |
| block_15 | BlockNode | B15 | 0x3b49e8 | — |
| block_16 | BlockNode | B16 | 0x3b49f0 | — |
| block_17 | BlockNode | B17 | 0x3b4a08 | — |
| block_18 | BlockNode | B18 | 0x3b4a20 | — |
| stmt_0 | StmtNode | load | 0x3b4908 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b4908 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3b490c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b490c | 3 |
| expr_7 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3b4910 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b4910 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3b4914 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b4914 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3b4918 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b4918 | 9 |
| expr_19 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b491c | 10 |
| expr_21 | ExprNode | (register, 0x40d0, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b4924 | 11 |
| expr_23 | ExprNode | (unique, 0x3900, 1) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3b4924 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b4924 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000015d, 8), (unique, 0x10000165, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b4924 | 14 |
| expr_29 | ExprNode | (unique, 0x1000015d, 8) (register, 0x40c8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b4924 | 15 |
| expr_31 | ExprNode | (unique, 0x10000165, 8) (register, 0x40d0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3b4928 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b4928 | 17 |
| expr_35 | ExprNode | (unique, 0x10000181, 8) (unique, 0x3b500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b492c | 18 |
| expr_37 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x40b8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b492c | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b4930 | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3b4934 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b4934 | 22 |
| expr_45 | ExprNode | (register, 0x40c0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b4934 | 23 |
| expr_47 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000155, 4), (unique, 0x10000159, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b4934 | 24 |
| expr_49 | ExprNode | (unique, 0x10000155, 4) (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b4934 | 25 |
| expr_51 | ExprNode | (unique, 0x10000159, 4) (unique, 0x79a00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b4938 | 26 |
| expr_53 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b493c | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x40c0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3b4940 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b4940 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3b4944 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b4944 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3b4948 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b4948 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b494c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b4954 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b4958 | 36 |
| expr_73 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3b4958 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (unique, 0x10000069, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b4958 | 38 |
| expr_77 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000014d, 4), (unique, 0x10000151, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b4958 | 39 |
| expr_79 | ExprNode | (unique, 0x10000069, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b4958 | 40 |
| expr_81 | ExprNode | (unique, 0x1000014d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b4958 | 41 |
| expr_83 | ExprNode | (unique, 0x10000151, 4) (register, 0x4010, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b495c | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x3b495c | 43 |
| expr_87 | ExprNode | None (ram, 0x3b4978, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | load | 0x3b4960 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b4960 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_92 | StmtNode | call | 0x3b496c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_94 | StmtNode | store | 0x3b4970 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b4970 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3b4974 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b4974 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_102 | StmtNode | call | 0x3b4984 | 51 |
| expr_103 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40b0, 8), (register, 0x40b8, 8), (regis... | — | — |
| stmt_104 | StmtNode | load | 0x3b4988 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b498c | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x3b4990 | 54 |
| expr_109 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x40c0, 8), (const, 0x... | — | — |
| stmt_110 | StmtNode | assignment | 0x3b4994 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x3b4998 | 56 |
| expr_113 | ExprNode | None (ram, 0x3b4a20, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b4998 | 57 |
| expr_115 | ExprNode | (unique, 0x1000017d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_116 | StmtNode | load | 0x3b499c | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b499c | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3b49a0 | 60 |
| expr_121 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b49a0 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b49a4 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x3b49a8 | 63 |
| expr_127 | ExprNode | None (ram, 0x3b49b4, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b49a8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4048, 8) | — | — |
| stmt_130 | StmtNode | store | 0x3b49b0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x40b8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b49b0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000175, 8) (register, 0x40b8, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3b49b4 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b49b4 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (unique, 0x1000016d, 8), (unique, 0x10000175, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b49b4 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3b49b8 | 70 |
| expr_141 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b49b8 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b49bc | 72 |
| expr_145 | ExprNode | (unique, 0x79a00, 4) (register, 0x4048, 4), (register, 0x40b8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b49bc | 73 |
| expr_147 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b49bc | 74 |
| expr_149 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b49c0 | 75 |
| expr_151 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x3b49c4 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b49c4 | 77 |
| expr_155 | ExprNode | (register, 0x40c0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b49c4 | 78 |
| expr_157 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000145, 4), (unique, 0x10000149, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b49c4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000145, 4) (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b49c4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000149, 4) (unique, 0x79a00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b49c8 | 81 |
| expr_163 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b49cc | 82 |
| expr_165 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x40c0, 8) | — | — |
| stmt_166 | StmtNode | store | 0x3b49d0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b49d0 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | store | 0x3b49d4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b49d4 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3b49d8 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b49d8 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b49dc | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b49e4 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b49e8 | 91 |
| expr_183 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x3b49e8 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (unique, 0x10000071, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b49e8 | 93 |
| expr_187 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000013d, 4), (unique, 0x10000141, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b49e8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000071, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b49e8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000013d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b49e8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000141, 4) (unique, 0x3b200, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b49ec | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x3b49ec | 98 |
| expr_197 | ExprNode | None (ram, 0x3b4a08, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | load | 0x3b49f0 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b49f0 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_202 | StmtNode | call | 0x3b49fc | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_204 | StmtNode | store | 0x3b4a00 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b4a00 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3b4a04 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b4a04 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_212 | StmtNode | call | 0x3b4a14 | 106 |
| expr_213 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x40b8, 8), (regist... | — | — |
| stmt_214 | StmtNode | assignment | 0x3b4a18 | 107 |
| expr_215 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x40c0, 8), (const, 0x1... | — | — |
| stmt_216 | StmtNode | assignment | 0x3b4a1c | 108 |
| expr_217 | ExprNode | (unique, 0x24100, 8) (register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x... | — | — |
| stmt_218 | StmtNode | store | 0x3b4a20 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b4a20 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b4a20 | 111 |
| expr_223 | ExprNode | (register, 0x40b0, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b4a20 | 112 |
| expr_225 | ExprNode | (register, 0x40a8, 4) (unique, 0x1000017d, 4), (unique, 0x3b200, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b4a20 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | store | 0x3b4a24 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b4a24 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_232 | StmtNode | return | 0x3b4a40 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b4a40 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (register, 0x40a8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b4908 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3b4908 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 2 | 0x3b490c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 3 | 0x3b490c | (register, 0x40c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 4 | 0x3b4910 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3b4910 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 6 | 0x3b4914 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3b4914 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 8 | 0x3b4918 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 9 | 0x3b4918 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 10 | 0x3b491c | (register, 0x40d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 11 | 0x3b4924 | (unique, 0x3900, 1) = int_less((register, 0x4040, 8), (register, 0x40b8, 8)) | (unique, 0x3900, 1) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 12 | 0x3b4924 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 13 | 0x3b4924 | (unique, 0x3b500, 8) = phi((unique, 0x1000015d, 8), (unique, 0x10000165, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000015d, 8), (unique, 0x10000165, 8) | inferred |
| 14 | 0x3b4924 | (unique, 0x1000015d, 8) = copy((register, 0x40c8, 8)) | (unique, 0x1000015d, 8) | (register, 0x40c8, 8) | inferred |
| 15 | 0x3b4924 | (unique, 0x10000165, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000165, 8) | (register, 0x40d0, 8) | inferred |
| 16 | 0x3b4928 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 17 | 0x3b4928 | (unique, 0x10000181, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000181, 8) | (unique, 0x3b500, 8) | inferred |
| 18 | 0x3b492c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b8, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b8, 4) | exact |
| 19 | 0x3b492c | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 20 | 0x3b4930 | (register, 0x105, 1) = int_lessequal((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x3b4934 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 22 | 0x3b4934 | (register, 0x40c0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40c0, 8) | (unique, 0x3b200, 4) | inferred |
| 23 | 0x3b4934 | (unique, 0x3b200, 4) = phi((unique, 0x10000155, 4), (unique, 0x10000159, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000155, 4), (unique, 0x10000159, 4) | inferred |
| 24 | 0x3b4934 | (unique, 0x10000155, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000155, 4) | (unique, 0x48f00, 4) | inferred |
| 25 | 0x3b4934 | (unique, 0x10000159, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000159, 4) | (unique, 0x79a00, 4) | inferred |
| 26 | 0x3b4938 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 27 | 0x3b493c | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x40c0, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x40c0, 8) | exact |
| 28 | 0x3b4940 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 29 | 0x3b4940 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 30 | 0x3b4944 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 31 | 0x3b4944 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 32 | 0x3b4948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x3b4948 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 34 | 0x3b494c | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 35 | 0x3b4954 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xfffffffb, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xfffffffb, 4) | inferred |
| 36 | 0x3b4958 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x3b4958 | if ((unique, 0x10000069, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000069, 1) | inferred |
| 38 | 0x3b4958 | (unique, 0x3b200, 4) = phi((unique, 0x1000014d, 4), (unique, 0x10000151, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000014d, 4), (unique, 0x10000151, 4) | inferred |
| 39 | 0x3b4958 | (unique, 0x10000069, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000069, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 40 | 0x3b4958 | (unique, 0x1000014d, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000014d, 4) | (unique, 0x3b200, 4) | inferred |
| 41 | 0x3b4958 | (unique, 0x10000151, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000151, 4) | (register, 0x4010, 4) | inferred |
| 42 | 0x3b495c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3b495c | if ((unique, 0x31600, 1)) goto (ram, 0x3b4978, 1) |  | (ram, 0x3b4978, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x3b4960 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x3b4960 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 46 | 0x3b496c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40b8, 8)... | inferred |
| 47 | 0x3b4970 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 48 | 0x3b4970 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 49 | 0x3b4974 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 50 | 0x3b4974 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 51 | 0x3b4984 | (ram, 0x31bd80, 8)((register, 0x40b0, 8), (register, 0x40b8, 8), (register, 0x40c0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40b0, 8), (register, 0x40b8, 8), (... | inferred |
| 52 | 0x3b4988 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 53 | 0x3b498c | (unique, 0x24100, 8) = ptradd((register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3b4990 | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 55 | 0x3b4994 | (register, 0x108, 1) = int_equal((unique, 0x24100, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (register, 0x4048, 8) | inferred |
| 56 | 0x3b4998 | if ((register, 0x108, 1)) goto (ram, 0x3b4a20, 1) |  | (ram, 0x3b4a20, 1), (register, 0x108, 1) | inferred |
| 57 | 0x3b4998 | (unique, 0x1000017d, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000017d, 4) | (unique, 0x3b200, 4) | inferred |
| 58 | 0x3b499c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x3b499c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 60 | 0x3b49a0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x3b49a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 62 | 0x3b49a4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 63 | 0x3b49a8 | if ((register, 0x108, 1)) goto (ram, 0x3b49b4, 1) |  | (ram, 0x3b49b4, 1), (register, 0x108, 1) | inferred |
| 64 | 0x3b49a8 | (unique, 0x1000016d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000016d, 8) | (register, 0x4048, 8) | inferred |
| 65 | 0x3b49b0 | *((register, 0x40c8, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x40b8, 8) | exact |
| 66 | 0x3b49b0 | (unique, 0x10000175, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000175, 8) | (register, 0x40b8, 8) | inferred |
| 67 | 0x3b49b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x3b49b4 | (register, 0x4048, 8) = phi((unique, 0x1000016d, 8), (unique, 0x10000175, 8)) | (register, 0x4048, 8) | (unique, 0x1000016d, 8), (unique, 0x10000175, 8) | inferred |
| 69 | 0x3b49b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 70 | 0x3b49b8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x3b49b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 72 | 0x3b49bc | (unique, 0x79a00, 4) = (register, 0x4048, 4) - (register, 0x40b8, 4) | (unique, 0x79a00, 4) | (register, 0x4048, 4), (register, 0x40b8, 4) | exact |
| 73 | 0x3b49bc | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 74 | 0x3b49bc | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 75 | 0x3b49c0 | (register, 0x105, 1) = int_lessequal((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 76 | 0x3b49c4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 77 | 0x3b49c4 | (register, 0x40c0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40c0, 8) | (unique, 0x3b200, 4) | inferred |
| 78 | 0x3b49c4 | (unique, 0x3b200, 4) = phi((unique, 0x10000145, 4), (unique, 0x10000149, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000145, 4), (unique, 0x10000149, 4) | inferred |
| 79 | 0x3b49c4 | (unique, 0x10000145, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000145, 4) | (unique, 0x48f00, 4) | inferred |
| 80 | 0x3b49c4 | (unique, 0x10000149, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000149, 4) | (unique, 0x79a00, 4) | inferred |
| 81 | 0x3b49c8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 82 | 0x3b49cc | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x40c0, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x40c0, 8) | exact |
| 83 | 0x3b49d0 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 84 | 0x3b49d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 85 | 0x3b49d4 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 86 | 0x3b49d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 87 | 0x3b49d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x3b49d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 89 | 0x3b49dc | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 90 | 0x3b49e4 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xfffffffb, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xfffffffb, 4) | inferred |
| 91 | 0x3b49e8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x3b49e8 | if ((unique, 0x10000071, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000071, 1) | inferred |
| 93 | 0x3b49e8 | (unique, 0x3b200, 4) = phi((unique, 0x1000013d, 4), (unique, 0x10000141, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000013d, 4), (unique, 0x10000141, 4) | inferred |
| 94 | 0x3b49e8 | (unique, 0x10000071, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000071, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 95 | 0x3b49e8 | (unique, 0x1000013d, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000013d, 4) | (unique, 0x3b200, 4) | inferred |
| 96 | 0x3b49e8 | (unique, 0x10000141, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000141, 4) | (unique, 0x3b200, 4) | inferred |
| 97 | 0x3b49ec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x3b49ec | if ((unique, 0x31600, 1)) goto (ram, 0x3b4a08, 1) |  | (ram, 0x3b4a08, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x3b49f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x3b49f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 101 | 0x3b49fc | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40b8, 8)... | inferred |
| 102 | 0x3b4a00 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 103 | 0x3b4a00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 104 | 0x3b4a04 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 105 | 0x3b4a04 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 106 | 0x3b4a14 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x40b8, 8), (register, 0x40c0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x40b8, 8), (r... | inferred |
| 107 | 0x3b4a18 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 108 | 0x3b4a1c | (unique, 0x24100, 8) = ptradd((register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 109 | 0x3b4a20 | *((unique, 0xc200, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | exact |
| 110 | 0x3b4a20 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 111 | 0x3b4a20 | (register, 0x40b0, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 112 | 0x3b4a20 | (register, 0x40a8, 4) = phi((unique, 0x1000017d, 4), (unique, 0x3b200, 4)) | (register, 0x40a8, 4) | (unique, 0x1000017d, 4), (unique, 0x3b200, 4) | inferred |
| 113 | 0x3b4a20 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 114 | 0x3b4a24 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 115 | 0x3b4a24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 116 | 0x3b4a40 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 117 | 0x3b4a40 | (register, 0x4000, 4) = copy((register, 0x40a8, 4)) | (register, 0x4000, 4) | (register, 0x40a8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3b48e4\n0x3b4924"]
    BB1["Block 1\n0x3b4924\n0x3b4924"]
    BB2["Block 2\n0x3b4924\n0x3b4934"]
    BB3["Block 3\n0x3b4934\n0x3b4934"]
    BB4["Block 4\n0x3b4934\n0x3b4958"]
    BB5["Block 5\n0x3b4958\n0x3b4958"]
    BB6["Block 6\n0x3b4958\n0x3b495c"]
    BB7["Block 7\n0x3b4960\n0x3b4974"]
    BB8["Block 8\n0x3b4978\n0x3b4998"]
    BB9["Block 9\n0x3b499c\n0x3b49a8"]
    BB10["Block 10\n0x3b49ac\n0x3b49b0"]
    BB11["Block 11\n0x3b49b4\n0x3b49c4"]
    BB12["Block 12\n0x3b49c4\n0x3b49c4"]
    BB13["Block 13\n0x3b49c4\n0x3b49e8"]
    BB14["Block 14\n0x3b49e8\n0x3b49e8"]
    BB15["Block 15\n0x3b49e8\n0x3b49ec"]
    BB16["Block 16\n0x3b49f0\n0x3b4a04"]
    BB17["Block 17\n0x3b4a08\n0x3b4a1c"]
    BB18["Block 18\n0x3b4a20\n0x3b4a40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b48e4 | 0x3b4924 | 0 | 2 |
| 1 | 0x3b4924 | 0x3b4924 | 1 | 1 |
| 2 | 0x3b4924 | 0x3b4934 | 2 | 2 |
| 3 | 0x3b4934 | 0x3b4934 | 1 | 1 |
| 4 | 0x3b4934 | 0x3b4958 | 2 | 2 |
| 5 | 0x3b4958 | 0x3b4958 | 1 | 1 |
| 6 | 0x3b4958 | 0x3b495c | 2 | 2 |
| 7 | 0x3b4960 | 0x3b4974 | 1 | 1 |
| 8 | 0x3b4978 | 0x3b4998 | 2 | 2 |
| 9 | 0x3b499c | 0x3b49a8 | 1 | 2 |
| 10 | 0x3b49ac | 0x3b49b0 | 1 | 1 |
| 11 | 0x3b49b4 | 0x3b49c4 | 2 | 2 |
| 12 | 0x3b49c4 | 0x3b49c4 | 1 | 1 |
| 13 | 0x3b49c4 | 0x3b49e8 | 2 | 2 |
| 14 | 0x3b49e8 | 0x3b49e8 | 1 | 1 |
| 15 | 0x3b49e8 | 0x3b49ec | 2 | 2 |
| 16 | 0x3b49f0 | 0x3b4a04 | 1 | 1 |
| 17 | 0x3b4a08 | 0x3b4a1c | 2 | 1 |
| 18 | 0x3b4a20 | 0x3b4a40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3b48e4\n0x3b495f"]
    BB1["Block 1\n0x3b4960\n0x3b4977"]
    BB2["Block 2\n0x3b4978\n0x3b499b"]
    BB3["Block 3\n0x3b499c\n0x3b49ab"]
    BB4["Block 4\n0x3b49ac\n0x3b49b3"]
    BB5["Block 5\n0x3b49b4\n0x3b49ef"]
    BB6["Block 6\n0x3b49f0\n0x3b4a07"]
    BB7["Block 7\n0x3b4a08\n0x3b4a1f"]
    BB8["Block 8\n0x3b4a20\n0x3b4a43"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b48e4 | 0x3b495f | 31 |
| 1 | 0x3b4960 | 0x3b4977 | 6 |
| 2 | 0x3b4978 | 0x3b499b | 9 |
| 3 | 0x3b499c | 0x3b49ab | 4 |
| 4 | 0x3b49ac | 0x3b49b3 | 2 |
| 5 | 0x3b49b4 | 0x3b49ef | 15 |
| 6 | 0x3b49f0 | 0x3b4a07 | 6 |
| 7 | 0x3b4a08 | 0x3b4a1f | 6 |
| 8 | 0x3b4a20 | 0x3b4a43 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | inflate_blocks_statef * |
| parameter | z | typedef z_streamp.conflict z_stream * |
| parameter | r | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflate_flush["inflate_flush"]
    inflate_flush_caller["inflate_flush"]
    inflate_flush_caller --> inflate_flush
    None_callee[""]
    inflate_flush --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    inflate_flush -->|"call"| memcpy_callee
    None_callee[""]
    inflate_flush --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    inflate_flush -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_flush` | `—` | `0x327b10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3b496c` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3b4984` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3b49fc` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3b4a14` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944e38` | — | — | DATA | No | Yes |
| `0x327b1c` | inflate_flush | — | COMPUTED_CALL | Yes | Yes |
| `0x86ab28` | — | — | INDIRECTION | No | Yes |
| `0x897778` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | inflate_flush | — | WRITE | Yes | Yes |
