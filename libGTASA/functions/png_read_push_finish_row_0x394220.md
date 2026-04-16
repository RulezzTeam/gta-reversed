# Function: `png_read_push_finish_row`

| Property | Value |
| -------- | ----- |
| **Address** | `0x394220` |
| **Signature** | `void png_read_push_finish_row(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x394220` .. `0x394383` |

## Function Metadata

**Comment:**

pngpread.c:969
DWARF DIE: 172e76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x394220
 * Signature: void png_read_push_finish_row(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: byte | byte
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: uint | uint
 */

/* pngpread.c:969
   DWARF DIE: 172e76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_read_push_finish_row(png_structrp png_ptr)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  
  uVar1 = png_ptr->row_number + 1;
  png_ptr->row_number = uVar1;
  if ((png_ptr->num_rows <= uVar1) && (png_ptr->interlaced != '\0')) {
    png_ptr->row_number = 0;
    memset(png_ptr->prev_row,0,png_ptr->rowbytes + 1);
    bVar6 = png_ptr->pass;
    do {
      if (bVar6 == 4) {
        if (png_ptr->width < 2) goto LAB_003942e4;
        bVar6 = 5;
      }
      else if (bVar6 == 2) {
        if (png_ptr->width < 3) goto LAB_003942e4;
        bVar6 = 3;
      }
      else if ((bVar6 == 0) && (png_ptr->width < 5)) {
LAB_003942e4:
        bVar6 = bVar6 + 2;
      }
      else {
        bVar2 = bVar6 + 1;
        if (7 < bVar2) break;
        bVar6 = bVar2;
        if (bVar2 == 7) {
          bVar6 = 7;
          break;
        }
      }
      bVar2 = "\b\b\x04\x04\x02\x02\x01"[bVar6];
      uVar1 = (png_ptr->width + (uint)bVar2 + -1) - (uint)""[bVar6];
      uVar4 = 0;
      if (bVar2 != 0) {
        uVar4 = uVar1 / bVar2;
      }
      png_ptr->iwidth = uVar4;
      if (((byte)png_ptr->transformations >> 1 & 1) != 0) break;
      bVar3 = "\b\b\b\x04\x04\x02\x02"[bVar6];
      uVar4 = (png_ptr->height + (uint)bVar3 + -1) - (uint)""[bVar6];
      uVar5 = 0;
      if (bVar3 != 0) {
        uVar5 = uVar4 / bVar3;
      }
      png_ptr->num_rows = uVar5;
    } while ((uVar1 < bVar2) || (uVar4 < bVar3));
    png_ptr->pass = bVar6;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x394230` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x394230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x394234` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x394234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x394238` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 5 | `0x39423c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 6 | `0x394240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 7 | `0x394240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x394244` | **CBRANCH** | `` | `(ram, 0x394378, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x394248` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x394248` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x39424c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x39424c` | **CBRANCH** | `` | `(ram, 0x394378, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x394250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x394250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x394254` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x394254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x39425c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x39425c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x394260` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x394264` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 21 | `0x394268` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x394268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x39428c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x394290` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 25 | `0x394294` | **CBRANCH** | `` | `(ram, 0x3942d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x394298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 27 | `0x39429c` | **CBRANCH** | `` | `(ram, 0x3942c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3942a0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x3942a0` | **CBRANCH** | `` | `(ram, 0x3942ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3942a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x3942a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3942a8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 33 | `0x3942ac` | **CBRANCH** | `` | `(ram, 0x3942e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3942c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x3942c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3942c8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 37 | `0x3942cc` | **CBRANCH** | `` | `(ram, 0x3942e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3942d0` | **COPY** | `(unique, 0x59b00, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 39 | `0x3942d4` | **BRANCH** | `` | `(ram, 0x394310, 1)` | Unconditional jump to target address |
| 40 | `0x3942d4` | **COPY** | `(unique, 0x100000e9, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 41 | `0x3942d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x3942d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3942e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 44 | `0x3942e0` | **CBRANCH** | `` | `(ram, 0x39430c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3942e4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4040, 1), (const, 0x2, 1)` | Integer addition |
| 46 | `0x3942e8` | **BRANCH** | `` | `(ram, 0x394310, 1)` | Unconditional jump to target address |
| 47 | `0x3942e8` | **COPY** | `(unique, 0x100000ea, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 48 | `0x3942ec` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Integer addition |
| 49 | `0x3942f4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 1), (unique, 0x22f00, 1)` | Unsigned integer less-than (<) |
| 50 | `0x3942f8` | **CBRANCH** | `` | `(ram, 0x394374, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3942fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 52 | `0x394304` | **CBRANCH** | `` | `(ram, 0x394310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x394304` | **COPY** | `(unique, 0x100000eb, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 54 | `0x39430c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 55 | `0x394310` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x100000e9, 1), (unique, 0x100000ea, 1), (unique, 0x100000eb...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x394310` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(register, 0x4040, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x394310` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(register, 0x4040, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x394310` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(register, 0x4040, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x394310` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(register, 0x4040, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x394314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x394314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x394318` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000042, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x394318` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x394318` | **COPY** | `(unique, 0x10000042, 8)` | `(const, 0x815dd7, 8)` | Direct copy/assignment of a value |
| 65 | `0x39431c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003a, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x39431c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 67 | `0x39431c` | **COPY** | `(unique, 0x1000003a, 8)` | `(const, 0x815dd0, 8)` | Direct copy/assignment of a value |
| 68 | `0x394320` | **LOAD** | `(unique, 0x100000e5, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x394320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x394320` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000e5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x394324` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4068, 4)` | Integer addition |
| 72 | `0x394324` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x394328` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 74 | `0x39432c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4080, 4)` | Integer subtraction |
| 75 | `0x39432c` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x394330` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x394330` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x394330` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x394330` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (register, 0x4068, 4)` | Unsigned integer division |
| 80 | `0x394330` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x394330` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x394334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4)` | Store value to memory address |
| 83 | `0x394334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x394338` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000032, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 85 | `0x394338` | **CBRANCH** | `` | `(ram, 0x394374, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x394338` | **INT_RIGHT** | `(unique, 0x10000031, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x394338` | **INT_AND** | `(unique, 0x10000032, 1)` | `(unique, 0x10000031, 1), (const, 0x1, 1)` | Bitwise AND |
| 88 | `0x39433c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x39433c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x394340` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000052, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x394340` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 92 | `0x394340` | **COPY** | `(unique, 0x10000052, 8)` | `(const, 0x815de5, 8)` | Direct copy/assignment of a value |
| 93 | `0x394344` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004a, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x394344` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 95 | `0x394344` | **COPY** | `(unique, 0x1000004a, 8)` | `(const, 0x815dde, 8)` | Direct copy/assignment of a value |
| 96 | `0x394348` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (register, 0x4068, 4)` | Unsigned integer less-than (<) |
| 97 | `0x39434c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4078, 4)` | Integer addition |
| 98 | `0x39434c` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x394350` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 100 | `0x394354` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4070, 4)` | Integer subtraction |
| 101 | `0x394354` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x394358` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x394358` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x394358` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x394358` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x79a00, 4), (register, 0x4078, 4)` | Unsigned integer division |
| 106 | `0x394358` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x394358` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x39435c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4)` | Store value to memory address |
| 109 | `0x39435c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x394360` | **CBRANCH** | `` | `(ram, 0x39428c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 111 | `0x394364` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (register, 0x4078, 4)` | Unsigned integer less-than (<) |
| 112 | `0x394368` | **CBRANCH** | `` | `(ram, 0x39428c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 113 | `0x394370` | **COPY** | `(unique, 0x59b00, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 114 | `0x394374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 115 | `0x394374` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x59b00, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x394374` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x394380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_DIV | Unsigned integer division |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 67 | 723 | 656 |
| bVar6 | (unique, 0x59b00, 1) | ? | — | 727 | 735 | 8 |
| bVar6 | (unique, 0x100000e9, 1) | ? | — | 743 | 830 | 87 |
| bVar6 | (unique, 0x100000ea, 1) | ? | — | 743 | 831 | 88 |
| bVar6 | (unique, 0x100000eb, 1) | ? | — | 743 | 832 | 89 |
| bVar6 | (register, 0x4040, 1) | ? | — | 287 | 727 | 440 |
| bVar6 | (register, 0x4040, 1) | ? | — | 108 | 737 | 629 |
| bVar6 | (register, 0x4040, 1) | ? | — | 723 | 828 | 105 |
| bVar6 | (register, 0x4040, 1) | ? | — | 743 | 745 | 2 |
| png_ptr | (register, 0x4000, 8) | ? | — | 805 | 821 | 16 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 26 | 40 | 14 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 215 | 244 | 29 |
| uVar4 | (unique, 0x79a00, 4) | ? | — | 262 | 273 | 11 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 223 | 507 | 284 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 217 | 507 | 290 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 220 | 507 | 287 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 270 | 504 | 234 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 264 | 504 | 240 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 267 | 504 | 237 |
| bVar2 | (unique, 0x22f00, 1) | ? | — | 317 | 832 | 515 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 195 | 770 | 575 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 236 | 778 | 542 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar6 | (register, 0x4040, 1) | 0x394374 | STORE@0x394374 |
| bVar6 | (register, 0x4040, 1) | 0x39428c | INT_EQUAL@0x394290, INT_EQUAL@0x394298, INT_EQUAL@0x3942a0, INT_ADD@0x3942e4, INT_ADD@0... |
| bVar6 | (register, 0x4040, 1) | 0x394310 | MULTIEQUAL@0x39428c, MULTIEQUAL@0x39428c, INT_ZEXT@0x394310, INT_ZEXT@0x394310, INT_ZEX... |
| uVar4 | (unique, 0x82b00, 4) | 0x394330 | STORE@0x394334 |
| uVar5 | (unique, 0x82b00, 4) | 0x394358 | STORE@0x39435c |

### SSA Def-Use Graph

Nodes: 22 | Edges: 78

## Decompiler AST

Nodes: 261 | Edges: 260

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x394220 | — |
| block_1 | BlockNode | B1 | 0x394248 | — |
| block_2 | BlockNode | B2 | 0x394250 | — |
| block_3 | BlockNode | B3 | 0x39428c | — |
| block_4 | BlockNode | B4 | 0x3942d8 | — |
| block_5 | BlockNode | B5 | 0x39430c | — |
| block_6 | BlockNode | B6 | 0x394298 | — |
| block_7 | BlockNode | B7 | 0x3942c4 | — |
| block_8 | BlockNode | B8 | 0x3942d0 | — |
| block_9 | BlockNode | B9 | 0x3942a0 | — |
| block_10 | BlockNode | B10 | 0x3942a4 | — |
| block_11 | BlockNode | B11 | 0x3942e4 | — |
| block_12 | BlockNode | B12 | 0x3942ec | — |
| block_13 | BlockNode | B13 | 0x3942fc | — |
| block_14 | BlockNode | B14 | 0x394308 | — |
| block_15 | BlockNode | B15 | 0x394310 | — |
| block_16 | BlockNode | B16 | 0x394330 | — |
| block_17 | BlockNode | B17 | 0x394330 | — |
| block_18 | BlockNode | B18 | 0x39433c | — |
| block_19 | BlockNode | B19 | 0x394358 | — |
| block_20 | BlockNode | B20 | 0x394358 | — |
| block_21 | BlockNode | B21 | 0x394364 | — |
| block_22 | BlockNode | B22 | 0x394374 | — |
| block_23 | BlockNode | B23 | 0x394378 | — |
| stmt_0 | StmtNode | load | 0x394230 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x394230 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x394234 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x394234 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x394238 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x39423c | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_12 | StmtNode | store | 0x394240 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x394240 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x394244 | 8 |
| expr_17 | ExprNode | None (ram, 0x394378, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | load | 0x394248 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x394248 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x39424c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x39424c | 12 |
| expr_25 | ExprNode | None (ram, 0x394378, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x394250 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x394250 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_30 | StmtNode | load | 0x394254 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x394254 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_34 | StmtNode | store | 0x39425c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x39425c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x394260 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | call | 0x394264 | 20 |
| expr_41 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, 0x2... | — | — |
| stmt_42 | StmtNode | load | 0x394268 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x394268 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x39428c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 1) (unique, 0x4a100, 1), (register, 0x4040, 1), (register,... | — | — |
| stmt_48 | StmtNode | assignment | 0x394290 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 1), (const, 0x4, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x394294 | 25 |
| expr_51 | ExprNode | None (ram, 0x3942d8, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x394298 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 1), (const, 0x2, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x39429c | 27 |
| expr_55 | ExprNode | None (ram, 0x3942c4, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3942a0 | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (register, 0x4040, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x3942a0 | 29 |
| expr_59 | ExprNode | None (ram, 0x3942ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | load | 0x3942a4 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3942a4 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3942a8 | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3942ac | 33 |
| expr_67 | ExprNode | None (ram, 0x3942e4, 1), (register, 0x105, 1) | — | — |
| stmt_68 | StmtNode | load | 0x3942c4 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3942c4 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3942c8 | 36 |
| expr_73 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3942cc | 37 |
| expr_75 | ExprNode | None (ram, 0x3942e4, 1), (register, 0x105, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3942d0 | 38 |
| expr_77 | ExprNode | (unique, 0x59b00, 1) (const, 0x3, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x3942d4 | 39 |
| expr_79 | ExprNode | None (ram, 0x394310, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3942d4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e9, 1) (unique, 0x59b00, 1) | — | — |
| stmt_82 | StmtNode | load | 0x3942d8 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3942d8 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3942e0 | 43 |
| expr_87 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x3942e0 | 44 |
| expr_89 | ExprNode | None (ram, 0x39430c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3942e4 | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 1) (register, 0x4040, 1), (const, 0x2, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x3942e8 | 46 |
| expr_93 | ExprNode | None (ram, 0x394310, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3942e8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ea, 1) (unique, 0x22f00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3942ec | 48 |
| expr_97 | ExprNode | (unique, 0x22f00, 1) (register, 0x4040, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3942f4 | 49 |
| expr_99 | ExprNode | (register, 0x105, 1) (const, 0x7, 1), (unique, 0x22f00, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x3942f8 | 50 |
| expr_101 | ExprNode | None (ram, 0x394374, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3942fc | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 1), (const, 0x7, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x394304 | 52 |
| expr_105 | ExprNode | None (ram, 0x394310, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x394304 | 53 |
| expr_107 | ExprNode | (unique, 0x100000eb, 1) (unique, 0x22f00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x39430c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 1) (const, 0x5, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x394310 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 1) (unique, 0x100000e9, 1), (unique, 0x100000ea, 1), (uniq... | — | — |
| stmt_112 | StmtNode | assignment | 0x394310 | 56 |
| expr_113 | ExprNode | (register, 0x4070, 8) (register, 0x4040, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x394310 | 57 |
| expr_115 | ExprNode | (register, 0x4070, 8) (register, 0x4040, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x394310 | 58 |
| expr_117 | ExprNode | (register, 0x4070, 8) (register, 0x4040, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x394310 | 59 |
| expr_119 | ExprNode | (register, 0x4070, 8) (register, 0x4040, 1) | — | — |
| stmt_120 | StmtNode | load | 0x394314 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x394314 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x394318 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000042, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | load | 0x394318 | 63 |
| expr_127 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x394318 | 64 |
| expr_129 | ExprNode | (unique, 0x10000042, 8) (const, 0x815dd7, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x39431c | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003a, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | load | 0x39431c | 66 |
| expr_133 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x39431c | 67 |
| expr_135 | ExprNode | (unique, 0x1000003a, 8) (const, 0x815dd0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x394320 | 68 |
| expr_137 | ExprNode | (unique, 0x100000e5, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x394320 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x394320 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000e5, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x394324 | 71 |
| expr_143 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4068, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x394324 | 72 |
| expr_145 | ExprNode | (register, 0x4068, 4) (unique, 0x4a300, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x394328 | 73 |
| expr_147 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x39432c | 74 |
| expr_149 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4080, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x39432c | 75 |
| expr_151 | ExprNode | (register, 0x4080, 4) (unique, 0x4a300, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x394330 | 76 |
| expr_153 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x394330 | 77 |
| expr_155 | ExprNode | (unique, 0x82c00, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x394330 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x394330 | 79 |
| expr_159 | ExprNode | (unique, 0x82b00, 4) (unique, 0x79a00, 4), (register, 0x4068, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x394330 | 80 |
| expr_161 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x394330 | 81 |
| expr_163 | ExprNode | (register, 0x4068, 4) (unique, 0x4a300, 1) | — | — |
| stmt_164 | StmtNode | store | 0x394334 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x394334 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x248, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x394338 | 84 |
| expr_169 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000032, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x394338 | 85 |
| expr_171 | ExprNode | None (ram, 0x394374, 1), (unique, 0x30c00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x394338 | 86 |
| expr_173 | ExprNode | (unique, 0x10000031, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x394338 | 87 |
| expr_175 | ExprNode | (unique, 0x10000032, 1) (unique, 0x10000031, 1), (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | load | 0x39433c | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x39433c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x394340 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000052, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_182 | StmtNode | load | 0x394340 | 91 |
| expr_183 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x394340 | 92 |
| expr_185 | ExprNode | (unique, 0x10000052, 8) (const, 0x815de5, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x394344 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004a, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_188 | StmtNode | load | 0x394344 | 94 |
| expr_189 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x394344 | 95 |
| expr_191 | ExprNode | (unique, 0x1000004a, 8) (const, 0x815dde, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x394348 | 96 |
| expr_193 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (register, 0x4068, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x39434c | 97 |
| expr_195 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4078, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x39434c | 98 |
| expr_197 | ExprNode | (register, 0x4078, 4) (unique, 0x4a300, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x394350 | 99 |
| expr_199 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x394354 | 100 |
| expr_201 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4070, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x394354 | 101 |
| expr_203 | ExprNode | (register, 0x4070, 4) (unique, 0x4a300, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x394358 | 102 |
| expr_205 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x394358 | 103 |
| expr_207 | ExprNode | (unique, 0x82c00, 1) (register, 0x4078, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x394358 | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x394358 | 105 |
| expr_211 | ExprNode | (unique, 0x82b00, 4) (unique, 0x79a00, 4), (register, 0x4078, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x394358 | 106 |
| expr_213 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x394358 | 107 |
| expr_215 | ExprNode | (register, 0x4078, 4) (unique, 0x4a300, 1) | — | — |
| stmt_216 | StmtNode | store | 0x39435c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x39435c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x394360 | 110 |
| expr_221 | ExprNode | None (ram, 0x39428c, 1), (register, 0x105, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x394364 | 111 |
| expr_223 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (register, 0x4078, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x394368 | 112 |
| expr_225 | ExprNode | None (ram, 0x39428c, 1), (register, 0x105, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x394370 | 113 |
| expr_227 | ExprNode | (unique, 0x59b00, 1) (const, 0x7, 1) | — | — |
| stmt_228 | StmtNode | store | 0x394374 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x394374 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (unique, ... | — | — |
| stmt_232 | StmtNode | assignment | 0x394374 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_234 | StmtNode | return | 0x394380 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x394230 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x394230 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 2 | 0x394234 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x394234 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 4 | 0x394238 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 5 | 0x39423c | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 6 | 0x394240 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 7 | 0x394240 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 8 | 0x394244 | if ((register, 0x105, 1)) goto (ram, 0x394378, 1) |  | (ram, 0x394378, 1), (register, 0x105, 1) | inferred |
| 9 | 0x394248 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x394248 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 11 | 0x39424c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x39424c | if ((unique, 0x31500, 1)) goto (ram, 0x394378, 1) |  | (ram, 0x394378, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x394250 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x394250 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 15 | 0x394254 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x394254 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 17 | 0x39425c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 18 | 0x39425c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 19 | 0x394260 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 20 | 0x394264 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 21 | 0x394268 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x394268 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 23 | 0x39428c | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 24 | 0x394290 | (register, 0x108, 1) = int_equal((register, 0x4040, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0x4, 1) | inferred |
| 25 | 0x394294 | if ((register, 0x108, 1)) goto (ram, 0x3942d8, 1) |  | (ram, 0x3942d8, 1), (register, 0x108, 1) | inferred |
| 26 | 0x394298 | (register, 0x108, 1) = int_equal((register, 0x4040, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0x2, 1) | inferred |
| 27 | 0x39429c | if ((register, 0x108, 1)) goto (ram, 0x3942c4, 1) |  | (ram, 0x3942c4, 1), (register, 0x108, 1) | inferred |
| 28 | 0x3942a0 | (unique, 0x31300, 1) = int_equal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 29 | 0x3942a0 | if ((unique, 0x31300, 1)) goto (ram, 0x3942ec, 1) |  | (ram, 0x3942ec, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x3942a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x3942a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 32 | 0x3942a8 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 33 | 0x3942ac | if ((register, 0x105, 1)) goto (ram, 0x3942e4, 1) |  | (ram, 0x3942e4, 1), (register, 0x105, 1) | inferred |
| 34 | 0x3942c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x3942c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 36 | 0x3942c8 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 37 | 0x3942cc | if ((register, 0x105, 1)) goto (ram, 0x3942e4, 1) |  | (ram, 0x3942e4, 1), (register, 0x105, 1) | inferred |
| 38 | 0x3942d0 | (unique, 0x59b00, 1) = copy((const, 0x3, 1)) | (unique, 0x59b00, 1) | (const, 0x3, 1) | inferred |
| 39 | 0x3942d4 | branch((ram, 0x394310, 1)) |  | (ram, 0x394310, 1) | inferred |
| 40 | 0x3942d4 | (unique, 0x100000e9, 1) = copy((unique, 0x59b00, 1)) | (unique, 0x100000e9, 1) | (unique, 0x59b00, 1) | inferred |
| 41 | 0x3942d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x3942d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 43 | 0x3942e0 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 44 | 0x3942e0 | if ((unique, 0x1d00, 1)) goto (ram, 0x39430c, 1) |  | (ram, 0x39430c, 1), (unique, 0x1d00, 1) | inferred |
| 45 | 0x3942e4 | (unique, 0x22f00, 1) = (register, 0x4040, 1) + (const, 0x2, 1) | (unique, 0x22f00, 1) | (register, 0x4040, 1), (const, 0x2, 1) | exact |
| 46 | 0x3942e8 | branch((ram, 0x394310, 1)) |  | (ram, 0x394310, 1) | inferred |
| 47 | 0x3942e8 | (unique, 0x100000ea, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x100000ea, 1) | (unique, 0x22f00, 1) | inferred |
| 48 | 0x3942ec | (unique, 0x22f00, 1) = (register, 0x4040, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4040, 1), (const, 0x1, 1) | exact |
| 49 | 0x3942f4 | (register, 0x105, 1) = int_less((const, 0x7, 1), (unique, 0x22f00, 1)) | (register, 0x105, 1) | (const, 0x7, 1), (unique, 0x22f00, 1) | inferred |
| 50 | 0x3942f8 | if ((register, 0x105, 1)) goto (ram, 0x394374, 1) |  | (ram, 0x394374, 1), (register, 0x105, 1) | inferred |
| 51 | 0x3942fc | (register, 0x108, 1) = int_equal((unique, 0x22f00, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (unique, 0x22f00, 1), (const, 0x7, 1) | inferred |
| 52 | 0x394304 | if ((register, 0x108, 1)) goto (ram, 0x394310, 1) |  | (ram, 0x394310, 1), (register, 0x108, 1) | inferred |
| 53 | 0x394304 | (unique, 0x100000eb, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x100000eb, 1) | (unique, 0x22f00, 1) | inferred |
| 54 | 0x39430c | (register, 0x4040, 1) = copy((const, 0x5, 1)) | (register, 0x4040, 1) | (const, 0x5, 1) | inferred |
| 55 | 0x394310 | (register, 0x4040, 1) = phi((unique, 0x100000e9, 1), (unique, 0x100000ea, 1), (unique, 0x100000eb, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x100000e9, 1), (unique, 0x100000ea, 1), (unique, 0x100000... | inferred |
| 56 | 0x394310 | (register, 0x4070, 8) = int_zext((register, 0x4040, 1)) | (register, 0x4070, 8) | (register, 0x4040, 1) | inferred |
| 57 | 0x394310 | (register, 0x4070, 8) = int_zext((register, 0x4040, 1)) | (register, 0x4070, 8) | (register, 0x4040, 1) | inferred |
| 58 | 0x394310 | (register, 0x4070, 8) = int_zext((register, 0x4040, 1)) | (register, 0x4070, 8) | (register, 0x4040, 1) | inferred |
| 59 | 0x394310 | (register, 0x4070, 8) = int_zext((register, 0x4040, 1)) | (register, 0x4070, 8) | (register, 0x4040, 1) | inferred |
| 60 | 0x394314 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x394314 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 62 | 0x394318 | (unique, 0xe300, 8) = ptradd((unique, 0x10000042, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000042, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 63 | 0x394318 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x394318 | (unique, 0x10000042, 8) = copy((const, 0x815dd7, 8)) | (unique, 0x10000042, 8) | (const, 0x815dd7, 8) | inferred |
| 65 | 0x39431c | (unique, 0xe300, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003a, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 66 | 0x39431c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 67 | 0x39431c | (unique, 0x1000003a, 8) = copy((const, 0x815dd0, 8)) | (unique, 0x1000003a, 8) | (const, 0x815dd0, 8) | inferred |
| 68 | 0x394320 | (unique, 0x100000e5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000e5, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x394320 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 70 | 0x394320 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000e5, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000e5, 4), (const, 0x0, 4) | inferred |
| 71 | 0x394324 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4068, 4) | exact |
| 72 | 0x394324 | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 73 | 0x394328 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 74 | 0x39432c | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4080, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4080, 4) | exact |
| 75 | 0x39432c | (register, 0x4080, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4080, 4) | (unique, 0x4a300, 1) | inferred |
| 76 | 0x394330 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x394330 | (unique, 0x82c00, 1) = int_notequal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 78 | 0x394330 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 79 | 0x394330 | (unique, 0x82b00, 4) = int_div((unique, 0x79a00, 4), (register, 0x4068, 4)) | (unique, 0x82b00, 4) | (unique, 0x79a00, 4), (register, 0x4068, 4) | inferred |
| 80 | 0x394330 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 81 | 0x394330 | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 82 | 0x394334 | *((unique, 0xc000, 8)) = (unique, 0x82b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4) | exact |
| 83 | 0x394334 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 84 | 0x394338 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000032, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000032, 1), (const, 0x0, 1) | inferred |
| 85 | 0x394338 | if ((unique, 0x30c00, 1)) goto (ram, 0x394374, 1) |  | (ram, 0x394374, 1), (unique, 0x30c00, 1) | inferred |
| 86 | 0x394338 | (unique, 0x10000031, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000031, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 87 | 0x394338 | (unique, 0x10000032, 1) = int_and((unique, 0x10000031, 1), (const, 0x1, 1)) | (unique, 0x10000032, 1) | (unique, 0x10000031, 1), (const, 0x1, 1) | inferred |
| 88 | 0x39433c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x39433c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 90 | 0x394340 | (unique, 0xe300, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000052, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 91 | 0x394340 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 92 | 0x394340 | (unique, 0x10000052, 8) = copy((const, 0x815de5, 8)) | (unique, 0x10000052, 8) | (const, 0x815de5, 8) | inferred |
| 93 | 0x394344 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004a, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 94 | 0x394344 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 95 | 0x394344 | (unique, 0x1000004a, 8) = copy((const, 0x815dde, 8)) | (unique, 0x1000004a, 8) | (const, 0x815dde, 8) | inferred |
| 96 | 0x394348 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (register, 0x4068, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (register, 0x4068, 4) | inferred |
| 97 | 0x39434c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4078, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4078, 4) | exact |
| 98 | 0x39434c | (register, 0x4078, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4078, 4) | (unique, 0x4a300, 1) | inferred |
| 99 | 0x394350 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 100 | 0x394354 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4070, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4070, 4) | exact |
| 101 | 0x394354 | (register, 0x4070, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4070, 4) | (unique, 0x4a300, 1) | inferred |
| 102 | 0x394358 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x394358 | (unique, 0x82c00, 1) = int_notequal((register, 0x4078, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 104 | 0x394358 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 105 | 0x394358 | (unique, 0x82b00, 4) = int_div((unique, 0x79a00, 4), (register, 0x4078, 4)) | (unique, 0x82b00, 4) | (unique, 0x79a00, 4), (register, 0x4078, 4) | inferred |
| 106 | 0x394358 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 107 | 0x394358 | (register, 0x4078, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4078, 4) | (unique, 0x4a300, 1) | inferred |
| 108 | 0x39435c | *((unique, 0xc000, 8)) = (unique, 0x82b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82b00, 4) | exact |
| 109 | 0x39435c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 110 | 0x394360 | if ((register, 0x105, 1)) goto (ram, 0x39428c, 1) |  | (ram, 0x39428c, 1), (register, 0x105, 1) | inferred |
| 111 | 0x394364 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (register, 0x4078, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (register, 0x4078, 4) | inferred |
| 112 | 0x394368 | if ((register, 0x105, 1)) goto (ram, 0x39428c, 1) |  | (ram, 0x39428c, 1), (register, 0x105, 1) | inferred |
| 113 | 0x394370 | (unique, 0x59b00, 1) = copy((const, 0x7, 1)) | (unique, 0x59b00, 1) | (const, 0x7, 1) | inferred |
| 114 | 0x394374 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 115 | 0x394374 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x59b00, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x59b00, 1),... | inferred |
| 116 | 0x394374 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 117 | 0x394380 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x394220\n0x394244"]
    BB1["Block 1\n0x394248\n0x39424c"]
    BB2["Block 2\n0x394250\n0x394288"]
    BB3["Block 3\n0x39428c\n0x394294"]
    BB4["Block 4\n0x3942d8\n0x3942e0"]
    BB5["Block 5\n0x39430c\n0x39430c"]
    BB6["Block 6\n0x394298\n0x39429c"]
    BB7["Block 7\n0x3942c4\n0x3942cc"]
    BB8["Block 8\n0x3942d0\n0x3942d4"]
    BB9["Block 9\n0x3942a0\n0x3942a0"]
    BB10["Block 10\n0x3942a4\n0x3942ac"]
    BB11["Block 11\n0x3942e4\n0x3942e8"]
    BB12["Block 12\n0x3942ec\n0x3942f8"]
    BB13["Block 13\n0x3942fc\n0x394304"]
    BB14["Block 14\n0x394308\n0x394370"]
    BB15["Block 15\n0x394310\n0x394330"]
    BB16["Block 16\n0x394330\n0x394330"]
    BB17["Block 17\n0x394330\n0x394338"]
    BB18["Block 18\n0x39433c\n0x394358"]
    BB19["Block 19\n0x394358\n0x394358"]
    BB20["Block 20\n0x394358\n0x394360"]
    BB21["Block 21\n0x394364\n0x394368"]
    BB22["Block 22\n0x394374\n0x394374"]
    BB23["Block 23\n0x394378\n0x394380"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB22
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB3
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB3
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x394220 | 0x394244 | 0 | 2 |
| 1 | 0x394248 | 0x39424c | 1 | 2 |
| 2 | 0x394250 | 0x394288 | 1 | 1 |
| 3 | 0x39428c | 0x394294 | 3 | 2 |
| 4 | 0x3942d8 | 0x3942e0 | 1 | 2 |
| 5 | 0x39430c | 0x39430c | 1 | 1 |
| 6 | 0x394298 | 0x39429c | 1 | 2 |
| 7 | 0x3942c4 | 0x3942cc | 1 | 2 |
| 8 | 0x3942d0 | 0x3942d4 | 1 | 1 |
| 9 | 0x3942a0 | 0x3942a0 | 1 | 2 |
| 10 | 0x3942a4 | 0x3942ac | 1 | 2 |
| 11 | 0x3942e4 | 0x3942e8 | 3 | 1 |
| 12 | 0x3942ec | 0x3942f8 | 2 | 2 |
| 13 | 0x3942fc | 0x394304 | 1 | 2 |
| 14 | 0x394308 | 0x394370 | 1 | 1 |
| 15 | 0x394310 | 0x394330 | 4 | 2 |
| 16 | 0x394330 | 0x394330 | 1 | 1 |
| 17 | 0x394330 | 0x394338 | 2 | 2 |
| 18 | 0x39433c | 0x394358 | 1 | 2 |
| 19 | 0x394358 | 0x394358 | 1 | 1 |
| 20 | 0x394358 | 0x394360 | 2 | 2 |
| 21 | 0x394364 | 0x394368 | 1 | 2 |
| 22 | 0x394374 | 0x394374 | 4 | 1 |
| 23 | 0x394378 | 0x394380 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x394220\n0x394247"]
    BB1["Block 1\n0x394248\n0x39424f"]
    BB2["Block 2\n0x394250\n0x39428b"]
    BB3["Block 3\n0x39428c\n0x394297"]
    BB4["Block 4\n0x394298\n0x39429f"]
    BB5["Block 5\n0x3942a0\n0x3942a3"]
    BB6["Block 6\n0x3942a4\n0x3942af"]
    BB7["Block 7\n0x3942b0\n0x3942bb"]
    BB8["Block 8\n0x3942bc\n0x3942c3"]
    BB9["Block 9\n0x3942c4\n0x3942cf"]
    BB10["Block 10\n0x3942d0\n0x3942d7"]
    BB11["Block 11\n0x3942d8\n0x3942e3"]
    BB12["Block 12\n0x3942e4\n0x3942eb"]
    BB13["Block 13\n0x3942ec\n0x3942fb"]
    BB14["Block 14\n0x3942fc\n0x394307"]
    BB15["Block 15\n0x394308\n0x39430b"]
    BB16["Block 16\n0x39430c\n0x39430f"]
    BB17["Block 17\n0x394310\n0x39433b"]
    BB18["Block 18\n0x39433c\n0x394363"]
    BB19["Block 19\n0x394364\n0x39436b"]
    BB20["Block 20\n0x39436c\n0x39436f"]
    BB21["Block 21\n0x394370\n0x394373"]
    BB22["Block 22\n0x394374\n0x394377"]
    BB23["Block 23\n0x394378\n0x394383"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB23
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB3
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB3
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x394220 | 0x394247 | 10 |
| 1 | 0x394248 | 0x39424f | 2 |
| 2 | 0x394250 | 0x39428b | 15 |
| 3 | 0x39428c | 0x394297 | 3 |
| 4 | 0x394298 | 0x39429f | 2 |
| 5 | 0x3942a0 | 0x3942a3 | 1 |
| 6 | 0x3942a4 | 0x3942af | 3 |
| 7 | 0x3942b0 | 0x3942bb | 3 |
| 8 | 0x3942bc | 0x3942c3 | 2 |
| 9 | 0x3942c4 | 0x3942cf | 3 |
| 10 | 0x3942d0 | 0x3942d7 | 2 |
| 11 | 0x3942d8 | 0x3942e3 | 3 |
| 12 | 0x3942e4 | 0x3942eb | 2 |
| 13 | 0x3942ec | 0x3942fb | 4 |
| 14 | 0x3942fc | 0x394307 | 3 |
| 15 | 0x394308 | 0x39430b | 1 |
| 16 | 0x39430c | 0x39430f | 1 |
| 17 | 0x394310 | 0x39433b | 11 |
| 18 | 0x39433c | 0x394363 | 10 |
| 19 | 0x394364 | 0x39436b | 2 |
| 20 | 0x39436c | 0x39436f | 1 |
| 21 | 0x394370 | 0x394373 | 1 |
| 22 | 0x394374 | 0x394377 | 1 |
| 23 | 0x394378 | 0x394383 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 3 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 3 | 15 |
| 17 | 18 |
| 20 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_read_push_finish_row["png_read_push_finish_row"]
    png_push_process_row_caller["png_push_process_row"]
    png_push_process_row_caller --> png_read_push_finish_row
    memset_callee["memset"]
    png_read_push_finish_row -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_push_process_row` | `—` | `0x393b14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x394264` | No | Yes | memset |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a110` | — | — | INDIRECTION | No | Yes |
| `0x894c80` | — | — | DATA | No | Yes |
| `0x393c30` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393e34` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393cac` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393cec` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393d1c` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393d4c` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393d7c` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393dc0` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393df0` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393e68` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393eac` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393edc` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393f0c` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393f54` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393f88` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393fbc` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393ff0` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394024` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3940b0` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39406c` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3940f8` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39412c` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394160` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3941a8` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_read_push_finish_row | — | WRITE | Yes | Yes |
