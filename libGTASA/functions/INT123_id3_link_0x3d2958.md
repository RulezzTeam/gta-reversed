# Function: `INT123_id3_link`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d2958` |
| **Signature** | `void INT123_id3_link(mpg123_handle * fr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x3d2958` .. `0x3d2b13` |

## Function Metadata

**Comment:**

id3.c:156
DWARF DIE: 1f1000
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d2958
 * Signature: void INT123_id3_link(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * TYPE: mpg123_string * | mpg123_string
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: char * | char
 */

/* id3.c:156
   DWARF DIE: 1f1000
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void INT123_id3_link(mpg123_handle *fr)

{
  int iVar1;
  mpg123_string **ppmVar2;
  mpg123_string *pmVar3;
  mpg123_string *pmVar4;
  char *__s2;
  ulong uVar5;
  ulong uVar6;
  
                    /* Unresolved local var: mpg123_id3v2 * v2@[???]
                       Unresolved local var: size_t i@[???] */
                    /* Begin: inline void null_id3_links(mpg123_handle * fr) */
  (fr->id3v2).comment = (mpg123_string *)0x0;
  (fr->id3v2).genre = (mpg123_string *)0x0;
  (fr->id3v2).year = (mpg123_string *)0x0;
  (fr->id3v2).album = (mpg123_string *)0x0;
  (fr->id3v2).artist = (mpg123_string *)0x0;
  (fr->id3v2).title = (mpg123_string *)0x0;
  uVar5 = (fr->id3v2).texts;
  if (uVar5 != 0) {
    uVar6 = 0;
    pmVar4 = &((fr->id3v2).text)->text;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: mpg123_text * entry@[???] */
      __s2 = (char *)((long)&pmVar4[-2].fill + 3);
      iVar1 = strncmp("TIT2",__s2,4);
      ppmVar2 = &(fr->id3v2).title;
      if (((iVar1 == 0) ||
          (iVar1 = strncmp("TALB",__s2,4), ppmVar2 = &(fr->id3v2).album, iVar1 == 0)) ||
         (iVar1 = strncmp("TPE1",__s2,4), ppmVar2 = &(fr->id3v2).artist, iVar1 == 0)) {
LAB_003d2a70:
        *ppmVar2 = pmVar4;
      }
      else {
        iVar1 = strncmp("TYER",__s2,4);
        ppmVar2 = &(fr->id3v2).year;
        if (iVar1 == 0) goto LAB_003d2a70;
        iVar1 = strncmp("TCON",__s2,4);
        ppmVar2 = &(fr->id3v2).genre;
        if (iVar1 == 0) goto LAB_003d2a70;
      }
      uVar6 = uVar6 + 1;
      pmVar4 = (mpg123_string *)&pmVar4[2].size;
    } while (uVar6 < uVar5);
  }
  uVar5 = (fr->id3v2).comments;
  if (uVar5 != 0) {
    pmVar3 = (mpg123_string *)0x0;
    uVar6 = 0;
    ppmVar2 = &(fr->id3v2).comment;
    pmVar4 = &((fr->id3v2).comment_list)->text;
    do {
                    /* Begin: lexical_block_2
                       Unresolved local var: mpg123_text * entry@[???] */
      if ((pmVar4[-1].fill == 0) || (*pmVar4[-1].p == '\0')) {
        *ppmVar2 = pmVar4;
        pmVar3 = pmVar4;
      }
      uVar6 = uVar6 + 1;
      pmVar4 = (mpg123_string *)&pmVar4[2].size;
    } while (uVar6 < uVar5);
    if (pmVar3 == (mpg123_string *)0x0) {
      *ppmVar2 = &(fr->id3v2).comment_list[uVar5 - 1].text;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d2980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x3d2980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x3d2980` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d2980` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d2980` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000072, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3d2980` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000082, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3d2984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000035, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x3d2984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x3d2984` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3d2984` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3d2984` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000092, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3d2984` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x100000a2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3d2988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x3d2988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x3d2988` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3d2988` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3d2988` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3d2988` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x100000c2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3d2990` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x3d2990` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3d2990` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000d2, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3d2994` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x3d2994` | **CBRANCH** | `` | `(ram, 0x3d2a84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3d29a0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3d29a0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3d29a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x3d29a4` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3d29a4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000f2, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3d29c0` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3d29c0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000102, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3d29c4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3d29c4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000112, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3d29c8` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x3d29d4` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3d29d4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000122, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3d29dc` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3d29dc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000132, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3d29e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3d29e8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3d29e8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3d29e8` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3d29e8` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3d29e8` | **INT_ADD** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002ca, 8), (const, 0x3, 8)` | Integer addition |
| 43 | `0x3d29e8` | **CAST** | `(unique, 0x100002ca, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 44 | `0x3d29e8` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x100002d2, 8)` | Type cast without changing bit representation |
| 45 | `0x3d29f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (const, 0x81d2d1, 8), (register, 0x40c8, 8), (con...` | Direct function call |
| 46 | `0x3d2a00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x3d2a00` | **CBRANCH** | `` | `(ram, 0x3d2a70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3d2a00` | **COPY** | `(unique, 0x10000292, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 49 | `0x3d2a10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000062, 8), (register, 0x40c8, 8), (...` | Direct function call |
| 50 | `0x3d2a10` | **COPY** | `(unique, 0x10000062, 8)` | `(const, 0x81d2d6, 8)` | Direct copy/assignment of a value |
| 51 | `0x3d2a18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 52 | `0x3d2a18` | **CBRANCH** | `` | `(ram, 0x3d2a70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3d2a18` | **COPY** | `(unique, 0x1000029a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 54 | `0x3d2a2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (const, 0x81d2db, 8), (register, 0x40c8, 8), (con...` | Direct function call |
| 55 | `0x3d2a34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x3d2a34` | **CBRANCH** | `` | `(ram, 0x3d2a70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3d2a34` | **COPY** | `(unique, 0x100002a2, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 58 | `0x3d2a48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x1000006a, 8), (register, 0x40c8, 8), (...` | Direct function call |
| 59 | `0x3d2a48` | **COPY** | `(unique, 0x1000006a, 8)` | `(const, 0x81d2e0, 8)` | Direct copy/assignment of a value |
| 60 | `0x3d2a50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x3d2a50` | **CBRANCH** | `` | `(ram, 0x3d2a70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3d2a50` | **COPY** | `(unique, 0x100002aa, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 63 | `0x3d2a64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (const, 0x81d2e5, 8), (register, 0x40c8, 8), (con...` | Direct function call |
| 64 | `0x3d2a6c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x3d2a6c` | **CBRANCH** | `` | `(ram, 0x3d2a74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3d2a6c` | **COPY** | `(unique, 0x100002b2, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 67 | `0x3d2a70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 68 | `0x3d2a70` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000292, 8), (unique, 0x1000029a, 8), (unique, 0x100002a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3d2a74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 70 | `0x3d2a78` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40d0, 8)` | Unsigned integer less-than (<) |
| 71 | `0x3d2a7c` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3d2a7c` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x10000162, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3d2a7c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002da, 8)` | Type cast without changing bit representation |
| 74 | `0x3d2a80` | **CBRANCH** | `` | `(ram, 0x3d29e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3d2a88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x3d2a88` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3d2a88` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000172, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3d2a8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x3d2a8c` | **CBRANCH** | `` | `(ram, 0x3d2af4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3d2a94` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 81 | `0x3d2a94` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3d2a94` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000182, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3d2a9c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x3d2aa0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 85 | `0x3d2aa4` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3d2aa4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000192, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3d2aa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3d2aac` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 89 | `0x3d2aac` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3d2aac` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3d2aac` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3d2aac` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3d2aac` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001aa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3d2ab0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 95 | `0x3d2ab0` | **CBRANCH** | `` | `(ram, 0x3d2ac0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3d2ab4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8)` | Load value from memory address |
| 97 | `0x3d2ab4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3d2ab4` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3d2ab8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 100 | `0x3d2abc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 101 | `0x3d2abc` | **CBRANCH** | `` | `(ram, 0x3d2ac8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3d2abc` | **COPY** | `(unique, 0x100002ba, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 103 | `0x3d2ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4060, 8)` | Store value to memory address |
| 104 | `0x3d2ac4` | **COPY** | `(unique, 0x100002c2, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 105 | `0x3d2ac8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 106 | `0x3d2ac8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100002ba, 8), (unique, 0x100002c2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3d2acc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 108 | `0x3d2ad0` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3d2ad0` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x100001ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3d2ad0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002e2, 8)` | Type cast without changing bit representation |
| 111 | `0x3d2ad4` | **CBRANCH** | `` | `(ram, 0x3d2aac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3d2ad8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 113 | `0x3d2ad8` | **CBRANCH** | `` | `(ram, 0x3d2af4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3d2ae0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 115 | `0x3d2ae0` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3d2ae0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001da, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3d2aec` | **INT_SUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 118 | `0x3d2aec` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(register, 0x4050, 8), (unique, 0x100001f2, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3d2aec` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100001fa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3d2af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 121 | `0x3d2b10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pmVar4 | (unique, 0x23700, 8) | ? | — | 670 | 890 | 220 |
| pmVar4 | (unique, 0x23700, 8) | ? | — | 670 | 941 | 271 |
| pmVar4 | (unique, 0x23700, 8) | ? | — | 649 | 902 | 253 |
| pmVar4 | (unique, 0x23700, 8) | ? | — | 649 | 942 | 293 |
| pmVar4 | (register, 0x4060, 8) | ? | — | 273 | 938 | 665 |
| pmVar4 | (register, 0x40b0, 8) | ? | — | 203 | 894 | 691 |
| fr | (register, 0x4000, 8) | ? | — | 864 | 909 | 45 |
| pmVar3 | (unique, 0x100002ba, 8) | ? | — | 638 | 937 | 299 |
| pmVar3 | (unique, 0x100002c2, 8) | ? | — | 638 | 938 | 300 |
| pmVar3 | (register, 0x4058, 8) | ? | — | 639 | 937 | 298 |
| pmVar3 | (register, 0x4058, 8) | ? | — | 244 | 639 | 395 |
| pmVar3 | (register, 0x4058, 8) | ? | — | 299 | 639 | 340 |
| ppmVar2 | (unique, 0x24100, 8) | ? | — | 273 | 930 | 657 |
| ppmVar2 | (unique, 0x10000292, 8) | ? | — | 605 | 932 | 327 |
| ppmVar2 | (unique, 0x1000029a, 8) | ? | — | 605 | 933 | 328 |
| ppmVar2 | (unique, 0x100002a2, 8) | ? | — | 605 | 934 | 329 |
| ppmVar2 | (unique, 0x100002aa, 8) | ? | — | 605 | 935 | 330 |
| ppmVar2 | (unique, 0x100002b2, 8) | ? | — | 605 | 936 | 331 |
| ppmVar2 | (register, 0x4040, 8) | ? | — | 203 | 605 | 402 |
| iVar1 | (register, 0x4000, 4) | ? | — | 143 | 145 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 151 | 153 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 166 | 168 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 181 | 184 | 3 |
| iVar1 | (register, 0x4000, 4) | ? | — | 197 | 200 | 3 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 207 | 676 | 469 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 277 | 627 | 350 |
| uVar6 | (register, 0x4050, 8) | ? | — | 277 | 627 | 350 |
| uVar6 | (register, 0x4050, 8) | ? | — | 245 | 627 | 382 |
| uVar6 | (register, 0x40d8, 8) | ? | — | 207 | 676 | 469 |
| uVar6 | (register, 0x40d8, 8) | ? | — | 98 | 676 | 578 |
| uVar5 | (register, 0x4040, 8) | ? | — | 234 | 912 | 678 |
| uVar5 | (register, 0x40d0, 8) | ? | — | 61 | 211 | 150 |
| __s2 | (register, 0x40c8, 8) | ? | — | 143 | 940 | 797 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pmVar4 | (register, 0x4060, 8) | 0x3d2aac | PTRADD@0x3d2aac, PTRADD@0x3d2ab4, STORE@0x3d2ac4, COPY@0x3d2ac4, PTRADD@0x3d2ad0 |
| pmVar4 | (register, 0x40b0, 8) | 0x3d29e8 | PTRADD@0x3d29e8, STORE@0x3d2a70, PTRADD@0x3d2a7c |
| pmVar3 | (register, 0x4058, 8) | 0x3d2aac | COPY@0x3d2abc |
| pmVar3 | (register, 0x4058, 8) | 0x3d2ac8 | MULTIEQUAL@0x3d2aac, INT_EQUAL@0x3d2ad8 |
| ppmVar2 | (register, 0x4040, 8) | 0x3d2a70 | STORE@0x3d2a70 |
| uVar6 | (register, 0x4050, 8) | 0x3d2aac | INT_ADD@0x3d2ac8 |
| uVar6 | (register, 0x40d8, 8) | 0x3d29e8 | INT_ADD@0x3d2a74 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 98

## Decompiler AST

Nodes: 263 | Edges: 262

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d2958 | — |
| block_1 | BlockNode | B1 | 0x3d2998 | — |
| block_2 | BlockNode | B2 | 0x3d29e8 | — |
| block_3 | BlockNode | B3 | 0x3d2a04 | — |
| block_4 | BlockNode | B4 | 0x3d2a1c | — |
| block_5 | BlockNode | B5 | 0x3d2a38 | — |
| block_6 | BlockNode | B6 | 0x3d2a54 | — |
| block_7 | BlockNode | B7 | 0x3d2a70 | — |
| block_8 | BlockNode | B8 | 0x3d2a74 | — |
| block_9 | BlockNode | B9 | 0x3d2a84 | — |
| block_10 | BlockNode | B10 | 0x3d2a90 | — |
| block_11 | BlockNode | B11 | 0x3d2aac | — |
| block_12 | BlockNode | B12 | 0x3d2ab4 | — |
| block_13 | BlockNode | B13 | 0x3d2ac0 | — |
| block_14 | BlockNode | B14 | 0x3d2ac8 | — |
| block_15 | BlockNode | B15 | 0x3d2ad8 | — |
| block_16 | BlockNode | B16 | 0x3d2adc | — |
| block_17 | BlockNode | B17 | 0x3d2af4 | — |
| stmt_0 | StmtNode | store | 0x3d2980 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x3d2980 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d2980 | 2 |
| expr_5 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d2980 | 3 |
| expr_7 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d2980 | 4 |
| expr_9 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000072, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d2980 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000082, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3d2984 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3d2984 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d2984 | 8 |
| expr_17 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d2984 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d2984 | 10 |
| expr_21 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000092, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d2984 | 11 |
| expr_23 | ExprNode | (unique, 0x10000035, 8) (unique, 0x100000a2, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3d2988 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3d2988 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d2988 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d2988 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d2988 | 16 |
| expr_33 | ExprNode | (unique, 0xc400, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d2988 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x100000c2, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3d2990 | 18 |
| expr_37 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d2990 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d2990 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d2, 8), (const, 0x50, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d2994 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3d2994 | 22 |
| expr_45 | ExprNode | None (ram, 0x3d2a84, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d29a0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d29a0 | 24 |
| expr_49 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000e2, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3d29a4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d29a4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d29a4 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f2, 8), (const, 0x48, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d29c0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d29c0 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000102, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d29c4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d29c4 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000112, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d29c8 | 32 |
| expr_65 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d29d4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d29d4 | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000122, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d29dc | 35 |
| expr_71 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d29dc | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000132, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d29e0 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d29e8 | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d29e8 | 39 |
| expr_79 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d29e8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000014a, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_82 | StmtNode | assignment | 0x3d29e8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d29e8 | 42 |
| expr_85 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002ca, 8), (const, 0x3, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d29e8 | 43 |
| expr_87 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x10000152, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d29e8 | 44 |
| expr_89 | ExprNode | (register, 0x40c8, 8) (unique, 0x100002d2, 8) | — | — |
| stmt_90 | StmtNode | call | 0x3d29f8 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (const, 0x81d2d1, 8), (register, 0x... | — | — |
| stmt_92 | StmtNode | assignment | 0x3d2a00 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3d2a00 | 47 |
| expr_95 | ExprNode | None (ram, 0x3d2a70, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d2a00 | 48 |
| expr_97 | ExprNode | (unique, 0x10000292, 8) (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | call | 0x3d2a10 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000062, 8), (register,... | — | — |
| stmt_100 | StmtNode | assignment | 0x3d2a10 | 50 |
| expr_101 | ExprNode | (unique, 0x10000062, 8) (const, 0x81d2d6, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d2a18 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3d2a18 | 52 |
| expr_105 | ExprNode | None (ram, 0x3d2a70, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d2a18 | 53 |
| expr_107 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x24100, 8) | — | — |
| stmt_108 | StmtNode | call | 0x3d2a2c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (const, 0x81d2db, 8), (register, 0x... | — | — |
| stmt_110 | StmtNode | assignment | 0x3d2a34 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3d2a34 | 56 |
| expr_113 | ExprNode | None (ram, 0x3d2a70, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3d2a34 | 57 |
| expr_115 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x24100, 8) | — | — |
| stmt_116 | StmtNode | call | 0x3d2a48 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x1000006a, 8), (register,... | — | — |
| stmt_118 | StmtNode | assignment | 0x3d2a48 | 59 |
| expr_119 | ExprNode | (unique, 0x1000006a, 8) (const, 0x81d2e0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d2a50 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x3d2a50 | 61 |
| expr_123 | ExprNode | None (ram, 0x3d2a70, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3d2a50 | 62 |
| expr_125 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x24100, 8) | — | — |
| stmt_126 | StmtNode | call | 0x3d2a64 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (const, 0x81d2e5, 8), (register, 0x... | — | — |
| stmt_128 | StmtNode | assignment | 0x3d2a6c | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x3d2a6c | 65 |
| expr_131 | ExprNode | None (ram, 0x3d2a74, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d2a6c | 66 |
| expr_133 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x24100, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3d2a70 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d2a70 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x10000292, 8), (unique, 0x1000029a, 8), (uniq... | — | — |
| stmt_138 | StmtNode | assignment | 0x3d2a74 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d2a78 | 70 |
| expr_141 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40d0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3d2a7c | 71 |
| expr_143 | ExprNode | (unique, 0x10000162, 8) (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3d2a7c | 72 |
| expr_145 | ExprNode | (unique, 0x100002da, 8) (unique, 0x10000162, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3d2a7c | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002da, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3d2a80 | 74 |
| expr_149 | ExprNode | None (ram, 0x3d29e8, 1), (register, 0x105, 1) | — | — |
| stmt_150 | StmtNode | load | 0x3d2a88 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3d2a88 | 76 |
| expr_153 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d2a88 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000172, 8), (const, 0x40, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3d2a8c | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x3d2a8c | 79 |
| expr_159 | ExprNode | None (ram, 0x3d2af4, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | load | 0x3d2a94 | 80 |
| expr_161 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3d2a94 | 81 |
| expr_163 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3d2a94 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000182, 8), (const, 0x38, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3d2a9c | 83 |
| expr_167 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3d2aa0 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3d2aa4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3d2aa4 | 86 |
| expr_173 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000192, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3d2aa8 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | load | 0x3d2aac | 88 |
| expr_177 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3d2aac | 89 |
| expr_179 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3d2aac | 90 |
| expr_181 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3d2aac | 91 |
| expr_183 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3d2aac | 92 |
| expr_185 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_186 | StmtNode | assignment | 0x3d2aac | 93 |
| expr_187 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001aa, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3d2ab0 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x3d2ab0 | 95 |
| expr_191 | ExprNode | None (ram, 0x3d2ac0, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | load | 0x3d2ab4 | 96 |
| expr_193 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x100001c2, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3d2ab4 | 97 |
| expr_195 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_196 | StmtNode | assignment | 0x3d2ab4 | 98 |
| expr_197 | ExprNode | (unique, 0x100001c2, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3d2ab8 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3d2abc | 100 |
| expr_201 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x3d2abc | 101 |
| expr_203 | ExprNode | None (ram, 0x3d2ac8, 1), (unique, 0x31300, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3d2abc | 102 |
| expr_205 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4058, 8) | — | — |
| stmt_206 | StmtNode | store | 0x3d2ac4 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4060, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3d2ac4 | 104 |
| expr_209 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4060, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3d2ac8 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3d2ac8 | 106 |
| expr_213 | ExprNode | (register, 0x4058, 8) (unique, 0x100002ba, 8), (unique, 0x100002c2, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3d2acc | 107 |
| expr_215 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3d2ad0 | 108 |
| expr_217 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3d2ad0 | 109 |
| expr_219 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100001ca, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3d2ad0 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002e2, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x3d2ad4 | 111 |
| expr_223 | ExprNode | None (ram, 0x3d2aac, 1), (register, 0x105, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3d2ad8 | 112 |
| expr_225 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x3d2ad8 | 113 |
| expr_227 | ExprNode | None (ram, 0x3d2af4, 1), (unique, 0x31400, 1) | — | — |
| stmt_228 | StmtNode | load | 0x3d2ae0 | 114 |
| expr_229 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3d2ae0 | 115 |
| expr_231 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3d2ae0 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001da, 8), (const, 0x38, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3d2aec | 117 |
| expr_235 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3d2aec | 118 |
| expr_237 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4050, 8), (unique, 0x100001f2, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x3d2aec | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (unique, 0x100001fa, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | store | 0x3d2af0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_242 | StmtNode | return | 0x3d2b10 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d2980 | *((unique, 0x1000002d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002d, 8), (const, 0x0, 8) | exact |
| 1 | 0x3d2980 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 2 | 0x3d2980 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 3 | 0x3d2980 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 4 | 0x3d2980 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x28, 8)) | (unique, 0xc400, 8) | (unique, 0x10000072, 8), (const, 0x28, 8) | inferred |
| 5 | 0x3d2980 | (unique, 0x1000002d, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x30, 8)) | (unique, 0x1000002d, 8) | (unique, 0x10000082, 8), (const, 0x30, 8) | inferred |
| 6 | 0x3d2984 | *((unique, 0x10000035, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000035, 8), (const, 0x0, 8) | exact |
| 7 | 0x3d2984 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 8 | 0x3d2984 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 9 | 0x3d2984 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 10 | 0x3d2984 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x18, 8)) | (unique, 0xc400, 8) | (unique, 0x10000092, 8), (const, 0x18, 8) | inferred |
| 11 | 0x3d2984 | (unique, 0x10000035, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x20, 8)) | (unique, 0x10000035, 8) | (unique, 0x100000a2, 8), (const, 0x20, 8) | inferred |
| 12 | 0x3d2988 | *((unique, 0x1000003d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 8) | exact |
| 13 | 0x3d2988 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 14 | 0x3d2988 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 15 | 0x3d2988 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 16 | 0x3d2988 | (unique, 0xc400, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 17 | 0x3d2988 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x10, 8)) | (unique, 0x1000003d, 8) | (unique, 0x100000c2, 8), (const, 0x10, 8) | inferred |
| 18 | 0x3d2990 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x3d2990 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 20 | 0x3d2990 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x50, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d2, 8), (const, 0x50, 8) | inferred |
| 21 | 0x3d2994 | (unique, 0x31600, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3d2994 | if ((unique, 0x31600, 1)) goto (ram, 0x3d2a84, 1) |  | (ram, 0x3d2a84, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x3d29a0 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 24 | 0x3d29a0 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100000e2, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3d29a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x3d29a4 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 27 | 0x3d29a4 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x48, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f2, 8), (const, 0x48, 8) | inferred |
| 28 | 0x3d29c0 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 29 | 0x3d29c0 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x18, 8)) | (unique, 0x24100, 8) | (unique, 0x10000102, 8), (const, 0x18, 8) | inferred |
| 30 | 0x3d29c4 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 31 | 0x3d29c4 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x10000112, 8), (const, 0x20, 8) | inferred |
| 32 | 0x3d29c8 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x3d29d4 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 34 | 0x3d29d4 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000122, 8), (const, 0x10, 8) | inferred |
| 35 | 0x3d29dc | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 36 | 0x3d29dc | (unique, 0x24100, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x28, 8)) | (unique, 0x24100, 8) | (unique, 0x10000132, 8), (const, 0x28, 8) | inferred |
| 37 | 0x3d29e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 38 | 0x3d29e8 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x3d29e8 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x3d29e8 | (unique, 0x1000014a, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x18, 8)) | (unique, 0x1000014a, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x18... | inferred |
| 41 | 0x3d29e8 | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x10, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x10, 8) | inferred |
| 42 | 0x3d29e8 | (unique, 0x100002d2, 8) = (unique, 0x100002ca, 8) + (const, 0x3, 8) | (unique, 0x100002d2, 8) | (unique, 0x100002ca, 8), (const, 0x3, 8) | exact |
| 43 | 0x3d29e8 | (unique, 0x100002ca, 8) = cast((unique, 0x10000152, 8)) | (unique, 0x100002ca, 8) | (unique, 0x10000152, 8) | inferred |
| 44 | 0x3d29e8 | (register, 0x40c8, 8) = cast((unique, 0x100002d2, 8)) | (register, 0x40c8, 8) | (unique, 0x100002d2, 8) | inferred |
| 45 | 0x3d29f8 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((const, 0x81d2d1, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (const, 0x81d2d1, 8), (register, 0x40c8, 8), (c... | inferred |
| 46 | 0x3d2a00 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x3d2a00 | if ((unique, 0x31500, 1)) goto (ram, 0x3d2a70, 1) |  | (ram, 0x3d2a70, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x3d2a00 | (unique, 0x10000292, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000292, 8) | (unique, 0x24100, 8) | inferred |
| 49 | 0x3d2a10 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000062, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000062, 8), (register, 0x40c8, 8),... | inferred |
| 50 | 0x3d2a10 | (unique, 0x10000062, 8) = copy((const, 0x81d2d6, 8)) | (unique, 0x10000062, 8) | (const, 0x81d2d6, 8) | inferred |
| 51 | 0x3d2a18 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 52 | 0x3d2a18 | if ((unique, 0x31500, 1)) goto (ram, 0x3d2a70, 1) |  | (ram, 0x3d2a70, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x3d2a18 | (unique, 0x1000029a, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000029a, 8) | (unique, 0x24100, 8) | inferred |
| 54 | 0x3d2a2c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((const, 0x81d2db, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (const, 0x81d2db, 8), (register, 0x40c8, 8), (c... | inferred |
| 55 | 0x3d2a34 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 56 | 0x3d2a34 | if ((unique, 0x31500, 1)) goto (ram, 0x3d2a70, 1) |  | (ram, 0x3d2a70, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x3d2a34 | (unique, 0x100002a2, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100002a2, 8) | (unique, 0x24100, 8) | inferred |
| 58 | 0x3d2a48 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x1000006a, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x1000006a, 8), (register, 0x40c8, 8),... | inferred |
| 59 | 0x3d2a48 | (unique, 0x1000006a, 8) = copy((const, 0x81d2e0, 8)) | (unique, 0x1000006a, 8) | (const, 0x81d2e0, 8) | inferred |
| 60 | 0x3d2a50 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 61 | 0x3d2a50 | if ((unique, 0x31500, 1)) goto (ram, 0x3d2a70, 1) |  | (ram, 0x3d2a70, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x3d2a50 | (unique, 0x100002aa, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100002aa, 8) | (unique, 0x24100, 8) | inferred |
| 63 | 0x3d2a64 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((const, 0x81d2e5, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (const, 0x81d2e5, 8), (register, 0x40c8, 8), (c... | inferred |
| 64 | 0x3d2a6c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 65 | 0x3d2a6c | if ((unique, 0x31300, 1)) goto (ram, 0x3d2a74, 1) |  | (ram, 0x3d2a74, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x3d2a6c | (unique, 0x100002b2, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100002b2, 8) | (unique, 0x24100, 8) | inferred |
| 67 | 0x3d2a70 | *((register, 0x4040, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40b0, 8) | exact |
| 68 | 0x3d2a70 | (register, 0x4040, 8) = phi((unique, 0x10000292, 8), (unique, 0x1000029a, 8), (unique, 0x100002a2, 8), (unique, 0x100002aa, 8), (unique, 0x100002b2, 8)) | (register, 0x4040, 8) | (unique, 0x10000292, 8), (unique, 0x1000029a, 8), (unique, 0x100002... | inferred |
| 69 | 0x3d2a74 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 70 | 0x3d2a78 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40d0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40d0, 8) | inferred |
| 71 | 0x3d2a7c | (unique, 0x10000162, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000162, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 72 | 0x3d2a7c | (unique, 0x100002da, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x8, 8)) | (unique, 0x100002da, 8) | (unique, 0x10000162, 8), (const, 0x8, 8) | inferred |
| 73 | 0x3d2a7c | (unique, 0x23700, 8) = cast((unique, 0x100002da, 8)) | (unique, 0x23700, 8) | (unique, 0x100002da, 8) | inferred |
| 74 | 0x3d2a80 | if ((register, 0x105, 1)) goto (ram, 0x3d29e8, 1) |  | (ram, 0x3d29e8, 1), (register, 0x105, 1) | inferred |
| 75 | 0x3d2a88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x3d2a88 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 77 | 0x3d2a88 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x40, 8)) | (unique, 0xe300, 8) | (unique, 0x10000172, 8), (const, 0x40, 8) | inferred |
| 78 | 0x3d2a8c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3d2a8c | if ((unique, 0x31600, 1)) goto (ram, 0x3d2af4, 1) |  | (ram, 0x3d2af4, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x3d2a94 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 81 | 0x3d2a94 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 82 | 0x3d2a94 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x38, 8)) | (unique, 0xe300, 8) | (unique, 0x10000182, 8), (const, 0x38, 8) | inferred |
| 83 | 0x3d2a9c | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x3d2aa0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 85 | 0x3d2aa4 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 86 | 0x3d2aa4 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x30, 8)) | (unique, 0x24100, 8) | (unique, 0x10000192, 8), (const, 0x30, 8) | inferred |
| 87 | 0x3d2aa8 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x20, 8) | inferred |
| 88 | 0x3d2aac | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 89 | 0x3d2aac | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x3d2aac | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 91 | 0x3d2aac | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x3d2aac | (unique, 0x100001aa, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x18, 8)) | (unique, 0x100001aa, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x18... | inferred |
| 93 | 0x3d2aac | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001aa, 8), (const, 0x10, 8) | inferred |
| 94 | 0x3d2ab0 | (unique, 0x31600, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 95 | 0x3d2ab0 | if ((unique, 0x31600, 1)) goto (ram, 0x3d2ac0, 1) |  | (ram, 0x3d2ac0, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x3d2ab4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x100001c2, 8) | exact |
| 97 | 0x3d2ab4 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x18... | inferred |
| 98 | 0x3d2ab4 | (unique, 0x100001c2, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 99 | 0x3d2ab8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 100 | 0x3d2abc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 101 | 0x3d2abc | if ((unique, 0x31300, 1)) goto (ram, 0x3d2ac8, 1) |  | (ram, 0x3d2ac8, 1), (unique, 0x31300, 1) | inferred |
| 102 | 0x3d2abc | (unique, 0x100002ba, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002ba, 8) | (register, 0x4058, 8) | inferred |
| 103 | 0x3d2ac4 | *((unique, 0x24100, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4060, 8) | exact |
| 104 | 0x3d2ac4 | (unique, 0x100002c2, 8) = copy((register, 0x4060, 8)) | (unique, 0x100002c2, 8) | (register, 0x4060, 8) | inferred |
| 105 | 0x3d2ac8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 106 | 0x3d2ac8 | (register, 0x4058, 8) = phi((unique, 0x100002ba, 8), (unique, 0x100002c2, 8)) | (register, 0x4058, 8) | (unique, 0x100002ba, 8), (unique, 0x100002c2, 8) | inferred |
| 107 | 0x3d2acc | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 108 | 0x3d2ad0 | (unique, 0x100001ca, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001ca, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 109 | 0x3d2ad0 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x8, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100001ca, 8), (const, 0x8, 8) | inferred |
| 110 | 0x3d2ad0 | (unique, 0x23700, 8) = cast((unique, 0x100002e2, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e2, 8) | inferred |
| 111 | 0x3d2ad4 | if ((register, 0x105, 1)) goto (ram, 0x3d2aac, 1) |  | (ram, 0x3d2aac, 1), (register, 0x105, 1) | inferred |
| 112 | 0x3d2ad8 | (unique, 0x31400, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 113 | 0x3d2ad8 | if ((unique, 0x31400, 1)) goto (ram, 0x3d2af4, 1) |  | (ram, 0x3d2af4, 1), (unique, 0x31400, 1) | inferred |
| 114 | 0x3d2ae0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 115 | 0x3d2ae0 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 116 | 0x3d2ae0 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x38, 8)) | (unique, 0xe300, 8) | (unique, 0x100001da, 8), (const, 0x38, 8) | inferred |
| 117 | 0x3d2aec | (unique, 0x100001f2, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (unique, 0x100001f2, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 118 | 0x3d2aec | (unique, 0x100001fa, 8) = ptradd((register, 0x4050, 8), (unique, 0x100001f2, 8), (const, 0x38, 8)) | (unique, 0x100001fa, 8) | (register, 0x4050, 8), (unique, 0x100001f2, 8), (const, 0x38, 8) | inferred |
| 119 | 0x3d2aec | (register, 0x4040, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x100001fa, 8), (const, 0x20, 8) | inferred |
| 120 | 0x3d2af0 | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 121 | 0x3d2b10 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2958\n0x3d2994"]
    BB1["Block 1\n0x3d2998\n0x3d29e4"]
    BB2["Block 2\n0x3d29e8\n0x3d2a00"]
    BB3["Block 3\n0x3d2a04\n0x3d2a18"]
    BB4["Block 4\n0x3d2a1c\n0x3d2a34"]
    BB5["Block 5\n0x3d2a38\n0x3d2a50"]
    BB6["Block 6\n0x3d2a54\n0x3d2a6c"]
    BB7["Block 7\n0x3d2a70\n0x3d2a70"]
    BB8["Block 8\n0x3d2a74\n0x3d2a80"]
    BB9["Block 9\n0x3d2a84\n0x3d2a8c"]
    BB10["Block 10\n0x3d2a90\n0x3d2aa8"]
    BB11["Block 11\n0x3d2aac\n0x3d2ab0"]
    BB12["Block 12\n0x3d2ab4\n0x3d2abc"]
    BB13["Block 13\n0x3d2ac0\n0x3d2ac4"]
    BB14["Block 14\n0x3d2ac8\n0x3d2ad4"]
    BB15["Block 15\n0x3d2ad8\n0x3d2ad8"]
    BB16["Block 16\n0x3d2adc\n0x3d2af0"]
    BB17["Block 17\n0x3d2af4\n0x3d2b10"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB11
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d2958 | 0x3d2994 | 0 | 2 |
| 1 | 0x3d2998 | 0x3d29e4 | 1 | 1 |
| 2 | 0x3d29e8 | 0x3d2a00 | 2 | 2 |
| 3 | 0x3d2a04 | 0x3d2a18 | 1 | 2 |
| 4 | 0x3d2a1c | 0x3d2a34 | 1 | 2 |
| 5 | 0x3d2a38 | 0x3d2a50 | 1 | 2 |
| 6 | 0x3d2a54 | 0x3d2a6c | 1 | 2 |
| 7 | 0x3d2a70 | 0x3d2a70 | 5 | 1 |
| 8 | 0x3d2a74 | 0x3d2a80 | 2 | 2 |
| 9 | 0x3d2a84 | 0x3d2a8c | 2 | 2 |
| 10 | 0x3d2a90 | 0x3d2aa8 | 1 | 1 |
| 11 | 0x3d2aac | 0x3d2ab0 | 2 | 2 |
| 12 | 0x3d2ab4 | 0x3d2abc | 1 | 2 |
| 13 | 0x3d2ac0 | 0x3d2ac4 | 2 | 1 |
| 14 | 0x3d2ac8 | 0x3d2ad4 | 2 | 2 |
| 15 | 0x3d2ad8 | 0x3d2ad8 | 1 | 2 |
| 16 | 0x3d2adc | 0x3d2af0 | 1 | 1 |
| 17 | 0x3d2af4 | 0x3d2b10 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2958\n0x3d2997"]
    BB1["Block 1\n0x3d2998\n0x3d29e7"]
    BB2["Block 2\n0x3d29e8\n0x3d2a03"]
    BB3["Block 3\n0x3d2a04\n0x3d2a1b"]
    BB4["Block 4\n0x3d2a1c\n0x3d2a37"]
    BB5["Block 5\n0x3d2a38\n0x3d2a53"]
    BB6["Block 6\n0x3d2a54\n0x3d2a6f"]
    BB7["Block 7\n0x3d2a70\n0x3d2a73"]
    BB8["Block 8\n0x3d2a74\n0x3d2a83"]
    BB9["Block 9\n0x3d2a84\n0x3d2a8f"]
    BB10["Block 10\n0x3d2a90\n0x3d2aab"]
    BB11["Block 11\n0x3d2aac\n0x3d2ab3"]
    BB12["Block 12\n0x3d2ab4\n0x3d2abf"]
    BB13["Block 13\n0x3d2ac0\n0x3d2ac7"]
    BB14["Block 14\n0x3d2ac8\n0x3d2ad7"]
    BB15["Block 15\n0x3d2ad8\n0x3d2adb"]
    BB16["Block 16\n0x3d2adc\n0x3d2af3"]
    BB17["Block 17\n0x3d2af4\n0x3d2b13"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB11
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d2958 | 0x3d2997 | 16 |
| 1 | 0x3d2998 | 0x3d29e7 | 20 |
| 2 | 0x3d29e8 | 0x3d2a03 | 7 |
| 3 | 0x3d2a04 | 0x3d2a1b | 6 |
| 4 | 0x3d2a1c | 0x3d2a37 | 7 |
| 5 | 0x3d2a38 | 0x3d2a53 | 7 |
| 6 | 0x3d2a54 | 0x3d2a6f | 7 |
| 7 | 0x3d2a70 | 0x3d2a73 | 1 |
| 8 | 0x3d2a74 | 0x3d2a83 | 4 |
| 9 | 0x3d2a84 | 0x3d2a8f | 3 |
| 10 | 0x3d2a90 | 0x3d2aab | 7 |
| 11 | 0x3d2aac | 0x3d2ab3 | 2 |
| 12 | 0x3d2ab4 | 0x3d2abf | 3 |
| 13 | 0x3d2ac0 | 0x3d2ac7 | 2 |
| 14 | 0x3d2ac8 | 0x3d2ad7 | 4 |
| 15 | 0x3d2ad8 | 0x3d2adb | 1 |
| 16 | 0x3d2adc | 0x3d2af3 | 6 |
| 17 | 0x3d2af4 | 0x3d2b13 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 2 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 9 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002d, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000035, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x1000003d, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    INT123_id3_link["INT123_id3_link"]
    mpg123_id3_caller["mpg123_id3"]
    mpg123_id3_caller --> INT123_id3_link
    strncmp_callee["strncmp"]
    INT123_id3_link -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    INT123_id3_link -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    INT123_id3_link -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    INT123_id3_link -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    INT123_id3_link -->|"call"| strncmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_id3` | `—` | `0x3e0f48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x3d29f8` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x3d2a10` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x3d2a2c` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x3d2a48` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x3d2a64` | No | Yes | strncmp |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ba90` | — | — | INDIRECTION | No | Yes |
| `0x89b398` | — | — | DATA | No | Yes |
| `0x3e0f90` | mpg123_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
