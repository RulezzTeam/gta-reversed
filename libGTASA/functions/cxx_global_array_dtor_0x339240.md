# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x339240` |
| **Signature** | `void __cxx_global_array_dtor(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x339240` .. `0x3393eb` |

## Function Metadata

**Comment:**

glass.cpp:58
DWARF DIE: 1235468
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x339240
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: void * | void
 */

/* glass.cpp:58
   DWARF DIE: 1235468
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor(void * param_0) */

void __thiscall __cxx_global_array_dtor(void *this)

{
                    /* Begin: inline void ~CFallingGlassPane(CFallingGlassPane * this) */
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x2c].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x2b].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x2a].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x29].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x28].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x27].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x26].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x25].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x24].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x23].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x22].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x21].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x20].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x1f].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x1e].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x1d].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x1c].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x1b].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x1a].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x19].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x18].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x17].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x16].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x15].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x14].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x13].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x12].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x11].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0x10].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0xf].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0xe].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0xd].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0xc].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0xb].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[10].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[9].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[8].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[7].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[6].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[5].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[4].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[3].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[2].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[1].Matrix);
  CMatrix::~CMatrix(&CGlass::aGlassPanes[0].Matrix);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33925c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100005bd, 8)` | Direct function call |
| 1 | `0x33925c` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33925c` | **PTRADD** | `(unique, 0x10000455, 8)` | `(unique, 0x1000044d, 8), (const, 0x2c, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x33925c` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x339268` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100005c5, 8)` | Direct function call |
| 5 | `0x339268` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x339268` | **PTRADD** | `(unique, 0x10000445, 8)` | `(unique, 0x1000043d, 8), (const, 0x2b, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x339268` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(unique, 0x10000445, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x339274` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100005cd, 8)` | Direct function call |
| 9 | `0x339274` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x339274` | **PTRADD** | `(unique, 0x10000435, 8)` | `(unique, 0x1000042d, 8), (const, 0x2a, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x339274` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x339280` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100005d5, 8)` | Direct function call |
| 13 | `0x339280` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x339280` | **PTRADD** | `(unique, 0x10000425, 8)` | `(unique, 0x1000041d, 8), (const, 0x29, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x339280` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x33928c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100005dd, 8)` | Direct function call |
| 17 | `0x33928c` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x33928c` | **PTRADD** | `(unique, 0x10000415, 8)` | `(unique, 0x1000040d, 8), (const, 0x28, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x33928c` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(unique, 0x10000415, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x339298` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100005e5, 8)` | Direct function call |
| 21 | `0x339298` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x339298` | **PTRADD** | `(unique, 0x10000405, 8)` | `(unique, 0x100003fd, 8), (const, 0x27, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x339298` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0x10000405, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x3392a4` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100005ed, 8)` | Direct function call |
| 25 | `0x3392a4` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3392a4` | **PTRADD** | `(unique, 0x100003f5, 8)` | `(unique, 0x100003ed, 8), (const, 0x26, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3392a4` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(unique, 0x100003f5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x3392b0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100005f5, 8)` | Direct function call |
| 29 | `0x3392b0` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3392b0` | **PTRADD** | `(unique, 0x100003e5, 8)` | `(unique, 0x100003dd, 8), (const, 0x25, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3392b0` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x3392bc` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100005fd, 8)` | Direct function call |
| 33 | `0x3392bc` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3392bc` | **PTRADD** | `(unique, 0x100003d5, 8)` | `(unique, 0x100003cd, 8), (const, 0x24, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3392bc` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0x100003d5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x3392c8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000605, 8)` | Direct function call |
| 37 | `0x3392c8` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3392c8` | **PTRADD** | `(unique, 0x100003c5, 8)` | `(unique, 0x100003bd, 8), (const, 0x23, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3392c8` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x3392d0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000060d, 8)` | Direct function call |
| 41 | `0x3392d0` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3392d0` | **PTRADD** | `(unique, 0x100003b5, 8)` | `(unique, 0x100003ad, 8), (const, 0x22, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3392d0` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x3392d8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000615, 8)` | Direct function call |
| 45 | `0x3392d8` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3392d8` | **PTRADD** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000039d, 8), (const, 0x21, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x3392d8` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x3392e0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000061d, 8)` | Direct function call |
| 49 | `0x3392e0` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3392e0` | **PTRADD** | `(unique, 0x10000395, 8)` | `(unique, 0x1000038d, 8), (const, 0x20, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3392e0` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x3392e8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000625, 8)` | Direct function call |
| 53 | `0x3392e8` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3392e8` | **PTRADD** | `(unique, 0x10000385, 8)` | `(unique, 0x1000037d, 8), (const, 0x1f, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3392e8` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x3392f0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000062d, 8)` | Direct function call |
| 57 | `0x3392f0` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3392f0` | **PTRADD** | `(unique, 0x10000375, 8)` | `(unique, 0x1000036d, 8), (const, 0x1e, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3392f0` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x3392f8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000635, 8)` | Direct function call |
| 61 | `0x3392f8` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3392f8` | **PTRADD** | `(unique, 0x10000365, 8)` | `(unique, 0x1000035d, 8), (const, 0x1d, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3392f8` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x339300` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000063d, 8)` | Direct function call |
| 65 | `0x339300` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x339300` | **PTRADD** | `(unique, 0x10000355, 8)` | `(unique, 0x1000034d, 8), (const, 0x1c, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x339300` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x339308` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000645, 8)` | Direct function call |
| 69 | `0x339308` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x339308` | **PTRADD** | `(unique, 0x10000345, 8)` | `(unique, 0x1000033d, 8), (const, 0x1b, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x339308` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x339310` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000064d, 8)` | Direct function call |
| 73 | `0x339310` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x339310` | **PTRADD** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0x1a, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x339310` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x339318` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000655, 8)` | Direct function call |
| 77 | `0x339318` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x339318` | **PTRADD** | `(unique, 0x10000325, 8)` | `(unique, 0x1000031d, 8), (const, 0x19, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x339318` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x339320` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000065d, 8)` | Direct function call |
| 81 | `0x339320` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x339320` | **PTRADD** | `(unique, 0x10000315, 8)` | `(unique, 0x1000030d, 8), (const, 0x18, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x339320` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x339328` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000665, 8)` | Direct function call |
| 85 | `0x339328` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x339328` | **PTRADD** | `(unique, 0x10000305, 8)` | `(unique, 0x100002fd, 8), (const, 0x17, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x339328` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x339330` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000066d, 8)` | Direct function call |
| 89 | `0x339330` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x339330` | **PTRADD** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002ed, 8), (const, 0x16, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x339330` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x339338` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000675, 8)` | Direct function call |
| 93 | `0x339338` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x339338` | **PTRADD** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002dd, 8), (const, 0x15, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x339338` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x339340` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000067d, 8)` | Direct function call |
| 97 | `0x339340` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x339340` | **PTRADD** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002cd, 8), (const, 0x14, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x339340` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x339348` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000685, 8)` | Direct function call |
| 101 | `0x339348` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x339348` | **PTRADD** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002bd, 8), (const, 0x13, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x339348` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x339350` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000068d, 8)` | Direct function call |
| 105 | `0x339350` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x339350` | **PTRADD** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002ad, 8), (const, 0x12, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x339350` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x339358` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000695, 8)` | Direct function call |
| 109 | `0x339358` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x339358` | **PTRADD** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000029d, 8), (const, 0x11, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x339358` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x339360` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000069d, 8)` | Direct function call |
| 113 | `0x339360` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x339360` | **PTRADD** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (const, 0x10, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x339360` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x339368` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100006a5, 8)` | Direct function call |
| 117 | `0x339368` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x339368` | **PTRADD** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0xf, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x339368` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x339370` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100006ad, 8)` | Direct function call |
| 121 | `0x339370` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x339370` | **PTRADD** | `(unique, 0x10000275, 8)` | `(unique, 0x1000026d, 8), (const, 0xe, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x339370` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x339378` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100006b5, 8)` | Direct function call |
| 125 | `0x339378` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x339378` | **PTRADD** | `(unique, 0x10000265, 8)` | `(unique, 0x1000025d, 8), (const, 0xd, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x339378` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x339380` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100006bd, 8)` | Direct function call |
| 129 | `0x339380` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x339380` | **PTRADD** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8), (const, 0xc, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x339380` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x339388` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100006c5, 8)` | Direct function call |
| 133 | `0x339388` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x339388` | **PTRADD** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0xb, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x339388` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x339390` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100006cd, 8)` | Direct function call |
| 137 | `0x339390` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x339390` | **PTRADD** | `(unique, 0x10000235, 8)` | `(unique, 0x1000022d, 8), (const, 0xa, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x339390` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x339398` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100006d5, 8)` | Direct function call |
| 141 | `0x339398` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x339398` | **PTRADD** | `(unique, 0x10000225, 8)` | `(unique, 0x1000021d, 8), (const, 0x9, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x339398` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x3393a0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100006dd, 8)` | Direct function call |
| 145 | `0x3393a0` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3393a0` | **PTRADD** | `(unique, 0x10000215, 8)` | `(unique, 0x1000020d, 8), (const, 0x8, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3393a0` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x3393a8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100006e5, 8)` | Direct function call |
| 149 | `0x3393a8` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3393a8` | **PTRADD** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (const, 0x7, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x3393a8` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x3393b0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100006ed, 8)` | Direct function call |
| 153 | `0x3393b0` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3393b0` | **PTRADD** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001ed, 8), (const, 0x6, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x3393b0` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x3393b8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100006f5, 8)` | Direct function call |
| 157 | `0x3393b8` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3393b8` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001dd, 8), (const, 0x5, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x3393b8` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x3393c0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x100006fd, 8)` | Direct function call |
| 161 | `0x3393c0` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3393c0` | **PTRADD** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001cd, 8), (const, 0x4, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x3393c0` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x3393c8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000705, 8)` | Direct function call |
| 165 | `0x3393c8` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3393c8` | **PTRADD** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001bd, 8), (const, 0x3, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x3393c8` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x3393d0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000070d, 8)` | Direct function call |
| 169 | `0x3393d0` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3393d0` | **PTRADD** | `(unique, 0x100001b5, 8)` | `(unique, 0x100001ad, 8), (const, 0x2, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x3393d0` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x3393d8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x10000715, 8)` | Direct function call |
| 173 | `0x3393d8` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3393d8` | **PTRADD** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000019d, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x3393d8` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x3393e8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x1000071d, 8)` | Direct function call |
| 177 | `0x3393e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 178 | `0x3393e8` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(const, 0x0, 8), (const, 0xde1c88, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3393e8` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

## Decompiler AST

Nodes: 362 | Edges: 361

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x339240 | — |
| stmt_0 | StmtNode | call | 0x33925c | 0 |
| expr_1 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100005bd, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33925c | 1 |
| expr_3 | ExprNode | (unique, 0x1000044d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33925c | 2 |
| expr_5 | ExprNode | (unique, 0x10000455, 8) (unique, 0x1000044d, 8), (const, 0x2c, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x33925c | 3 |
| expr_7 | ExprNode | (unique, 0x100005bd, 8) (unique, 0x10000455, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x339268 | 4 |
| expr_9 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100005c5, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x339268 | 5 |
| expr_11 | ExprNode | (unique, 0x1000043d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x339268 | 6 |
| expr_13 | ExprNode | (unique, 0x10000445, 8) (unique, 0x1000043d, 8), (const, 0x2b, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x339268 | 7 |
| expr_15 | ExprNode | (unique, 0x100005c5, 8) (unique, 0x10000445, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | call | 0x339274 | 8 |
| expr_17 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100005cd, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x339274 | 9 |
| expr_19 | ExprNode | (unique, 0x1000042d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x339274 | 10 |
| expr_21 | ExprNode | (unique, 0x10000435, 8) (unique, 0x1000042d, 8), (const, 0x2a, 8), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x339274 | 11 |
| expr_23 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x10000435, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x339280 | 12 |
| expr_25 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100005d5, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x339280 | 13 |
| expr_27 | ExprNode | (unique, 0x1000041d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x339280 | 14 |
| expr_29 | ExprNode | (unique, 0x10000425, 8) (unique, 0x1000041d, 8), (const, 0x29, 8), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x339280 | 15 |
| expr_31 | ExprNode | (unique, 0x100005d5, 8) (unique, 0x10000425, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x33928c | 16 |
| expr_33 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100005dd, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33928c | 17 |
| expr_35 | ExprNode | (unique, 0x1000040d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33928c | 18 |
| expr_37 | ExprNode | (unique, 0x10000415, 8) (unique, 0x1000040d, 8), (const, 0x28, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x33928c | 19 |
| expr_39 | ExprNode | (unique, 0x100005dd, 8) (unique, 0x10000415, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x339298 | 20 |
| expr_41 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100005e5, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x339298 | 21 |
| expr_43 | ExprNode | (unique, 0x100003fd, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x339298 | 22 |
| expr_45 | ExprNode | (unique, 0x10000405, 8) (unique, 0x100003fd, 8), (const, 0x27, 8), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x339298 | 23 |
| expr_47 | ExprNode | (unique, 0x100005e5, 8) (unique, 0x10000405, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x3392a4 | 24 |
| expr_49 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100005ed, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3392a4 | 25 |
| expr_51 | ExprNode | (unique, 0x100003ed, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3392a4 | 26 |
| expr_53 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x100003ed, 8), (const, 0x26, 8), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x3392a4 | 27 |
| expr_55 | ExprNode | (unique, 0x100005ed, 8) (unique, 0x100003f5, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x3392b0 | 28 |
| expr_57 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100005f5, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3392b0 | 29 |
| expr_59 | ExprNode | (unique, 0x100003dd, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3392b0 | 30 |
| expr_61 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100003dd, 8), (const, 0x25, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x3392b0 | 31 |
| expr_63 | ExprNode | (unique, 0x100005f5, 8) (unique, 0x100003e5, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x3392bc | 32 |
| expr_65 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100005fd, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3392bc | 33 |
| expr_67 | ExprNode | (unique, 0x100003cd, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3392bc | 34 |
| expr_69 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x100003cd, 8), (const, 0x24, 8), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x3392bc | 35 |
| expr_71 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x100003d5, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x3392c8 | 36 |
| expr_73 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000605, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3392c8 | 37 |
| expr_75 | ExprNode | (unique, 0x100003bd, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3392c8 | 38 |
| expr_77 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100003bd, 8), (const, 0x23, 8), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x3392c8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000605, 8) (unique, 0x100003c5, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | call | 0x3392d0 | 40 |
| expr_81 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000060d, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3392d0 | 41 |
| expr_83 | ExprNode | (unique, 0x100003ad, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3392d0 | 42 |
| expr_85 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100003ad, 8), (const, 0x22, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x3392d0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000060d, 8) (unique, 0x100003b5, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | call | 0x3392d8 | 44 |
| expr_89 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000615, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3392d8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000039d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3392d8 | 46 |
| expr_93 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000039d, 8), (const, 0x21, 8), (const, 0x... | — | — |
| stmt_94 | StmtNode | assignment | 0x3392d8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000615, 8) (unique, 0x100003a5, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | call | 0x3392e0 | 48 |
| expr_97 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000061d, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3392e0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000038d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3392e0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000038d, 8), (const, 0x20, 8), (const, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x3392e0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000061d, 8) (unique, 0x10000395, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | call | 0x3392e8 | 52 |
| expr_105 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000625, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3392e8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000037d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3392e8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000037d, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_110 | StmtNode | assignment | 0x3392e8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000625, 8) (unique, 0x10000385, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x3392f0 | 56 |
| expr_113 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000062d, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3392f0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000036d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3392f0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000375, 8) (unique, 0x1000036d, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_118 | StmtNode | assignment | 0x3392f0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000062d, 8) (unique, 0x10000375, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | call | 0x3392f8 | 60 |
| expr_121 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000635, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3392f8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000035d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3392f8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000035d, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x3392f8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000635, 8) (unique, 0x10000365, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | call | 0x339300 | 64 |
| expr_129 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000063d, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x339300 | 65 |
| expr_131 | ExprNode | (unique, 0x1000034d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x339300 | 66 |
| expr_133 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000034d, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_134 | StmtNode | assignment | 0x339300 | 67 |
| expr_135 | ExprNode | (unique, 0x1000063d, 8) (unique, 0x10000355, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | call | 0x339308 | 68 |
| expr_137 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000645, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x339308 | 69 |
| expr_139 | ExprNode | (unique, 0x1000033d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x339308 | 70 |
| expr_141 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000033d, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_142 | StmtNode | assignment | 0x339308 | 71 |
| expr_143 | ExprNode | (unique, 0x10000645, 8) (unique, 0x10000345, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x339310 | 72 |
| expr_145 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000064d, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x339310 | 73 |
| expr_147 | ExprNode | (unique, 0x1000032d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x339310 | 74 |
| expr_149 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000032d, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_150 | StmtNode | assignment | 0x339310 | 75 |
| expr_151 | ExprNode | (unique, 0x1000064d, 8) (unique, 0x10000335, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x339318 | 76 |
| expr_153 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000655, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x339318 | 77 |
| expr_155 | ExprNode | (unique, 0x1000031d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x339318 | 78 |
| expr_157 | ExprNode | (unique, 0x10000325, 8) (unique, 0x1000031d, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_158 | StmtNode | assignment | 0x339318 | 79 |
| expr_159 | ExprNode | (unique, 0x10000655, 8) (unique, 0x10000325, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | call | 0x339320 | 80 |
| expr_161 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000065d, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x339320 | 81 |
| expr_163 | ExprNode | (unique, 0x1000030d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x339320 | 82 |
| expr_165 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000030d, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_166 | StmtNode | assignment | 0x339320 | 83 |
| expr_167 | ExprNode | (unique, 0x1000065d, 8) (unique, 0x10000315, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | call | 0x339328 | 84 |
| expr_169 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000665, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x339328 | 85 |
| expr_171 | ExprNode | (unique, 0x100002fd, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x339328 | 86 |
| expr_173 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002fd, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_174 | StmtNode | assignment | 0x339328 | 87 |
| expr_175 | ExprNode | (unique, 0x10000665, 8) (unique, 0x10000305, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x339330 | 88 |
| expr_177 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000066d, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x339330 | 89 |
| expr_179 | ExprNode | (unique, 0x100002ed, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x339330 | 90 |
| expr_181 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002ed, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_182 | StmtNode | assignment | 0x339330 | 91 |
| expr_183 | ExprNode | (unique, 0x1000066d, 8) (unique, 0x100002f5, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | call | 0x339338 | 92 |
| expr_185 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000675, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x339338 | 93 |
| expr_187 | ExprNode | (unique, 0x100002dd, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x339338 | 94 |
| expr_189 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100002dd, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_190 | StmtNode | assignment | 0x339338 | 95 |
| expr_191 | ExprNode | (unique, 0x10000675, 8) (unique, 0x100002e5, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | call | 0x339340 | 96 |
| expr_193 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000067d, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x339340 | 97 |
| expr_195 | ExprNode | (unique, 0x100002cd, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x339340 | 98 |
| expr_197 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002cd, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_198 | StmtNode | assignment | 0x339340 | 99 |
| expr_199 | ExprNode | (unique, 0x1000067d, 8) (unique, 0x100002d5, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | call | 0x339348 | 100 |
| expr_201 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000685, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x339348 | 101 |
| expr_203 | ExprNode | (unique, 0x100002bd, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x339348 | 102 |
| expr_205 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100002bd, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_206 | StmtNode | assignment | 0x339348 | 103 |
| expr_207 | ExprNode | (unique, 0x10000685, 8) (unique, 0x100002c5, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | call | 0x339350 | 104 |
| expr_209 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000068d, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x339350 | 105 |
| expr_211 | ExprNode | (unique, 0x100002ad, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x339350 | 106 |
| expr_213 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100002ad, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_214 | StmtNode | assignment | 0x339350 | 107 |
| expr_215 | ExprNode | (unique, 0x1000068d, 8) (unique, 0x100002b5, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | call | 0x339358 | 108 |
| expr_217 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000695, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x339358 | 109 |
| expr_219 | ExprNode | (unique, 0x1000029d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x339358 | 110 |
| expr_221 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000029d, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x339358 | 111 |
| expr_223 | ExprNode | (unique, 0x10000695, 8) (unique, 0x100002a5, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | call | 0x339360 | 112 |
| expr_225 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000069d, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x339360 | 113 |
| expr_227 | ExprNode | (unique, 0x1000028d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x339360 | 114 |
| expr_229 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000028d, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_230 | StmtNode | assignment | 0x339360 | 115 |
| expr_231 | ExprNode | (unique, 0x1000069d, 8) (unique, 0x10000295, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | call | 0x339368 | 116 |
| expr_233 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100006a5, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x339368 | 117 |
| expr_235 | ExprNode | (unique, 0x1000027d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x339368 | 118 |
| expr_237 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0xf, 8), (const, 0x7... | — | — |
| stmt_238 | StmtNode | assignment | 0x339368 | 119 |
| expr_239 | ExprNode | (unique, 0x100006a5, 8) (unique, 0x10000285, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | call | 0x339370 | 120 |
| expr_241 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100006ad, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x339370 | 121 |
| expr_243 | ExprNode | (unique, 0x1000026d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x339370 | 122 |
| expr_245 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000026d, 8), (const, 0xe, 8), (const, 0x7... | — | — |
| stmt_246 | StmtNode | assignment | 0x339370 | 123 |
| expr_247 | ExprNode | (unique, 0x100006ad, 8) (unique, 0x10000275, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | call | 0x339378 | 124 |
| expr_249 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100006b5, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x339378 | 125 |
| expr_251 | ExprNode | (unique, 0x1000025d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x339378 | 126 |
| expr_253 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000025d, 8), (const, 0xd, 8), (const, 0x7... | — | — |
| stmt_254 | StmtNode | assignment | 0x339378 | 127 |
| expr_255 | ExprNode | (unique, 0x100006b5, 8) (unique, 0x10000265, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | call | 0x339380 | 128 |
| expr_257 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100006bd, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x339380 | 129 |
| expr_259 | ExprNode | (unique, 0x1000024d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x339380 | 130 |
| expr_261 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000024d, 8), (const, 0xc, 8), (const, 0x7... | — | — |
| stmt_262 | StmtNode | assignment | 0x339380 | 131 |
| expr_263 | ExprNode | (unique, 0x100006bd, 8) (unique, 0x10000255, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | call | 0x339388 | 132 |
| expr_265 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100006c5, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x339388 | 133 |
| expr_267 | ExprNode | (unique, 0x1000023d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x339388 | 134 |
| expr_269 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0xb, 8), (const, 0x7... | — | — |
| stmt_270 | StmtNode | assignment | 0x339388 | 135 |
| expr_271 | ExprNode | (unique, 0x100006c5, 8) (unique, 0x10000245, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | call | 0x339390 | 136 |
| expr_273 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100006cd, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x339390 | 137 |
| expr_275 | ExprNode | (unique, 0x1000022d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x339390 | 138 |
| expr_277 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000022d, 8), (const, 0xa, 8), (const, 0x7... | — | — |
| stmt_278 | StmtNode | assignment | 0x339390 | 139 |
| expr_279 | ExprNode | (unique, 0x100006cd, 8) (unique, 0x10000235, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | call | 0x339398 | 140 |
| expr_281 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100006d5, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x339398 | 141 |
| expr_283 | ExprNode | (unique, 0x1000021d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x339398 | 142 |
| expr_285 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000021d, 8), (const, 0x9, 8), (const, 0x7... | — | — |
| stmt_286 | StmtNode | assignment | 0x339398 | 143 |
| expr_287 | ExprNode | (unique, 0x100006d5, 8) (unique, 0x10000225, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | call | 0x3393a0 | 144 |
| expr_289 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100006dd, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3393a0 | 145 |
| expr_291 | ExprNode | (unique, 0x1000020d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3393a0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000020d, 8), (const, 0x8, 8), (const, 0x7... | — | — |
| stmt_294 | StmtNode | assignment | 0x3393a0 | 147 |
| expr_295 | ExprNode | (unique, 0x100006dd, 8) (unique, 0x10000215, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | call | 0x3393a8 | 148 |
| expr_297 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100006e5, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3393a8 | 149 |
| expr_299 | ExprNode | (unique, 0x100001fd, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3393a8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (const, 0x7, 8), (const, 0x7... | — | — |
| stmt_302 | StmtNode | assignment | 0x3393a8 | 151 |
| expr_303 | ExprNode | (unique, 0x100006e5, 8) (unique, 0x10000205, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | call | 0x3393b0 | 152 |
| expr_305 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100006ed, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3393b0 | 153 |
| expr_307 | ExprNode | (unique, 0x100001ed, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3393b0 | 154 |
| expr_309 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001ed, 8), (const, 0x6, 8), (const, 0x7... | — | — |
| stmt_310 | StmtNode | assignment | 0x3393b0 | 155 |
| expr_311 | ExprNode | (unique, 0x100006ed, 8) (unique, 0x100001f5, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | call | 0x3393b8 | 156 |
| expr_313 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100006f5, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3393b8 | 157 |
| expr_315 | ExprNode | (unique, 0x100001dd, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3393b8 | 158 |
| expr_317 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001dd, 8), (const, 0x5, 8), (const, 0x7... | — | — |
| stmt_318 | StmtNode | assignment | 0x3393b8 | 159 |
| expr_319 | ExprNode | (unique, 0x100006f5, 8) (unique, 0x100001e5, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | call | 0x3393c0 | 160 |
| expr_321 | ExprNode | None (ram, 0x320820, 8), (unique, 0x100006fd, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3393c0 | 161 |
| expr_323 | ExprNode | (unique, 0x100001cd, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3393c0 | 162 |
| expr_325 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001cd, 8), (const, 0x4, 8), (const, 0x7... | — | — |
| stmt_326 | StmtNode | assignment | 0x3393c0 | 163 |
| expr_327 | ExprNode | (unique, 0x100006fd, 8) (unique, 0x100001d5, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | call | 0x3393c8 | 164 |
| expr_329 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000705, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3393c8 | 165 |
| expr_331 | ExprNode | (unique, 0x100001bd, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3393c8 | 166 |
| expr_333 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001bd, 8), (const, 0x3, 8), (const, 0x7... | — | — |
| stmt_334 | StmtNode | assignment | 0x3393c8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000705, 8) (unique, 0x100001c5, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | call | 0x3393d0 | 168 |
| expr_337 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000070d, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3393d0 | 169 |
| expr_339 | ExprNode | (unique, 0x100001ad, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3393d0 | 170 |
| expr_341 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100001ad, 8), (const, 0x2, 8), (const, 0x7... | — | — |
| stmt_342 | StmtNode | assignment | 0x3393d0 | 171 |
| expr_343 | ExprNode | (unique, 0x1000070d, 8) (unique, 0x100001b5, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | call | 0x3393d8 | 172 |
| expr_345 | ExprNode | None (ram, 0x320820, 8), (unique, 0x10000715, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3393d8 | 173 |
| expr_347 | ExprNode | (unique, 0x1000019d, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3393d8 | 174 |
| expr_349 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000019d, 8), (const, 0x1, 8), (const, 0x7... | — | — |
| stmt_350 | StmtNode | assignment | 0x3393d8 | 175 |
| expr_351 | ExprNode | (unique, 0x10000715, 8) (unique, 0x100001a5, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | call | 0x3393e8 | 176 |
| expr_353 | ExprNode | None (ram, 0x320820, 8), (unique, 0x1000071d, 8) | — | — |
| stmt_354 | StmtNode | return | 0x3393e8 | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3393e8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000195, 8) (const, 0x0, 8), (const, 0xde1c88, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3393e8 | 179 |
| expr_359 | ExprNode | (unique, 0x1000071d, 8) (unique, 0x10000195, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33925c | (ram, 0x320820, 8)((unique, 0x100005bd, 8)) |  | (ram, 0x320820, 8), (unique, 0x100005bd, 8) | inferred |
| 1 | 0x33925c | (unique, 0x1000044d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000044d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 2 | 0x33925c | (unique, 0x10000455, 8) = ptradd((unique, 0x1000044d, 8), (const, 0x2c, 8), (const, 0x78, 8)) | (unique, 0x10000455, 8) | (unique, 0x1000044d, 8), (const, 0x2c, 8), (const, 0x78, 8) | inferred |
| 3 | 0x33925c | (unique, 0x100005bd, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x0, 4)) | (unique, 0x100005bd, 8) | (unique, 0x10000455, 8), (const, 0x0, 4) | inferred |
| 4 | 0x339268 | (ram, 0x320820, 8)((unique, 0x100005c5, 8)) |  | (ram, 0x320820, 8), (unique, 0x100005c5, 8) | inferred |
| 5 | 0x339268 | (unique, 0x1000043d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000043d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 6 | 0x339268 | (unique, 0x10000445, 8) = ptradd((unique, 0x1000043d, 8), (const, 0x2b, 8), (const, 0x78, 8)) | (unique, 0x10000445, 8) | (unique, 0x1000043d, 8), (const, 0x2b, 8), (const, 0x78, 8) | inferred |
| 7 | 0x339268 | (unique, 0x100005c5, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x0, 4)) | (unique, 0x100005c5, 8) | (unique, 0x10000445, 8), (const, 0x0, 4) | inferred |
| 8 | 0x339274 | (ram, 0x320820, 8)((unique, 0x100005cd, 8)) |  | (ram, 0x320820, 8), (unique, 0x100005cd, 8) | inferred |
| 9 | 0x339274 | (unique, 0x1000042d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000042d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 10 | 0x339274 | (unique, 0x10000435, 8) = ptradd((unique, 0x1000042d, 8), (const, 0x2a, 8), (const, 0x78, 8)) | (unique, 0x10000435, 8) | (unique, 0x1000042d, 8), (const, 0x2a, 8), (const, 0x78, 8) | inferred |
| 11 | 0x339274 | (unique, 0x100005cd, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x0, 4)) | (unique, 0x100005cd, 8) | (unique, 0x10000435, 8), (const, 0x0, 4) | inferred |
| 12 | 0x339280 | (ram, 0x320820, 8)((unique, 0x100005d5, 8)) |  | (ram, 0x320820, 8), (unique, 0x100005d5, 8) | inferred |
| 13 | 0x339280 | (unique, 0x1000041d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000041d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 14 | 0x339280 | (unique, 0x10000425, 8) = ptradd((unique, 0x1000041d, 8), (const, 0x29, 8), (const, 0x78, 8)) | (unique, 0x10000425, 8) | (unique, 0x1000041d, 8), (const, 0x29, 8), (const, 0x78, 8) | inferred |
| 15 | 0x339280 | (unique, 0x100005d5, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x0, 4)) | (unique, 0x100005d5, 8) | (unique, 0x10000425, 8), (const, 0x0, 4) | inferred |
| 16 | 0x33928c | (ram, 0x320820, 8)((unique, 0x100005dd, 8)) |  | (ram, 0x320820, 8), (unique, 0x100005dd, 8) | inferred |
| 17 | 0x33928c | (unique, 0x1000040d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000040d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 18 | 0x33928c | (unique, 0x10000415, 8) = ptradd((unique, 0x1000040d, 8), (const, 0x28, 8), (const, 0x78, 8)) | (unique, 0x10000415, 8) | (unique, 0x1000040d, 8), (const, 0x28, 8), (const, 0x78, 8) | inferred |
| 19 | 0x33928c | (unique, 0x100005dd, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x0, 4)) | (unique, 0x100005dd, 8) | (unique, 0x10000415, 8), (const, 0x0, 4) | inferred |
| 20 | 0x339298 | (ram, 0x320820, 8)((unique, 0x100005e5, 8)) |  | (ram, 0x320820, 8), (unique, 0x100005e5, 8) | inferred |
| 21 | 0x339298 | (unique, 0x100003fd, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x100003fd, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 22 | 0x339298 | (unique, 0x10000405, 8) = ptradd((unique, 0x100003fd, 8), (const, 0x27, 8), (const, 0x78, 8)) | (unique, 0x10000405, 8) | (unique, 0x100003fd, 8), (const, 0x27, 8), (const, 0x78, 8) | inferred |
| 23 | 0x339298 | (unique, 0x100005e5, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x0, 4)) | (unique, 0x100005e5, 8) | (unique, 0x10000405, 8), (const, 0x0, 4) | inferred |
| 24 | 0x3392a4 | (ram, 0x320820, 8)((unique, 0x100005ed, 8)) |  | (ram, 0x320820, 8), (unique, 0x100005ed, 8) | inferred |
| 25 | 0x3392a4 | (unique, 0x100003ed, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x100003ed, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 26 | 0x3392a4 | (unique, 0x100003f5, 8) = ptradd((unique, 0x100003ed, 8), (const, 0x26, 8), (const, 0x78, 8)) | (unique, 0x100003f5, 8) | (unique, 0x100003ed, 8), (const, 0x26, 8), (const, 0x78, 8) | inferred |
| 27 | 0x3392a4 | (unique, 0x100005ed, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x0, 4)) | (unique, 0x100005ed, 8) | (unique, 0x100003f5, 8), (const, 0x0, 4) | inferred |
| 28 | 0x3392b0 | (ram, 0x320820, 8)((unique, 0x100005f5, 8)) |  | (ram, 0x320820, 8), (unique, 0x100005f5, 8) | inferred |
| 29 | 0x3392b0 | (unique, 0x100003dd, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x100003dd, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 30 | 0x3392b0 | (unique, 0x100003e5, 8) = ptradd((unique, 0x100003dd, 8), (const, 0x25, 8), (const, 0x78, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100003dd, 8), (const, 0x25, 8), (const, 0x78, 8) | inferred |
| 31 | 0x3392b0 | (unique, 0x100005f5, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 4)) | (unique, 0x100005f5, 8) | (unique, 0x100003e5, 8), (const, 0x0, 4) | inferred |
| 32 | 0x3392bc | (ram, 0x320820, 8)((unique, 0x100005fd, 8)) |  | (ram, 0x320820, 8), (unique, 0x100005fd, 8) | inferred |
| 33 | 0x3392bc | (unique, 0x100003cd, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x100003cd, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 34 | 0x3392bc | (unique, 0x100003d5, 8) = ptradd((unique, 0x100003cd, 8), (const, 0x24, 8), (const, 0x78, 8)) | (unique, 0x100003d5, 8) | (unique, 0x100003cd, 8), (const, 0x24, 8), (const, 0x78, 8) | inferred |
| 35 | 0x3392bc | (unique, 0x100005fd, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x0, 4)) | (unique, 0x100005fd, 8) | (unique, 0x100003d5, 8), (const, 0x0, 4) | inferred |
| 36 | 0x3392c8 | (ram, 0x320820, 8)((unique, 0x10000605, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000605, 8) | inferred |
| 37 | 0x3392c8 | (unique, 0x100003bd, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x100003bd, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 38 | 0x3392c8 | (unique, 0x100003c5, 8) = ptradd((unique, 0x100003bd, 8), (const, 0x23, 8), (const, 0x78, 8)) | (unique, 0x100003c5, 8) | (unique, 0x100003bd, 8), (const, 0x23, 8), (const, 0x78, 8) | inferred |
| 39 | 0x3392c8 | (unique, 0x10000605, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x0, 4)) | (unique, 0x10000605, 8) | (unique, 0x100003c5, 8), (const, 0x0, 4) | inferred |
| 40 | 0x3392d0 | (ram, 0x320820, 8)((unique, 0x1000060d, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000060d, 8) | inferred |
| 41 | 0x3392d0 | (unique, 0x100003ad, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x100003ad, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 42 | 0x3392d0 | (unique, 0x100003b5, 8) = ptradd((unique, 0x100003ad, 8), (const, 0x22, 8), (const, 0x78, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100003ad, 8), (const, 0x22, 8), (const, 0x78, 8) | inferred |
| 43 | 0x3392d0 | (unique, 0x1000060d, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x0, 4)) | (unique, 0x1000060d, 8) | (unique, 0x100003b5, 8), (const, 0x0, 4) | inferred |
| 44 | 0x3392d8 | (ram, 0x320820, 8)((unique, 0x10000615, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000615, 8) | inferred |
| 45 | 0x3392d8 | (unique, 0x1000039d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000039d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 46 | 0x3392d8 | (unique, 0x100003a5, 8) = ptradd((unique, 0x1000039d, 8), (const, 0x21, 8), (const, 0x78, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000039d, 8), (const, 0x21, 8), (const, 0x78, 8) | inferred |
| 47 | 0x3392d8 | (unique, 0x10000615, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x0, 4)) | (unique, 0x10000615, 8) | (unique, 0x100003a5, 8), (const, 0x0, 4) | inferred |
| 48 | 0x3392e0 | (ram, 0x320820, 8)((unique, 0x1000061d, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000061d, 8) | inferred |
| 49 | 0x3392e0 | (unique, 0x1000038d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000038d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 50 | 0x3392e0 | (unique, 0x10000395, 8) = ptradd((unique, 0x1000038d, 8), (const, 0x20, 8), (const, 0x78, 8)) | (unique, 0x10000395, 8) | (unique, 0x1000038d, 8), (const, 0x20, 8), (const, 0x78, 8) | inferred |
| 51 | 0x3392e0 | (unique, 0x1000061d, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 4)) | (unique, 0x1000061d, 8) | (unique, 0x10000395, 8), (const, 0x0, 4) | inferred |
| 52 | 0x3392e8 | (ram, 0x320820, 8)((unique, 0x10000625, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000625, 8) | inferred |
| 53 | 0x3392e8 | (unique, 0x1000037d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000037d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 54 | 0x3392e8 | (unique, 0x10000385, 8) = ptradd((unique, 0x1000037d, 8), (const, 0x1f, 8), (const, 0x78, 8)) | (unique, 0x10000385, 8) | (unique, 0x1000037d, 8), (const, 0x1f, 8), (const, 0x78, 8) | inferred |
| 55 | 0x3392e8 | (unique, 0x10000625, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 4)) | (unique, 0x10000625, 8) | (unique, 0x10000385, 8), (const, 0x0, 4) | inferred |
| 56 | 0x3392f0 | (ram, 0x320820, 8)((unique, 0x1000062d, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000062d, 8) | inferred |
| 57 | 0x3392f0 | (unique, 0x1000036d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000036d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 58 | 0x3392f0 | (unique, 0x10000375, 8) = ptradd((unique, 0x1000036d, 8), (const, 0x1e, 8), (const, 0x78, 8)) | (unique, 0x10000375, 8) | (unique, 0x1000036d, 8), (const, 0x1e, 8), (const, 0x78, 8) | inferred |
| 59 | 0x3392f0 | (unique, 0x1000062d, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 4)) | (unique, 0x1000062d, 8) | (unique, 0x10000375, 8), (const, 0x0, 4) | inferred |
| 60 | 0x3392f8 | (ram, 0x320820, 8)((unique, 0x10000635, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000635, 8) | inferred |
| 61 | 0x3392f8 | (unique, 0x1000035d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000035d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 62 | 0x3392f8 | (unique, 0x10000365, 8) = ptradd((unique, 0x1000035d, 8), (const, 0x1d, 8), (const, 0x78, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000035d, 8), (const, 0x1d, 8), (const, 0x78, 8) | inferred |
| 63 | 0x3392f8 | (unique, 0x10000635, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 4)) | (unique, 0x10000635, 8) | (unique, 0x10000365, 8), (const, 0x0, 4) | inferred |
| 64 | 0x339300 | (ram, 0x320820, 8)((unique, 0x1000063d, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000063d, 8) | inferred |
| 65 | 0x339300 | (unique, 0x1000034d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000034d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 66 | 0x339300 | (unique, 0x10000355, 8) = ptradd((unique, 0x1000034d, 8), (const, 0x1c, 8), (const, 0x78, 8)) | (unique, 0x10000355, 8) | (unique, 0x1000034d, 8), (const, 0x1c, 8), (const, 0x78, 8) | inferred |
| 67 | 0x339300 | (unique, 0x1000063d, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 4)) | (unique, 0x1000063d, 8) | (unique, 0x10000355, 8), (const, 0x0, 4) | inferred |
| 68 | 0x339308 | (ram, 0x320820, 8)((unique, 0x10000645, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000645, 8) | inferred |
| 69 | 0x339308 | (unique, 0x1000033d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000033d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 70 | 0x339308 | (unique, 0x10000345, 8) = ptradd((unique, 0x1000033d, 8), (const, 0x1b, 8), (const, 0x78, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000033d, 8), (const, 0x1b, 8), (const, 0x78, 8) | inferred |
| 71 | 0x339308 | (unique, 0x10000645, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x0, 4)) | (unique, 0x10000645, 8) | (unique, 0x10000345, 8), (const, 0x0, 4) | inferred |
| 72 | 0x339310 | (ram, 0x320820, 8)((unique, 0x1000064d, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000064d, 8) | inferred |
| 73 | 0x339310 | (unique, 0x1000032d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000032d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 74 | 0x339310 | (unique, 0x10000335, 8) = ptradd((unique, 0x1000032d, 8), (const, 0x1a, 8), (const, 0x78, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0x1a, 8), (const, 0x78, 8) | inferred |
| 75 | 0x339310 | (unique, 0x1000064d, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x0, 4)) | (unique, 0x1000064d, 8) | (unique, 0x10000335, 8), (const, 0x0, 4) | inferred |
| 76 | 0x339318 | (ram, 0x320820, 8)((unique, 0x10000655, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000655, 8) | inferred |
| 77 | 0x339318 | (unique, 0x1000031d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000031d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 78 | 0x339318 | (unique, 0x10000325, 8) = ptradd((unique, 0x1000031d, 8), (const, 0x19, 8), (const, 0x78, 8)) | (unique, 0x10000325, 8) | (unique, 0x1000031d, 8), (const, 0x19, 8), (const, 0x78, 8) | inferred |
| 79 | 0x339318 | (unique, 0x10000655, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 4)) | (unique, 0x10000655, 8) | (unique, 0x10000325, 8), (const, 0x0, 4) | inferred |
| 80 | 0x339320 | (ram, 0x320820, 8)((unique, 0x1000065d, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000065d, 8) | inferred |
| 81 | 0x339320 | (unique, 0x1000030d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000030d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 82 | 0x339320 | (unique, 0x10000315, 8) = ptradd((unique, 0x1000030d, 8), (const, 0x18, 8), (const, 0x78, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000030d, 8), (const, 0x18, 8), (const, 0x78, 8) | inferred |
| 83 | 0x339320 | (unique, 0x1000065d, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 4)) | (unique, 0x1000065d, 8) | (unique, 0x10000315, 8), (const, 0x0, 4) | inferred |
| 84 | 0x339328 | (ram, 0x320820, 8)((unique, 0x10000665, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000665, 8) | inferred |
| 85 | 0x339328 | (unique, 0x100002fd, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x100002fd, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 86 | 0x339328 | (unique, 0x10000305, 8) = ptradd((unique, 0x100002fd, 8), (const, 0x17, 8), (const, 0x78, 8)) | (unique, 0x10000305, 8) | (unique, 0x100002fd, 8), (const, 0x17, 8), (const, 0x78, 8) | inferred |
| 87 | 0x339328 | (unique, 0x10000665, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 4)) | (unique, 0x10000665, 8) | (unique, 0x10000305, 8), (const, 0x0, 4) | inferred |
| 88 | 0x339330 | (ram, 0x320820, 8)((unique, 0x1000066d, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000066d, 8) | inferred |
| 89 | 0x339330 | (unique, 0x100002ed, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x100002ed, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 90 | 0x339330 | (unique, 0x100002f5, 8) = ptradd((unique, 0x100002ed, 8), (const, 0x16, 8), (const, 0x78, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002ed, 8), (const, 0x16, 8), (const, 0x78, 8) | inferred |
| 91 | 0x339330 | (unique, 0x1000066d, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 4)) | (unique, 0x1000066d, 8) | (unique, 0x100002f5, 8), (const, 0x0, 4) | inferred |
| 92 | 0x339338 | (ram, 0x320820, 8)((unique, 0x10000675, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000675, 8) | inferred |
| 93 | 0x339338 | (unique, 0x100002dd, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x100002dd, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 94 | 0x339338 | (unique, 0x100002e5, 8) = ptradd((unique, 0x100002dd, 8), (const, 0x15, 8), (const, 0x78, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100002dd, 8), (const, 0x15, 8), (const, 0x78, 8) | inferred |
| 95 | 0x339338 | (unique, 0x10000675, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 4)) | (unique, 0x10000675, 8) | (unique, 0x100002e5, 8), (const, 0x0, 4) | inferred |
| 96 | 0x339340 | (ram, 0x320820, 8)((unique, 0x1000067d, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000067d, 8) | inferred |
| 97 | 0x339340 | (unique, 0x100002cd, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x100002cd, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 98 | 0x339340 | (unique, 0x100002d5, 8) = ptradd((unique, 0x100002cd, 8), (const, 0x14, 8), (const, 0x78, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100002cd, 8), (const, 0x14, 8), (const, 0x78, 8) | inferred |
| 99 | 0x339340 | (unique, 0x1000067d, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 4)) | (unique, 0x1000067d, 8) | (unique, 0x100002d5, 8), (const, 0x0, 4) | inferred |
| 100 | 0x339348 | (ram, 0x320820, 8)((unique, 0x10000685, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000685, 8) | inferred |
| 101 | 0x339348 | (unique, 0x100002bd, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x100002bd, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 102 | 0x339348 | (unique, 0x100002c5, 8) = ptradd((unique, 0x100002bd, 8), (const, 0x13, 8), (const, 0x78, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100002bd, 8), (const, 0x13, 8), (const, 0x78, 8) | inferred |
| 103 | 0x339348 | (unique, 0x10000685, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 4)) | (unique, 0x10000685, 8) | (unique, 0x100002c5, 8), (const, 0x0, 4) | inferred |
| 104 | 0x339350 | (ram, 0x320820, 8)((unique, 0x1000068d, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000068d, 8) | inferred |
| 105 | 0x339350 | (unique, 0x100002ad, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x100002ad, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 106 | 0x339350 | (unique, 0x100002b5, 8) = ptradd((unique, 0x100002ad, 8), (const, 0x12, 8), (const, 0x78, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100002ad, 8), (const, 0x12, 8), (const, 0x78, 8) | inferred |
| 107 | 0x339350 | (unique, 0x1000068d, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 4)) | (unique, 0x1000068d, 8) | (unique, 0x100002b5, 8), (const, 0x0, 4) | inferred |
| 108 | 0x339358 | (ram, 0x320820, 8)((unique, 0x10000695, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000695, 8) | inferred |
| 109 | 0x339358 | (unique, 0x1000029d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000029d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 110 | 0x339358 | (unique, 0x100002a5, 8) = ptradd((unique, 0x1000029d, 8), (const, 0x11, 8), (const, 0x78, 8)) | (unique, 0x100002a5, 8) | (unique, 0x1000029d, 8), (const, 0x11, 8), (const, 0x78, 8) | inferred |
| 111 | 0x339358 | (unique, 0x10000695, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 4)) | (unique, 0x10000695, 8) | (unique, 0x100002a5, 8), (const, 0x0, 4) | inferred |
| 112 | 0x339360 | (ram, 0x320820, 8)((unique, 0x1000069d, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000069d, 8) | inferred |
| 113 | 0x339360 | (unique, 0x1000028d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000028d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 114 | 0x339360 | (unique, 0x10000295, 8) = ptradd((unique, 0x1000028d, 8), (const, 0x10, 8), (const, 0x78, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (const, 0x10, 8), (const, 0x78, 8) | inferred |
| 115 | 0x339360 | (unique, 0x1000069d, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 4)) | (unique, 0x1000069d, 8) | (unique, 0x10000295, 8), (const, 0x0, 4) | inferred |
| 116 | 0x339368 | (ram, 0x320820, 8)((unique, 0x100006a5, 8)) |  | (ram, 0x320820, 8), (unique, 0x100006a5, 8) | inferred |
| 117 | 0x339368 | (unique, 0x1000027d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000027d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 118 | 0x339368 | (unique, 0x10000285, 8) = ptradd((unique, 0x1000027d, 8), (const, 0xf, 8), (const, 0x78, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0xf, 8), (const, 0x78, 8) | inferred |
| 119 | 0x339368 | (unique, 0x100006a5, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 4)) | (unique, 0x100006a5, 8) | (unique, 0x10000285, 8), (const, 0x0, 4) | inferred |
| 120 | 0x339370 | (ram, 0x320820, 8)((unique, 0x100006ad, 8)) |  | (ram, 0x320820, 8), (unique, 0x100006ad, 8) | inferred |
| 121 | 0x339370 | (unique, 0x1000026d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000026d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 122 | 0x339370 | (unique, 0x10000275, 8) = ptradd((unique, 0x1000026d, 8), (const, 0xe, 8), (const, 0x78, 8)) | (unique, 0x10000275, 8) | (unique, 0x1000026d, 8), (const, 0xe, 8), (const, 0x78, 8) | inferred |
| 123 | 0x339370 | (unique, 0x100006ad, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 4)) | (unique, 0x100006ad, 8) | (unique, 0x10000275, 8), (const, 0x0, 4) | inferred |
| 124 | 0x339378 | (ram, 0x320820, 8)((unique, 0x100006b5, 8)) |  | (ram, 0x320820, 8), (unique, 0x100006b5, 8) | inferred |
| 125 | 0x339378 | (unique, 0x1000025d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000025d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 126 | 0x339378 | (unique, 0x10000265, 8) = ptradd((unique, 0x1000025d, 8), (const, 0xd, 8), (const, 0x78, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000025d, 8), (const, 0xd, 8), (const, 0x78, 8) | inferred |
| 127 | 0x339378 | (unique, 0x100006b5, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 4)) | (unique, 0x100006b5, 8) | (unique, 0x10000265, 8), (const, 0x0, 4) | inferred |
| 128 | 0x339380 | (ram, 0x320820, 8)((unique, 0x100006bd, 8)) |  | (ram, 0x320820, 8), (unique, 0x100006bd, 8) | inferred |
| 129 | 0x339380 | (unique, 0x1000024d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000024d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 130 | 0x339380 | (unique, 0x10000255, 8) = ptradd((unique, 0x1000024d, 8), (const, 0xc, 8), (const, 0x78, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8), (const, 0xc, 8), (const, 0x78, 8) | inferred |
| 131 | 0x339380 | (unique, 0x100006bd, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 4)) | (unique, 0x100006bd, 8) | (unique, 0x10000255, 8), (const, 0x0, 4) | inferred |
| 132 | 0x339388 | (ram, 0x320820, 8)((unique, 0x100006c5, 8)) |  | (ram, 0x320820, 8), (unique, 0x100006c5, 8) | inferred |
| 133 | 0x339388 | (unique, 0x1000023d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000023d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 134 | 0x339388 | (unique, 0x10000245, 8) = ptradd((unique, 0x1000023d, 8), (const, 0xb, 8), (const, 0x78, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0xb, 8), (const, 0x78, 8) | inferred |
| 135 | 0x339388 | (unique, 0x100006c5, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 4)) | (unique, 0x100006c5, 8) | (unique, 0x10000245, 8), (const, 0x0, 4) | inferred |
| 136 | 0x339390 | (ram, 0x320820, 8)((unique, 0x100006cd, 8)) |  | (ram, 0x320820, 8), (unique, 0x100006cd, 8) | inferred |
| 137 | 0x339390 | (unique, 0x1000022d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000022d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 138 | 0x339390 | (unique, 0x10000235, 8) = ptradd((unique, 0x1000022d, 8), (const, 0xa, 8), (const, 0x78, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000022d, 8), (const, 0xa, 8), (const, 0x78, 8) | inferred |
| 139 | 0x339390 | (unique, 0x100006cd, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 4)) | (unique, 0x100006cd, 8) | (unique, 0x10000235, 8), (const, 0x0, 4) | inferred |
| 140 | 0x339398 | (ram, 0x320820, 8)((unique, 0x100006d5, 8)) |  | (ram, 0x320820, 8), (unique, 0x100006d5, 8) | inferred |
| 141 | 0x339398 | (unique, 0x1000021d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000021d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 142 | 0x339398 | (unique, 0x10000225, 8) = ptradd((unique, 0x1000021d, 8), (const, 0x9, 8), (const, 0x78, 8)) | (unique, 0x10000225, 8) | (unique, 0x1000021d, 8), (const, 0x9, 8), (const, 0x78, 8) | inferred |
| 143 | 0x339398 | (unique, 0x100006d5, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 4)) | (unique, 0x100006d5, 8) | (unique, 0x10000225, 8), (const, 0x0, 4) | inferred |
| 144 | 0x3393a0 | (ram, 0x320820, 8)((unique, 0x100006dd, 8)) |  | (ram, 0x320820, 8), (unique, 0x100006dd, 8) | inferred |
| 145 | 0x3393a0 | (unique, 0x1000020d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000020d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 146 | 0x3393a0 | (unique, 0x10000215, 8) = ptradd((unique, 0x1000020d, 8), (const, 0x8, 8), (const, 0x78, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000020d, 8), (const, 0x8, 8), (const, 0x78, 8) | inferred |
| 147 | 0x3393a0 | (unique, 0x100006dd, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 4)) | (unique, 0x100006dd, 8) | (unique, 0x10000215, 8), (const, 0x0, 4) | inferred |
| 148 | 0x3393a8 | (ram, 0x320820, 8)((unique, 0x100006e5, 8)) |  | (ram, 0x320820, 8), (unique, 0x100006e5, 8) | inferred |
| 149 | 0x3393a8 | (unique, 0x100001fd, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x100001fd, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 150 | 0x3393a8 | (unique, 0x10000205, 8) = ptradd((unique, 0x100001fd, 8), (const, 0x7, 8), (const, 0x78, 8)) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (const, 0x7, 8), (const, 0x78, 8) | inferred |
| 151 | 0x3393a8 | (unique, 0x100006e5, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 4)) | (unique, 0x100006e5, 8) | (unique, 0x10000205, 8), (const, 0x0, 4) | inferred |
| 152 | 0x3393b0 | (ram, 0x320820, 8)((unique, 0x100006ed, 8)) |  | (ram, 0x320820, 8), (unique, 0x100006ed, 8) | inferred |
| 153 | 0x3393b0 | (unique, 0x100001ed, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x100001ed, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 154 | 0x3393b0 | (unique, 0x100001f5, 8) = ptradd((unique, 0x100001ed, 8), (const, 0x6, 8), (const, 0x78, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001ed, 8), (const, 0x6, 8), (const, 0x78, 8) | inferred |
| 155 | 0x3393b0 | (unique, 0x100006ed, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 4)) | (unique, 0x100006ed, 8) | (unique, 0x100001f5, 8), (const, 0x0, 4) | inferred |
| 156 | 0x3393b8 | (ram, 0x320820, 8)((unique, 0x100006f5, 8)) |  | (ram, 0x320820, 8), (unique, 0x100006f5, 8) | inferred |
| 157 | 0x3393b8 | (unique, 0x100001dd, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x100001dd, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 158 | 0x3393b8 | (unique, 0x100001e5, 8) = ptradd((unique, 0x100001dd, 8), (const, 0x5, 8), (const, 0x78, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100001dd, 8), (const, 0x5, 8), (const, 0x78, 8) | inferred |
| 159 | 0x3393b8 | (unique, 0x100006f5, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 4)) | (unique, 0x100006f5, 8) | (unique, 0x100001e5, 8), (const, 0x0, 4) | inferred |
| 160 | 0x3393c0 | (ram, 0x320820, 8)((unique, 0x100006fd, 8)) |  | (ram, 0x320820, 8), (unique, 0x100006fd, 8) | inferred |
| 161 | 0x3393c0 | (unique, 0x100001cd, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x100001cd, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 162 | 0x3393c0 | (unique, 0x100001d5, 8) = ptradd((unique, 0x100001cd, 8), (const, 0x4, 8), (const, 0x78, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001cd, 8), (const, 0x4, 8), (const, 0x78, 8) | inferred |
| 163 | 0x3393c0 | (unique, 0x100006fd, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 4)) | (unique, 0x100006fd, 8) | (unique, 0x100001d5, 8), (const, 0x0, 4) | inferred |
| 164 | 0x3393c8 | (ram, 0x320820, 8)((unique, 0x10000705, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000705, 8) | inferred |
| 165 | 0x3393c8 | (unique, 0x100001bd, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x100001bd, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 166 | 0x3393c8 | (unique, 0x100001c5, 8) = ptradd((unique, 0x100001bd, 8), (const, 0x3, 8), (const, 0x78, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100001bd, 8), (const, 0x3, 8), (const, 0x78, 8) | inferred |
| 167 | 0x3393c8 | (unique, 0x10000705, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 4)) | (unique, 0x10000705, 8) | (unique, 0x100001c5, 8), (const, 0x0, 4) | inferred |
| 168 | 0x3393d0 | (ram, 0x320820, 8)((unique, 0x1000070d, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000070d, 8) | inferred |
| 169 | 0x3393d0 | (unique, 0x100001ad, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x100001ad, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 170 | 0x3393d0 | (unique, 0x100001b5, 8) = ptradd((unique, 0x100001ad, 8), (const, 0x2, 8), (const, 0x78, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100001ad, 8), (const, 0x2, 8), (const, 0x78, 8) | inferred |
| 171 | 0x3393d0 | (unique, 0x1000070d, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 4)) | (unique, 0x1000070d, 8) | (unique, 0x100001b5, 8), (const, 0x0, 4) | inferred |
| 172 | 0x3393d8 | (ram, 0x320820, 8)((unique, 0x10000715, 8)) |  | (ram, 0x320820, 8), (unique, 0x10000715, 8) | inferred |
| 173 | 0x3393d8 | (unique, 0x1000019d, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x1000019d, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 174 | 0x3393d8 | (unique, 0x100001a5, 8) = ptradd((unique, 0x1000019d, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000019d, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 175 | 0x3393d8 | (unique, 0x10000715, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 4)) | (unique, 0x10000715, 8) | (unique, 0x100001a5, 8), (const, 0x0, 4) | inferred |
| 176 | 0x3393e8 | (ram, 0x320820, 8)((unique, 0x1000071d, 8)) |  | (ram, 0x320820, 8), (unique, 0x1000071d, 8) | inferred |
| 177 | 0x3393e8 | return  |  | (const, 0x0, 8) | inferred |
| 178 | 0x3393e8 | (unique, 0x10000195, 8) = ptrsub((const, 0x0, 8), (const, 0xde1c88, 8)) | (unique, 0x10000195, 8) | (const, 0x0, 8), (const, 0xde1c88, 8) | inferred |
| 179 | 0x3393e8 | (unique, 0x1000071d, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 4)) | (unique, 0x1000071d, 8) | (unique, 0x10000195, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339240\n0x3393e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x339240 | 0x3393e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339240\n0x3393eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x339240 | 0x3393eb | 107 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor["__cxx_global_array_dtor"]
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    __cxx_global_array_dtor -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x33925c` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339268` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339274` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339280` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x33928c` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339298` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3392a4` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3392b0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3392bc` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3392c8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3392d0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3392d8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3392e0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3392e8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3392f0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3392f8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339300` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339308` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339310` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339318` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339320` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339328` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339330` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339338` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339340` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339348` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339350` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339358` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339360` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339368` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339370` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339378` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339380` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339388` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339390` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x339398` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3393a0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3393a8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3393b0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3393b8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3393c0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3393c8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3393d0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3393d8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x3393e8` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866c80` | — | — | INDIRECTION | No | Yes |
| `0x90a380` | — | — | DATA | No | Yes |
| `0x3393fc` | _GLOBAL__sub_I_glass.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor | — | WRITE | Yes | Yes |
