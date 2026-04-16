# Function: `gzflush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b150c` |
| **Signature** | `int gzflush(gzFile file, int flush)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x3b150c` .. `0x3b1603` |

## Function Metadata

**Comment:**

gzio.c:639
DWARF DIE: 1968d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b150c
 * Signature: int gzflush(gzFile file, int flush)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fwrite @ 0x32b650 | <EXTERNAL>
 * CALLEE: deflate @ 0x31e000 | (global)
 * CALLEE: fflush @ 0x32d620 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: typedef gzFile voidp | typedef gzFile voidp
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* gzio.c:639
   DWARF DIE: 1968d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int gzflush(gzFile file,int flush)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  size_t sVar5;
  int iVar6;
  
                    /* Unresolved local var: gz_stream * s@[???]
                       Unresolved local var: int err@[???] */
                    /* Begin: inline int do_flush(gzFile file, int flush)
                       Unresolved local var: gz_stream * s@[???]
                       Unresolved local var: int done@[???]
                       Unresolved local var: uInt len@[???] */
  if ((file == (gzFile)0x0) || (*(char *)((long)file + 0xac) != 'w')) {
    uVar4 = 0xfffffffe;
  }
  else {
    iVar6 = *(int *)((long)file + 0x20);
    bVar2 = false;
    *(undefined4 *)((long)file + 8) = 0;
    do {
      uVar1 = 0x4000 - iVar6;
      if (uVar1 != 0) {
        sVar5 = fwrite(*(void **)((long)file + 0x88),1,(ulong)uVar1,*(FILE **)((long)file + 0x78));
        if (uVar1 != (uint)sVar5) {
          *(undefined4 *)((long)file + 0x70) = 0xffffffff;
          return -1;
        }
        *(undefined4 *)((long)file + 0x20) = 0x4000;
        *(undefined8 *)((long)file + 0x18) = *(undefined8 *)((long)file + 0x88);
      }
      if (bVar2) {
        if (1 < *(uint *)((long)file + 0x70)) {
          return *(uint *)((long)file + 0x70);
        }
        fflush(*(FILE **)((long)file + 0x78));
        if (*(int *)((long)file + 0x70) == 1) {
          return 0;
        }
        return *(int *)((long)file + 0x70);
      }
      uVar3 = deflate(file,flush);
      iVar6 = *(int *)((long)file + 0x20);
      uVar4 = 0;
      if (uVar3 != 0xfffffffb || uVar1 != 0) {
        uVar4 = uVar3;
      }
      bVar2 = iVar6 != 0 || uVar4 == 1;
      *(uint *)((long)file + 0x70) = uVar4;
    } while (uVar4 < 2);
  }
  return uVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b1528` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3b1528` | **CBRANCH** | `` | `(ram, 0x3b15bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b152c` | **INT_ADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0xac, 8)` | Integer addition |
| 3 | `0x3b152c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x3b152c` | **CAST** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x3b152c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 6 | `0x3b1530` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x77, 1)` | Integer inequality comparison (!=) |
| 7 | `0x3b1534` | **CBRANCH** | `` | `(ram, 0x3b15bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3b1538` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (const, 0x20, 8)` | Integer addition |
| 9 | `0x3b1538` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x3b1538` | **CAST** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x3b1538` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 12 | `0x3b153c` | **COPY** | `(unique, 0x10000040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x3b1544` | **INT_ADD** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x8, 8)` | Integer addition |
| 14 | `0x3b1544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x3b1544` | **CAST** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x3b1544` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 17 | `0x3b1548` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x4000, 4), (register, 0x4040, 4)` | Integer subtraction |
| 18 | `0x3b1548` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3b1548` | **MULTIEQUAL** | `(unique, 0x1000003e, 1)` | `(unique, 0x10000040, 1), (unique, 0x1000003c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3b154c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x3b154c` | **CBRANCH** | `` | `(ram, 0x3b1578, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3b1550` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x88, 8)` | Integer addition |
| 23 | `0x3b1550` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3b1550` | **CAST** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x3b1550` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 26 | `0x3b1554` | **INT_ADD** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (const, 0x78, 8)` | Integer addition |
| 27 | `0x3b1554` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x3b1554` | **CAST** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x3b1554` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 30 | `0x3b1558` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x3b1560` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b650, 8), (register, 0x4000, 8), (const, 0x1, 8), (register...` | Direct function call |
| 32 | `0x3b1564` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 33 | `0x3b1564` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x3b1568` | **CBRANCH** | `` | `(ram, 0x3b15f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3b156c` | **INT_ADD** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x88, 8)` | Integer addition |
| 36 | `0x3b156c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x3b156c` | **CAST** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x3b156c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 39 | `0x3b1570` | **INT_ADD** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x20, 8)` | Integer addition |
| 40 | `0x3b1570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4000, 4)` | Store value to memory address |
| 41 | `0x3b1570` | **CAST** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x3b1570` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 43 | `0x3b1574` | **INT_ADD** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x18, 8)` | Integer addition |
| 44 | `0x3b1574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 45 | `0x3b1574` | **CAST** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 46 | `0x3b1574` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 47 | `0x3b1578` | **CBRANCH** | `` | `(ram, 0x3b15d4, 1), (unique, 0x1000003e, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3b1584` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e000, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 49 | `0x3b1588` | **INT_ADD** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x20, 8)` | Integer addition |
| 50 | `0x3b1588` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x3b1588` | **CAST** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x3b1588` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 53 | `0x3b158c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfffffffb, 4)` | Integer inequality comparison (!=) |
| 54 | `0x3b1590` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x3b1594` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x3b1594` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000042, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3b1594` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000049, 4), (unique, 0x1000004d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3b1594` | **BOOL_OR** | `(unique, 0x10000042, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 59 | `0x3b1594` | **COPY** | `(unique, 0x10000049, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 60 | `0x3b1594` | **COPY** | `(unique, 0x1000004d, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 61 | `0x3b1598` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x3b15a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 63 | `0x3b15a8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 64 | `0x3b15ac` | **BOOL_OR** | `(unique, 0x1000003c, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 65 | `0x3b15b0` | **INT_ADD** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x70, 8)` | Integer addition |
| 66 | `0x3b15b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 67 | `0x3b15b0` | **CAST** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x3b15b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 69 | `0x3b15b4` | **CBRANCH** | `` | `(ram, 0x3b1548, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3b15bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 71 | `0x3b15c0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3b15d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 73 | `0x3b15d0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 74 | `0x3b15d0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 75 | `0x3b15d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 76 | `0x3b15d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x3b15d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 78 | `0x3b15d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 79 | `0x3b15d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 80 | `0x3b15d0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 81 | `0x3b15d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 82 | `0x3b15d4` | **INT_ADD** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x70, 8)` | Integer addition |
| 83 | `0x3b15d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x3b15d4` | **CAST** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x3b15d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 86 | `0x3b15dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 87 | `0x3b15dc` | **CBRANCH** | `` | `(ram, 0x3b15c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3b15e0` | **INT_ADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x78, 8)` | Integer addition |
| 89 | `0x3b15e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x3b15e0` | **CAST** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 91 | `0x3b15e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f9, 8)` | Type cast without changing bit representation |
| 92 | `0x3b15e4` | **CALL** | `` | `(ram, 0x32d620, 8), (register, 0x4000, 8)` | Direct function call |
| 93 | `0x3b15e8` | **INT_ADD** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x70, 8)` | Integer addition |
| 94 | `0x3b15e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x3b15e8` | **CAST** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 96 | `0x3b15e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 97 | `0x3b15ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 98 | `0x3b15f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3b15fc` | **INT_ADD** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x70, 8)` | Integer addition |
| 100 | `0x3b15fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 101 | `0x3b15fc` | **CAST** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 102 | `0x3b15fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_OR | Boolean OR |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 56 | 516 | 460 |
| file | (register, 0x4000, 8) | ? | — | 30 | 612 | 582 |
| uVar3 | (register, 0x4000, 4) | ? | — | 90 | 585 | 495 |
| bVar2 | (unique, 0x1000003c, 1) | ? | — | 517 | 561 | 44 |
| bVar2 | (unique, 0x1000003e, 1) | ? | — | 86 | 561 | 475 |
| bVar2 | (unique, 0x10000040, 1) | ? | — | 561 | 563 | 2 |
| flush | (register, 0x4008, 4) | ? | — | 90 | 90 | 0 |
| sVar5 | (register, 0x4000, 8) | ? | — | 67 | 389 | 322 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 147 | 505 | 358 |
| uVar4 | (unique, 0x10000049, 4) | ? | — | 306 | 584 | 278 |
| uVar4 | (unique, 0x1000004d, 4) | ? | — | 306 | 585 | 279 |
| uVar4 | (register, 0x4000, 4) | ? | — | 405 | 505 | 100 |
| uVar4 | (register, 0x4000, 4) | ? | — | 505 | 506 | 1 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 48 | 493 | 445 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 92 | 493 | 401 |
| iVar6 | (register, 0x4040, 4) | ? | — | 56 | 493 | 437 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef gzFile voidp | 1 |
| flush | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar3 | uint | (register, 0x4000, 4) |
| uVar4 | uint | (register, 0x4000, 4) |
| uVar4 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x1000003e, 1) | 0x3b1548 | CBRANCH@0x3b1578 |
| uVar4 | (unique, 0x3b200, 4) | 0x3b1594 | INT_EQUAL@0x3b15a0, INT_LESS@0x3b15a8, STORE@0x3b15b0, MULTIEQUAL@0x3b15c0 |
| uVar4 | (register, 0x4000, 4) | 0x3b15c0 | COPY@0x3b15d0 |
| iVar6 | (register, 0x4040, 4) | 0x3b1548 | INT_SUB@0x3b1548 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 53

## Decompiler AST

Nodes: 225 | Edges: 224

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b150c | — |
| block_1 | BlockNode | B1 | 0x3b152c | — |
| block_2 | BlockNode | B2 | 0x3b15bc | — |
| block_3 | BlockNode | B3 | 0x3b1538 | — |
| block_4 | BlockNode | B4 | 0x3b1548 | — |
| block_5 | BlockNode | B5 | 0x3b1550 | — |
| block_6 | BlockNode | B6 | 0x3b15c0 | — |
| block_7 | BlockNode | B7 | 0x3b156c | — |
| block_8 | BlockNode | B8 | 0x3b1578 | — |
| block_9 | BlockNode | B9 | 0x3b15d4 | — |
| block_10 | BlockNode | B10 | 0x3b15e0 | — |
| block_11 | BlockNode | B11 | 0x3b15c0 | — |
| block_12 | BlockNode | B12 | 0x3b15c0 | — |
| block_13 | BlockNode | B13 | 0x3b15c0 | — |
| block_14 | BlockNode | B14 | 0x3b157c | — |
| block_15 | BlockNode | B15 | 0x3b1594 | — |
| block_16 | BlockNode | B16 | 0x3b1594 | — |
| block_17 | BlockNode | B17 | 0x3b15c0 | — |
| stmt_0 | StmtNode | assignment | 0x3b1528 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3b1528 | 1 |
| expr_3 | ExprNode | None (ram, 0x3b15bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b152c | 2 |
| expr_5 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0xac, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3b152c | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b152c | 4 |
| expr_9 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b152c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000059, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b1530 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x77, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x3b1534 | 7 |
| expr_15 | ExprNode | None (ram, 0x3b15bc, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b1538 | 8 |
| expr_17 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3b1538 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b1538 | 10 |
| expr_21 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b1538 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000069, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b153c | 12 |
| expr_25 | ExprNode | (unique, 0x10000040, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b1544 | 13 |
| expr_27 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3b1544 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b1544 | 15 |
| expr_31 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b1544 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b1548 | 17 |
| expr_35 | ExprNode | (unique, 0x79a00, 4) (const, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b1548 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b1548 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003e, 1) (unique, 0x10000040, 1), (unique, 0x1000003c, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b154c | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3b154c | 21 |
| expr_43 | ExprNode | None (ram, 0x3b1578, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b1550 | 22 |
| expr_45 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x88, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3b1550 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b1550 | 24 |
| expr_49 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b1550 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b1554 | 26 |
| expr_53 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000091, 8), (const, 0x78, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3b1554 | 27 |
| expr_55 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b1554 | 28 |
| expr_57 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b1554 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000099, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b1558 | 30 |
| expr_61 | ExprNode | (register, 0x4010, 8) (unique, 0x79a00, 4) | — | — |
| stmt_62 | StmtNode | call | 0x3b1560 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x32b650, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_64 | StmtNode | assignment | 0x3b1564 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b1564 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3b1568 | 34 |
| expr_69 | ExprNode | None (ram, 0x3b15f8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b156c | 35 |
| expr_71 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0x88, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3b156c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b156c | 37 |
| expr_75 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b156c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b1570 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3b1570 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b1570 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b1570 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b1574 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3b1574 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b1574 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b1574 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x3b1578 | 47 |
| expr_95 | ExprNode | None (ram, 0x3b15d4, 1), (unique, 0x1000003e, 1) | — | — |
| stmt_96 | StmtNode | call | 0x3b1584 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x31e000, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x3b1588 | 49 |
| expr_99 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3b1588 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b1588 | 51 |
| expr_103 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b1588 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000119, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b158c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b1590 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b1594 | 55 |
| expr_111 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3b1594 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (unique, 0x10000042, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b1594 | 57 |
| expr_115 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000049, 4), (unique, 0x1000004d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b1594 | 58 |
| expr_117 | ExprNode | (unique, 0x10000042, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b1594 | 59 |
| expr_119 | ExprNode | (unique, 0x10000049, 4) (unique, 0x3b200, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b1594 | 60 |
| expr_121 | ExprNode | (unique, 0x1000004d, 4) (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b1598 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b15a0 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b15a8 | 63 |
| expr_127 | ExprNode | (register, 0x105, 1) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b15ac | 64 |
| expr_129 | ExprNode | (unique, 0x1000003c, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b15b0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x70, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3b15b0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b15b0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b15b0 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000129, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x3b15b4 | 69 |
| expr_139 | ExprNode | None (ram, 0x3b1548, 1), (register, 0x105, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b15bc | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b15c0 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x3b200, 4) | — | — |
| stmt_144 | StmtNode | return | 0x3b15d0 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b15d0 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b15d0 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | return | 0x3b15d0 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b15d0 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | return | 0x3b15d0 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b15d0 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_158 | StmtNode | return | 0x3b15d0 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b15d0 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | return | 0x3b15d0 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b15d4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x70, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3b15d4 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b15d4 | 84 |
| expr_169 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b15d4 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b15dc | 86 |
| expr_173 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x3b15dc | 87 |
| expr_175 | ExprNode | None (ram, 0x3b15c0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b15e0 | 88 |
| expr_177 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x78, 8) | — | — |
| stmt_178 | StmtNode | load | 0x3b15e0 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b15e0 | 90 |
| expr_181 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b15e0 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f9, 8) | — | — |
| stmt_184 | StmtNode | call | 0x3b15e4 | 92 |
| expr_185 | ExprNode | None (ram, 0x32d620, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b15e8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x70, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3b15e8 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b15e8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b15e8 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000109, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b15ec | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x3b15f0 | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b15fc | 99 |
| expr_199 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x70, 8) | — | — |
| stmt_200 | StmtNode | store | 0x3b15fc | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b15fc | 101 |
| expr_203 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b15fc | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a9, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b1528 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b1528 | if ((unique, 0x31600, 1)) goto (ram, 0x3b15bc, 1) |  | (ram, 0x3b15bc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3b152c | (unique, 0x10000059, 8) = (unique, 0x10000051, 8) + (const, 0xac, 8) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0xac, 8) | exact |
| 3 | 0x3b152c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x3b152c | (unique, 0x10000051, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x3b152c | (unique, 0xbc00, 8) = cast((unique, 0x10000059, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000059, 8) | inferred |
| 6 | 0x3b1530 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x77, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x77, 1) | inferred |
| 7 | 0x3b1534 | if ((register, 0x108, 1)) goto (ram, 0x3b15bc, 1) |  | (ram, 0x3b15bc, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3b1538 | (unique, 0x10000069, 8) = (unique, 0x10000061, 8) + (const, 0x20, 8) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (const, 0x20, 8) | exact |
| 9 | 0x3b1538 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x3b1538 | (unique, 0x10000061, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x3b1538 | (unique, 0xc000, 8) = cast((unique, 0x10000069, 8)) | (unique, 0xc000, 8) | (unique, 0x10000069, 8) | inferred |
| 12 | 0x3b153c | (unique, 0x10000040, 1) = copy((const, 0x0, 1)) | (unique, 0x10000040, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x3b1544 | (unique, 0x10000079, 8) = (unique, 0x10000071, 8) + (const, 0x8, 8) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x8, 8) | exact |
| 14 | 0x3b1544 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 15 | 0x3b1544 | (unique, 0x10000071, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x3b1544 | (unique, 0xc000, 8) = cast((unique, 0x10000079, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8) | inferred |
| 17 | 0x3b1548 | (unique, 0x79a00, 4) = (const, 0x4000, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0x4000, 4), (register, 0x4040, 4) | exact |
| 18 | 0x3b1548 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 19 | 0x3b1548 | (unique, 0x1000003e, 1) = phi((unique, 0x10000040, 1), (unique, 0x1000003c, 1)) | (unique, 0x1000003e, 1) | (unique, 0x10000040, 1), (unique, 0x1000003c, 1) | inferred |
| 20 | 0x3b154c | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3b154c | if ((unique, 0x31500, 1)) goto (ram, 0x3b1578, 1) |  | (ram, 0x3b1578, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x3b1550 | (unique, 0x10000089, 8) = (unique, 0x10000081, 8) + (const, 0x88, 8) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x88, 8) | exact |
| 23 | 0x3b1550 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3b1550 | (unique, 0x10000081, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x3b1550 | (unique, 0xc200, 8) = cast((unique, 0x10000089, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8) | inferred |
| 26 | 0x3b1554 | (unique, 0x10000099, 8) = (unique, 0x10000091, 8) + (const, 0x78, 8) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (const, 0x78, 8) | exact |
| 27 | 0x3b1554 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x3b1554 | (unique, 0x10000091, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x3b1554 | (unique, 0xc200, 8) = cast((unique, 0x10000099, 8)) | (unique, 0xc200, 8) | (unique, 0x10000099, 8) | inferred |
| 30 | 0x3b1558 | (register, 0x4010, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4010, 8) | (unique, 0x79a00, 4) | inferred |
| 31 | 0x3b1560 | (register, 0x4000, 8) = (ram, 0x32b650, 8)((register, 0x4000, 8), (const, 0x1, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x32b650, 8), (register, 0x4000, 8), (const, 0x1, 8), (regist... | inferred |
| 32 | 0x3b1564 | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (register, 0x4000, 4) | inferred |
| 33 | 0x3b1564 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x3b1568 | if ((register, 0x108, 1)) goto (ram, 0x3b15f8, 1) |  | (ram, 0x3b15f8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x3b156c | (unique, 0x100000b9, 8) = (unique, 0x100000b1, 8) + (const, 0x88, 8) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0x88, 8) | exact |
| 36 | 0x3b156c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x3b156c | (unique, 0x100000b1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x3b156c | (unique, 0xc200, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b9, 8) | inferred |
| 39 | 0x3b1570 | (unique, 0x100000c9, 8) = (unique, 0x100000c1, 8) + (const, 0x20, 8) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (const, 0x20, 8) | exact |
| 40 | 0x3b1570 | *((unique, 0xc000, 8)) = (const, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4000, 4) | exact |
| 41 | 0x3b1570 | (unique, 0x100000c1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x3b1570 | (unique, 0xc000, 8) = cast((unique, 0x100000c9, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c9, 8) | inferred |
| 43 | 0x3b1574 | (unique, 0x100000d9, 8) = (unique, 0x100000d1, 8) + (const, 0x18, 8) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x18, 8) | exact |
| 44 | 0x3b1574 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 45 | 0x3b1574 | (unique, 0x100000d1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x3b1574 | (unique, 0xc200, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d9, 8) | inferred |
| 47 | 0x3b1578 | if ((unique, 0x1000003e, 1)) goto (ram, 0x3b15d4, 1) |  | (ram, 0x3b15d4, 1), (unique, 0x1000003e, 1) | inferred |
| 48 | 0x3b1584 | (register, 0x4000, 4) = (ram, 0x31e000, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x31e000, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 49 | 0x3b1588 | (unique, 0x10000119, 8) = (unique, 0x10000111, 8) + (const, 0x20, 8) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x20, 8) | exact |
| 50 | 0x3b1588 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x3b1588 | (unique, 0x10000111, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x3b1588 | (unique, 0xc000, 8) = cast((unique, 0x10000119, 8)) | (unique, 0xc000, 8) | (unique, 0x10000119, 8) | inferred |
| 53 | 0x3b158c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xfffffffb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfffffffb, 4) | inferred |
| 54 | 0x3b1590 | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 55 | 0x3b1594 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x3b1594 | if ((unique, 0x10000042, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000042, 1) | inferred |
| 57 | 0x3b1594 | (unique, 0x3b200, 4) = phi((unique, 0x10000049, 4), (unique, 0x1000004d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000049, 4), (unique, 0x1000004d, 4) | inferred |
| 58 | 0x3b1594 | (unique, 0x10000042, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000042, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 59 | 0x3b1594 | (unique, 0x10000049, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000049, 4) | (unique, 0x3b200, 4) | inferred |
| 60 | 0x3b1594 | (unique, 0x1000004d, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000004d, 4) | (register, 0x4000, 4) | inferred |
| 61 | 0x3b1598 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 62 | 0x3b15a0 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 63 | 0x3b15a8 | (register, 0x105, 1) = int_less((unique, 0x3b200, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 64 | 0x3b15ac | (unique, 0x1000003c, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000003c, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 65 | 0x3b15b0 | (unique, 0x10000129, 8) = (unique, 0x10000121, 8) + (const, 0x70, 8) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x70, 8) | exact |
| 66 | 0x3b15b0 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 67 | 0x3b15b0 | (unique, 0x10000121, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x3b15b0 | (unique, 0xc000, 8) = cast((unique, 0x10000129, 8)) | (unique, 0xc000, 8) | (unique, 0x10000129, 8) | inferred |
| 69 | 0x3b15b4 | if ((register, 0x105, 1)) goto (ram, 0x3b1548, 1) |  | (ram, 0x3b1548, 1), (register, 0x105, 1) | inferred |
| 70 | 0x3b15bc | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 71 | 0x3b15c0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x3b200, 4) | inferred |
| 72 | 0x3b15d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 73 | 0x3b15d0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 74 | 0x3b15d0 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 75 | 0x3b15d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x3b15d0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x3b15d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 78 | 0x3b15d0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 79 | 0x3b15d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 80 | 0x3b15d0 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 81 | 0x3b15d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 82 | 0x3b15d4 | (unique, 0x100000e9, 8) = (unique, 0x100000e1, 8) + (const, 0x70, 8) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x70, 8) | exact |
| 83 | 0x3b15d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x3b15d4 | (unique, 0x100000e1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x3b15d4 | (unique, 0xc000, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8) | inferred |
| 86 | 0x3b15dc | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 87 | 0x3b15dc | if ((unique, 0x1d00, 1)) goto (ram, 0x3b15c0, 1) |  | (ram, 0x3b15c0, 1), (unique, 0x1d00, 1) | inferred |
| 88 | 0x3b15e0 | (unique, 0x100000f9, 8) = (unique, 0x100000f1, 8) + (const, 0x78, 8) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x78, 8) | exact |
| 89 | 0x3b15e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x3b15e0 | (unique, 0x100000f1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x3b15e0 | (unique, 0xc200, 8) = cast((unique, 0x100000f9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f9, 8) | inferred |
| 92 | 0x3b15e4 | (ram, 0x32d620, 8)((register, 0x4000, 8)) |  | (ram, 0x32d620, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x3b15e8 | (unique, 0x10000109, 8) = (unique, 0x10000101, 8) + (const, 0x70, 8) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x70, 8) | exact |
| 94 | 0x3b15e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x3b15e8 | (unique, 0x10000101, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x3b15e8 | (unique, 0xc000, 8) = cast((unique, 0x10000109, 8)) | (unique, 0xc000, 8) | (unique, 0x10000109, 8) | inferred |
| 97 | 0x3b15ec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 98 | 0x3b15f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 99 | 0x3b15fc | (unique, 0x100000a9, 8) = (unique, 0x100000a1, 8) + (const, 0x70, 8) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x70, 8) | exact |
| 100 | 0x3b15fc | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 101 | 0x3b15fc | (unique, 0x100000a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x3b15fc | (unique, 0xc000, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a9, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3b150c\n0x3b1528"]
    BB1["Block 1\n0x3b152c\n0x3b1534"]
    BB2["Block 2\n0x3b15bc\n0x3b15bc"]
    BB3["Block 3\n0x3b1538\n0x3b1544"]
    BB4["Block 4\n0x3b1548\n0x3b154c"]
    BB5["Block 5\n0x3b1550\n0x3b1568"]
    BB6["Block 6\n0x3b15c0\n0x3b1600"]
    BB7["Block 7\n0x3b156c\n0x3b1574"]
    BB8["Block 8\n0x3b1578\n0x3b1578"]
    BB9["Block 9\n0x3b15d4\n0x3b15dc"]
    BB10["Block 10\n0x3b15e0\n0x3b15f0"]
    BB11["Block 11\n0x3b15c0\n0x3b15f0"]
    BB12["Block 12\n0x3b15c0\n0x3b15d0"]
    BB13["Block 13\n0x3b15c0\n0x3b15d0"]
    BB14["Block 14\n0x3b157c\n0x3b1594"]
    BB15["Block 15\n0x3b1594\n0x3b1594"]
    BB16["Block 16\n0x3b1594\n0x3b15b4"]
    BB17["Block 17\n0x3b15c0\n0x3b15d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB17
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB17
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b150c | 0x3b1528 | 0 | 2 |
| 1 | 0x3b152c | 0x3b1534 | 1 | 2 |
| 2 | 0x3b15bc | 0x3b15bc | 2 | 1 |
| 3 | 0x3b1538 | 0x3b1544 | 1 | 1 |
| 4 | 0x3b1548 | 0x3b154c | 2 | 2 |
| 5 | 0x3b1550 | 0x3b1568 | 1 | 2 |
| 6 | 0x3b15c0 | 0x3b1600 | 1 | 0 |
| 7 | 0x3b156c | 0x3b1574 | 1 | 1 |
| 8 | 0x3b1578 | 0x3b1578 | 2 | 2 |
| 9 | 0x3b15d4 | 0x3b15dc | 1 | 2 |
| 10 | 0x3b15e0 | 0x3b15f0 | 1 | 2 |
| 11 | 0x3b15c0 | 0x3b15f0 | 1 | 0 |
| 12 | 0x3b15c0 | 0x3b15d0 | 1 | 0 |
| 13 | 0x3b15c0 | 0x3b15d0 | 1 | 0 |
| 14 | 0x3b157c | 0x3b1594 | 1 | 2 |
| 15 | 0x3b1594 | 0x3b1594 | 1 | 1 |
| 16 | 0x3b1594 | 0x3b15b4 | 2 | 2 |
| 17 | 0x3b15c0 | 0x3b15d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3b150c\n0x3b152b"]
    BB1["Block 1\n0x3b152c\n0x3b1537"]
    BB2["Block 2\n0x3b1538\n0x3b1547"]
    BB3["Block 3\n0x3b1548\n0x3b154f"]
    BB4["Block 4\n0x3b1550\n0x3b156b"]
    BB5["Block 5\n0x3b156c\n0x3b1577"]
    BB6["Block 6\n0x3b1578\n0x3b157b"]
    BB7["Block 7\n0x3b157c\n0x3b15b7"]
    BB8["Block 8\n0x3b15b8\n0x3b15bb"]
    BB9["Block 9\n0x3b15bc\n0x3b15bf"]
    BB10["Block 10\n0x3b15c0\n0x3b15d3"]
    BB11["Block 11\n0x3b15d4\n0x3b15df"]
    BB12["Block 12\n0x3b15e0\n0x3b15f7"]
    BB13["Block 13\n0x3b15f8\n0x3b1603"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB10
    BB13 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b150c | 0x3b152b | 8 |
| 1 | 0x3b152c | 0x3b1537 | 3 |
| 2 | 0x3b1538 | 0x3b1547 | 4 |
| 3 | 0x3b1548 | 0x3b154f | 2 |
| 4 | 0x3b1550 | 0x3b156b | 7 |
| 5 | 0x3b156c | 0x3b1577 | 3 |
| 6 | 0x3b1578 | 0x3b157b | 1 |
| 7 | 0x3b157c | 0x3b15b7 | 15 |
| 8 | 0x3b15b8 | 0x3b15bb | 1 |
| 9 | 0x3b15bc | 0x3b15bf | 1 |
| 10 | 0x3b15c0 | 0x3b15d3 | 5 |
| 11 | 0x3b15d4 | 0x3b15df | 3 |
| 12 | 0x3b15e0 | 0x3b15f7 | 6 |
| 13 | 0x3b15f8 | 0x3b1603 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 4 | 5 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef gzFile voidp |
| parameter | flush | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b650, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31e000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32d620, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    gzflush["gzflush"]
    fwrite_callee["fwrite"]
    gzflush -->|"call"| fwrite_callee
    deflate_callee["deflate"]
    gzflush -->|"call"| deflate_callee
    fflush_callee["fflush"]
    gzflush -->|"call"| fflush_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x3b1560` | No | Yes | fwrite |
| `deflate` | `—` | `0x31e000` | `0x3b1584` | No | Yes | deflate |
| `fflush` | `<EXTERNAL>` | `0x32d620` | `0x3b15e4` | No | Yes | fflush |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86aa38` | — | — | INDIRECTION | No | Yes |
| `0x897358` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | gzflush | — | WRITE | Yes | Yes |
