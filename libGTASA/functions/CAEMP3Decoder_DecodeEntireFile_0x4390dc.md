# Function: `DecodeEntireFile`

> **Qualified Name:** `CAEMP3Decoder::DecodeEntireFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4390dc` |
| **Signature** | `void * DecodeEntireFile(uchar * data, uint size, uint * finalSize, uint * channels, uint * freq, uint * msLength)` |
| **Return Type** | `void *` |
| **Namespace** | `CAEMP3Decoder` |
| **Class** | `CAEMP3Decoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x4390dc` .. `0x43928b` |

## Function Metadata

**Comment:**

AEMP3Decoder.cpp:87
DWARF DIE: 25e455
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4390dc
 * Qualified namespace: CAEMP3Decoder
 * Class / struct (namespace): CAEMP3Decoder
 * Signature: void * DecodeEntireFile(uchar * data, uint size, uint * finalSize, uint * channels, uint * freq, uint * msLength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: mpg123_new @ 0x31adf0 | (global)
 * CALLEE: mpg123_param @ 0x31bf90 | (global)
 * CALLEE: mpg123_format_all @ 0x32b640 | (global)
 * CALLEE: mpg123_open_feed @ 0x328a10 | (global)
 * CALLEE: mpg123_feed @ 0x32eca0 | (global)
 * CALLEE: mpg123_getformat @ 0x322200 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: mpg123_read @ 0x31ee80 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: mpg123_delete @ 0x3295e0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: uchar * | uchar
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: int | int
 */

/* AEMP3Decoder.cpp:87
   DWARF DIE: 25e455
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * CAEMP3Decoder::DecodeEntireFile
                 (uchar *data,uint size,uint *finalSize,uint *channels,uint *freq,uint *msLength)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  mpg123_handle *mh;
  void *__dest;
  void *__src;
  ulong __size;
  uint uVar4;
  uint uVar5;
  ulong local_4078;
  int iStack_406c;
  uchar auStack_4068 [16384];
  long local_68;
  
                    /* Unresolved local var: char[16384] stream@[DW_OP_breg31(sp): +40]
                       Unresolved local var: mpg123_handle * mh@[???]
                       Unresolved local var: int encoding@[???]
                       Unresolved local var: int streamSize@[???]
                       Unresolved local var: size_t done@[???]
                       Unresolved local var: Resizeable ret@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  mh = mpg123_new((char *)0x0,(int *)0x0);
  mpg123_param(mh,MPG123_ADD_FLAGS,0x20,0.0);
  mpg123_format_all(mh);
  iVar3 = mpg123_open_feed(mh);
  __src = (void *)0x0;
  if (iVar3 == 0) {
    mpg123_feed(mh,data,(ulong)size);
    iVar3 = mpg123_getformat(mh,(long *)freq,(int *)channels,&iStack_406c);
    if (iVar3 == 0) {
      __size = (ulong)(size * 6);
                    /* Begin: inline void Resizeable(Resizeable * this, uint initAlloc) */
      __src = malloc(__size);
      uVar4 = 0;
      do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int err@[???] */
        mpg123_read(mh,auStack_4068,0x4000,&local_4078);
        uVar2 = local_4078;
        uVar5 = uVar4;
        if (local_4078 == 0) break;
                    /* Begin: inline void AddData(Resizeable * this, void * toAdd, uint amt) */
        uVar5 = uVar4 + (int)local_4078;
        if ((uint)__size < uVar5) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: char * newData@[???] */
          __size = (ulong)(uVar5 * 3 >> 1);
          __dest = malloc(__size);
          memcpy(__dest,__src,(ulong)uVar4);
          free(__src);
          __src = __dest;
        }
        memcpy((void *)((long)__src + (ulong)uVar4),auStack_4068,uVar2 & 0xffffffff);
        uVar4 = uVar5;
      } while (local_4078 != 0);
      mpg123_delete(mh);
      *finalSize = uVar5;
      uVar4 = 0;
      if (*freq != 0) {
        uVar4 = (uVar5 * 500) / *freq;
      }
      *msLength = uVar4;
    }
    else {
      __src = (void *)0x0;
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return __src;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x439100` | **CALLOTHER** | `(unique, 0x1000007e, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x439104` | **INT_ADD** | `(unique, 0x100000eb, 8)` | `(unique, 0x1000007e, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x439104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x439104` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 4 | `0x439108` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x43912c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31adf0, 8), (const, 0x0, 8), (const, 0x0, 8)` | Direct function call |
| 6 | `0x43912c` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 8)` | `(stack, 0xffffffffffffbf88, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x43912c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x439140` | **CALL** | `` | `(ram, 0x31bf90, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 9 | `0x439140` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 8)` | `(stack, 0xffffffffffffbf88, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x439140` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x439148` | **CALL** | `` | `(ram, 0x32b640, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x439148` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 8)` | `(stack, 0xffffffffffffbf88, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x439148` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x439150` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328a10, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x439150` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 8)` | `(stack, 0xffffffffffffbf88, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x439150` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x439154` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x439158` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x439158` | **CBRANCH** | `` | `(ram, 0x439250, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x439168` | **CALL** | `` | `(ram, 0x32eca0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 21 | `0x439168` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 8)` | `(stack, 0xffffffffffffbf88, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x439168` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x43916c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbf94, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x43917c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322200, 8), (register, 0x4000, 8), (unique, 0x100000f3, 8), (...` | Direct function call |
| 25 | `0x43917c` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 8)` | `(stack, 0xffffffffffffbf88, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x43917c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x43917c` | **CAST** | `(unique, 0x100000f3, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 28 | `0x43917c` | **CAST** | `(unique, 0x100000fb, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 29 | `0x439180` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x439180` | **CBRANCH** | `` | `(ram, 0x43918c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x439184` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x439188` | **BRANCH** | `` | `(ram, 0x439250, 1)` | Unconditional jump to target address |
| 33 | `0x439190` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4008, 4), (const, 0x6, 4)` | Integer multiplication |
| 34 | `0x439190` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x43919c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40c0, 8)` | Direct function call |
| 36 | `0x43919c` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 8)` | `(stack, 0xffffffffffffbf88, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x43919c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4391a4` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x4391a4` | **COPY** | `(unique, 0x100000df, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 40 | `0x4391a8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4391a8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4391a8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000e3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4391a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf88, 8)` | `(stack, 0xffffffffffffbf88, 8), (stack, 0xffffffffffffbf88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4391a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4391a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbf98, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4391b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbf88, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4391b8` | **CALL** | `` | `(ram, 0x31ee80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 48 | `0x4391b8` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 8)` | `(stack, 0xffffffffffffbf88, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4391b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4391b8` | **COPY** | `(unique, 0x100000cf, 8)` | `(stack, 0xffffffffffffbf88, 8)` | Direct copy/assignment of a value |
| 51 | `0x4391c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffbf88, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x4391c0` | **CBRANCH** | `` | `(ram, 0x439228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4391c0` | **COPY** | `(unique, 0x100000e7, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 54 | `0x4391c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (register, 0x4098, 4)` | Integer addition |
| 55 | `0x4391c4` | **SUBPIECE** | `(register, 0x4098, 4)` | `(stack, 0xffffffffffffbf88, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x4391c8` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x4391cc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40c0, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 58 | `0x4391cc` | **CBRANCH** | `` | `(ram, 0x439204, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4391d0` | **INT_MULT** | `(unique, 0x100000a6, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 60 | `0x4391d4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100000a6, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x4391d4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x4391dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40c0, 8)` | Direct function call |
| 63 | `0x4391dc` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 8)` | `(stack, 0xffffffffffffbf88, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4391dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4391e0` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x4391f0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 67 | `0x4391f0` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 8)` | `(stack, 0xffffffffffffbf88, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4391f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4391f8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b8, 8)` | Direct function call |
| 70 | `0x4391f8` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 8)` | `(stack, 0xffffffffffffbf88, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4391f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x439200` | **BRANCH** | `` | `(ram, 0x439208, 1)` | Unconditional jump to target address |
| 73 | `0x439200` | **COPY** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 74 | `0x439208` | **INT_ADD** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (register, 0x40c8, 8)` | Integer addition |
| 75 | `0x439208` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100000d7, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x439208` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x439208` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x439208` | **MULTIEQUAL** | `(stack, 0xffffffffffffbf88, 8)` | `(stack, 0xffffffffffffbf88, 8), (stack, 0xffffffffffffbf88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x439208` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x439208` | **CAST** | `(unique, 0x10000103, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 81 | `0x439208` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 82 | `0x43920c` | **INT_AND** | `(register, 0x4010, 8)` | `(unique, 0x100000cf, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 83 | `0x439210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffbf98, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x439214` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 85 | `0x439214` | **INDIRECT** | `(stack, 0xffffffffffffbf88, 8)` | `(stack, 0xffffffffffffbf88, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x439214` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x439220` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(stack, 0xffffffffffffbf88, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x439220` | **CBRANCH** | `` | `(ram, 0x4391a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x439220` | **COPY** | `(unique, 0x100000e3, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 90 | `0x43922c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x43922c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x100000e7, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x43922c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x439230` | **CALL** | `` | `(ram, 0x3295e0, 8), (register, 0x4000, 8)` | Direct function call |
| 94 | `0x439230` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x439234` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 96 | `0x439238` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 97 | `0x439240` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40e0, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 98 | `0x439244` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x439244` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x439244` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x439244` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x55e00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 102 | `0x439244` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x43924c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x82b00, 4)` | Store value to memory address |
| 104 | `0x439250` | **INT_ADD** | `(unique, 0x10000113, 8)` | `(unique, 0x1000007e, 8), (const, 0x28, 8)` | Integer addition |
| 105 | `0x439250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x439250` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x439250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x439250` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 109 | `0x439258` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 110 | `0x43925c` | **CBRANCH** | `` | `(ram, 0x439288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x439260` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 112 | `0x439284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 113 | `0x439288` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 114 | `0x439288` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 115 | `0x439288` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (unique, 0x23d00, 4) | ? | — | 219 | 1151 | 932 |
| uVar5 | (unique, 0x100000e7, 4) | ? | — | 859 | 1152 | 293 |
| uVar5 | (register, 0x40e0, 4) | ? | — | 286 | 859 | 573 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 301 | 391 | 90 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 293 | 391 | 98 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 296 | 391 | 95 |
| uVar4 | (unique, 0x100000df, 4) | ? | — | 856 | 1150 | 294 |
| uVar4 | (unique, 0x100000e3, 4) | ? | — | 856 | 1151 | 295 |
| uVar4 | (register, 0x40c8, 4) | ? | — | 219 | 1152 | 933 |
| __size | (register, 0x40c0, 8) | ? | — | 740 | 741 | 1 |
| __size | (register, 0x40c0, 8) | ? | — | 244 | 740 | 496 |
| __size | (register, 0x40c0, 8) | ? | — | 737 | 741 | 4 |
| __size | (register, 0x40c0, 8) | ? | — | 185 | 741 | 556 |
| data | (register, 0x4000, 8) | ? | — | 85 | 85 | 0 |
| size | (register, 0x4008, 4) | ? | — | 49 | 184 | 135 |
| finalSize | (register, 0x4010, 8) | ? | — | 286 | 286 | 0 |
| uVar2 | (unique, 0x100000cf, 8) | ? | — | 266 | 1148 | 882 |
| channels | (register, 0x4018, 8) | ? | — | 1155 | 1155 | 0 |
| lVar1 | (unique, 0x1000007e, 8) | ? | — | 47 | 339 | 292 |
| freq | (register, 0x4020, 8) | ? | — | 288 | 1154 | 866 |
| msLength | (register, 0x4028, 8) | ? | — | 301 | 301 | 0 |
| __src | (unique, 0x100000d7, 8) | ? | — | 728 | 1149 | 421 |
| __src | (register, 0x4000, 8) | ? | — | 190 | 729 | 539 |
| __src | (register, 0x40b8, 8) | ? | — | 117 | 731 | 614 |
| __src | (register, 0x40b8, 8) | ? | — | 78 | 731 | 653 |
| __src | (register, 0x40b8, 8) | ? | — | 100 | 731 | 631 |
| __src | (register, 0x40b8, 8) | ? | — | 730 | 731 | 1 |
| __src | (register, 0x40b8, 8) | ? | — | 728 | 1156 | 428 |
| __src | (register, 0x40b8, 8) | ? | — | 253 | 730 | 477 |
| __dest | (register, 0x4000, 8) | ? | — | 247 | 1149 | 902 |
| mh | (register, 0x4000, 8) | ? | — | 61 | 284 | 223 |
| iVar3 | (register, 0x4000, 4) | ? | — | 77 | 79 | 2 |
| iVar3 | (register, 0x4000, 4) | ? | — | 97 | 98 | 1 |
| local_68 | (register, 0x4040, 8) | ? | — | 48 | 905 | 857 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 905 | 906 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 906 | 907 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 907 | 908 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 908 | 922 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 909 | 910 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 910 | 922 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 911 | 919 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 912 | 919 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 912 | 921 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 913 | 914 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 914 | 915 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 915 | 921 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 916 | 921 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 916 | 920 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 917 | 920 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 917 | 922 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 110 | 922 | 812 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 918 | 918 | 0 |
| local_4078 | (stack, 0xffffffffffffbf88, 8) | ? | — | 887 | 887 | 0 |
| local_4078 | (stack, 0xffffffffffffbf88, 8) | ? | — | 887 | 888 | 1 |
| local_4078 | (stack, 0xffffffffffffbf88, 8) | ? | — | 888 | 889 | 1 |
| local_4078 | (stack, 0xffffffffffffbf88, 8) | ? | — | 889 | 890 | 1 |
| local_4078 | (stack, 0xffffffffffffbf88, 8) | ? | — | 890 | 891 | 1 |
| local_4078 | (stack, 0xffffffffffffbf88, 8) | ? | — | 891 | 892 | 1 |
| local_4078 | (stack, 0xffffffffffffbf88, 8) | ? | — | 892 | 893 | 1 |
| local_4078 | (stack, 0xffffffffffffbf88, 8) | ? | — | 893 | 901 | 8 |
| local_4078 | (stack, 0xffffffffffffbf88, 8) | ? | — | 894 | 901 | 7 |
| local_4078 | (stack, 0xffffffffffffbf88, 8) | ? | — | 214 | 1148 | 934 |
| local_4078 | (stack, 0xffffffffffffbf88, 8) | ? | — | 895 | 896 | 1 |
| local_4078 | (stack, 0xffffffffffffbf88, 8) | ? | — | 896 | 897 | 1 |
| local_4078 | (stack, 0xffffffffffffbf88, 8) | ? | — | 897 | 903 | 6 |
| local_4078 | (stack, 0xffffffffffffbf88, 8) | ? | — | 898 | 903 | 5 |
| local_4078 | (stack, 0xffffffffffffbf88, 8) | ? | — | 279 | 901 | 622 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | uchar * | 1 |
| size | uint | 1 |
| finalSize | uint * | 1 |
| channels | uint * | 1 |
| freq | uint * | 1 |
| msLength | uint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| data | uchar * | (register, 0x4000, 8) |
| __src | void * | (register, 0x4000, 8) |
| __dest | void * | (register, 0x4000, 8) |
| mh | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x40e0, 4) | 0x43922c | STORE@0x439234, INT_MULT@0x439240 |
| uVar4 | (unique, 0x82b00, 4) | 0x439244 | STORE@0x43924c |
| uVar4 | (register, 0x40c8, 4) | 0x4391a8 | COPY@0x4391c0, INT_ADD@0x4391c4, INT_ZEXT@0x4391e0, INT_ZEXT@0x439208 |
| __size | (register, 0x40c0, 8) | 0x439208 | MULTIEQUAL@0x4391a8 |
| __size | (register, 0x40c0, 8) | 0x4391a8 | SUBPIECE@0x4391c8, MULTIEQUAL@0x439208 |
| __src | (register, 0x40b8, 8) | 0x439250 | COPY@0x439260 |
| __src | (register, 0x40b8, 8) | 0x43922c | MULTIEQUAL@0x439250 |
| __src | (register, 0x40b8, 8) | 0x439208 | MULTIEQUAL@0x4391a8, CAST@0x439208, MULTIEQUAL@0x43922c |
| __src | (register, 0x40b8, 8) | 0x4391a8 | CALL@0x4391f0, CALL@0x4391f8, MULTIEQUAL@0x439208, MULTIEQUAL@0x43922c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4391a8 | INDIRECT@0x4391b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x439208 | INDIRECT@0x439214 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x43922c | INDIRECT@0x439230 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x439250 | INT_NOTEQUAL@0x439258, INDIRECT@0x439288 |
| local_4078 | (stack, 0xffffffffffffbf88, 8) | 0x4391a8 | INDIRECT@0x4391b8 |
| local_4078 | (stack, 0xffffffffffffbf88, 8) | 0x439208 | INDIRECT@0x439214 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 162

## Decompiler AST

Nodes: 247 | Edges: 246

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4390dc | — |
| block_1 | BlockNode | B1 | 0x43915c | — |
| block_2 | BlockNode | B2 | 0x43918c | — |
| block_3 | BlockNode | B3 | 0x4391a8 | — |
| block_4 | BlockNode | B4 | 0x4391c4 | — |
| block_5 | BlockNode | B5 | 0x4391d0 | — |
| block_6 | BlockNode | B6 | 0x439208 | — |
| block_7 | BlockNode | B7 | 0x43922c | — |
| block_8 | BlockNode | B8 | 0x439244 | — |
| block_9 | BlockNode | B9 | 0x439244 | — |
| block_10 | BlockNode | B10 | 0x439184 | — |
| block_11 | BlockNode | B11 | 0x439250 | — |
| block_12 | BlockNode | B12 | 0x439260 | — |
| block_13 | BlockNode | B13 | 0x439288 | — |
| stmt_0 | StmtNode | call | 0x439100 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007e, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x439104 | 1 |
| expr_3 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x1000007e, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x439104 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x439104 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x439108 | 4 |
| expr_9 | ExprNode | (register, 0x40c0, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | call | 0x43912c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31adf0, 8), (const, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43912c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffbf88, 8) (stack, 0xffffffffffffbf88, 8), (const, 0x3d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43912c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3d, 4) | — | — |
| stmt_16 | StmtNode | call | 0x439140 | 8 |
| expr_17 | ExprNode | None (ram, 0x31bf90, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0x20... | — | — |
| stmt_18 | StmtNode | assignment | 0x439140 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffbf88, 8) (stack, 0xffffffffffffbf88, 8), (const, 0x47, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x439140 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x47, 4) | — | — |
| stmt_22 | StmtNode | call | 0x439148 | 11 |
| expr_23 | ExprNode | None (ram, 0x32b640, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x439148 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffbf88, 8) (stack, 0xffffffffffffbf88, 8), (const, 0x4a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x439148 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4a, 4) | — | — |
| stmt_28 | StmtNode | call | 0x439150 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x328a10, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x439150 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffbf88, 8) (stack, 0xffffffffffffbf88, 8), (const, 0x4d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x439150 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x439154 | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x439158 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x439158 | 19 |
| expr_39 | ExprNode | None (ram, 0x439250, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | call | 0x439168 | 20 |
| expr_41 | ExprNode | None (ram, 0x32eca0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_42 | StmtNode | assignment | 0x439168 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffbf88, 8) (stack, 0xffffffffffffbf88, 8), (const, 0x55, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x439168 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x55, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43916c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffbf94, 8) | — | — |
| stmt_48 | StmtNode | call | 0x43917c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x322200, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_50 | StmtNode | assignment | 0x43917c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffbf88, 8) (stack, 0xffffffffffffbf88, 8), (const, 0x61, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x43917c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x61, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x43917c | 27 |
| expr_55 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4020, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43917c | 28 |
| expr_57 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4018, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x439180 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x439180 | 30 |
| expr_61 | ExprNode | None (ram, 0x43918c, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x439184 | 31 |
| expr_63 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x439188 | 32 |
| expr_65 | ExprNode | None (ram, 0x439250, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x439190 | 33 |
| expr_67 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4008, 4), (const, 0x6, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x439190 | 34 |
| expr_69 | ExprNode | (register, 0x40c0, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_70 | StmtNode | call | 0x43919c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40c0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x43919c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffbf88, 8) (stack, 0xffffffffffffbf88, 8), (const, 0xbe, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x43919c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xbe, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4391a4 | 38 |
| expr_77 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4391a4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000df, 4) (register, 0x40c8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4391a8 | 40 |
| expr_81 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4391a8 | 41 |
| expr_83 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4391a8 | 42 |
| expr_85 | ExprNode | (register, 0x40c8, 4) (unique, 0x100000df, 4), (unique, 0x100000e3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4391a8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffbf88, 8) (stack, 0xffffffffffffbf88, 8), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x4391a8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x4391a8 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffbf98, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4391b0 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffbf88, 8) | — | — |
| stmt_94 | StmtNode | call | 0x4391b8 | 47 |
| expr_95 | ExprNode | None (ram, 0x31ee80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_96 | StmtNode | assignment | 0x4391b8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffbf88, 8) (stack, 0xffffffffffffbf88, 8), (const, 0xd3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4391b8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4391b8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000cf, 8) (stack, 0xffffffffffffbf88, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4391c0 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffbf88, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x4391c0 | 52 |
| expr_105 | ExprNode | None (ram, 0x439228, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4391c0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e7, 4) (register, 0x40c8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4391c4 | 54 |
| expr_109 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c8, 4), (register, 0x4098, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4391c4 | 55 |
| expr_111 | ExprNode | (register, 0x4098, 4) (stack, 0xffffffffffffbf88, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4391c8 | 56 |
| expr_113 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4391cc | 57 |
| expr_115 | ExprNode | (unique, 0x2000, 1) (register, 0x40c0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4391cc | 58 |
| expr_117 | ExprNode | None (ram, 0x439204, 1), (unique, 0x2000, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4391d0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000a6, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4391d4 | 60 |
| expr_121 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100000a6, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4391d4 | 61 |
| expr_123 | ExprNode | (register, 0x40c0, 8) (unique, 0x50c00, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4391dc | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40c0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4391dc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffbf88, 8) (stack, 0xffffffffffffbf88, 8), (const, 0xf7, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4391dc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4391e0 | 65 |
| expr_131 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 4) | — | — |
| stmt_132 | StmtNode | call | 0x4391f0 | 66 |
| expr_133 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (regis... | — | — |
| stmt_134 | StmtNode | assignment | 0x4391f0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffbf88, 8) (stack, 0xffffffffffffbf88, 8), (const, 0xfd, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4391f0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfd, 4) | — | — |
| stmt_138 | StmtNode | call | 0x4391f8 | 69 |
| expr_139 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4391f8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffbf88, 8) (stack, 0xffffffffffffbf88, 8), (const, 0x100, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4391f8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x100, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x439200 | 72 |
| expr_145 | ExprNode | None (ram, 0x439208, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x439200 | 73 |
| expr_147 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x439208 | 74 |
| expr_149 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (register, 0x40c8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x439208 | 75 |
| expr_151 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000d7, 8), (register, 0x40b8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x439208 | 76 |
| expr_153 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x439208 | 77 |
| expr_155 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x439208 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffbf88, 8) (stack, 0xffffffffffffbf88, 8), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x439208 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x439208 | 80 |
| expr_161 | ExprNode | (unique, 0x10000103, 8) (register, 0x40b8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x439208 | 81 |
| expr_163 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x43920c | 82 |
| expr_165 | ExprNode | (register, 0x4010, 8) (unique, 0x100000cf, 8), (const, 0xffffffff, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x439210 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffbf98, 8) | — | — |
| stmt_168 | StmtNode | call | 0x439214 | 84 |
| expr_169 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_170 | StmtNode | assignment | 0x439214 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffbf88, 8) (stack, 0xffffffffffffbf88, 8), (const, 0x113, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x439214 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x113, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x439220 | 87 |
| expr_175 | ExprNode | (unique, 0x31400, 1) (stack, 0xffffffffffffbf88, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x439220 | 88 |
| expr_177 | ExprNode | None (ram, 0x4391a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x439220 | 89 |
| expr_179 | ExprNode | (unique, 0x100000e3, 4) (unique, 0x23d00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x43922c | 90 |
| expr_181 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x43922c | 91 |
| expr_183 | ExprNode | (register, 0x40e0, 4) (unique, 0x100000e7, 4), (unique, 0x23d00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x43922c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | call | 0x439230 | 93 |
| expr_187 | ExprNode | None (ram, 0x3295e0, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x439230 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x11c, 4) | — | — |
| stmt_190 | StmtNode | store | 0x439234 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40e0, 4) | — | — |
| stmt_192 | StmtNode | load | 0x439238 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x439240 | 97 |
| expr_195 | ExprNode | (unique, 0x55e00, 4) (register, 0x40e0, 4), (const, 0x1f4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x439244 | 98 |
| expr_197 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x439244 | 99 |
| expr_199 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x439244 | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x439244 | 101 |
| expr_203 | ExprNode | (unique, 0x82b00, 4) (unique, 0x55e00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x439244 | 102 |
| expr_205 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_206 | StmtNode | store | 0x43924c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x82b00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x439250 | 104 |
| expr_209 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000007e, 8), (const, 0x28, 8) | — | — |
| stmt_210 | StmtNode | load | 0x439250 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x439250 | 106 |
| expr_213 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (register... | — | — |
| stmt_214 | StmtNode | assignment | 0x439250 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x439250 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000113, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x439258 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x43925c | 110 |
| expr_221 | ExprNode | None (ram, 0x439288, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x439260 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (register, 0x40b8, 8) | — | — |
| stmt_224 | StmtNode | return | 0x439284 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | call | 0x439288 | 113 |
| expr_227 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_228 | StmtNode | return | 0x439288 | 114 |
| expr_229 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x439288 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xad, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x439100 | (unique, 0x1000007e, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000007e, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x439104 | (unique, 0x100000eb, 8) = (unique, 0x1000007e, 8) + (const, 0x28, 8) | (unique, 0x100000eb, 8) | (unique, 0x1000007e, 8), (const, 0x28, 8) | exact |
| 2 | 0x439104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x439104 | (unique, 0xc200, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0xc200, 8) | (unique, 0x100000eb, 8) | inferred |
| 4 | 0x439108 | (register, 0x40c0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40c0, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x43912c | (register, 0x4000, 8) = (ram, 0x31adf0, 8)((const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x31adf0, 8), (const, 0x0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x43912c | (stack, 0xffffffffffffbf88, 8) = indirect((stack, 0xffffffffffffbf88, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffbf88, 8) | (stack, 0xffffffffffffbf88, 8), (const, 0x3d, 4) | inferred |
| 7 | 0x43912c | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3d, 4) | inferred |
| 8 | 0x439140 | (ram, 0x31bf90, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x20, 8), (const, 0x0, 8)) |  | (ram, 0x31bf90, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 9 | 0x439140 | (stack, 0xffffffffffffbf88, 8) = indirect((stack, 0xffffffffffffbf88, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffbf88, 8) | (stack, 0xffffffffffffbf88, 8), (const, 0x47, 4) | inferred |
| 10 | 0x439140 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x47, 4) | inferred |
| 11 | 0x439148 | (ram, 0x32b640, 8)((register, 0x4000, 8)) |  | (ram, 0x32b640, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x439148 | (stack, 0xffffffffffffbf88, 8) = indirect((stack, 0xffffffffffffbf88, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffbf88, 8) | (stack, 0xffffffffffffbf88, 8), (const, 0x4a, 4) | inferred |
| 13 | 0x439148 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4a, 4) | inferred |
| 14 | 0x439150 | (register, 0x4000, 4) = (ram, 0x328a10, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328a10, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x439150 | (stack, 0xffffffffffffbf88, 8) = indirect((stack, 0xffffffffffffbf88, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffbf88, 8) | (stack, 0xffffffffffffbf88, 8), (const, 0x4d, 4) | inferred |
| 16 | 0x439150 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4d, 4) | inferred |
| 17 | 0x439154 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x439158 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x439158 | if ((unique, 0x31300, 1)) goto (ram, 0x439250, 1) |  | (ram, 0x439250, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x439168 | (ram, 0x32eca0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40c0, 8)) |  | (ram, 0x32eca0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 21 | 0x439168 | (stack, 0xffffffffffffbf88, 8) = indirect((stack, 0xffffffffffffbf88, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffbf88, 8) | (stack, 0xffffffffffffbf88, 8), (const, 0x55, 4) | inferred |
| 22 | 0x439168 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x55, 4) | inferred |
| 23 | 0x43916c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbf94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffbf94, 8) | inferred |
| 24 | 0x43917c | (register, 0x4000, 4) = (ram, 0x322200, 8)((register, 0x4000, 8), (unique, 0x100000f3, 8), (unique, 0x100000fb, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x322200, 8), (register, 0x4000, 8), (unique, 0x100000f3, 8),... | inferred |
| 25 | 0x43917c | (stack, 0xffffffffffffbf88, 8) = indirect((stack, 0xffffffffffffbf88, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffbf88, 8) | (stack, 0xffffffffffffbf88, 8), (const, 0x61, 4) | inferred |
| 26 | 0x43917c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x61, 4) | inferred |
| 27 | 0x43917c | (unique, 0x100000f3, 8) = cast((register, 0x4020, 8)) | (unique, 0x100000f3, 8) | (register, 0x4020, 8) | inferred |
| 28 | 0x43917c | (unique, 0x100000fb, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000fb, 8) | (register, 0x4018, 8) | inferred |
| 29 | 0x439180 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 30 | 0x439180 | if ((unique, 0x31500, 1)) goto (ram, 0x43918c, 1) |  | (ram, 0x43918c, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x439184 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x439188 | branch((ram, 0x439250, 1)) |  | (ram, 0x439250, 1) | inferred |
| 33 | 0x439190 | (unique, 0x4fd00, 4) = int_mult((register, 0x4008, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (register, 0x4008, 4), (const, 0x6, 4) | inferred |
| 34 | 0x439190 | (register, 0x40c0, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4fd00, 4) | inferred |
| 35 | 0x43919c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40c0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40c0, 8) | inferred |
| 36 | 0x43919c | (stack, 0xffffffffffffbf88, 8) = indirect((stack, 0xffffffffffffbf88, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffbf88, 8) | (stack, 0xffffffffffffbf88, 8), (const, 0xbe, 4) | inferred |
| 37 | 0x43919c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbe, 4) | inferred |
| 38 | 0x4391a4 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x4391a4 | (unique, 0x100000df, 4) = copy((register, 0x40c8, 4)) | (unique, 0x100000df, 4) | (register, 0x40c8, 4) | inferred |
| 40 | 0x4391a8 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 41 | 0x4391a8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 42 | 0x4391a8 | (register, 0x40c8, 4) = phi((unique, 0x100000df, 4), (unique, 0x100000e3, 4)) | (register, 0x40c8, 4) | (unique, 0x100000df, 4), (unique, 0x100000e3, 4) | inferred |
| 43 | 0x4391a8 | (stack, 0xffffffffffffbf88, 8) = phi((stack, 0xffffffffffffbf88, 8), (stack, 0xffffffffffffbf88, 8)) | (stack, 0xffffffffffffbf88, 8) | (stack, 0xffffffffffffbf88, 8), (stack, 0xffffffffffffbf88, 8) | inferred |
| 44 | 0x4391a8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 45 | 0x4391a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbf98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffbf98, 8) | inferred |
| 46 | 0x4391b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbf88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffbf88, 8) | inferred |
| 47 | 0x4391b8 | (ram, 0x31ee80, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x31ee80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 48 | 0x4391b8 | (stack, 0xffffffffffffbf88, 8) = indirect((stack, 0xffffffffffffbf88, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffbf88, 8) | (stack, 0xffffffffffffbf88, 8), (const, 0xd3, 4) | inferred |
| 49 | 0x4391b8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | inferred |
| 50 | 0x4391b8 | (unique, 0x100000cf, 8) = copy((stack, 0xffffffffffffbf88, 8)) | (unique, 0x100000cf, 8) | (stack, 0xffffffffffffbf88, 8) | inferred |
| 51 | 0x4391c0 | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffbf88, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffbf88, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4391c0 | if ((unique, 0x31600, 1)) goto (ram, 0x439228, 1) |  | (ram, 0x439228, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x4391c0 | (unique, 0x100000e7, 4) = copy((register, 0x40c8, 4)) | (unique, 0x100000e7, 4) | (register, 0x40c8, 4) | inferred |
| 54 | 0x4391c4 | (unique, 0x23d00, 4) = (register, 0x40c8, 4) + (register, 0x4098, 4) | (unique, 0x23d00, 4) | (register, 0x40c8, 4), (register, 0x4098, 4) | exact |
| 55 | 0x4391c4 | (register, 0x4098, 4) = subpiece((stack, 0xffffffffffffbf88, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (stack, 0xffffffffffffbf88, 8), (const, 0x0, 4) | inferred |
| 56 | 0x4391c8 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 57 | 0x4391cc | (unique, 0x2000, 1) = int_less((register, 0x40c0, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (register, 0x40c0, 4), (unique, 0x23d00, 4) | inferred |
| 58 | 0x4391cc | if ((unique, 0x2000, 1)) goto (ram, 0x439204, 1) |  | (ram, 0x439204, 1), (unique, 0x2000, 1) | inferred |
| 59 | 0x4391d0 | (unique, 0x100000a6, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x100000a6, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 60 | 0x4391d4 | (unique, 0x50c00, 4) = int_right((unique, 0x100000a6, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x100000a6, 4), (const, 0x1, 4) | inferred |
| 61 | 0x4391d4 | (register, 0x40c0, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40c0, 8) | (unique, 0x50c00, 4) | inferred |
| 62 | 0x4391dc | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40c0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40c0, 8) | inferred |
| 63 | 0x4391dc | (stack, 0xffffffffffffbf88, 8) = indirect((stack, 0xffffffffffffbf88, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffbf88, 8) | (stack, 0xffffffffffffbf88, 8), (const, 0xf7, 4) | inferred |
| 64 | 0x4391dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf7, 4) | inferred |
| 65 | 0x4391e0 | (register, 0x40c8, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x40c8, 8) | (register, 0x40c8, 4) | inferred |
| 66 | 0x4391f0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x40c8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 67 | 0x4391f0 | (stack, 0xffffffffffffbf88, 8) = indirect((stack, 0xffffffffffffbf88, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffbf88, 8) | (stack, 0xffffffffffffbf88, 8), (const, 0xfd, 4) | inferred |
| 68 | 0x4391f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfd, 4) | inferred |
| 69 | 0x4391f8 | (ram, 0x32dd10, 8)((register, 0x40b8, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b8, 8) | inferred |
| 70 | 0x4391f8 | (stack, 0xffffffffffffbf88, 8) = indirect((stack, 0xffffffffffffbf88, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffbf88, 8) | (stack, 0xffffffffffffbf88, 8), (const, 0x100, 4) | inferred |
| 71 | 0x4391f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x100, 4) | inferred |
| 72 | 0x439200 | branch((ram, 0x439208, 1)) |  | (ram, 0x439208, 1) | inferred |
| 73 | 0x439200 | (unique, 0x100000d7, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x439208 | (unique, 0x1000010b, 8) = (unique, 0x10000103, 8) + (register, 0x40c8, 8) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (register, 0x40c8, 8) | exact |
| 75 | 0x439208 | (register, 0x40b8, 8) = phi((unique, 0x100000d7, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x100000d7, 8), (register, 0x40b8, 8) | inferred |
| 76 | 0x439208 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 77 | 0x439208 | (register, 0x40c8, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x40c8, 8) | (register, 0x40c8, 4) | inferred |
| 78 | 0x439208 | (stack, 0xffffffffffffbf88, 8) = phi((stack, 0xffffffffffffbf88, 8), (stack, 0xffffffffffffbf88, 8)) | (stack, 0xffffffffffffbf88, 8) | (stack, 0xffffffffffffbf88, 8), (stack, 0xffffffffffffbf88, 8) | inferred |
| 79 | 0x439208 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 80 | 0x439208 | (unique, 0x10000103, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000103, 8) | (register, 0x40b8, 8) | inferred |
| 81 | 0x439208 | (unique, 0x24100, 8) = cast((unique, 0x1000010b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000010b, 8) | inferred |
| 82 | 0x43920c | (register, 0x4010, 8) = int_and((unique, 0x100000cf, 8), (const, 0xffffffff, 8)) | (register, 0x4010, 8) | (unique, 0x100000cf, 8), (const, 0xffffffff, 8) | inferred |
| 83 | 0x439210 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffbf98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffbf98, 8) | inferred |
| 84 | 0x439214 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (re... | inferred |
| 85 | 0x439214 | (stack, 0xffffffffffffbf88, 8) = indirect((stack, 0xffffffffffffbf88, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffbf88, 8) | (stack, 0xffffffffffffbf88, 8), (const, 0x113, 4) | inferred |
| 86 | 0x439214 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x113, 4) | inferred |
| 87 | 0x439220 | (unique, 0x31400, 1) = int_notequal((stack, 0xffffffffffffbf88, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (stack, 0xffffffffffffbf88, 8), (const, 0x0, 8) | inferred |
| 88 | 0x439220 | if ((unique, 0x31400, 1)) goto (ram, 0x4391a8, 1) |  | (ram, 0x4391a8, 1), (unique, 0x31400, 1) | inferred |
| 89 | 0x439220 | (unique, 0x100000e3, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100000e3, 4) | (unique, 0x23d00, 4) | inferred |
| 90 | 0x43922c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 91 | 0x43922c | (register, 0x40e0, 4) = phi((unique, 0x100000e7, 4), (unique, 0x23d00, 4)) | (register, 0x40e0, 4) | (unique, 0x100000e7, 4), (unique, 0x23d00, 4) | inferred |
| 92 | 0x43922c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 93 | 0x439230 | (ram, 0x3295e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3295e0, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x439230 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11c, 4) | inferred |
| 95 | 0x439234 | *((register, 0x4010, 8)) = (register, 0x40e0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40e0, 4) | exact |
| 96 | 0x439238 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 97 | 0x439240 | (unique, 0x55e00, 4) = int_mult((register, 0x40e0, 4), (const, 0x1f4, 4)) | (unique, 0x55e00, 4) | (register, 0x40e0, 4), (const, 0x1f4, 4) | inferred |
| 98 | 0x439244 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x439244 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 100 | 0x439244 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 101 | 0x439244 | (unique, 0x82b00, 4) = int_div((unique, 0x55e00, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (unique, 0x55e00, 4), (unique, 0x48f00, 4) | inferred |
| 102 | 0x439244 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 103 | 0x43924c | *((register, 0x4028, 8)) = (unique, 0x82b00, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x82b00, 4) | exact |
| 104 | 0x439250 | (unique, 0x10000113, 8) = (unique, 0x1000007e, 8) + (const, 0x28, 8) | (unique, 0x10000113, 8) | (unique, 0x1000007e, 8), (const, 0x28, 8) | exact |
| 105 | 0x439250 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x439250 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 107 | 0x439250 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 108 | 0x439250 | (unique, 0xc200, 8) = cast((unique, 0x10000113, 8)) | (unique, 0xc200, 8) | (unique, 0x10000113, 8) | inferred |
| 109 | 0x439258 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 110 | 0x43925c | if ((register, 0x108, 1)) goto (ram, 0x439288, 1) |  | (ram, 0x439288, 1), (register, 0x108, 1) | inferred |
| 111 | 0x439260 | (register, 0x4000, 8) = copy((register, 0x40b8, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8) | inferred |
| 112 | 0x439284 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x439288 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 114 | 0x439288 | return  |  | (const, 0x1, 4) | inferred |
| 115 | 0x439288 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xad, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16512 | local_4080 | undefined8 | local | 0 | 0 | 0 |
| -16504 | local_4078 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4390dc\n0x439158"]
    BB1["Block 1\n0x43915c\n0x439180"]
    BB2["Block 2\n0x43918c\n0x4391a4"]
    BB3["Block 3\n0x4391a8\n0x4391c0"]
    BB4["Block 4\n0x4391c4\n0x4391cc"]
    BB5["Block 5\n0x4391d0\n0x439200"]
    BB6["Block 6\n0x439208\n0x439220"]
    BB7["Block 7\n0x43922c\n0x439244"]
    BB8["Block 8\n0x439244\n0x439244"]
    BB9["Block 9\n0x439244\n0x43924c"]
    BB10["Block 10\n0x439184\n0x439188"]
    BB11["Block 11\n0x439250\n0x43925c"]
    BB12["Block 12\n0x439260\n0x439284"]
    BB13["Block 13\n0x439288\n0x439288"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4390dc | 0x439158 | 0 | 2 |
| 1 | 0x43915c | 0x439180 | 1 | 2 |
| 2 | 0x43918c | 0x4391a4 | 1 | 1 |
| 3 | 0x4391a8 | 0x4391c0 | 2 | 2 |
| 4 | 0x4391c4 | 0x4391cc | 1 | 2 |
| 5 | 0x4391d0 | 0x439200 | 1 | 1 |
| 6 | 0x439208 | 0x439220 | 2 | 2 |
| 7 | 0x43922c | 0x439244 | 2 | 2 |
| 8 | 0x439244 | 0x439244 | 1 | 1 |
| 9 | 0x439244 | 0x43924c | 2 | 1 |
| 10 | 0x439184 | 0x439188 | 1 | 1 |
| 11 | 0x439250 | 0x43925c | 3 | 2 |
| 12 | 0x439260 | 0x439284 | 1 | 0 |
| 13 | 0x439288 | 0x439288 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4390dc\n0x43915b"]
    BB1["Block 1\n0x43915c\n0x439183"]
    BB2["Block 2\n0x439184\n0x43918b"]
    BB3["Block 3\n0x43918c\n0x4391a7"]
    BB4["Block 4\n0x4391a8\n0x4391c3"]
    BB5["Block 5\n0x4391c4\n0x4391cf"]
    BB6["Block 6\n0x4391d0\n0x439203"]
    BB7["Block 7\n0x439204\n0x439207"]
    BB8["Block 8\n0x439208\n0x439223"]
    BB9["Block 9\n0x439224\n0x439227"]
    BB10["Block 10\n0x439228\n0x43922b"]
    BB11["Block 11\n0x43922c\n0x43924f"]
    BB12["Block 12\n0x439250\n0x43925f"]
    BB13["Block 13\n0x439260\n0x439287"]
    BB14["Block 14\n0x439288\n0x43928b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4390dc | 0x43915b | 32 |
| 1 | 0x43915c | 0x439183 | 10 |
| 2 | 0x439184 | 0x43918b | 2 |
| 3 | 0x43918c | 0x4391a7 | 7 |
| 4 | 0x4391a8 | 0x4391c3 | 7 |
| 5 | 0x4391c4 | 0x4391cf | 3 |
| 6 | 0x4391d0 | 0x439203 | 13 |
| 7 | 0x439204 | 0x439207 | 1 |
| 8 | 0x439208 | 0x439223 | 7 |
| 9 | 0x439224 | 0x439227 | 1 |
| 10 | 0x439228 | 0x43922b | 1 |
| 11 | 0x43922c | 0x43924f | 9 |
| 12 | 0x439250 | 0x43925f | 4 |
| 13 | 0x439260 | 0x439287 | 10 |
| 14 | 0x439288 | 0x43928b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 1 | 10 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | uchar * |
| parameter | size | uint |
| parameter | finalSize | uint * |
| parameter | channels | uint * |
| parameter | freq | uint * |
| parameter | msLength | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31adf0, 8) |
| call_arg | callee: (ram, 0x31bf90, 8) |
| call_arg | callee: (ram, 0x32b640, 8) |
| call_arg | callee: (ram, 0x328a10, 8) |
| call_arg | callee: (ram, 0x32eca0, 8) |
| call_arg | callee: (ram, 0x322200, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31ee80, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x3295e0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4028, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DecodeEntireFile["DecodeEntireFile"]
    DecodeEntireFile_caller["DecodeEntireFile"]
    DecodeEntireFile_caller --> DecodeEntireFile
    None_callee[""]
    DecodeEntireFile -->|"call"| None_callee
    mpg123_new_callee["mpg123_new"]
    DecodeEntireFile -->|"call"| mpg123_new_callee
    mpg123_param_callee["mpg123_param"]
    DecodeEntireFile -->|"call"| mpg123_param_callee
    mpg123_format_all_callee["mpg123_format_all"]
    DecodeEntireFile -->|"call"| mpg123_format_all_callee
    mpg123_open_feed_callee["mpg123_open_feed"]
    DecodeEntireFile -->|"call"| mpg123_open_feed_callee
    mpg123_feed_callee["mpg123_feed"]
    DecodeEntireFile -->|"call"| mpg123_feed_callee
    mpg123_getformat_callee["mpg123_getformat"]
    DecodeEntireFile -->|"call"| mpg123_getformat_callee
    malloc_callee["malloc"]
    DecodeEntireFile -->|"call"| malloc_callee
    mpg123_read_callee["mpg123_read"]
    DecodeEntireFile -->|"call"| mpg123_read_callee
    malloc_callee["malloc"]
    DecodeEntireFile -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    DecodeEntireFile -->|"call"| memcpy_callee
    free_callee["free"]
    DecodeEntireFile -->|"call"| free_callee
    memcpy_callee["memcpy"]
    DecodeEntireFile -->|"call"| memcpy_callee
    mpg123_delete_callee["mpg123_delete"]
    DecodeEntireFile -->|"call"| mpg123_delete_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    DecodeEntireFile -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DecodeEntireFile` | `CAEMP3Decoder` | `0x31d490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x439100` | No | No |  |
| `mpg123_new` | `—` | `0x31adf0` | `0x43912c` | No | Yes | mpg123_new |
| `mpg123_param` | `—` | `0x31bf90` | `0x439140` | No | Yes | mpg123_param |
| `mpg123_format_all` | `—` | `0x32b640` | `0x439148` | No | Yes | mpg123_format_all |
| `mpg123_open_feed` | `—` | `0x328a10` | `0x439150` | No | Yes | mpg123_open_feed |
| `mpg123_feed` | `—` | `0x32eca0` | `0x439168` | No | Yes | mpg123_feed |
| `mpg123_getformat` | `—` | `0x322200` | `0x43917c` | No | Yes | mpg123_getformat |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x43919c` | No | Yes | malloc |
| `mpg123_read` | `—` | `0x31ee80` | `0x4391b8` | No | Yes | mpg123_read |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4391dc` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4391f0` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4391f8` | No | Yes | free |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x439214` | No | Yes | memcpy |
| `mpg123_delete` | `—` | `0x3295e0` | `0x439230` | No | Yes | mpg123_delete |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x439288` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93faf8` | — | — | DATA | No | Yes |
| `0x31d49c` | CAEMP3Decoder::DecodeEntireFile | CAEMP3Decoder | COMPUTED_CALL | Yes | Yes |
| `0x86df30` | — | — | INDIRECTION | No | Yes |
| `0x8a4e90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CAEMP3Decoder::DecodeEntireFile | CAEMP3Decoder | WRITE | Yes | Yes |

## Class Context: `CAEMP3Decoder`

```mermaid
classDiagram
    class CAEMP3Decoder {
        CAEStreamingDecoder super_CAEStreamingDecoder
        bool m_bInitialised
        bool m_bEnforceMinLength
        undefined ?
        undefined ?
        DecodeEntireFile()
        CAEMP3Decoder()
        CAEMP3Decoder()
        virtual ~CAEMP3Decoder()
        virtual ~CAEMP3Decoder()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924de0`
