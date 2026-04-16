# Function: `_rwFrameInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36f968` |
| **Signature** | `void _rwFrameInit(RwFrame * frame)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x36f968` .. `0x36f9df` |

## Function Metadata

**Comment:**

baframe.cpp:494
DWARF DIE: dd6d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36f968
 * Signature: void _rwFrameInit(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * TYPE: RwFrame * | RwFrame
 */

/* baframe.cpp:494
   DWARF DIE: dd6d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwFrameInit(RwFrame *frame)

{
  (frame->object).parent = (void *)0x0;
  (frame->object).type = '\0';
  (frame->object).subType = '\0';
  (frame->object).flags = '\0';
  (frame->object).privateFlags = '\0';
  (frame->modelling).right.y = 0.0;
  (frame->modelling).right.z = 0.0;
  (frame->modelling).at.x = 0.0;
  (frame->modelling).at.y = 0.0;
  (frame->modelling).pos.y = 0.0;
  (frame->modelling).pos.z = 0.0;
  (frame->modelling).pos.x = 0.0;
  (frame->ltm).right.y = 0.0;
  (frame->ltm).right.z = 0.0;
  (frame->ltm).at.x = 0.0;
  (frame->ltm).at.y = 0.0;
  (frame->ltm).pos.y = 0.0;
  (frame->ltm).pos.z = 0.0;
  (frame->ltm).pos.x = 0.0;
  frame->child = (RwFrame *)0x0;
  frame->next = (RwFrame *)0x0;
  (frame->objectList).link.next = &(frame->objectList).link;
  (frame->objectList).link.prev = &(frame->objectList).link;
  (frame->modelling).at.z = 1.0;
  (frame->modelling).right.x = 1.0;
  (frame->modelling).flags = 0x20003;
  (frame->modelling).up.x = 0.0;
  (frame->modelling).up.y = 1.0;
  (frame->modelling).up.z = 0.0;
  (frame->ltm).at.z = 1.0;
  (frame->ltm).right.x = 1.0;
  (frame->ltm).flags = 0x20003;
  (frame->ltm).up.x = 0.0;
  (frame->ltm).up.y = 1.0;
  (frame->ltm).up.z = 0.0;
  frame->root = frame;
  _rwPluginRegistryInitObject(&frameTKList,frame);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36f96c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x36f970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x36f970` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x36f970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000019, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x36f974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000339, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x36f974` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36f974` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x36f974` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x36f974` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000341, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x36f974` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x36f974` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000351, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x36f974` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36f974` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000361, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x36f974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000349, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x36f974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000359, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x36f974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000369, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x36f978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000381, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x36f978` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x36f978` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x36f978` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x10000379, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x36f978` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x36f978` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x36f978` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x10000391, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x36f978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000399, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x36f97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x36f97c` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x36f97c` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x100003a1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x36f97c` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x36f97c` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36f97c` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x100003b9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x36f97c` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x100003c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x36f97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x36f980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x36f980` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x36f980` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x100003d1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x36f980` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x36f980` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x36f980` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003e9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x36f980` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x36f980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f9, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x36f984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x36f984` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x36f984` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x36f984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000061, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x36f988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x36f988` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x36f988` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x10000401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x36f988` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x10000409, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x36f988` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x36f988` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x36f988` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000421, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x36f988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000429, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x36f98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000441, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x36f98c` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x36f98c` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000431, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x36f98c` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x36f98c` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x36f98c` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000449, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x36f98c` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x10000451, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x36f98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000459, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x36f990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x36f990` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x36f990` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000461, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x36f990` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000469, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x36f990` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x36f990` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000479, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x36f990` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x10000481, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x36f990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000489, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x36f994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x36f994` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x36f994` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x36f994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x36f998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 73 | `0x36f998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 74 | `0x36f998` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x36f998` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x36f99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000231, 8), (unique, 0x10000491, 8)` | Store value to memory address |
| 77 | `0x36f99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000499, 8)` | Store value to memory address |
| 78 | `0x36f99c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x36f99c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x36f99c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x36f99c` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x36f99c` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x36f99c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000239, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x36f99c` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x36f99c` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x36f9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 87 | `0x36f9b8` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x36f9b8` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x100000f1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x36f9b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000249, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x36f9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 91 | `0x36f9bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x36f9bc` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x36f9bc` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x36f9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x20003, 4)` | Store value to memory address |
| 95 | `0x36f9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x36f9c0` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x36f9c0` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x36f9c0` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x36f9c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000111, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x36f9c0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000121, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x36f9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 102 | `0x36f9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x36f9c4` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x36f9c4` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x36f9c4` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000139, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x36f9c4` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000149, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x36f9c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000271, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x36f9c4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000281, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x36f9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 110 | `0x36f9c8` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x36f9c8` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000159, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x36f9c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000291, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x36f9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 114 | `0x36f9cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x36f9cc` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x36f9cc` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x36f9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x20003, 4)` | Store value to memory address |
| 118 | `0x36f9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x0, 4)` | Store value to memory address |
| 119 | `0x36f9d0` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x36f9d0` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x36f9d0` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x36f9d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000179, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x36f9d0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000189, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x36f9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 125 | `0x36f9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 126 | `0x36f9d4` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x36f9d4` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x36f9d4` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100001a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x36f9d4` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100001b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x36f9d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x36f9d4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x36f9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 133 | `0x36f9d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x36f9dc` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x10000009, 8), (register, 0x4000, 8)` | Direct function call |
| 135 | `0x36f9dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x36f9dc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x95a628, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 104 | 279 | 175 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 39

## Decompiler AST

Nodes: 276 | Edges: 275

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36f968 | — |
| stmt_0 | StmtNode | assignment | 0x36f96c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x36f970 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36f970 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36f970 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000019, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x36f974 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000339, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x36f974 | 5 |
| expr_11 | ExprNode | (unique, 0x10000331, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36f974 | 6 |
| expr_13 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000331, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36f974 | 7 |
| expr_15 | ExprNode | (unique, 0x10000341, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36f974 | 8 |
| expr_17 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000341, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36f974 | 9 |
| expr_19 | ExprNode | (unique, 0x10000351, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36f974 | 10 |
| expr_21 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000351, 8), (const, 0x2, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36f974 | 11 |
| expr_23 | ExprNode | (unique, 0x10000361, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36f974 | 12 |
| expr_25 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000361, 8), (const, 0x3, 8) | — | — |
| stmt_26 | StmtNode | store | 0x36f974 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000349, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x36f974 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000359, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | store | 0x36f974 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000369, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | store | 0x36f978 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000381, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36f978 | 17 |
| expr_35 | ExprNode | (unique, 0x10000371, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x36f978 | 18 |
| expr_37 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000371, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36f978 | 19 |
| expr_39 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000379, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36f978 | 20 |
| expr_41 | ExprNode | (unique, 0x10000389, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36f978 | 21 |
| expr_43 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000389, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36f978 | 22 |
| expr_45 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000391, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x36f978 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000399, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x36f97c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b1, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36f97c | 25 |
| expr_51 | ExprNode | (unique, 0x100003a1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36f97c | 26 |
| expr_53 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x100003a1, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36f97c | 27 |
| expr_55 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x100003a9, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36f97c | 28 |
| expr_57 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36f97c | 29 |
| expr_59 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100003b9, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36f97c | 30 |
| expr_61 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x100003c1, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x36f97c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c9, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | store | 0x36f980 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x36f980 | 33 |
| expr_67 | ExprNode | (unique, 0x100003d1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x36f980 | 34 |
| expr_69 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x100003d1, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36f980 | 35 |
| expr_71 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x100003d9, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x36f980 | 36 |
| expr_73 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36f980 | 37 |
| expr_75 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100003e9, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x36f980 | 38 |
| expr_77 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100003f1, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x36f980 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f9, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | store | 0x36f984 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36f984 | 41 |
| expr_83 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x36f984 | 42 |
| expr_85 | ExprNode | (unique, 0x10000071, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x36f984 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000061, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | store | 0x36f988 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36f988 | 45 |
| expr_91 | ExprNode | (unique, 0x10000401, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x36f988 | 46 |
| expr_93 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000401, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x36f988 | 47 |
| expr_95 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000409, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x36f988 | 48 |
| expr_97 | ExprNode | (unique, 0x10000419, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x36f988 | 49 |
| expr_99 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000419, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x36f988 | 50 |
| expr_101 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000421, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x36f988 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000429, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | store | 0x36f98c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000441, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x36f98c | 53 |
| expr_107 | ExprNode | (unique, 0x10000431, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x36f98c | 54 |
| expr_109 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000431, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x36f98c | 55 |
| expr_111 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000439, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36f98c | 56 |
| expr_113 | ExprNode | (unique, 0x10000449, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x36f98c | 57 |
| expr_115 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000449, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x36f98c | 58 |
| expr_117 | ExprNode | (unique, 0x10000459, 8) (unique, 0x10000451, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x36f98c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000459, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | store | 0x36f990 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x36f990 | 61 |
| expr_123 | ExprNode | (unique, 0x10000461, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x36f990 | 62 |
| expr_125 | ExprNode | (unique, 0x10000469, 8) (unique, 0x10000461, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x36f990 | 63 |
| expr_127 | ExprNode | (unique, 0x10000471, 8) (unique, 0x10000469, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x36f990 | 64 |
| expr_129 | ExprNode | (unique, 0x10000479, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x36f990 | 65 |
| expr_131 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000479, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x36f990 | 66 |
| expr_133 | ExprNode | (unique, 0x10000489, 8) (unique, 0x10000481, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | store | 0x36f990 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000489, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | store | 0x36f994 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x36f994 | 69 |
| expr_139 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x36f994 | 70 |
| expr_141 | ExprNode | (unique, 0x100000b9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x36f994 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a9, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | store | 0x36f998 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | store | 0x36f998 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x36f998 | 74 |
| expr_149 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x36f998 | 75 |
| expr_151 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_152 | StmtNode | store | 0x36f99c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000231, 8), (unique, 0x10000491, 8) | — | — |
| stmt_154 | StmtNode | store | 0x36f99c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000499, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x36f99c | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x36f99c | 79 |
| expr_159 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x36f99c | 80 |
| expr_161 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x36f99c | 81 |
| expr_163 | ExprNode | (unique, 0x10000231, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x36f99c | 82 |
| expr_165 | ExprNode | (unique, 0x10000239, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x36f99c | 83 |
| expr_167 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000239, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x36f99c | 84 |
| expr_169 | ExprNode | (unique, 0x10000491, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x36f99c | 85 |
| expr_171 | ExprNode | (unique, 0x10000499, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | store | 0x36f9b8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x36f9b8 | 87 |
| expr_175 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x36f9b8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000249, 8) (unique, 0x100000f1, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x36f9b8 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000249, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | store | 0x36f9bc | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x3f800000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x36f9bc | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x36f9bc | 92 |
| expr_185 | ExprNode | (unique, 0x10000109, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x36f9bc | 93 |
| expr_187 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | store | 0x36f9c0 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x20003, 4) | — | — |
| stmt_190 | StmtNode | store | 0x36f9c0 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x36f9c0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x36f9c0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x36f9c0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000131, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x36f9c0 | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000111, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x36f9c0 | 100 |
| expr_201 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000121, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | store | 0x36f9c4 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_204 | StmtNode | store | 0x36f9c4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x36f9c4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x36f9c4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x36f9c4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000139, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x36f9c4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000149, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x36f9c4 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000271, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x36f9c4 | 108 |
| expr_217 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000281, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | store | 0x36f9c8 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x36f9c8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x36f9c8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000159, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x36f9c8 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000291, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | store | 0x36f9cc | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a1, 8), (const, 0x3f800000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x36f9cc | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x36f9cc | 115 |
| expr_231 | ExprNode | (unique, 0x10000171, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x36f9cc | 116 |
| expr_233 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | store | 0x36f9d0 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x20003, 4) | — | — |
| stmt_236 | StmtNode | store | 0x36f9d0 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x36f9d0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x36f9d0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x36f9d0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000199, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x36f9d0 | 122 |
| expr_245 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000179, 8), (const, 0xc, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x36f9d0 | 123 |
| expr_247 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000189, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | store | 0x36f9d4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_250 | StmtNode | store | 0x36f9d4 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x36f9d4 | 126 |
| expr_253 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x36f9d4 | 127 |
| expr_255 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x36f9d4 | 128 |
| expr_257 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100001a1, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x36f9d4 | 129 |
| expr_259 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100001b1, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x36f9d4 | 130 |
| expr_261 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002b9, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x36f9d4 | 131 |
| expr_263 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002c9, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | store | 0x36f9d8 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x36f9d8 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_268 | StmtNode | call | 0x36f9dc | 134 |
| expr_269 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x10000009, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | return | 0x36f9dc | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x36f9dc | 136 |
| expr_273 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x95a628, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36f96c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 1 | 0x36f970 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 2 | 0x36f970 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x36f970 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000019, 8), (const, 0x8, 8) | inferred |
| 4 | 0x36f974 | *((unique, 0x10000339, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000339, 8), (const, 0x0, 1) | exact |
| 5 | 0x36f974 | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x36f974 | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 7 | 0x36f974 | (unique, 0x10000341, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x36f974 | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x1, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000341, 8), (const, 0x1, 8) | inferred |
| 9 | 0x36f974 | (unique, 0x10000351, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x36f974 | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x2, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000351, 8), (const, 0x2, 8) | inferred |
| 11 | 0x36f974 | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x36f974 | (unique, 0x10000369, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x3, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000361, 8), (const, 0x3, 8) | inferred |
| 13 | 0x36f974 | *((unique, 0x10000349, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000349, 8), (const, 0x0, 1) | exact |
| 14 | 0x36f974 | *((unique, 0x10000359, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000359, 8), (const, 0x0, 1) | exact |
| 15 | 0x36f974 | *((unique, 0x10000369, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000369, 8), (const, 0x0, 1) | exact |
| 16 | 0x36f978 | *((unique, 0x10000381, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000381, 8), (const, 0x0, 4) | exact |
| 17 | 0x36f978 | (unique, 0x10000371, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000371, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x36f978 | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000371, 8), (const, 0x0, 8) | inferred |
| 19 | 0x36f978 | (unique, 0x10000381, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x4, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000379, 8), (const, 0x4, 8) | inferred |
| 20 | 0x36f978 | (unique, 0x10000389, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000389, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x36f978 | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 22 | 0x36f978 | (unique, 0x10000399, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x8, 8)) | (unique, 0x10000399, 8) | (unique, 0x10000391, 8), (const, 0x8, 8) | inferred |
| 23 | 0x36f978 | *((unique, 0x10000399, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000399, 8), (const, 0x0, 4) | exact |
| 24 | 0x36f97c | *((unique, 0x100003b1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b1, 8), (const, 0x0, 4) | exact |
| 25 | 0x36f97c | (unique, 0x100003a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003a1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x36f97c | (unique, 0x100003a9, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x20, 8)) | (unique, 0x100003a9, 8) | (unique, 0x100003a1, 8), (const, 0x20, 8) | inferred |
| 27 | 0x36f97c | (unique, 0x100003b1, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 28 | 0x36f97c | (unique, 0x100003b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003b9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x36f97c | (unique, 0x100003c1, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x20, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100003b9, 8), (const, 0x20, 8) | inferred |
| 30 | 0x36f97c | (unique, 0x100003c9, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x4, 8)) | (unique, 0x100003c9, 8) | (unique, 0x100003c1, 8), (const, 0x4, 8) | inferred |
| 31 | 0x36f97c | *((unique, 0x100003c9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c9, 8), (const, 0x0, 4) | exact |
| 32 | 0x36f980 | *((unique, 0x100003e1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x0, 4) | exact |
| 33 | 0x36f980 | (unique, 0x100003d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003d1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 34 | 0x36f980 | (unique, 0x100003d9, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x30, 8)) | (unique, 0x100003d9, 8) | (unique, 0x100003d1, 8), (const, 0x30, 8) | inferred |
| 35 | 0x36f980 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x4, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100003d9, 8), (const, 0x4, 8) | inferred |
| 36 | 0x36f980 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x36f980 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x30, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100003e9, 8), (const, 0x30, 8) | inferred |
| 38 | 0x36f980 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x8, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100003f1, 8), (const, 0x8, 8) | inferred |
| 39 | 0x36f980 | *((unique, 0x100003f9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f9, 8), (const, 0x0, 4) | exact |
| 40 | 0x36f984 | *((unique, 0x10000071, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4) | exact |
| 41 | 0x36f984 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 42 | 0x36f984 | (unique, 0x10000071, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x36f984 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000061, 8), (const, 0x30, 8) | inferred |
| 44 | 0x36f988 | *((unique, 0x10000411, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x0, 4) | exact |
| 45 | 0x36f988 | (unique, 0x10000401, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000401, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 46 | 0x36f988 | (unique, 0x10000409, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000401, 8), (const, 0x0, 8) | inferred |
| 47 | 0x36f988 | (unique, 0x10000411, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x4, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000409, 8), (const, 0x4, 8) | inferred |
| 48 | 0x36f988 | (unique, 0x10000419, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000419, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 49 | 0x36f988 | (unique, 0x10000421, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000419, 8), (const, 0x0, 8) | inferred |
| 50 | 0x36f988 | (unique, 0x10000429, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x8, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000421, 8), (const, 0x8, 8) | inferred |
| 51 | 0x36f988 | *((unique, 0x10000429, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000429, 8), (const, 0x0, 4) | exact |
| 52 | 0x36f98c | *((unique, 0x10000441, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000441, 8), (const, 0x0, 4) | exact |
| 53 | 0x36f98c | (unique, 0x10000431, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000431, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 54 | 0x36f98c | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x20, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000431, 8), (const, 0x20, 8) | inferred |
| 55 | 0x36f98c | (unique, 0x10000441, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000439, 8), (const, 0x0, 8) | inferred |
| 56 | 0x36f98c | (unique, 0x10000449, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000449, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 57 | 0x36f98c | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x20, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000449, 8), (const, 0x20, 8) | inferred |
| 58 | 0x36f98c | (unique, 0x10000459, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x4, 8)) | (unique, 0x10000459, 8) | (unique, 0x10000451, 8), (const, 0x4, 8) | inferred |
| 59 | 0x36f98c | *((unique, 0x10000459, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000459, 8), (const, 0x0, 4) | exact |
| 60 | 0x36f990 | *((unique, 0x10000471, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0x0, 4) | exact |
| 61 | 0x36f990 | (unique, 0x10000461, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000461, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 62 | 0x36f990 | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x30, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000461, 8), (const, 0x30, 8) | inferred |
| 63 | 0x36f990 | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x4, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000469, 8), (const, 0x4, 8) | inferred |
| 64 | 0x36f990 | (unique, 0x10000479, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000479, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 65 | 0x36f990 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x30, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000479, 8), (const, 0x30, 8) | inferred |
| 66 | 0x36f990 | (unique, 0x10000489, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x8, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000481, 8), (const, 0x8, 8) | inferred |
| 67 | 0x36f990 | *((unique, 0x10000489, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000489, 8), (const, 0x0, 4) | exact |
| 68 | 0x36f994 | *((unique, 0x100000b9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (const, 0x0, 4) | exact |
| 69 | 0x36f994 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 70 | 0x36f994 | (unique, 0x100000b9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x36f994 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a9, 8), (const, 0x30, 8) | inferred |
| 72 | 0x36f998 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 73 | 0x36f998 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 74 | 0x36f998 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 75 | 0x36f998 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 76 | 0x36f99c | *((unique, 0x10000231, 8)) = (unique, 0x10000491, 8) |  | (const, 0x1b1, 4), (unique, 0x10000231, 8), (unique, 0x10000491, 8) | exact |
| 77 | 0x36f99c | *((unique, 0x74100, 8)) = (unique, 0x10000499, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000499, 8) | exact |
| 78 | 0x36f99c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 79 | 0x36f99c | (unique, 0x100000d9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 80 | 0x36f99c | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 81 | 0x36f99c | (unique, 0x10000231, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 82 | 0x36f99c | (unique, 0x10000239, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 83 | 0x36f99c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000239, 8), (const, 0x8, 8) | inferred |
| 84 | 0x36f99c | (unique, 0x10000491, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000491, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 85 | 0x36f99c | (unique, 0x10000499, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000499, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 86 | 0x36f9b8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 87 | 0x36f9b8 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 88 | 0x36f9b8 | (unique, 0x10000249, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x20, 8)) | (unique, 0x10000249, 8) | (unique, 0x100000f1, 8), (const, 0x20, 8) | inferred |
| 89 | 0x36f9b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000249, 8), (const, 0x8, 8) | inferred |
| 90 | 0x36f9bc | *((unique, 0x10000259, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x3f800000, 4) | exact |
| 91 | 0x36f9bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 92 | 0x36f9bc | (unique, 0x10000109, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x36f9bc | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 94 | 0x36f9c0 | *((unique, 0xef00, 8)) = (const, 0x20003, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x20003, 4) | exact |
| 95 | 0x36f9c0 | *((unique, 0x10000131, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x0, 4) | exact |
| 96 | 0x36f9c0 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 97 | 0x36f9c0 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 98 | 0x36f9c0 | (unique, 0x10000131, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 99 | 0x36f9c0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000111, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000111, 8), (const, 0xc, 8) | inferred |
| 100 | 0x36f9c0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000121, 8), (const, 0x10, 8) | inferred |
| 101 | 0x36f9c4 | *((unique, 0xef00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | exact |
| 102 | 0x36f9c4 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 103 | 0x36f9c4 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 104 | 0x36f9c4 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 105 | 0x36f9c4 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x10, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000139, 8), (const, 0x10, 8) | inferred |
| 106 | 0x36f9c4 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x10, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000149, 8), (const, 0x10, 8) | inferred |
| 107 | 0x36f9c4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000271, 8), (const, 0x4, 8) | inferred |
| 108 | 0x36f9c4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000281, 8), (const, 0x8, 8) | inferred |
| 109 | 0x36f9c8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 110 | 0x36f9c8 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 111 | 0x36f9c8 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x20, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000159, 8), (const, 0x20, 8) | inferred |
| 112 | 0x36f9c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000291, 8), (const, 0x8, 8) | inferred |
| 113 | 0x36f9cc | *((unique, 0x100002a1, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a1, 8), (const, 0x3f800000, 4) | exact |
| 114 | 0x36f9cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 115 | 0x36f9cc | (unique, 0x10000171, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x36f9cc | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 117 | 0x36f9d0 | *((unique, 0xef00, 8)) = (const, 0x20003, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x20003, 4) | exact |
| 118 | 0x36f9d0 | *((unique, 0x10000199, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x0, 4) | exact |
| 119 | 0x36f9d0 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 120 | 0x36f9d0 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 121 | 0x36f9d0 | (unique, 0x10000199, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 122 | 0x36f9d0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000179, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000179, 8), (const, 0xc, 8) | inferred |
| 123 | 0x36f9d0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000189, 8), (const, 0x10, 8) | inferred |
| 124 | 0x36f9d4 | *((unique, 0xef00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | exact |
| 125 | 0x36f9d4 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 126 | 0x36f9d4 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 127 | 0x36f9d4 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 128 | 0x36f9d4 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x10, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100001a1, 8), (const, 0x10, 8) | inferred |
| 129 | 0x36f9d4 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x10, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100001b1, 8), (const, 0x10, 8) | inferred |
| 130 | 0x36f9d4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002b9, 8), (const, 0x4, 8) | inferred |
| 131 | 0x36f9d4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002c9, 8), (const, 0x8, 8) | inferred |
| 132 | 0x36f9d8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 133 | 0x36f9d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 134 | 0x36f9dc | (ram, 0x32ece0, 8)((unique, 0x10000009, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x10000009, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x36f9dc | return  |  | (const, 0x0, 8) | inferred |
| 136 | 0x36f9dc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x95a628, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x95a628, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36f968\n0x36f9dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36f968 | 0x36f9dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36f968\n0x36f9df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36f968 | 0x36f9df | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000339, 8) |
| global_write | addr: (unique, 0x10000349, 8) |
| global_write | addr: (unique, 0x10000359, 8) |
| global_write | addr: (unique, 0x10000369, 8) |
| global_write | addr: (unique, 0x10000381, 8) |
| global_write | addr: (unique, 0x10000399, 8) |
| global_write | addr: (unique, 0x100003b1, 8) |
| global_write | addr: (unique, 0x100003c9, 8) |
| global_write | addr: (unique, 0x100003e1, 8) |
| global_write | addr: (unique, 0x100003f9, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x10000411, 8) |
| global_write | addr: (unique, 0x10000429, 8) |
| global_write | addr: (unique, 0x10000441, 8) |
| global_write | addr: (unique, 0x10000459, 8) |
| global_write | addr: (unique, 0x10000471, 8) |
| global_write | addr: (unique, 0x10000489, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000231, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000259, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwFrameInit["_rwFrameInit"]
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    _rwFrameInit -->|"call"| _rwPluginRegistryInitObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x36f9dc` | No | Yes | _rwPluginRegistryInitObject |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868a08` | — | — | INDIRECTION | No | Yes |
| `0x88f260` | — | — | DATA | No | Yes |
