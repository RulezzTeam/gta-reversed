# Function: `RwFrameInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36fa9c` |
| **Signature** | `RwBool RwFrameInit(RwFrame * frame)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x36fa9c` .. `0x36fb3b` |

## Function Metadata

**Comment:**

baframe.cpp:622
DWARF DIE: dd75c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36fa9c
 * Signature: RwBool RwFrameInit(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * TYPE: RwFrame * | RwFrame
 */

/* baframe.cpp:622
   DWARF DIE: dd75c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwFrameInit(RwFrame *frame)

{
                    /* Begin: inline void _rwFrameInit(RwFrame * frame) */
  (frame->objectList).link.next = &(frame->objectList).link;
  (frame->objectList).link.prev = &(frame->objectList).link;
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
  (frame->object).privateFlags = (frame->object).privateFlags | 0x10;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36faac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x36fab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x100004c1, 8)` | Store value to memory address |
| 2 | `0x36fab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100004c9, 8)` | Store value to memory address |
| 3 | `0x36fab0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x36fab0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36fab0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36fab0` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x36fab0` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x36fab0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x36fab0` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x36fab0` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x36fac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x36fac0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x36fac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000039, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x36fac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000369, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x36fac4` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x36fac4` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x36fac4` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x36fac4` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000371, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x36fac4` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x36fac4` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000381, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x36fac4` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x36fac4` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x10000391, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x36fac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000379, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x36fac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000389, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x36fac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000399, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x36fac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x36fac8` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x36fac8` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36fac8` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x100003a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x36fac8` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x36fac8` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x100003b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x36fac8` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x100003c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x36fac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x36facc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x36facc` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x36facc` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x100003d1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x36facc` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x36facc` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x36facc` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003e9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x36facc` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x36facc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f9, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x36fad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x36fad0` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x36fad0` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x10000401, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x36fad0` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x10000409, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x36fad0` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x36fad0` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x10000419, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x36fad0` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000421, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x36fad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000429, 8), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x36fad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x36fad4` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x36fad4` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x36fad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x36fad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000441, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x36fad8` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x36fad8` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x36fad8` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000439, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x36fad8` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x36fad8` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x36fad8` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x10000451, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x36fad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000459, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x36fadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x36fadc` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x36fadc` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000461, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x36fadc` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000469, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x36fadc` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x36fadc` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000479, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x36fadc` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x10000481, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x36fadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000489, 8), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x36fae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a1, 8), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x36fae0` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x36fae0` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000491, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x36fae0` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000499, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x36fae0` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x36fae0` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x100004a9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x36fae0` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x100004b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x36fae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b9, 8), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x36fae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x36fae4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x36fae4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x36fae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x36fae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 83 | `0x36fae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 84 | `0x36fae8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x36fae8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x36faec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 87 | `0x36faec` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x36faec` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x100000f1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x36faec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000269, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x36faf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 91 | `0x36faf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x36faf0` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x36faf0` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x36faf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x20003, 4)` | Store value to memory address |
| 95 | `0x36faf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x36faf4` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x36faf4` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x36faf4` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x36faf4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000111, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x36faf4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000121, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x36faf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 102 | `0x36faf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x36faf8` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x36faf8` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x36faf8` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000139, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x36faf8` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000149, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x36faf8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000291, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x36faf8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x36fafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 110 | `0x36fafc` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x36fafc` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x10000159, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x36fafc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x36fb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 114 | `0x36fb00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x36fb00` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x36fb00` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x36fb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x20003, 4)` | Store value to memory address |
| 118 | `0x36fb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x0, 4)` | Store value to memory address |
| 119 | `0x36fb04` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x36fb04` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x36fb04` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x36fb04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000179, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x36fb04` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000189, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x36fb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 125 | `0x36fb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 126 | `0x36fb08` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x36fb08` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x36fb08` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x100001a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x36fb08` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x100001b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x36fb08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x36fb08` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x36fb0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 133 | `0x36fb0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x36fb1c` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x10000009, 8), (register, 0x4000, 8)` | Direct function call |
| 135 | `0x36fb1c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x95a628, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x36fb20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 137 | `0x36fb20` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x36fb20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x36fb28` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise OR |
| 140 | `0x36fb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 141 | `0x36fb2c` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x36fb2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x36fb38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 144 | `0x36fb38` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 116 | 334 | 218 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 41

## Decompiler AST

Nodes: 292 | Edges: 291

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36fa9c | — |
| stmt_0 | StmtNode | assignment | 0x36faac | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x36fab0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x100004c1, 8) | — | — |
| stmt_4 | StmtNode | store | 0x36fab0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100004c9, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36fab0 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36fab0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36fab0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36fab0 | 6 |
| expr_13 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36fab0 | 7 |
| expr_15 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36fab0 | 8 |
| expr_17 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001f1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36fab0 | 9 |
| expr_19 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x36fab0 | 10 |
| expr_21 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | store | 0x36fac0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36fac0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36fac0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000039, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x36fac4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000369, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x36fac4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000361, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36fac4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000361, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36fac4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000371, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x36fac4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000371, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36fac4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000381, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36fac4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000381, 8), (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36fac4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000391, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36fac4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000391, 8), (const, 0x3, 8) | — | — |
| stmt_46 | StmtNode | store | 0x36fac4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000379, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | store | 0x36fac4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000389, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | store | 0x36fac4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000399, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | store | 0x36fac8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b1, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x36fac8 | 27 |
| expr_55 | ExprNode | (unique, 0x100003a1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36fac8 | 28 |
| expr_57 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x100003a1, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36fac8 | 29 |
| expr_59 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x100003a9, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36fac8 | 30 |
| expr_61 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36fac8 | 31 |
| expr_63 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100003b9, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36fac8 | 32 |
| expr_65 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x100003c1, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x36fac8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c9, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | store | 0x36facc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36facc | 35 |
| expr_71 | ExprNode | (unique, 0x100003d1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x36facc | 36 |
| expr_73 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x100003d1, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36facc | 37 |
| expr_75 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x100003d9, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x36facc | 38 |
| expr_77 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36facc | 39 |
| expr_79 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100003e9, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x36facc | 40 |
| expr_81 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100003f1, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x36facc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f9, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | store | 0x36fad0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x36fad0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000401, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x36fad0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000401, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x36fad0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000409, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x36fad0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000419, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x36fad0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000419, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x36fad0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000421, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | store | 0x36fad0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000429, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | store | 0x36fad4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x36fad4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36fad4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000091, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x36fad4 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | store | 0x36fad8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000441, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x36fad8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000431, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36fad8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000431, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x36fad8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000439, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x36fad8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000449, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36fad8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000449, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x36fad8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000459, 8) (unique, 0x10000451, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | store | 0x36fad8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000459, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | store | 0x36fadc | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x36fadc | 63 |
| expr_127 | ExprNode | (unique, 0x10000461, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x36fadc | 64 |
| expr_129 | ExprNode | (unique, 0x10000469, 8) (unique, 0x10000461, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x36fadc | 65 |
| expr_131 | ExprNode | (unique, 0x10000471, 8) (unique, 0x10000469, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x36fadc | 66 |
| expr_133 | ExprNode | (unique, 0x10000479, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x36fadc | 67 |
| expr_135 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000479, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x36fadc | 68 |
| expr_137 | ExprNode | (unique, 0x10000489, 8) (unique, 0x10000481, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | store | 0x36fadc | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000489, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | store | 0x36fae0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a1, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x36fae0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000491, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x36fae0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000491, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x36fae0 | 73 |
| expr_147 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000499, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x36fae0 | 74 |
| expr_149 | ExprNode | (unique, 0x100004a9, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x36fae0 | 75 |
| expr_151 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x100004a9, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x36fae0 | 76 |
| expr_153 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x100004b1, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | store | 0x36fae0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b9, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | store | 0x36fae4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x36fae4 | 79 |
| expr_159 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x36fae4 | 80 |
| expr_161 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x36fae4 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c9, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | store | 0x36fae8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | store | 0x36fae8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x36fae8 | 84 |
| expr_169 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x36fae8 | 85 |
| expr_171 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_172 | StmtNode | store | 0x36faec | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x36faec | 87 |
| expr_175 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x36faec | 88 |
| expr_177 | ExprNode | (unique, 0x10000269, 8) (unique, 0x100000f1, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x36faec | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000269, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | store | 0x36faf0 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x3f800000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x36faf0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x36faf0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000109, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x36faf0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | store | 0x36faf4 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x20003, 4) | — | — |
| stmt_190 | StmtNode | store | 0x36faf4 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x36faf4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x36faf4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x36faf4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000131, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x36faf4 | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000111, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x36faf4 | 100 |
| expr_201 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000121, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | store | 0x36faf8 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_204 | StmtNode | store | 0x36faf8 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x36faf8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x36faf8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x36faf8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000139, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x36faf8 | 106 |
| expr_213 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000149, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x36faf8 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000291, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x36faf8 | 108 |
| expr_217 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002a1, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | store | 0x36fafc | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x36fafc | 110 |
| expr_221 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x36fafc | 111 |
| expr_223 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x10000159, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x36fafc | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b1, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | store | 0x36fb00 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x3f800000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x36fb00 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x36fb00 | 115 |
| expr_231 | ExprNode | (unique, 0x10000171, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x36fb00 | 116 |
| expr_233 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | store | 0x36fb04 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x20003, 4) | — | — |
| stmt_236 | StmtNode | store | 0x36fb04 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x36fb04 | 119 |
| expr_239 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x36fb04 | 120 |
| expr_241 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x36fb04 | 121 |
| expr_243 | ExprNode | (unique, 0x10000199, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x36fb04 | 122 |
| expr_245 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000179, 8), (const, 0xc, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x36fb04 | 123 |
| expr_247 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000189, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | store | 0x36fb08 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_250 | StmtNode | store | 0x36fb08 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x36fb08 | 126 |
| expr_253 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x36fb08 | 127 |
| expr_255 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x36fb08 | 128 |
| expr_257 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100001a1, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x36fb08 | 129 |
| expr_259 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100001b1, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x36fb08 | 130 |
| expr_261 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002d9, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x36fb08 | 131 |
| expr_263 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002e9, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | store | 0x36fb0c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x36fb0c | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_268 | StmtNode | call | 0x36fb1c | 134 |
| expr_269 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x10000009, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x36fb1c | 135 |
| expr_271 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x95a628, 8) | — | — |
| stmt_272 | StmtNode | load | 0x36fb20 | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x36fb20 | 137 |
| expr_275 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x36fb20 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c9, 8), (const, 0x3, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x36fb28 | 139 |
| expr_279 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_280 | StmtNode | store | 0x36fb2c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x36fb2c | 141 |
| expr_283 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x36fb2c | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d9, 8), (const, 0x3, 8) | — | — |
| stmt_286 | StmtNode | return | 0x36fb38 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x36fb38 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36faac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 1 | 0x36fab0 | *((unique, 0x100001e9, 8)) = (unique, 0x100004c1, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x100004c1, 8) | exact |
| 2 | 0x36fab0 | *((unique, 0x74100, 8)) = (unique, 0x100004c9, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100004c9, 8) | exact |
| 3 | 0x36fab0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 4 | 0x36fab0 | (unique, 0x10000021, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x36fab0 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x36fab0 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 7 | 0x36fab0 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 8 | 0x36fab0 | (unique, 0x74100, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100001f1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x36fab0 | (unique, 0x100004c1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004c1, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 10 | 0x36fab0 | (unique, 0x100004c9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004c9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 11 | 0x36fac0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 12 | 0x36fac0 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x36fac0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000039, 8), (const, 0x8, 8) | inferred |
| 14 | 0x36fac4 | *((unique, 0x10000369, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000369, 8), (const, 0x0, 1) | exact |
| 15 | 0x36fac4 | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x36fac4 | (unique, 0x10000369, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 17 | 0x36fac4 | (unique, 0x10000371, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x36fac4 | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x1, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000371, 8), (const, 0x1, 8) | inferred |
| 19 | 0x36fac4 | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x36fac4 | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x2, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000381, 8), (const, 0x2, 8) | inferred |
| 21 | 0x36fac4 | (unique, 0x10000391, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x36fac4 | (unique, 0x10000399, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x3, 8)) | (unique, 0x10000399, 8) | (unique, 0x10000391, 8), (const, 0x3, 8) | inferred |
| 23 | 0x36fac4 | *((unique, 0x10000379, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000379, 8), (const, 0x0, 1) | exact |
| 24 | 0x36fac4 | *((unique, 0x10000389, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000389, 8), (const, 0x0, 1) | exact |
| 25 | 0x36fac4 | *((unique, 0x10000399, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000399, 8), (const, 0x0, 1) | exact |
| 26 | 0x36fac8 | *((unique, 0x100003b1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b1, 8), (const, 0x0, 4) | exact |
| 27 | 0x36fac8 | (unique, 0x100003a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003a1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x36fac8 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x100003a1, 8), (const, 0x0, 8) | inferred |
| 29 | 0x36fac8 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x4, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100003a9, 8), (const, 0x4, 8) | inferred |
| 30 | 0x36fac8 | (unique, 0x100003b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003b9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x36fac8 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100003b9, 8), (const, 0x0, 8) | inferred |
| 32 | 0x36fac8 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x8, 8)) | (unique, 0x100003c9, 8) | (unique, 0x100003c1, 8), (const, 0x8, 8) | inferred |
| 33 | 0x36fac8 | *((unique, 0x100003c9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c9, 8), (const, 0x0, 4) | exact |
| 34 | 0x36facc | *((unique, 0x100003e1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x0, 4) | exact |
| 35 | 0x36facc | (unique, 0x100003d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003d1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x36facc | (unique, 0x100003d9, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x20, 8)) | (unique, 0x100003d9, 8) | (unique, 0x100003d1, 8), (const, 0x20, 8) | inferred |
| 37 | 0x36facc | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 38 | 0x36facc | (unique, 0x100003e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x36facc | (unique, 0x100003f1, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x20, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100003e9, 8), (const, 0x20, 8) | inferred |
| 40 | 0x36facc | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x4, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100003f1, 8), (const, 0x4, 8) | inferred |
| 41 | 0x36facc | *((unique, 0x100003f9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f9, 8), (const, 0x0, 4) | exact |
| 42 | 0x36fad0 | *((unique, 0x10000411, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x0, 4) | exact |
| 43 | 0x36fad0 | (unique, 0x10000401, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000401, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 44 | 0x36fad0 | (unique, 0x10000409, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x30, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000401, 8), (const, 0x30, 8) | inferred |
| 45 | 0x36fad0 | (unique, 0x10000411, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x4, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000409, 8), (const, 0x4, 8) | inferred |
| 46 | 0x36fad0 | (unique, 0x10000419, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000419, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 47 | 0x36fad0 | (unique, 0x10000421, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x30, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000419, 8), (const, 0x30, 8) | inferred |
| 48 | 0x36fad0 | (unique, 0x10000429, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x8, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000421, 8), (const, 0x8, 8) | inferred |
| 49 | 0x36fad0 | *((unique, 0x10000429, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000429, 8), (const, 0x0, 4) | exact |
| 50 | 0x36fad4 | *((unique, 0x10000091, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | exact |
| 51 | 0x36fad4 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 52 | 0x36fad4 | (unique, 0x10000091, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x36fad4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (const, 0x30, 8) | inferred |
| 54 | 0x36fad8 | *((unique, 0x10000441, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000441, 8), (const, 0x0, 4) | exact |
| 55 | 0x36fad8 | (unique, 0x10000431, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000431, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 56 | 0x36fad8 | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000431, 8), (const, 0x0, 8) | inferred |
| 57 | 0x36fad8 | (unique, 0x10000441, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x4, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000439, 8), (const, 0x4, 8) | inferred |
| 58 | 0x36fad8 | (unique, 0x10000449, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000449, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 59 | 0x36fad8 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 60 | 0x36fad8 | (unique, 0x10000459, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x8, 8)) | (unique, 0x10000459, 8) | (unique, 0x10000451, 8), (const, 0x8, 8) | inferred |
| 61 | 0x36fad8 | *((unique, 0x10000459, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000459, 8), (const, 0x0, 4) | exact |
| 62 | 0x36fadc | *((unique, 0x10000471, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0x0, 4) | exact |
| 63 | 0x36fadc | (unique, 0x10000461, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000461, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 64 | 0x36fadc | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x20, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000461, 8), (const, 0x20, 8) | inferred |
| 65 | 0x36fadc | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000469, 8), (const, 0x0, 8) | inferred |
| 66 | 0x36fadc | (unique, 0x10000479, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000479, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 67 | 0x36fadc | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x20, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000479, 8), (const, 0x20, 8) | inferred |
| 68 | 0x36fadc | (unique, 0x10000489, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x4, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000481, 8), (const, 0x4, 8) | inferred |
| 69 | 0x36fadc | *((unique, 0x10000489, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000489, 8), (const, 0x0, 4) | exact |
| 70 | 0x36fae0 | *((unique, 0x100004a1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a1, 8), (const, 0x0, 4) | exact |
| 71 | 0x36fae0 | (unique, 0x10000491, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000491, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 72 | 0x36fae0 | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x30, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000491, 8), (const, 0x30, 8) | inferred |
| 73 | 0x36fae0 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x4, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000499, 8), (const, 0x4, 8) | inferred |
| 74 | 0x36fae0 | (unique, 0x100004a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100004a9, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 75 | 0x36fae0 | (unique, 0x100004b1, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x30, 8)) | (unique, 0x100004b1, 8) | (unique, 0x100004a9, 8), (const, 0x30, 8) | inferred |
| 76 | 0x36fae0 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x8, 8)) | (unique, 0x100004b9, 8) | (unique, 0x100004b1, 8), (const, 0x8, 8) | inferred |
| 77 | 0x36fae0 | *((unique, 0x100004b9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b9, 8), (const, 0x0, 4) | exact |
| 78 | 0x36fae4 | *((unique, 0x100000d9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 4) | exact |
| 79 | 0x36fae4 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 80 | 0x36fae4 | (unique, 0x100000d9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x36fae4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c9, 8), (const, 0x30, 8) | inferred |
| 82 | 0x36fae8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 83 | 0x36fae8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 84 | 0x36fae8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 85 | 0x36fae8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 86 | 0x36faec | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 87 | 0x36faec | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 88 | 0x36faec | (unique, 0x10000269, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x20, 8)) | (unique, 0x10000269, 8) | (unique, 0x100000f1, 8), (const, 0x20, 8) | inferred |
| 89 | 0x36faec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000269, 8), (const, 0x8, 8) | inferred |
| 90 | 0x36faf0 | *((unique, 0x10000279, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x3f800000, 4) | exact |
| 91 | 0x36faf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 92 | 0x36faf0 | (unique, 0x10000109, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x36faf0 | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 94 | 0x36faf4 | *((unique, 0xef00, 8)) = (const, 0x20003, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x20003, 4) | exact |
| 95 | 0x36faf4 | *((unique, 0x10000131, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (const, 0x0, 4) | exact |
| 96 | 0x36faf4 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 97 | 0x36faf4 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 98 | 0x36faf4 | (unique, 0x10000131, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 99 | 0x36faf4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000111, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000111, 8), (const, 0xc, 8) | inferred |
| 100 | 0x36faf4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000121, 8), (const, 0x10, 8) | inferred |
| 101 | 0x36faf8 | *((unique, 0xef00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | exact |
| 102 | 0x36faf8 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 103 | 0x36faf8 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 104 | 0x36faf8 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 105 | 0x36faf8 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x10, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000139, 8), (const, 0x10, 8) | inferred |
| 106 | 0x36faf8 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x10, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000149, 8), (const, 0x10, 8) | inferred |
| 107 | 0x36faf8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000291, 8), (const, 0x4, 8) | inferred |
| 108 | 0x36faf8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002a1, 8), (const, 0x8, 8) | inferred |
| 109 | 0x36fafc | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 110 | 0x36fafc | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 111 | 0x36fafc | (unique, 0x100002b1, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x20, 8)) | (unique, 0x100002b1, 8) | (unique, 0x10000159, 8), (const, 0x20, 8) | inferred |
| 112 | 0x36fafc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b1, 8), (const, 0x8, 8) | inferred |
| 113 | 0x36fb00 | *((unique, 0x100002c1, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x3f800000, 4) | exact |
| 114 | 0x36fb00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 115 | 0x36fb00 | (unique, 0x10000171, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x36fb00 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 117 | 0x36fb04 | *((unique, 0xef00, 8)) = (const, 0x20003, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x20003, 4) | exact |
| 118 | 0x36fb04 | *((unique, 0x10000199, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x0, 4) | exact |
| 119 | 0x36fb04 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 120 | 0x36fb04 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 121 | 0x36fb04 | (unique, 0x10000199, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 122 | 0x36fb04 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000179, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000179, 8), (const, 0xc, 8) | inferred |
| 123 | 0x36fb04 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000189, 8), (const, 0x10, 8) | inferred |
| 124 | 0x36fb08 | *((unique, 0xef00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | exact |
| 125 | 0x36fb08 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 126 | 0x36fb08 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 127 | 0x36fb08 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 128 | 0x36fb08 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x10, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100001a1, 8), (const, 0x10, 8) | inferred |
| 129 | 0x36fb08 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x10, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100001b1, 8), (const, 0x10, 8) | inferred |
| 130 | 0x36fb08 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002d9, 8), (const, 0x4, 8) | inferred |
| 131 | 0x36fb08 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002e9, 8), (const, 0x8, 8) | inferred |
| 132 | 0x36fb0c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 133 | 0x36fb0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 134 | 0x36fb1c | (ram, 0x32ece0, 8)((unique, 0x10000009, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x10000009, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x36fb1c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x95a628, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x95a628, 8) | inferred |
| 136 | 0x36fb20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 137 | 0x36fb20 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x36fb20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c9, 8), (const, 0x3, 8) | inferred |
| 139 | 0x36fb28 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 140 | 0x36fb2c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 141 | 0x36fb2c | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x36fb2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d9, 8), (const, 0x3, 8) | inferred |
| 143 | 0x36fb38 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 144 | 0x36fb38 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36fa9c\n0x36fb38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36fa9c | 0x36fb38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36fa9c\n0x36fb3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36fa9c | 0x36fb3b | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000369, 8) |
| global_write | addr: (unique, 0x10000379, 8) |
| global_write | addr: (unique, 0x10000389, 8) |
| global_write | addr: (unique, 0x10000399, 8) |
| global_write | addr: (unique, 0x100003b1, 8) |
| global_write | addr: (unique, 0x100003c9, 8) |
| global_write | addr: (unique, 0x100003e1, 8) |
| global_write | addr: (unique, 0x100003f9, 8) |
| global_write | addr: (unique, 0x10000411, 8) |
| global_write | addr: (unique, 0x10000429, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x10000441, 8) |
| global_write | addr: (unique, 0x10000459, 8) |
| global_write | addr: (unique, 0x10000471, 8) |
| global_write | addr: (unique, 0x10000489, 8) |
| global_write | addr: (unique, 0x100004a1, 8) |
| global_write | addr: (unique, 0x100004b9, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000279, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    RwFrameInit["RwFrameInit"]
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RwFrameInit -->|"call"| _rwPluginRegistryInitObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x36fb1c` | No | Yes | _rwPluginRegistryInitObject |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868a18` | — | — | INDIRECTION | No | Yes |
| `0x88f298` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwFrameInit | — | WRITE | Yes | Yes |
