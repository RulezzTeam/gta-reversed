# Function: `gzclose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b18a8` |
| **Signature** | `int gzclose(gzFile file)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x3b18a8` .. `0x3b19ff` |

## Function Metadata

**Comment:**

gzio.c:822
DWARF DIE: 196aea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b18a8
 * Signature: int gzclose(gzFile file)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fwrite @ 0x32b650 | <EXTERNAL>
 * CALLEE: deflate @ 0x31e000 | (global)
 * CALLEE: fputc @ 0x31ea30 | <EXTERNAL>
 * CALLEE: destroy @ 0x3b1a00 | (global)
 * TYPE: typedef gzFile voidp | typedef gzFile voidp
 * TYPE: uint | uint
 * TYPE: FILE * | FILE
 * TYPE: bool | bool
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 */

/* gzio.c:822
   DWARF DIE: 196aea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int gzclose(gzFile file)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  FILE *pFVar7;
  
                    /* Unresolved local var: int err@[???]
                       Unresolved local var: gz_stream * s@[???] */
  if (file == (gzFile)0x0) {
    return -2;
  }
  if (*(char *)((long)file + 0xac) == 'w') {
    iVar5 = *(int *)((long)file + 0x20);
    bVar3 = false;
                    /* Begin: inline int do_flush(gzFile file, int flush)
                       Unresolved local var: int done@[???]
                       Unresolved local var: gz_stream * s@[???]
                       Unresolved local var: uInt len@[???] */
    *(undefined4 *)((long)file + 8) = 0;
    do {
      uVar2 = 0x4000 - iVar5;
      if (uVar2 != 0) {
        sVar6 = fwrite(*(void **)((long)file + 0x88),1,(ulong)uVar2,*(FILE **)((long)file + 0x78));
        if (uVar2 != (uint)sVar6) {
          *(undefined4 *)((long)file + 0x70) = 0xffffffff;
          break;
        }
        *(undefined4 *)((long)file + 0x20) = 0x4000;
        *(undefined8 *)((long)file + 0x18) = *(undefined8 *)((long)file + 0x88);
      }
      if (bVar3) {
        if (*(uint *)((long)file + 0x70) < 2) {
          uVar2 = *(uint *)((long)file + 0x90);
          pFVar7 = *(FILE **)((long)file + 0x78);
                    /* Begin: inline void putLong(FILE * file, uLong x)
                       Unresolved local var: int n@[???] */
          fputc(uVar2 & 0xff,pFVar7);
          fputc(uVar2 >> 8 & 0xff,pFVar7);
          fputc(uVar2 >> 0x10 & 0xff,pFVar7);
          fputc(uVar2 >> 0x18,pFVar7);
          uVar2 = *(uint *)((long)file + 0x10);
          pFVar7 = *(FILE **)((long)file + 0x78);
                    /* Begin: inline void putLong(FILE * file, uLong x)
                       Unresolved local var: int n@[???] */
          fputc(uVar2 & 0xff,pFVar7);
          fputc(uVar2 >> 8 & 0xff,pFVar7);
          fputc(uVar2 >> 0x10 & 0xff,pFVar7);
          fputc(uVar2 >> 0x18,pFVar7);
        }
        break;
      }
      uVar4 = deflate(file,4);
      iVar5 = *(int *)((long)file + 0x20);
      uVar1 = 0;
      if (uVar4 != 0xfffffffb || uVar2 != 0) {
        uVar1 = uVar4;
      }
      bVar3 = iVar5 != 0 || uVar1 == 1;
      *(uint *)((long)file + 0x70) = uVar1;
    } while (uVar1 < 2);
  }
  iVar5 = destroy(file);
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b18bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3b18bc` | **CBRANCH** | `` | `(ram, 0x3b1950, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b18c0` | **INT_ADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0xac, 8)` | Integer addition |
| 3 | `0x3b18c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x3b18c0` | **CAST** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x3b18c0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 6 | `0x3b18c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x77, 1)` | Integer equality comparison (==) |
| 7 | `0x3b18c8` | **CBRANCH** | `` | `(ram, 0x3b19ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3b18cc` | **INT_ADD** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x20, 8)` | Integer addition |
| 9 | `0x3b18cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x3b18cc` | **CAST** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x3b18cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 12 | `0x3b18d0` | **COPY** | `(unique, 0x10000095, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x3b18d8` | **INT_ADD** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x8, 8)` | Integer addition |
| 14 | `0x3b18d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x3b18d8` | **CAST** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x3b18d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 17 | `0x3b18dc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x4000, 4), (register, 0x4040, 4)` | Integer subtraction |
| 18 | `0x3b18dc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3b18dc` | **MULTIEQUAL** | `(unique, 0x10000093, 1)` | `(unique, 0x10000095, 1), (unique, 0x10000090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3b18e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x3b18e0` | **CBRANCH** | `` | `(ram, 0x3b190c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3b18e4` | **INT_ADD** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x88, 8)` | Integer addition |
| 23 | `0x3b18e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3b18e4` | **CAST** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x3b18e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 26 | `0x3b18e8` | **INT_ADD** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x78, 8)` | Integer addition |
| 27 | `0x3b18e8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x3b18e8` | **CAST** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x3b18e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 30 | `0x3b18ec` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x3b18f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b650, 8), (register, 0x4000, 8), (const, 0x1, 8), (register...` | Direct function call |
| 32 | `0x3b18f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 33 | `0x3b18f8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x3b18fc` | **CBRANCH** | `` | `(ram, 0x3b19e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3b1900` | **INT_ADD** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x88, 8)` | Integer addition |
| 36 | `0x3b1900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x3b1900` | **CAST** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x3b1900` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 39 | `0x3b1904` | **INT_ADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x20, 8)` | Integer addition |
| 40 | `0x3b1904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4000, 4)` | Store value to memory address |
| 41 | `0x3b1904` | **CAST** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x3b1904` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 43 | `0x3b1908` | **INT_ADD** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (const, 0x18, 8)` | Integer addition |
| 44 | `0x3b1908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 45 | `0x3b1908` | **CAST** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 46 | `0x3b1908` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 47 | `0x3b190c` | **CBRANCH** | `` | `(ram, 0x3b1964, 1), (unique, 0x10000093, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3b1918` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e000, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 49 | `0x3b191c` | **INT_ADD** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x20, 8)` | Integer addition |
| 50 | `0x3b191c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x3b191c` | **CAST** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x3b191c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 53 | `0x3b1920` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfffffffb, 4)` | Integer inequality comparison (!=) |
| 54 | `0x3b1924` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x3b1928` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x3b1928` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000097, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3b1928` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000009b, 4), (unique, 0x1000009f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3b1928` | **BOOL_OR** | `(unique, 0x10000097, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 59 | `0x3b1928` | **COPY** | `(unique, 0x1000009b, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 60 | `0x3b1928` | **COPY** | `(unique, 0x1000009f, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 61 | `0x3b192c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x3b1934` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 63 | `0x3b193c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 64 | `0x3b1940` | **BOOL_OR** | `(unique, 0x10000090, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 65 | `0x3b1944` | **INT_ADD** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (const, 0x70, 8)` | Integer addition |
| 66 | `0x3b1944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 67 | `0x3b1944` | **CAST** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x3b1944` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 69 | `0x3b1948` | **CBRANCH** | `` | `(ram, 0x3b18dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3b1960` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 71 | `0x3b1960` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 72 | `0x3b1964` | **INT_ADD** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x70, 8)` | Integer addition |
| 73 | `0x3b1964` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x3b1964` | **CAST** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 75 | `0x3b1964` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 76 | `0x3b196c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 77 | `0x3b196c` | **CBRANCH** | `` | `(ram, 0x3b19ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3b1970` | **INT_ADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x90, 8)` | Integer addition |
| 79 | `0x3b1970` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x3b1970` | **CAST** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x3b1970` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 82 | `0x3b1974` | **INT_ADD** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x78, 8)` | Integer addition |
| 83 | `0x3b1974` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x3b1974` | **CAST** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x3b1974` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 86 | `0x3b1978` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 87 | `0x3b1980` | **CALL** | `` | `(ram, 0x31ea30, 8), (unique, 0x24300, 4), (register, 0x40a0, 8)` | Direct function call |
| 88 | `0x3b1984` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x3b1984` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 90 | `0x3b198c` | **CALL** | `` | `(ram, 0x31ea30, 8), (unique, 0x81f00, 4), (register, 0x40a0, 8)` | Direct function call |
| 91 | `0x3b1990` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x3b1990` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 93 | `0x3b1998` | **CALL** | `` | `(ram, 0x31ea30, 8), (unique, 0x81f00, 4), (register, 0x40a0, 8)` | Direct function call |
| 94 | `0x3b199c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x3b19a4` | **CALL** | `` | `(ram, 0x31ea30, 8), (unique, 0x50c00, 4), (register, 0x40a0, 8)` | Direct function call |
| 96 | `0x3b19a8` | **INT_ADD** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0x10, 8)` | Integer addition |
| 97 | `0x3b19a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x3b19a8` | **CAST** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x3b19a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 100 | `0x3b19ac` | **INT_ADD** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x78, 8)` | Integer addition |
| 101 | `0x3b19ac` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x3b19ac` | **CAST** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x3b19ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 104 | `0x3b19b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 105 | `0x3b19b8` | **CALL** | `` | `(ram, 0x31ea30, 8), (unique, 0x24300, 4), (register, 0x40a0, 8)` | Direct function call |
| 106 | `0x3b19bc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x3b19bc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 108 | `0x3b19c4` | **CALL** | `` | `(ram, 0x31ea30, 8), (unique, 0x81f00, 4), (register, 0x40a0, 8)` | Direct function call |
| 109 | `0x3b19c8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x3b19c8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 111 | `0x3b19d0` | **CALL** | `` | `(ram, 0x31ea30, 8), (unique, 0x81f00, 4), (register, 0x40a0, 8)` | Direct function call |
| 112 | `0x3b19d4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 113 | `0x3b19dc` | **CALL** | `` | `(ram, 0x31ea30, 8), (unique, 0x50c00, 4), (register, 0x40a0, 8)` | Direct function call |
| 114 | `0x3b19e0` | **BRANCH** | `` | `(ram, 0x3b19ec, 1)` | Unconditional jump to target address |
| 115 | `0x3b19e8` | **INT_ADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x70, 8)` | Integer addition |
| 116 | `0x3b19e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 117 | `0x3b19e8` | **CAST** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 118 | `0x3b19e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 119 | `0x3b19fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b1a00, 8), (register, 0x4000, 8)` | Direct function call |
| 120 | `0x3b19fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 121 | `0x3b19fc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_OR | Boolean OR |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 26 | 909 | 883 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 205 | 236 | 31 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 242 | 273 | 31 |
| uVar2 | (unique, 0x79a00, 4) | ? | — | 52 | 781 | 729 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 143 | 390 | 247 |
| uVar1 | (unique, 0x1000009b, 4) | ? | — | 390 | 877 | 487 |
| uVar1 | (unique, 0x1000009f, 4) | ? | — | 390 | 878 | 488 |
| pFVar7 | (register, 0x40a0, 8) | ? | — | 208 | 240 | 32 |
| pFVar7 | (register, 0x40a0, 8) | ? | — | 245 | 277 | 32 |
| uVar4 | (register, 0x4000, 4) | ? | — | 86 | 878 | 792 |
| bVar3 | (unique, 0x10000090, 1) | ? | — | 782 | 869 | 87 |
| bVar3 | (unique, 0x10000093, 1) | ? | — | 82 | 869 | 787 |
| bVar3 | (unique, 0x10000095, 1) | ? | — | 869 | 871 | 2 |
| sVar6 | (register, 0x4000, 8) | ? | — | 63 | 543 | 480 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 44 | 749 | 705 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 88 | 749 | 661 |
| iVar5 | (register, 0x4000, 4) | ? | — | 186 | 548 | 362 |
| iVar5 | (register, 0x4040, 4) | ? | — | 52 | 749 | 697 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef gzFile voidp | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar4 | uint | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x3b1928 | INT_EQUAL@0x3b1934, INT_LESS@0x3b193c, STORE@0x3b1944 |
| bVar3 | (unique, 0x10000093, 1) | 0x3b18dc | CBRANCH@0x3b190c |
| iVar5 | (register, 0x4040, 4) | 0x3b18dc | INT_SUB@0x3b18dc |

### SSA Def-Use Graph

Nodes: 18 | Edges: 72

## Decompiler AST

Nodes: 260 | Edges: 259

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b18a8 | — |
| block_1 | BlockNode | B1 | 0x3b1950 | — |
| block_2 | BlockNode | B2 | 0x3b18c0 | — |
| block_3 | BlockNode | B3 | 0x3b18cc | — |
| block_4 | BlockNode | B4 | 0x3b18dc | — |
| block_5 | BlockNode | B5 | 0x3b18e4 | — |
| block_6 | BlockNode | B6 | 0x3b19e4 | — |
| block_7 | BlockNode | B7 | 0x3b1900 | — |
| block_8 | BlockNode | B8 | 0x3b190c | — |
| block_9 | BlockNode | B9 | 0x3b1964 | — |
| block_10 | BlockNode | B10 | 0x3b1970 | — |
| block_11 | BlockNode | B11 | 0x3b1910 | — |
| block_12 | BlockNode | B12 | 0x3b1928 | — |
| block_13 | BlockNode | B13 | 0x3b1928 | — |
| block_14 | BlockNode | B14 | 0x3b19ec | — |
| stmt_0 | StmtNode | assignment | 0x3b18bc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3b18bc | 1 |
| expr_3 | ExprNode | None (ram, 0x3b1950, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b18c0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0xac, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3b18c0 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b18c0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b18c0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b18c4 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x77, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x3b18c8 | 7 |
| expr_15 | ExprNode | None (ram, 0x3b19ec, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b18cc | 8 |
| expr_17 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3b18cc | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b18cc | 10 |
| expr_21 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b18cc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b18d0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000095, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b18d8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3b18d8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b18d8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b18d8 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b18dc | 17 |
| expr_35 | ExprNode | (unique, 0x79a00, 4) (const, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b18dc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b18dc | 19 |
| expr_39 | ExprNode | (unique, 0x10000093, 1) (unique, 0x10000095, 1), (unique, 0x10000090, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b18e0 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3b18e0 | 21 |
| expr_43 | ExprNode | None (ram, 0x3b190c, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b18e4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x88, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3b18e4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b18e4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b18e4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000db, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b18e8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x78, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3b18e8 | 27 |
| expr_55 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b18e8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b18e8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b18ec | 30 |
| expr_61 | ExprNode | (register, 0x4010, 8) (unique, 0x79a00, 4) | — | — |
| stmt_62 | StmtNode | call | 0x3b18f4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x32b650, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_64 | StmtNode | assignment | 0x3b18f8 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b18f8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3b18fc | 34 |
| expr_69 | ExprNode | None (ram, 0x3b19e4, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b1900 | 35 |
| expr_71 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x88, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3b1900 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b1900 | 37 |
| expr_75 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b1900 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b1904 | 39 |
| expr_79 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3b1904 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b1904 | 41 |
| expr_83 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b1904 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b1908 | 43 |
| expr_87 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3b1908 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b1908 | 45 |
| expr_91 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b1908 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x3b190c | 47 |
| expr_95 | ExprNode | None (ram, 0x3b1964, 1), (unique, 0x10000093, 1) | — | — |
| stmt_96 | StmtNode | call | 0x3b1918 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x31e000, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b191c | 49 |
| expr_99 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3b191c | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b191c | 51 |
| expr_103 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b191c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018b, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b1920 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b1924 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b1928 | 55 |
| expr_111 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3b1928 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (unique, 0x10000097, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b1928 | 57 |
| expr_115 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000009b, 4), (unique, 0x1000009f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b1928 | 58 |
| expr_117 | ExprNode | (unique, 0x10000097, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b1928 | 59 |
| expr_119 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b1928 | 60 |
| expr_121 | ExprNode | (unique, 0x1000009f, 4) (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b192c | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b1934 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b193c | 63 |
| expr_127 | ExprNode | (register, 0x105, 1) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b1940 | 64 |
| expr_129 | ExprNode | (unique, 0x10000090, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b1944 | 65 |
| expr_131 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (const, 0x70, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3b1944 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b1944 | 67 |
| expr_135 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b1944 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x3b1948 | 69 |
| expr_139 | ExprNode | None (ram, 0x3b18dc, 1), (register, 0x105, 1) | — | — |
| stmt_140 | StmtNode | return | 0x3b1960 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b1960 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b1964 | 72 |
| expr_145 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x70, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3b1964 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b1964 | 74 |
| expr_149 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b1964 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b196c | 76 |
| expr_153 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x3b196c | 77 |
| expr_155 | ExprNode | None (ram, 0x3b19ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b1970 | 78 |
| expr_157 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x90, 8) | — | — |
| stmt_158 | StmtNode | load | 0x3b1970 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b1970 | 80 |
| expr_161 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b1970 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b1974 | 82 |
| expr_165 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x78, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3b1974 | 83 |
| expr_167 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b1974 | 84 |
| expr_169 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b1974 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b1978 | 86 |
| expr_173 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_174 | StmtNode | call | 0x3b1980 | 87 |
| expr_175 | ExprNode | None (ram, 0x31ea30, 8), (unique, 0x24300, 4), (register, 0x40a0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b1984 | 88 |
| expr_177 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b1984 | 89 |
| expr_179 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_180 | StmtNode | call | 0x3b198c | 90 |
| expr_181 | ExprNode | None (ram, 0x31ea30, 8), (unique, 0x81f00, 4), (register, 0x40a0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b1990 | 91 |
| expr_183 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b1990 | 92 |
| expr_185 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_186 | StmtNode | call | 0x3b1998 | 93 |
| expr_187 | ExprNode | None (ram, 0x31ea30, 8), (unique, 0x81f00, 4), (register, 0x40a0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b199c | 94 |
| expr_189 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_190 | StmtNode | call | 0x3b19a4 | 95 |
| expr_191 | ExprNode | None (ram, 0x31ea30, 8), (unique, 0x50c00, 4), (register, 0x40a0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b19a8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | load | 0x3b19a8 | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b19a8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b19a8 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b19ac | 100 |
| expr_201 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x78, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3b19ac | 101 |
| expr_203 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b19ac | 102 |
| expr_205 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b19ac | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b19b0 | 104 |
| expr_209 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_210 | StmtNode | call | 0x3b19b8 | 105 |
| expr_211 | ExprNode | None (ram, 0x31ea30, 8), (unique, 0x24300, 4), (register, 0x40a0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b19bc | 106 |
| expr_213 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b19bc | 107 |
| expr_215 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_216 | StmtNode | call | 0x3b19c4 | 108 |
| expr_217 | ExprNode | None (ram, 0x31ea30, 8), (unique, 0x81f00, 4), (register, 0x40a0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b19c8 | 109 |
| expr_219 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b19c8 | 110 |
| expr_221 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_222 | StmtNode | call | 0x3b19d0 | 111 |
| expr_223 | ExprNode | None (ram, 0x31ea30, 8), (unique, 0x81f00, 4), (register, 0x40a0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b19d4 | 112 |
| expr_225 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_226 | StmtNode | call | 0x3b19dc | 113 |
| expr_227 | ExprNode | None (ram, 0x31ea30, 8), (unique, 0x50c00, 4), (register, 0x40a0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x3b19e0 | 114 |
| expr_229 | ExprNode | None (ram, 0x3b19ec, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b19e8 | 115 |
| expr_231 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x70, 8) | — | — |
| stmt_232 | StmtNode | store | 0x3b19e8 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b19e8 | 117 |
| expr_235 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b19e8 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_238 | StmtNode | call | 0x3b19fc | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (ram, 0x3b1a00, 8), (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | return | 0x3b19fc | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b19fc | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b18bc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b18bc | if ((unique, 0x31600, 1)) goto (ram, 0x3b1950, 1) |  | (ram, 0x3b1950, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3b18c0 | (unique, 0x100000ab, 8) = (unique, 0x100000a3, 8) + (const, 0xac, 8) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0xac, 8) | exact |
| 3 | 0x3b18c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x3b18c0 | (unique, 0x100000a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x3b18c0 | (unique, 0xbc00, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ab, 8) | inferred |
| 6 | 0x3b18c4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x77, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x77, 1) | inferred |
| 7 | 0x3b18c8 | if ((register, 0x108, 1)) goto (ram, 0x3b19ec, 1) |  | (ram, 0x3b19ec, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3b18cc | (unique, 0x100000bb, 8) = (unique, 0x100000b3, 8) + (const, 0x20, 8) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x20, 8) | exact |
| 9 | 0x3b18cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x3b18cc | (unique, 0x100000b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x3b18cc | (unique, 0xc000, 8) = cast((unique, 0x100000bb, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bb, 8) | inferred |
| 12 | 0x3b18d0 | (unique, 0x10000095, 1) = copy((const, 0x0, 1)) | (unique, 0x10000095, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x3b18d8 | (unique, 0x100000cb, 8) = (unique, 0x100000c3, 8) + (const, 0x8, 8) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x8, 8) | exact |
| 14 | 0x3b18d8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 15 | 0x3b18d8 | (unique, 0x100000c3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x3b18d8 | (unique, 0xc000, 8) = cast((unique, 0x100000cb, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cb, 8) | inferred |
| 17 | 0x3b18dc | (unique, 0x79a00, 4) = (const, 0x4000, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (const, 0x4000, 4), (register, 0x4040, 4) | exact |
| 18 | 0x3b18dc | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 19 | 0x3b18dc | (unique, 0x10000093, 1) = phi((unique, 0x10000095, 1), (unique, 0x10000090, 1)) | (unique, 0x10000093, 1) | (unique, 0x10000095, 1), (unique, 0x10000090, 1) | inferred |
| 20 | 0x3b18e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3b18e0 | if ((unique, 0x31500, 1)) goto (ram, 0x3b190c, 1) |  | (ram, 0x3b190c, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x3b18e4 | (unique, 0x100000db, 8) = (unique, 0x100000d3, 8) + (const, 0x88, 8) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x88, 8) | exact |
| 23 | 0x3b18e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3b18e4 | (unique, 0x100000d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x3b18e4 | (unique, 0xc200, 8) = cast((unique, 0x100000db, 8)) | (unique, 0xc200, 8) | (unique, 0x100000db, 8) | inferred |
| 26 | 0x3b18e8 | (unique, 0x100000eb, 8) = (unique, 0x100000e3, 8) + (const, 0x78, 8) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x78, 8) | exact |
| 27 | 0x3b18e8 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x3b18e8 | (unique, 0x100000e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x3b18e8 | (unique, 0xc200, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0xc200, 8) | (unique, 0x100000eb, 8) | inferred |
| 30 | 0x3b18ec | (register, 0x4010, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4010, 8) | (unique, 0x79a00, 4) | inferred |
| 31 | 0x3b18f4 | (register, 0x4000, 8) = (ram, 0x32b650, 8)((register, 0x4000, 8), (const, 0x1, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x32b650, 8), (register, 0x4000, 8), (const, 0x1, 8), (regist... | inferred |
| 32 | 0x3b18f8 | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (register, 0x4000, 4) | inferred |
| 33 | 0x3b18f8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x3b18fc | if ((register, 0x108, 1)) goto (ram, 0x3b19e4, 1) |  | (ram, 0x3b19e4, 1), (register, 0x108, 1) | inferred |
| 35 | 0x3b1900 | (unique, 0x1000010b, 8) = (unique, 0x10000103, 8) + (const, 0x88, 8) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x88, 8) | exact |
| 36 | 0x3b1900 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x3b1900 | (unique, 0x10000103, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x3b1900 | (unique, 0xc200, 8) = cast((unique, 0x1000010b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010b, 8) | inferred |
| 39 | 0x3b1904 | (unique, 0x1000011b, 8) = (unique, 0x10000113, 8) + (const, 0x20, 8) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x20, 8) | exact |
| 40 | 0x3b1904 | *((unique, 0xc000, 8)) = (const, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4000, 4) | exact |
| 41 | 0x3b1904 | (unique, 0x10000113, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x3b1904 | (unique, 0xc000, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011b, 8) | inferred |
| 43 | 0x3b1908 | (unique, 0x1000012b, 8) = (unique, 0x10000123, 8) + (const, 0x18, 8) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (const, 0x18, 8) | exact |
| 44 | 0x3b1908 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 45 | 0x3b1908 | (unique, 0x10000123, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x3b1908 | (unique, 0xc200, 8) = cast((unique, 0x1000012b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012b, 8) | inferred |
| 47 | 0x3b190c | if ((unique, 0x10000093, 1)) goto (ram, 0x3b1964, 1) |  | (ram, 0x3b1964, 1), (unique, 0x10000093, 1) | inferred |
| 48 | 0x3b1918 | (register, 0x4000, 4) = (ram, 0x31e000, 8)((register, 0x4000, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x31e000, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 49 | 0x3b191c | (unique, 0x1000018b, 8) = (unique, 0x10000183, 8) + (const, 0x20, 8) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x20, 8) | exact |
| 50 | 0x3b191c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x3b191c | (unique, 0x10000183, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x3b191c | (unique, 0xc000, 8) = cast((unique, 0x1000018b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018b, 8) | inferred |
| 53 | 0x3b1920 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xfffffffb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfffffffb, 4) | inferred |
| 54 | 0x3b1924 | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 55 | 0x3b1928 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x3b1928 | if ((unique, 0x10000097, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000097, 1) | inferred |
| 57 | 0x3b1928 | (unique, 0x3b200, 4) = phi((unique, 0x1000009b, 4), (unique, 0x1000009f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000009b, 4), (unique, 0x1000009f, 4) | inferred |
| 58 | 0x3b1928 | (unique, 0x10000097, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000097, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 59 | 0x3b1928 | (unique, 0x1000009b, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000009b, 4) | (unique, 0x3b200, 4) | inferred |
| 60 | 0x3b1928 | (unique, 0x1000009f, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000009f, 4) | (register, 0x4000, 4) | inferred |
| 61 | 0x3b192c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 62 | 0x3b1934 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 63 | 0x3b193c | (register, 0x105, 1) = int_less((unique, 0x3b200, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 64 | 0x3b1940 | (unique, 0x10000090, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000090, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 65 | 0x3b1944 | (unique, 0x1000019b, 8) = (unique, 0x10000193, 8) + (const, 0x70, 8) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (const, 0x70, 8) | exact |
| 66 | 0x3b1944 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 67 | 0x3b1944 | (unique, 0x10000193, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x3b1944 | (unique, 0xc000, 8) = cast((unique, 0x1000019b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019b, 8) | inferred |
| 69 | 0x3b1948 | if ((register, 0x105, 1)) goto (ram, 0x3b18dc, 1) |  | (ram, 0x3b18dc, 1), (register, 0x105, 1) | inferred |
| 70 | 0x3b1960 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 71 | 0x3b1960 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 72 | 0x3b1964 | (unique, 0x1000013b, 8) = (unique, 0x10000133, 8) + (const, 0x70, 8) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x70, 8) | exact |
| 73 | 0x3b1964 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x3b1964 | (unique, 0x10000133, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8) | inferred |
| 75 | 0x3b1964 | (unique, 0xc000, 8) = cast((unique, 0x1000013b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8) | inferred |
| 76 | 0x3b196c | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 77 | 0x3b196c | if ((unique, 0x1d00, 1)) goto (ram, 0x3b19ec, 1) |  | (ram, 0x3b19ec, 1), (unique, 0x1d00, 1) | inferred |
| 78 | 0x3b1970 | (unique, 0x1000014b, 8) = (unique, 0x10000143, 8) + (const, 0x90, 8) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x90, 8) | exact |
| 79 | 0x3b1970 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x3b1970 | (unique, 0x10000143, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x3b1970 | (unique, 0xc000, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014b, 8) | inferred |
| 82 | 0x3b1974 | (unique, 0x1000015b, 8) = (unique, 0x10000153, 8) + (const, 0x78, 8) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x78, 8) | exact |
| 83 | 0x3b1974 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x3b1974 | (unique, 0x10000153, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x3b1974 | (unique, 0xc200, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015b, 8) | inferred |
| 86 | 0x3b1978 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 87 | 0x3b1980 | (ram, 0x31ea30, 8)((unique, 0x24300, 4), (register, 0x40a0, 8)) |  | (ram, 0x31ea30, 8), (unique, 0x24300, 4), (register, 0x40a0, 8) | inferred |
| 88 | 0x3b1984 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 89 | 0x3b1984 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 90 | 0x3b198c | (ram, 0x31ea30, 8)((unique, 0x81f00, 4), (register, 0x40a0, 8)) |  | (ram, 0x31ea30, 8), (unique, 0x81f00, 4), (register, 0x40a0, 8) | inferred |
| 91 | 0x3b1990 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 92 | 0x3b1990 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 93 | 0x3b1998 | (ram, 0x31ea30, 8)((unique, 0x81f00, 4), (register, 0x40a0, 8)) |  | (ram, 0x31ea30, 8), (unique, 0x81f00, 4), (register, 0x40a0, 8) | inferred |
| 94 | 0x3b199c | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 95 | 0x3b19a4 | (ram, 0x31ea30, 8)((unique, 0x50c00, 4), (register, 0x40a0, 8)) |  | (ram, 0x31ea30, 8), (unique, 0x50c00, 4), (register, 0x40a0, 8) | inferred |
| 96 | 0x3b19a8 | (unique, 0x1000016b, 8) = (unique, 0x10000163, 8) + (const, 0x10, 8) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0x10, 8) | exact |
| 97 | 0x3b19a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x3b19a8 | (unique, 0x10000163, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x3b19a8 | (unique, 0xc000, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016b, 8) | inferred |
| 100 | 0x3b19ac | (unique, 0x1000017b, 8) = (unique, 0x10000173, 8) + (const, 0x78, 8) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x78, 8) | exact |
| 101 | 0x3b19ac | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x3b19ac | (unique, 0x10000173, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x3b19ac | (unique, 0xc200, 8) = cast((unique, 0x1000017b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8) | inferred |
| 104 | 0x3b19b0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 105 | 0x3b19b8 | (ram, 0x31ea30, 8)((unique, 0x24300, 4), (register, 0x40a0, 8)) |  | (ram, 0x31ea30, 8), (unique, 0x24300, 4), (register, 0x40a0, 8) | inferred |
| 106 | 0x3b19bc | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 107 | 0x3b19bc | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 108 | 0x3b19c4 | (ram, 0x31ea30, 8)((unique, 0x81f00, 4), (register, 0x40a0, 8)) |  | (ram, 0x31ea30, 8), (unique, 0x81f00, 4), (register, 0x40a0, 8) | inferred |
| 109 | 0x3b19c8 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 110 | 0x3b19c8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 111 | 0x3b19d0 | (ram, 0x31ea30, 8)((unique, 0x81f00, 4), (register, 0x40a0, 8)) |  | (ram, 0x31ea30, 8), (unique, 0x81f00, 4), (register, 0x40a0, 8) | inferred |
| 112 | 0x3b19d4 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 113 | 0x3b19dc | (ram, 0x31ea30, 8)((unique, 0x50c00, 4), (register, 0x40a0, 8)) |  | (ram, 0x31ea30, 8), (unique, 0x50c00, 4), (register, 0x40a0, 8) | inferred |
| 114 | 0x3b19e0 | branch((ram, 0x3b19ec, 1)) |  | (ram, 0x3b19ec, 1) | inferred |
| 115 | 0x3b19e8 | (unique, 0x100000fb, 8) = (unique, 0x100000f3, 8) + (const, 0x70, 8) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x70, 8) | exact |
| 116 | 0x3b19e8 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 117 | 0x3b19e8 | (unique, 0x100000f3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8) | inferred |
| 118 | 0x3b19e8 | (unique, 0xc000, 8) = cast((unique, 0x100000fb, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8) | inferred |
| 119 | 0x3b19fc | (register, 0x4000, 4) = (ram, 0x3b1a00, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3b1a00, 8), (register, 0x4000, 8) | inferred |
| 120 | 0x3b19fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 121 | 0x3b19fc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x3b18a8\n0x3b18bc"]
    BB1["Block 1\n0x3b1950\n0x3b1960"]
    BB2["Block 2\n0x3b18c0\n0x3b18c8"]
    BB3["Block 3\n0x3b18cc\n0x3b18d8"]
    BB4["Block 4\n0x3b18dc\n0x3b18e0"]
    BB5["Block 5\n0x3b18e4\n0x3b18fc"]
    BB6["Block 6\n0x3b19e4\n0x3b19e8"]
    BB7["Block 7\n0x3b1900\n0x3b1908"]
    BB8["Block 8\n0x3b190c\n0x3b190c"]
    BB9["Block 9\n0x3b1964\n0x3b196c"]
    BB10["Block 10\n0x3b1970\n0x3b19e0"]
    BB11["Block 11\n0x3b1910\n0x3b1928"]
    BB12["Block 12\n0x3b1928\n0x3b1928"]
    BB13["Block 13\n0x3b1928\n0x3b1948"]
    BB14["Block 14\n0x3b19ec\n0x3b19fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b18a8 | 0x3b18bc | 0 | 2 |
| 1 | 0x3b1950 | 0x3b1960 | 1 | 0 |
| 2 | 0x3b18c0 | 0x3b18c8 | 1 | 2 |
| 3 | 0x3b18cc | 0x3b18d8 | 1 | 1 |
| 4 | 0x3b18dc | 0x3b18e0 | 2 | 2 |
| 5 | 0x3b18e4 | 0x3b18fc | 1 | 2 |
| 6 | 0x3b19e4 | 0x3b19e8 | 1 | 1 |
| 7 | 0x3b1900 | 0x3b1908 | 1 | 1 |
| 8 | 0x3b190c | 0x3b190c | 2 | 2 |
| 9 | 0x3b1964 | 0x3b196c | 1 | 2 |
| 10 | 0x3b1970 | 0x3b19e0 | 1 | 1 |
| 11 | 0x3b1910 | 0x3b1928 | 1 | 2 |
| 12 | 0x3b1928 | 0x3b1928 | 1 | 1 |
| 13 | 0x3b1928 | 0x3b1948 | 2 | 2 |
| 14 | 0x3b19ec | 0x3b19fc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3b18a8\n0x3b18bf"]
    BB1["Block 1\n0x3b18c0\n0x3b18cb"]
    BB2["Block 2\n0x3b18cc\n0x3b18db"]
    BB3["Block 3\n0x3b18dc\n0x3b18e3"]
    BB4["Block 4\n0x3b18e4\n0x3b18ff"]
    BB5["Block 5\n0x3b1900\n0x3b190b"]
    BB6["Block 6\n0x3b190c\n0x3b190f"]
    BB7["Block 7\n0x3b1910\n0x3b194b"]
    BB8["Block 8\n0x3b194c\n0x3b194f"]
    BB9["Block 9\n0x3b1950\n0x3b1963"]
    BB10["Block 10\n0x3b1964\n0x3b196f"]
    BB11["Block 11\n0x3b1970\n0x3b19e3"]
    BB12["Block 12\n0x3b19e4\n0x3b19eb"]
    BB13["Block 13\n0x3b19ec\n0x3b19ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b18a8 | 0x3b18bf | 6 |
| 1 | 0x3b18c0 | 0x3b18cb | 3 |
| 2 | 0x3b18cc | 0x3b18db | 4 |
| 3 | 0x3b18dc | 0x3b18e3 | 2 |
| 4 | 0x3b18e4 | 0x3b18ff | 7 |
| 5 | 0x3b1900 | 0x3b190b | 3 |
| 6 | 0x3b190c | 0x3b190f | 1 |
| 7 | 0x3b1910 | 0x3b194b | 15 |
| 8 | 0x3b194c | 0x3b194f | 1 |
| 9 | 0x3b1950 | 0x3b1963 | 5 |
| 10 | 0x3b1964 | 0x3b196f | 3 |
| 11 | 0x3b1970 | 0x3b19e3 | 29 |
| 12 | 0x3b19e4 | 0x3b19eb | 2 |
| 13 | 0x3b19ec | 0x3b19ff | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef gzFile voidp |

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
| call_arg | callee: (ram, 0x31ea30, 8) |
| call_arg | callee: (ram, 0x31ea30, 8) |
| call_arg | callee: (ram, 0x31ea30, 8) |
| call_arg | callee: (ram, 0x31ea30, 8) |
| call_arg | callee: (ram, 0x31ea30, 8) |
| call_arg | callee: (ram, 0x31ea30, 8) |
| call_arg | callee: (ram, 0x31ea30, 8) |
| call_arg | callee: (ram, 0x31ea30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3b1a00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    gzclose["gzclose"]
    gzclose_caller["gzclose"]
    gzclose_caller --> gzclose
    fwrite_callee["fwrite"]
    gzclose -->|"call"| fwrite_callee
    deflate_callee["deflate"]
    gzclose -->|"call"| deflate_callee
    fputc_callee["fputc"]
    gzclose -->|"call"| fputc_callee
    fputc_callee["fputc"]
    gzclose -->|"call"| fputc_callee
    fputc_callee["fputc"]
    gzclose -->|"call"| fputc_callee
    fputc_callee["fputc"]
    gzclose -->|"call"| fputc_callee
    fputc_callee["fputc"]
    gzclose -->|"call"| fputc_callee
    fputc_callee["fputc"]
    gzclose -->|"call"| fputc_callee
    fputc_callee["fputc"]
    gzclose -->|"call"| fputc_callee
    fputc_callee["fputc"]
    gzclose -->|"call"| fputc_callee
    destroy_callee["destroy"]
    gzclose -->|"call"| destroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `gzclose` | `—` | `0x32e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x3b18f4` | No | Yes | fwrite |
| `deflate` | `—` | `0x31e000` | `0x3b1918` | No | Yes | deflate |
| `fputc` | `<EXTERNAL>` | `0x31ea30` | `0x3b1980` | No | Yes | fputc |
| `fputc` | `<EXTERNAL>` | `0x31ea30` | `0x3b198c` | No | Yes | fputc |
| `fputc` | `<EXTERNAL>` | `0x31ea30` | `0x3b1998` | No | Yes | fputc |
| `fputc` | `<EXTERNAL>` | `0x31ea30` | `0x3b19a4` | No | Yes | fputc |
| `fputc` | `<EXTERNAL>` | `0x31ea30` | `0x3b19b8` | No | Yes | fputc |
| `fputc` | `<EXTERNAL>` | `0x31ea30` | `0x3b19c4` | No | Yes | fputc |
| `fputc` | `<EXTERNAL>` | `0x31ea30` | `0x3b19d0` | No | Yes | fputc |
| `fputc` | `<EXTERNAL>` | `0x31ea30` | `0x3b19dc` | No | Yes | fputc |
| `destroy` | `—` | `0x3b1a00` | `0x3b19fc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948168` | — | — | DATA | No | Yes |
| `0x32e17c` | gzclose | — | COMPUTED_CALL | Yes | Yes |
| `0x86aa60` | — | — | INDIRECTION | No | Yes |
| `0x8973f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | gzclose | — | WRITE | Yes | Yes |
