# Function: `bIsLampPost`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b035c` |
| **Signature** | `bool bIsLampPost(int32 idx)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x5b035c` .. `0x5b04df` |

## Function Metadata

**Comment:**

Camera.cpp:1040
DWARF DIE: 97be68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b035c
 * Signature: bool bIsLampPost(int32 idx)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Camera.cpp:1040
   DWARF DIE: 97be68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool bIsLampPost(int32 idx)

{
  if ((uint)MI_SINGLESTREETLIGHTS1 == idx) {
    return true;
  }
  if ((uint)MI_SINGLESTREETLIGHTS2 == idx) {
    return true;
  }
  if ((uint)MI_SINGLESTREETLIGHTS3 == idx) {
    return true;
  }
  if ((uint)MI_BOLLARDLIGHT == idx) {
    return true;
  }
  if ((uint)MI_MLAMPPOST == idx) {
    return true;
  }
  if ((uint)MI_STREETLAMP1 == idx) {
    return true;
  }
  if ((uint)MI_STREETLAMP2 == idx) {
    return true;
  }
  if ((uint)MI_TELPOLE02 == idx) {
    return true;
  }
  if ((uint)MI_TRAFFICLIGHTS_MIAMI == idx) {
    return true;
  }
  if ((uint)MI_TRAFFICLIGHTS_TWOVERTICAL == idx) {
    return true;
  }
  if ((uint)MI_TRAFFICLIGHTS_3 == idx) {
    return true;
  }
  if ((uint)MI_TRAFFICLIGHTS_4 == idx) {
    return true;
  }
  if ((uint)MI_TRAFFICLIGHTS_GAY == idx) {
    return true;
  }
  return (uint)MI_TRAFFICLIGHTS_5 == idx;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b0368` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1 | `0x5b0368` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861d2, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5b036c` | **CBRANCH** | `` | `(ram, 0x5b0378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5b0374` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x5b0374` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x5b0374` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 6 | `0x5b0374` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 7 | `0x5b0374` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 8 | `0x5b0374` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 9 | `0x5b0374` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 10 | `0x5b0374` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 11 | `0x5b0374` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 12 | `0x5b0374` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 13 | `0x5b0374` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 14 | `0x5b0374` | **COPY** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2)` | Direct copy/assignment of a value |
| 15 | `0x5b0374` | **COPY** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2)` | Direct copy/assignment of a value |
| 16 | `0x5b0374` | **COPY** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2)` | Direct copy/assignment of a value |
| 17 | `0x5b0374` | **COPY** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2)` | Direct copy/assignment of a value |
| 18 | `0x5b0374` | **COPY** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2)` | Direct copy/assignment of a value |
| 19 | `0x5b0384` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 20 | `0x5b0384` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861d4, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x5b0388` | **CBRANCH** | `` | `(ram, 0x5b0394, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5b0390` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x5b0390` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x5b0390` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 25 | `0x5b0390` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 26 | `0x5b0390` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 27 | `0x5b0390` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 28 | `0x5b0390` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 29 | `0x5b0390` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 30 | `0x5b0390` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 31 | `0x5b0390` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 32 | `0x5b0390` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 33 | `0x5b0390` | **COPY** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2)` | Direct copy/assignment of a value |
| 34 | `0x5b0390` | **COPY** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2)` | Direct copy/assignment of a value |
| 35 | `0x5b0390` | **COPY** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2)` | Direct copy/assignment of a value |
| 36 | `0x5b0390` | **COPY** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2)` | Direct copy/assignment of a value |
| 37 | `0x5b0390` | **COPY** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2)` | Direct copy/assignment of a value |
| 38 | `0x5b03a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 39 | `0x5b03a0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861d6, 2)` | Zero-extend integer to a larger bit-width |
| 40 | `0x5b03a4` | **CBRANCH** | `` | `(ram, 0x5b03b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5b03ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x5b03ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x5b03ac` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 44 | `0x5b03ac` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 45 | `0x5b03ac` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 46 | `0x5b03ac` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 47 | `0x5b03ac` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 48 | `0x5b03ac` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 49 | `0x5b03ac` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 50 | `0x5b03ac` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 51 | `0x5b03ac` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 52 | `0x5b03ac` | **COPY** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2)` | Direct copy/assignment of a value |
| 53 | `0x5b03ac` | **COPY** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2)` | Direct copy/assignment of a value |
| 54 | `0x5b03ac` | **COPY** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2)` | Direct copy/assignment of a value |
| 55 | `0x5b03ac` | **COPY** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2)` | Direct copy/assignment of a value |
| 56 | `0x5b03ac` | **COPY** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2)` | Direct copy/assignment of a value |
| 57 | `0x5b03bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 58 | `0x5b03bc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986244, 2)` | Zero-extend integer to a larger bit-width |
| 59 | `0x5b03c0` | **CBRANCH** | `` | `(ram, 0x5b03cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5b03c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 61 | `0x5b03c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 62 | `0x5b03c8` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 63 | `0x5b03c8` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 64 | `0x5b03c8` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 65 | `0x5b03c8` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 66 | `0x5b03c8` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 67 | `0x5b03c8` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 68 | `0x5b03c8` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 69 | `0x5b03c8` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 70 | `0x5b03c8` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 71 | `0x5b03c8` | **COPY** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2)` | Direct copy/assignment of a value |
| 72 | `0x5b03c8` | **COPY** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2)` | Direct copy/assignment of a value |
| 73 | `0x5b03c8` | **COPY** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2)` | Direct copy/assignment of a value |
| 74 | `0x5b03c8` | **COPY** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2)` | Direct copy/assignment of a value |
| 75 | `0x5b03c8` | **COPY** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2)` | Direct copy/assignment of a value |
| 76 | `0x5b03d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 77 | `0x5b03d8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986260, 2)` | Zero-extend integer to a larger bit-width |
| 78 | `0x5b03dc` | **CBRANCH** | `` | `(ram, 0x5b03e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5b03e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 80 | `0x5b03e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 81 | `0x5b03e4` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 82 | `0x5b03e4` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 83 | `0x5b03e4` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 84 | `0x5b03e4` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 85 | `0x5b03e4` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 86 | `0x5b03e4` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 87 | `0x5b03e4` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 88 | `0x5b03e4` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 89 | `0x5b03e4` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 90 | `0x5b03e4` | **COPY** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2)` | Direct copy/assignment of a value |
| 91 | `0x5b03e4` | **COPY** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2)` | Direct copy/assignment of a value |
| 92 | `0x5b03e4` | **COPY** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2)` | Direct copy/assignment of a value |
| 93 | `0x5b03e4` | **COPY** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2)` | Direct copy/assignment of a value |
| 94 | `0x5b03e4` | **COPY** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2)` | Direct copy/assignment of a value |
| 95 | `0x5b03f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 96 | `0x5b03f4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861da, 2)` | Zero-extend integer to a larger bit-width |
| 97 | `0x5b03f8` | **CBRANCH** | `` | `(ram, 0x5b0404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5b0400` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 99 | `0x5b0400` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 100 | `0x5b0400` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 101 | `0x5b0400` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 102 | `0x5b0400` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 103 | `0x5b0400` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 104 | `0x5b0400` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 105 | `0x5b0400` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 106 | `0x5b0400` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 107 | `0x5b0400` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 108 | `0x5b0400` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 109 | `0x5b0400` | **COPY** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2)` | Direct copy/assignment of a value |
| 110 | `0x5b0400` | **COPY** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2)` | Direct copy/assignment of a value |
| 111 | `0x5b0400` | **COPY** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2)` | Direct copy/assignment of a value |
| 112 | `0x5b0400` | **COPY** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2)` | Direct copy/assignment of a value |
| 113 | `0x5b0400` | **COPY** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2)` | Direct copy/assignment of a value |
| 114 | `0x5b0410` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 115 | `0x5b0410` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861dc, 2)` | Zero-extend integer to a larger bit-width |
| 116 | `0x5b0414` | **CBRANCH** | `` | `(ram, 0x5b0420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5b041c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 118 | `0x5b041c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 119 | `0x5b041c` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 120 | `0x5b041c` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 121 | `0x5b041c` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 122 | `0x5b041c` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 123 | `0x5b041c` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 124 | `0x5b041c` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 125 | `0x5b041c` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 126 | `0x5b041c` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 127 | `0x5b041c` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 128 | `0x5b041c` | **COPY** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2)` | Direct copy/assignment of a value |
| 129 | `0x5b041c` | **COPY** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2)` | Direct copy/assignment of a value |
| 130 | `0x5b041c` | **COPY** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2)` | Direct copy/assignment of a value |
| 131 | `0x5b041c` | **COPY** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2)` | Direct copy/assignment of a value |
| 132 | `0x5b041c` | **COPY** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2)` | Direct copy/assignment of a value |
| 133 | `0x5b042c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 134 | `0x5b042c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986266, 2)` | Zero-extend integer to a larger bit-width |
| 135 | `0x5b0430` | **CBRANCH** | `` | `(ram, 0x5b043c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x5b0438` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 137 | `0x5b0438` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 138 | `0x5b0438` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 139 | `0x5b0438` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 140 | `0x5b0438` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 141 | `0x5b0438` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 142 | `0x5b0438` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 143 | `0x5b0438` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 144 | `0x5b0438` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 145 | `0x5b0438` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 146 | `0x5b0438` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 147 | `0x5b0438` | **COPY** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2)` | Direct copy/assignment of a value |
| 148 | `0x5b0438` | **COPY** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2)` | Direct copy/assignment of a value |
| 149 | `0x5b0438` | **COPY** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2)` | Direct copy/assignment of a value |
| 150 | `0x5b0438` | **COPY** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2)` | Direct copy/assignment of a value |
| 151 | `0x5b0438` | **COPY** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2)` | Direct copy/assignment of a value |
| 152 | `0x5b0448` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 153 | `0x5b0448` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861c4, 2)` | Zero-extend integer to a larger bit-width |
| 154 | `0x5b044c` | **CBRANCH** | `` | `(ram, 0x5b0458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x5b0454` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 156 | `0x5b0454` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 157 | `0x5b0454` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 158 | `0x5b0454` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 159 | `0x5b0454` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 160 | `0x5b0454` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 161 | `0x5b0454` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 162 | `0x5b0454` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 163 | `0x5b0454` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 164 | `0x5b0454` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 165 | `0x5b0454` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 166 | `0x5b0454` | **COPY** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2)` | Direct copy/assignment of a value |
| 167 | `0x5b0454` | **COPY** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2)` | Direct copy/assignment of a value |
| 168 | `0x5b0454` | **COPY** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2)` | Direct copy/assignment of a value |
| 169 | `0x5b0454` | **COPY** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2)` | Direct copy/assignment of a value |
| 170 | `0x5b0454` | **COPY** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2)` | Direct copy/assignment of a value |
| 171 | `0x5b0464` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 172 | `0x5b0464` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861c8, 2)` | Zero-extend integer to a larger bit-width |
| 173 | `0x5b0468` | **CBRANCH** | `` | `(ram, 0x5b0474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x5b0470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 175 | `0x5b0470` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 176 | `0x5b0470` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 177 | `0x5b0470` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 178 | `0x5b0470` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 179 | `0x5b0470` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 180 | `0x5b0470` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 181 | `0x5b0470` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 182 | `0x5b0470` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 183 | `0x5b0470` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 184 | `0x5b0470` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 185 | `0x5b0470` | **COPY** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2)` | Direct copy/assignment of a value |
| 186 | `0x5b0470` | **COPY** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2)` | Direct copy/assignment of a value |
| 187 | `0x5b0470` | **COPY** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2)` | Direct copy/assignment of a value |
| 188 | `0x5b0470` | **COPY** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2)` | Direct copy/assignment of a value |
| 189 | `0x5b0470` | **COPY** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2)` | Direct copy/assignment of a value |
| 190 | `0x5b0480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 191 | `0x5b0480` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861ca, 2)` | Zero-extend integer to a larger bit-width |
| 192 | `0x5b0484` | **CBRANCH** | `` | `(ram, 0x5b0490, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x5b048c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 194 | `0x5b048c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 195 | `0x5b048c` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 196 | `0x5b048c` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 197 | `0x5b048c` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 198 | `0x5b048c` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 199 | `0x5b048c` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 200 | `0x5b048c` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 201 | `0x5b048c` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 202 | `0x5b048c` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 203 | `0x5b048c` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 204 | `0x5b048c` | **COPY** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2)` | Direct copy/assignment of a value |
| 205 | `0x5b048c` | **COPY** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2)` | Direct copy/assignment of a value |
| 206 | `0x5b048c` | **COPY** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2)` | Direct copy/assignment of a value |
| 207 | `0x5b048c` | **COPY** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2)` | Direct copy/assignment of a value |
| 208 | `0x5b048c` | **COPY** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2)` | Direct copy/assignment of a value |
| 209 | `0x5b049c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 210 | `0x5b049c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861cc, 2)` | Zero-extend integer to a larger bit-width |
| 211 | `0x5b04a0` | **CBRANCH** | `` | `(ram, 0x5b04ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x5b04a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 213 | `0x5b04a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 214 | `0x5b04a8` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 215 | `0x5b04a8` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 216 | `0x5b04a8` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 217 | `0x5b04a8` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 218 | `0x5b04a8` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 219 | `0x5b04a8` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 220 | `0x5b04a8` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 221 | `0x5b04a8` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 222 | `0x5b04a8` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 223 | `0x5b04a8` | **COPY** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2)` | Direct copy/assignment of a value |
| 224 | `0x5b04a8` | **COPY** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2)` | Direct copy/assignment of a value |
| 225 | `0x5b04a8` | **COPY** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2)` | Direct copy/assignment of a value |
| 226 | `0x5b04a8` | **COPY** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2)` | Direct copy/assignment of a value |
| 227 | `0x5b04a8` | **COPY** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2)` | Direct copy/assignment of a value |
| 228 | `0x5b04b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 229 | `0x5b04b8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861d0, 2)` | Zero-extend integer to a larger bit-width |
| 230 | `0x5b04bc` | **CBRANCH** | `` | `(ram, 0x5b04c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x5b04c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 232 | `0x5b04c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 233 | `0x5b04c4` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 234 | `0x5b04c4` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 235 | `0x5b04c4` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 236 | `0x5b04c4` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 237 | `0x5b04c4` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 238 | `0x5b04c4` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 239 | `0x5b04c4` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 240 | `0x5b04c4` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 241 | `0x5b04c4` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 242 | `0x5b04c4` | **COPY** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2)` | Direct copy/assignment of a value |
| 243 | `0x5b04c4` | **COPY** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2)` | Direct copy/assignment of a value |
| 244 | `0x5b04c4` | **COPY** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2)` | Direct copy/assignment of a value |
| 245 | `0x5b04c4` | **COPY** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2)` | Direct copy/assignment of a value |
| 246 | `0x5b04c4` | **COPY** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2)` | Direct copy/assignment of a value |
| 247 | `0x5b04d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 248 | `0x5b04d4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x9861ce, 2)` | Zero-extend integer to a larger bit-width |
| 249 | `0x5b04dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 250 | `0x5b04dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 251 | `0x5b04dc` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 252 | `0x5b04dc` | **COPY** | `(ram, 0x9861c8, 2)` | `(ram, 0x9861c8, 2)` | Direct copy/assignment of a value |
| 253 | `0x5b04dc` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 254 | `0x5b04dc` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 255 | `0x5b04dc` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 256 | `0x5b04dc` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 257 | `0x5b04dc` | **COPY** | `(ram, 0x9861d2, 2)` | `(ram, 0x9861d2, 2)` | Direct copy/assignment of a value |
| 258 | `0x5b04dc` | **COPY** | `(ram, 0x9861d4, 2)` | `(ram, 0x9861d4, 2)` | Direct copy/assignment of a value |
| 259 | `0x5b04dc` | **COPY** | `(ram, 0x9861d6, 2)` | `(ram, 0x9861d6, 2)` | Direct copy/assignment of a value |
| 260 | `0x5b04dc` | **COPY** | `(ram, 0x9861da, 2)` | `(ram, 0x9861da, 2)` | Direct copy/assignment of a value |
| 261 | `0x5b04dc` | **COPY** | `(ram, 0x9861dc, 2)` | `(ram, 0x9861dc, 2)` | Direct copy/assignment of a value |
| 262 | `0x5b04dc` | **COPY** | `(ram, 0x986244, 2)` | `(ram, 0x986244, 2)` | Direct copy/assignment of a value |
| 263 | `0x5b04dc` | **COPY** | `(ram, 0x986260, 2)` | `(ram, 0x986260, 2)` | Direct copy/assignment of a value |
| 264 | `0x5b04dc` | **COPY** | `(ram, 0x986266, 2)` | `(ram, 0x986266, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| idx | (register, 0x4000, 4) | ? | — | 10 | 270 | 260 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| idx | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 14

## Decompiler AST

Nodes: 558 | Edges: 557

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b035c | — |
| block_1 | BlockNode | B1 | 0x5b0378 | — |
| block_2 | BlockNode | B2 | 0x5b0394 | — |
| block_3 | BlockNode | B3 | 0x5b03b0 | — |
| block_4 | BlockNode | B4 | 0x5b03cc | — |
| block_5 | BlockNode | B5 | 0x5b03e8 | — |
| block_6 | BlockNode | B6 | 0x5b0404 | — |
| block_7 | BlockNode | B7 | 0x5b0420 | — |
| block_8 | BlockNode | B8 | 0x5b043c | — |
| block_9 | BlockNode | B9 | 0x5b0458 | — |
| block_10 | BlockNode | B10 | 0x5b0474 | — |
| block_11 | BlockNode | B11 | 0x5b0490 | — |
| block_12 | BlockNode | B12 | 0x5b04ac | — |
| block_13 | BlockNode | B13 | 0x5b04c8 | — |
| block_14 | BlockNode | B14 | 0x5b04c0 | — |
| block_15 | BlockNode | B15 | 0x5b04a4 | — |
| block_16 | BlockNode | B16 | 0x5b0488 | — |
| block_17 | BlockNode | B17 | 0x5b046c | — |
| block_18 | BlockNode | B18 | 0x5b0450 | — |
| block_19 | BlockNode | B19 | 0x5b0434 | — |
| block_20 | BlockNode | B20 | 0x5b0418 | — |
| block_21 | BlockNode | B21 | 0x5b03fc | — |
| block_22 | BlockNode | B22 | 0x5b03e0 | — |
| block_23 | BlockNode | B23 | 0x5b03c4 | — |
| block_24 | BlockNode | B24 | 0x5b03a8 | — |
| block_25 | BlockNode | B25 | 0x5b038c | — |
| block_26 | BlockNode | B26 | 0x5b0370 | — |
| stmt_0 | StmtNode | assignment | 0x5b0368 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b0368 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (ram, 0x9861d2, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x5b036c | 2 |
| expr_5 | ExprNode | None (ram, 0x5b0378, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | return | 0x5b0374 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b0374 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b0374 | 5 |
| expr_11 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b0374 | 6 |
| expr_13 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b0374 | 7 |
| expr_15 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b0374 | 8 |
| expr_17 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b0374 | 9 |
| expr_19 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b0374 | 10 |
| expr_21 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b0374 | 11 |
| expr_23 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b0374 | 12 |
| expr_25 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b0374 | 13 |
| expr_27 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b0374 | 14 |
| expr_29 | ExprNode | (ram, 0x9861da, 2) (ram, 0x9861da, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b0374 | 15 |
| expr_31 | ExprNode | (ram, 0x9861dc, 2) (ram, 0x9861dc, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b0374 | 16 |
| expr_33 | ExprNode | (ram, 0x986244, 2) (ram, 0x986244, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b0374 | 17 |
| expr_35 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b0374 | 18 |
| expr_37 | ExprNode | (ram, 0x986266, 2) (ram, 0x986266, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b0384 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b0384 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (ram, 0x9861d4, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x5b0388 | 21 |
| expr_43 | ExprNode | None (ram, 0x5b0394, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | return | 0x5b0390 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b0390 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b0390 | 24 |
| expr_49 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b0390 | 25 |
| expr_51 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b0390 | 26 |
| expr_53 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b0390 | 27 |
| expr_55 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b0390 | 28 |
| expr_57 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b0390 | 29 |
| expr_59 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b0390 | 30 |
| expr_61 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b0390 | 31 |
| expr_63 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b0390 | 32 |
| expr_65 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b0390 | 33 |
| expr_67 | ExprNode | (ram, 0x9861da, 2) (ram, 0x9861da, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b0390 | 34 |
| expr_69 | ExprNode | (ram, 0x9861dc, 2) (ram, 0x9861dc, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b0390 | 35 |
| expr_71 | ExprNode | (ram, 0x986244, 2) (ram, 0x986244, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b0390 | 36 |
| expr_73 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b0390 | 37 |
| expr_75 | ExprNode | (ram, 0x986266, 2) (ram, 0x986266, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b03a0 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b03a0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (ram, 0x9861d6, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x5b03a4 | 40 |
| expr_81 | ExprNode | None (ram, 0x5b03b0, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | return | 0x5b03ac | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b03ac | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b03ac | 43 |
| expr_87 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b03ac | 44 |
| expr_89 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b03ac | 45 |
| expr_91 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b03ac | 46 |
| expr_93 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b03ac | 47 |
| expr_95 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b03ac | 48 |
| expr_97 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b03ac | 49 |
| expr_99 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b03ac | 50 |
| expr_101 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b03ac | 51 |
| expr_103 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b03ac | 52 |
| expr_105 | ExprNode | (ram, 0x9861da, 2) (ram, 0x9861da, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b03ac | 53 |
| expr_107 | ExprNode | (ram, 0x9861dc, 2) (ram, 0x9861dc, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b03ac | 54 |
| expr_109 | ExprNode | (ram, 0x986244, 2) (ram, 0x986244, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b03ac | 55 |
| expr_111 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b03ac | 56 |
| expr_113 | ExprNode | (ram, 0x986266, 2) (ram, 0x986266, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b03bc | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b03bc | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (ram, 0x986244, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x5b03c0 | 59 |
| expr_119 | ExprNode | None (ram, 0x5b03cc, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | return | 0x5b03c8 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b03c8 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b03c8 | 62 |
| expr_125 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b03c8 | 63 |
| expr_127 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b03c8 | 64 |
| expr_129 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b03c8 | 65 |
| expr_131 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b03c8 | 66 |
| expr_133 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b03c8 | 67 |
| expr_135 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b03c8 | 68 |
| expr_137 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b03c8 | 69 |
| expr_139 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b03c8 | 70 |
| expr_141 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b03c8 | 71 |
| expr_143 | ExprNode | (ram, 0x9861da, 2) (ram, 0x9861da, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b03c8 | 72 |
| expr_145 | ExprNode | (ram, 0x9861dc, 2) (ram, 0x9861dc, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b03c8 | 73 |
| expr_147 | ExprNode | (ram, 0x986244, 2) (ram, 0x986244, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b03c8 | 74 |
| expr_149 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b03c8 | 75 |
| expr_151 | ExprNode | (ram, 0x986266, 2) (ram, 0x986266, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b03d8 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b03d8 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (ram, 0x986260, 2) | — | — |
| stmt_156 | StmtNode | branch | 0x5b03dc | 78 |
| expr_157 | ExprNode | None (ram, 0x5b03e8, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | return | 0x5b03e4 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b03e4 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b03e4 | 81 |
| expr_163 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b03e4 | 82 |
| expr_165 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b03e4 | 83 |
| expr_167 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b03e4 | 84 |
| expr_169 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b03e4 | 85 |
| expr_171 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b03e4 | 86 |
| expr_173 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b03e4 | 87 |
| expr_175 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b03e4 | 88 |
| expr_177 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b03e4 | 89 |
| expr_179 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b03e4 | 90 |
| expr_181 | ExprNode | (ram, 0x9861da, 2) (ram, 0x9861da, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b03e4 | 91 |
| expr_183 | ExprNode | (ram, 0x9861dc, 2) (ram, 0x9861dc, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b03e4 | 92 |
| expr_185 | ExprNode | (ram, 0x986244, 2) (ram, 0x986244, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b03e4 | 93 |
| expr_187 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b03e4 | 94 |
| expr_189 | ExprNode | (ram, 0x986266, 2) (ram, 0x986266, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b03f4 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b03f4 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (ram, 0x9861da, 2) | — | — |
| stmt_194 | StmtNode | branch | 0x5b03f8 | 97 |
| expr_195 | ExprNode | None (ram, 0x5b0404, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | return | 0x5b0400 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b0400 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b0400 | 100 |
| expr_201 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b0400 | 101 |
| expr_203 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b0400 | 102 |
| expr_205 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b0400 | 103 |
| expr_207 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b0400 | 104 |
| expr_209 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b0400 | 105 |
| expr_211 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b0400 | 106 |
| expr_213 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b0400 | 107 |
| expr_215 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b0400 | 108 |
| expr_217 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b0400 | 109 |
| expr_219 | ExprNode | (ram, 0x9861da, 2) (ram, 0x9861da, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b0400 | 110 |
| expr_221 | ExprNode | (ram, 0x9861dc, 2) (ram, 0x9861dc, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b0400 | 111 |
| expr_223 | ExprNode | (ram, 0x986244, 2) (ram, 0x986244, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b0400 | 112 |
| expr_225 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b0400 | 113 |
| expr_227 | ExprNode | (ram, 0x986266, 2) (ram, 0x986266, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b0410 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b0410 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 4) (ram, 0x9861dc, 2) | — | — |
| stmt_232 | StmtNode | branch | 0x5b0414 | 116 |
| expr_233 | ExprNode | None (ram, 0x5b0420, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | return | 0x5b041c | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b041c | 118 |
| expr_237 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b041c | 119 |
| expr_239 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b041c | 120 |
| expr_241 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b041c | 121 |
| expr_243 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b041c | 122 |
| expr_245 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b041c | 123 |
| expr_247 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b041c | 124 |
| expr_249 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b041c | 125 |
| expr_251 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b041c | 126 |
| expr_253 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b041c | 127 |
| expr_255 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b041c | 128 |
| expr_257 | ExprNode | (ram, 0x9861da, 2) (ram, 0x9861da, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b041c | 129 |
| expr_259 | ExprNode | (ram, 0x9861dc, 2) (ram, 0x9861dc, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b041c | 130 |
| expr_261 | ExprNode | (ram, 0x986244, 2) (ram, 0x986244, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b041c | 131 |
| expr_263 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b041c | 132 |
| expr_265 | ExprNode | (ram, 0x986266, 2) (ram, 0x986266, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b042c | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b042c | 134 |
| expr_269 | ExprNode | (register, 0x4040, 4) (ram, 0x986266, 2) | — | — |
| stmt_270 | StmtNode | branch | 0x5b0430 | 135 |
| expr_271 | ExprNode | None (ram, 0x5b043c, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | return | 0x5b0438 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b0438 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b0438 | 138 |
| expr_277 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b0438 | 139 |
| expr_279 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b0438 | 140 |
| expr_281 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b0438 | 141 |
| expr_283 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b0438 | 142 |
| expr_285 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x5b0438 | 143 |
| expr_287 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b0438 | 144 |
| expr_289 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b0438 | 145 |
| expr_291 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x5b0438 | 146 |
| expr_293 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b0438 | 147 |
| expr_295 | ExprNode | (ram, 0x9861da, 2) (ram, 0x9861da, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b0438 | 148 |
| expr_297 | ExprNode | (ram, 0x9861dc, 2) (ram, 0x9861dc, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b0438 | 149 |
| expr_299 | ExprNode | (ram, 0x986244, 2) (ram, 0x986244, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b0438 | 150 |
| expr_301 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b0438 | 151 |
| expr_303 | ExprNode | (ram, 0x986266, 2) (ram, 0x986266, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b0448 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b0448 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 4) (ram, 0x9861c4, 2) | — | — |
| stmt_308 | StmtNode | branch | 0x5b044c | 154 |
| expr_309 | ExprNode | None (ram, 0x5b0458, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | return | 0x5b0454 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5b0454 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b0454 | 157 |
| expr_315 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b0454 | 158 |
| expr_317 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b0454 | 159 |
| expr_319 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b0454 | 160 |
| expr_321 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b0454 | 161 |
| expr_323 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b0454 | 162 |
| expr_325 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b0454 | 163 |
| expr_327 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x5b0454 | 164 |
| expr_329 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b0454 | 165 |
| expr_331 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b0454 | 166 |
| expr_333 | ExprNode | (ram, 0x9861da, 2) (ram, 0x9861da, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b0454 | 167 |
| expr_335 | ExprNode | (ram, 0x9861dc, 2) (ram, 0x9861dc, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b0454 | 168 |
| expr_337 | ExprNode | (ram, 0x986244, 2) (ram, 0x986244, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x5b0454 | 169 |
| expr_339 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b0454 | 170 |
| expr_341 | ExprNode | (ram, 0x986266, 2) (ram, 0x986266, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x5b0464 | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b0464 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 4) (ram, 0x9861c8, 2) | — | — |
| stmt_346 | StmtNode | branch | 0x5b0468 | 173 |
| expr_347 | ExprNode | None (ram, 0x5b0474, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | return | 0x5b0470 | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x5b0470 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5b0470 | 176 |
| expr_353 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x5b0470 | 177 |
| expr_355 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x5b0470 | 178 |
| expr_357 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x5b0470 | 179 |
| expr_359 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x5b0470 | 180 |
| expr_361 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x5b0470 | 181 |
| expr_363 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x5b0470 | 182 |
| expr_365 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x5b0470 | 183 |
| expr_367 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x5b0470 | 184 |
| expr_369 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x5b0470 | 185 |
| expr_371 | ExprNode | (ram, 0x9861da, 2) (ram, 0x9861da, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x5b0470 | 186 |
| expr_373 | ExprNode | (ram, 0x9861dc, 2) (ram, 0x9861dc, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x5b0470 | 187 |
| expr_375 | ExprNode | (ram, 0x986244, 2) (ram, 0x986244, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x5b0470 | 188 |
| expr_377 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x5b0470 | 189 |
| expr_379 | ExprNode | (ram, 0x986266, 2) (ram, 0x986266, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x5b0480 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5b0480 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 4) (ram, 0x9861ca, 2) | — | — |
| stmt_384 | StmtNode | branch | 0x5b0484 | 192 |
| expr_385 | ExprNode | None (ram, 0x5b0490, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | return | 0x5b048c | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x5b048c | 194 |
| expr_389 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x5b048c | 195 |
| expr_391 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2) | — | — |
| stmt_392 | StmtNode | assignment | 0x5b048c | 196 |
| expr_393 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x5b048c | 197 |
| expr_395 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x5b048c | 198 |
| expr_397 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x5b048c | 199 |
| expr_399 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x5b048c | 200 |
| expr_401 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x5b048c | 201 |
| expr_403 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x5b048c | 202 |
| expr_405 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x5b048c | 203 |
| expr_407 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x5b048c | 204 |
| expr_409 | ExprNode | (ram, 0x9861da, 2) (ram, 0x9861da, 2) | — | — |
| stmt_410 | StmtNode | assignment | 0x5b048c | 205 |
| expr_411 | ExprNode | (ram, 0x9861dc, 2) (ram, 0x9861dc, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x5b048c | 206 |
| expr_413 | ExprNode | (ram, 0x986244, 2) (ram, 0x986244, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x5b048c | 207 |
| expr_415 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2) | — | — |
| stmt_416 | StmtNode | assignment | 0x5b048c | 208 |
| expr_417 | ExprNode | (ram, 0x986266, 2) (ram, 0x986266, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x5b049c | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5b049c | 210 |
| expr_421 | ExprNode | (register, 0x4040, 4) (ram, 0x9861cc, 2) | — | — |
| stmt_422 | StmtNode | branch | 0x5b04a0 | 211 |
| expr_423 | ExprNode | None (ram, 0x5b04ac, 1), (register, 0x108, 1) | — | — |
| stmt_424 | StmtNode | return | 0x5b04a8 | 212 |
| expr_425 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x5b04a8 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x5b04a8 | 214 |
| expr_429 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2) | — | — |
| stmt_430 | StmtNode | assignment | 0x5b04a8 | 215 |
| expr_431 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2) | — | — |
| stmt_432 | StmtNode | assignment | 0x5b04a8 | 216 |
| expr_433 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2) | — | — |
| stmt_434 | StmtNode | assignment | 0x5b04a8 | 217 |
| expr_435 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x5b04a8 | 218 |
| expr_437 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2) | — | — |
| stmt_438 | StmtNode | assignment | 0x5b04a8 | 219 |
| expr_439 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x5b04a8 | 220 |
| expr_441 | ExprNode | (ram, 0x9861d2, 2) (ram, 0x9861d2, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x5b04a8 | 221 |
| expr_443 | ExprNode | (ram, 0x9861d4, 2) (ram, 0x9861d4, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x5b04a8 | 222 |
| expr_445 | ExprNode | (ram, 0x9861d6, 2) (ram, 0x9861d6, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x5b04a8 | 223 |
| expr_447 | ExprNode | (ram, 0x9861da, 2) (ram, 0x9861da, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x5b04a8 | 224 |
| expr_449 | ExprNode | (ram, 0x9861dc, 2) (ram, 0x9861dc, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x5b04a8 | 225 |
| expr_451 | ExprNode | (ram, 0x986244, 2) (ram, 0x986244, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x5b04a8 | 226 |
| expr_453 | ExprNode | (ram, 0x986260, 2) (ram, 0x986260, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x5b04a8 | 227 |
| expr_455 | ExprNode | (ram, 0x986266, 2) (ram, 0x986266, 2) | — | — |
| stmt_456 | StmtNode | assignment | 0x5b04b8 | 228 |
| expr_457 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5b04b8 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 4) (ram, 0x9861d0, 2) | — | — |
| stmt_460 | StmtNode | branch | 0x5b04bc | 230 |
| expr_461 | ExprNode | None (ram, 0x5b04c8, 1), (register, 0x108, 1) | — | — |
| stmt_462 | StmtNode | return | 0x5b04c4 | 231 |
| expr_463 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x5b04c4 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x5b04c4 | 233 |
| expr_467 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2) | — | — |
| stmt_468 | StmtNode | assignment | 0x5b04c4 | 234 |
| expr_469 | ExprNode | (ram, 0x9861c8, 2) (ram, 0x9861c8, 2) | — | — |
| stmt_470 | StmtNode | assignment | 0x5b04c4 | 235 |
| expr_471 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b0368 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x5b0368 | (register, 0x4040, 4) = int_zext((ram, 0x9861d2, 2)) | (register, 0x4040, 4) | (ram, 0x9861d2, 2) | inferred |
| 2 | 0x5b036c | if ((register, 0x108, 1)) goto (ram, 0x5b0378, 1) |  | (ram, 0x5b0378, 1), (register, 0x108, 1) | inferred |
| 3 | 0x5b0374 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x5b0374 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x5b0374 | (ram, 0x9861c4, 2) = copy((ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2) | inferred |
| 6 | 0x5b0374 | (ram, 0x9861c8, 2) = copy((ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2) | inferred |
| 7 | 0x5b0374 | (ram, 0x9861ca, 2) = copy((ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2) | inferred |
| 8 | 0x5b0374 | (ram, 0x9861cc, 2) = copy((ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2) | inferred |
| 9 | 0x5b0374 | (ram, 0x9861ce, 2) = copy((ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2) | inferred |
| 10 | 0x5b0374 | (ram, 0x9861d0, 2) = copy((ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2) | inferred |
| 11 | 0x5b0374 | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 12 | 0x5b0374 | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 13 | 0x5b0374 | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 14 | 0x5b0374 | (ram, 0x9861da, 2) = copy((ram, 0x9861da, 2)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2) | inferred |
| 15 | 0x5b0374 | (ram, 0x9861dc, 2) = copy((ram, 0x9861dc, 2)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2) | inferred |
| 16 | 0x5b0374 | (ram, 0x986244, 2) = copy((ram, 0x986244, 2)) | (ram, 0x986244, 2) | (ram, 0x986244, 2) | inferred |
| 17 | 0x5b0374 | (ram, 0x986260, 2) = copy((ram, 0x986260, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2) | inferred |
| 18 | 0x5b0374 | (ram, 0x986266, 2) = copy((ram, 0x986266, 2)) | (ram, 0x986266, 2) | (ram, 0x986266, 2) | inferred |
| 19 | 0x5b0384 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 20 | 0x5b0384 | (register, 0x4040, 4) = int_zext((ram, 0x9861d4, 2)) | (register, 0x4040, 4) | (ram, 0x9861d4, 2) | inferred |
| 21 | 0x5b0388 | if ((register, 0x108, 1)) goto (ram, 0x5b0394, 1) |  | (ram, 0x5b0394, 1), (register, 0x108, 1) | inferred |
| 22 | 0x5b0390 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x5b0390 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x5b0390 | (ram, 0x9861c4, 2) = copy((ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2) | inferred |
| 25 | 0x5b0390 | (ram, 0x9861c8, 2) = copy((ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2) | inferred |
| 26 | 0x5b0390 | (ram, 0x9861ca, 2) = copy((ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2) | inferred |
| 27 | 0x5b0390 | (ram, 0x9861cc, 2) = copy((ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2) | inferred |
| 28 | 0x5b0390 | (ram, 0x9861ce, 2) = copy((ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2) | inferred |
| 29 | 0x5b0390 | (ram, 0x9861d0, 2) = copy((ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2) | inferred |
| 30 | 0x5b0390 | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 31 | 0x5b0390 | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 32 | 0x5b0390 | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 33 | 0x5b0390 | (ram, 0x9861da, 2) = copy((ram, 0x9861da, 2)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2) | inferred |
| 34 | 0x5b0390 | (ram, 0x9861dc, 2) = copy((ram, 0x9861dc, 2)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2) | inferred |
| 35 | 0x5b0390 | (ram, 0x986244, 2) = copy((ram, 0x986244, 2)) | (ram, 0x986244, 2) | (ram, 0x986244, 2) | inferred |
| 36 | 0x5b0390 | (ram, 0x986260, 2) = copy((ram, 0x986260, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2) | inferred |
| 37 | 0x5b0390 | (ram, 0x986266, 2) = copy((ram, 0x986266, 2)) | (ram, 0x986266, 2) | (ram, 0x986266, 2) | inferred |
| 38 | 0x5b03a0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 39 | 0x5b03a0 | (register, 0x4040, 4) = int_zext((ram, 0x9861d6, 2)) | (register, 0x4040, 4) | (ram, 0x9861d6, 2) | inferred |
| 40 | 0x5b03a4 | if ((register, 0x108, 1)) goto (ram, 0x5b03b0, 1) |  | (ram, 0x5b03b0, 1), (register, 0x108, 1) | inferred |
| 41 | 0x5b03ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x5b03ac | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x5b03ac | (ram, 0x9861c4, 2) = copy((ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2) | inferred |
| 44 | 0x5b03ac | (ram, 0x9861c8, 2) = copy((ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2) | inferred |
| 45 | 0x5b03ac | (ram, 0x9861ca, 2) = copy((ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2) | inferred |
| 46 | 0x5b03ac | (ram, 0x9861cc, 2) = copy((ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2) | inferred |
| 47 | 0x5b03ac | (ram, 0x9861ce, 2) = copy((ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2) | inferred |
| 48 | 0x5b03ac | (ram, 0x9861d0, 2) = copy((ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2) | inferred |
| 49 | 0x5b03ac | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 50 | 0x5b03ac | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 51 | 0x5b03ac | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 52 | 0x5b03ac | (ram, 0x9861da, 2) = copy((ram, 0x9861da, 2)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2) | inferred |
| 53 | 0x5b03ac | (ram, 0x9861dc, 2) = copy((ram, 0x9861dc, 2)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2) | inferred |
| 54 | 0x5b03ac | (ram, 0x986244, 2) = copy((ram, 0x986244, 2)) | (ram, 0x986244, 2) | (ram, 0x986244, 2) | inferred |
| 55 | 0x5b03ac | (ram, 0x986260, 2) = copy((ram, 0x986260, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2) | inferred |
| 56 | 0x5b03ac | (ram, 0x986266, 2) = copy((ram, 0x986266, 2)) | (ram, 0x986266, 2) | (ram, 0x986266, 2) | inferred |
| 57 | 0x5b03bc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 58 | 0x5b03bc | (register, 0x4040, 4) = int_zext((ram, 0x986244, 2)) | (register, 0x4040, 4) | (ram, 0x986244, 2) | inferred |
| 59 | 0x5b03c0 | if ((register, 0x108, 1)) goto (ram, 0x5b03cc, 1) |  | (ram, 0x5b03cc, 1), (register, 0x108, 1) | inferred |
| 60 | 0x5b03c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 61 | 0x5b03c8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 62 | 0x5b03c8 | (ram, 0x9861c4, 2) = copy((ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2) | inferred |
| 63 | 0x5b03c8 | (ram, 0x9861c8, 2) = copy((ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2) | inferred |
| 64 | 0x5b03c8 | (ram, 0x9861ca, 2) = copy((ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2) | inferred |
| 65 | 0x5b03c8 | (ram, 0x9861cc, 2) = copy((ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2) | inferred |
| 66 | 0x5b03c8 | (ram, 0x9861ce, 2) = copy((ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2) | inferred |
| 67 | 0x5b03c8 | (ram, 0x9861d0, 2) = copy((ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2) | inferred |
| 68 | 0x5b03c8 | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 69 | 0x5b03c8 | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 70 | 0x5b03c8 | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 71 | 0x5b03c8 | (ram, 0x9861da, 2) = copy((ram, 0x9861da, 2)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2) | inferred |
| 72 | 0x5b03c8 | (ram, 0x9861dc, 2) = copy((ram, 0x9861dc, 2)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2) | inferred |
| 73 | 0x5b03c8 | (ram, 0x986244, 2) = copy((ram, 0x986244, 2)) | (ram, 0x986244, 2) | (ram, 0x986244, 2) | inferred |
| 74 | 0x5b03c8 | (ram, 0x986260, 2) = copy((ram, 0x986260, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2) | inferred |
| 75 | 0x5b03c8 | (ram, 0x986266, 2) = copy((ram, 0x986266, 2)) | (ram, 0x986266, 2) | (ram, 0x986266, 2) | inferred |
| 76 | 0x5b03d8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 77 | 0x5b03d8 | (register, 0x4040, 4) = int_zext((ram, 0x986260, 2)) | (register, 0x4040, 4) | (ram, 0x986260, 2) | inferred |
| 78 | 0x5b03dc | if ((register, 0x108, 1)) goto (ram, 0x5b03e8, 1) |  | (ram, 0x5b03e8, 1), (register, 0x108, 1) | inferred |
| 79 | 0x5b03e4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 80 | 0x5b03e4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 81 | 0x5b03e4 | (ram, 0x9861c4, 2) = copy((ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2) | inferred |
| 82 | 0x5b03e4 | (ram, 0x9861c8, 2) = copy((ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2) | inferred |
| 83 | 0x5b03e4 | (ram, 0x9861ca, 2) = copy((ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2) | inferred |
| 84 | 0x5b03e4 | (ram, 0x9861cc, 2) = copy((ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2) | inferred |
| 85 | 0x5b03e4 | (ram, 0x9861ce, 2) = copy((ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2) | inferred |
| 86 | 0x5b03e4 | (ram, 0x9861d0, 2) = copy((ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2) | inferred |
| 87 | 0x5b03e4 | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 88 | 0x5b03e4 | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 89 | 0x5b03e4 | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 90 | 0x5b03e4 | (ram, 0x9861da, 2) = copy((ram, 0x9861da, 2)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2) | inferred |
| 91 | 0x5b03e4 | (ram, 0x9861dc, 2) = copy((ram, 0x9861dc, 2)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2) | inferred |
| 92 | 0x5b03e4 | (ram, 0x986244, 2) = copy((ram, 0x986244, 2)) | (ram, 0x986244, 2) | (ram, 0x986244, 2) | inferred |
| 93 | 0x5b03e4 | (ram, 0x986260, 2) = copy((ram, 0x986260, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2) | inferred |
| 94 | 0x5b03e4 | (ram, 0x986266, 2) = copy((ram, 0x986266, 2)) | (ram, 0x986266, 2) | (ram, 0x986266, 2) | inferred |
| 95 | 0x5b03f4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 96 | 0x5b03f4 | (register, 0x4040, 4) = int_zext((ram, 0x9861da, 2)) | (register, 0x4040, 4) | (ram, 0x9861da, 2) | inferred |
| 97 | 0x5b03f8 | if ((register, 0x108, 1)) goto (ram, 0x5b0404, 1) |  | (ram, 0x5b0404, 1), (register, 0x108, 1) | inferred |
| 98 | 0x5b0400 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 99 | 0x5b0400 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 100 | 0x5b0400 | (ram, 0x9861c4, 2) = copy((ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2) | inferred |
| 101 | 0x5b0400 | (ram, 0x9861c8, 2) = copy((ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2) | inferred |
| 102 | 0x5b0400 | (ram, 0x9861ca, 2) = copy((ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2) | inferred |
| 103 | 0x5b0400 | (ram, 0x9861cc, 2) = copy((ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2) | inferred |
| 104 | 0x5b0400 | (ram, 0x9861ce, 2) = copy((ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2) | inferred |
| 105 | 0x5b0400 | (ram, 0x9861d0, 2) = copy((ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2) | inferred |
| 106 | 0x5b0400 | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 107 | 0x5b0400 | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 108 | 0x5b0400 | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 109 | 0x5b0400 | (ram, 0x9861da, 2) = copy((ram, 0x9861da, 2)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2) | inferred |
| 110 | 0x5b0400 | (ram, 0x9861dc, 2) = copy((ram, 0x9861dc, 2)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2) | inferred |
| 111 | 0x5b0400 | (ram, 0x986244, 2) = copy((ram, 0x986244, 2)) | (ram, 0x986244, 2) | (ram, 0x986244, 2) | inferred |
| 112 | 0x5b0400 | (ram, 0x986260, 2) = copy((ram, 0x986260, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2) | inferred |
| 113 | 0x5b0400 | (ram, 0x986266, 2) = copy((ram, 0x986266, 2)) | (ram, 0x986266, 2) | (ram, 0x986266, 2) | inferred |
| 114 | 0x5b0410 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 115 | 0x5b0410 | (register, 0x4040, 4) = int_zext((ram, 0x9861dc, 2)) | (register, 0x4040, 4) | (ram, 0x9861dc, 2) | inferred |
| 116 | 0x5b0414 | if ((register, 0x108, 1)) goto (ram, 0x5b0420, 1) |  | (ram, 0x5b0420, 1), (register, 0x108, 1) | inferred |
| 117 | 0x5b041c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 118 | 0x5b041c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 119 | 0x5b041c | (ram, 0x9861c4, 2) = copy((ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2) | inferred |
| 120 | 0x5b041c | (ram, 0x9861c8, 2) = copy((ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2) | inferred |
| 121 | 0x5b041c | (ram, 0x9861ca, 2) = copy((ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2) | inferred |
| 122 | 0x5b041c | (ram, 0x9861cc, 2) = copy((ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2) | inferred |
| 123 | 0x5b041c | (ram, 0x9861ce, 2) = copy((ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2) | inferred |
| 124 | 0x5b041c | (ram, 0x9861d0, 2) = copy((ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2) | inferred |
| 125 | 0x5b041c | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 126 | 0x5b041c | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 127 | 0x5b041c | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 128 | 0x5b041c | (ram, 0x9861da, 2) = copy((ram, 0x9861da, 2)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2) | inferred |
| 129 | 0x5b041c | (ram, 0x9861dc, 2) = copy((ram, 0x9861dc, 2)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2) | inferred |
| 130 | 0x5b041c | (ram, 0x986244, 2) = copy((ram, 0x986244, 2)) | (ram, 0x986244, 2) | (ram, 0x986244, 2) | inferred |
| 131 | 0x5b041c | (ram, 0x986260, 2) = copy((ram, 0x986260, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2) | inferred |
| 132 | 0x5b041c | (ram, 0x986266, 2) = copy((ram, 0x986266, 2)) | (ram, 0x986266, 2) | (ram, 0x986266, 2) | inferred |
| 133 | 0x5b042c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 134 | 0x5b042c | (register, 0x4040, 4) = int_zext((ram, 0x986266, 2)) | (register, 0x4040, 4) | (ram, 0x986266, 2) | inferred |
| 135 | 0x5b0430 | if ((register, 0x108, 1)) goto (ram, 0x5b043c, 1) |  | (ram, 0x5b043c, 1), (register, 0x108, 1) | inferred |
| 136 | 0x5b0438 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 137 | 0x5b0438 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 138 | 0x5b0438 | (ram, 0x9861c4, 2) = copy((ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2) | inferred |
| 139 | 0x5b0438 | (ram, 0x9861c8, 2) = copy((ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2) | inferred |
| 140 | 0x5b0438 | (ram, 0x9861ca, 2) = copy((ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2) | inferred |
| 141 | 0x5b0438 | (ram, 0x9861cc, 2) = copy((ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2) | inferred |
| 142 | 0x5b0438 | (ram, 0x9861ce, 2) = copy((ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2) | inferred |
| 143 | 0x5b0438 | (ram, 0x9861d0, 2) = copy((ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2) | inferred |
| 144 | 0x5b0438 | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 145 | 0x5b0438 | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 146 | 0x5b0438 | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 147 | 0x5b0438 | (ram, 0x9861da, 2) = copy((ram, 0x9861da, 2)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2) | inferred |
| 148 | 0x5b0438 | (ram, 0x9861dc, 2) = copy((ram, 0x9861dc, 2)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2) | inferred |
| 149 | 0x5b0438 | (ram, 0x986244, 2) = copy((ram, 0x986244, 2)) | (ram, 0x986244, 2) | (ram, 0x986244, 2) | inferred |
| 150 | 0x5b0438 | (ram, 0x986260, 2) = copy((ram, 0x986260, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2) | inferred |
| 151 | 0x5b0438 | (ram, 0x986266, 2) = copy((ram, 0x986266, 2)) | (ram, 0x986266, 2) | (ram, 0x986266, 2) | inferred |
| 152 | 0x5b0448 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 153 | 0x5b0448 | (register, 0x4040, 4) = int_zext((ram, 0x9861c4, 2)) | (register, 0x4040, 4) | (ram, 0x9861c4, 2) | inferred |
| 154 | 0x5b044c | if ((register, 0x108, 1)) goto (ram, 0x5b0458, 1) |  | (ram, 0x5b0458, 1), (register, 0x108, 1) | inferred |
| 155 | 0x5b0454 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 156 | 0x5b0454 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 157 | 0x5b0454 | (ram, 0x9861c4, 2) = copy((ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2) | inferred |
| 158 | 0x5b0454 | (ram, 0x9861c8, 2) = copy((ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2) | inferred |
| 159 | 0x5b0454 | (ram, 0x9861ca, 2) = copy((ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2) | inferred |
| 160 | 0x5b0454 | (ram, 0x9861cc, 2) = copy((ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2) | inferred |
| 161 | 0x5b0454 | (ram, 0x9861ce, 2) = copy((ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2) | inferred |
| 162 | 0x5b0454 | (ram, 0x9861d0, 2) = copy((ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2) | inferred |
| 163 | 0x5b0454 | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 164 | 0x5b0454 | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 165 | 0x5b0454 | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 166 | 0x5b0454 | (ram, 0x9861da, 2) = copy((ram, 0x9861da, 2)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2) | inferred |
| 167 | 0x5b0454 | (ram, 0x9861dc, 2) = copy((ram, 0x9861dc, 2)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2) | inferred |
| 168 | 0x5b0454 | (ram, 0x986244, 2) = copy((ram, 0x986244, 2)) | (ram, 0x986244, 2) | (ram, 0x986244, 2) | inferred |
| 169 | 0x5b0454 | (ram, 0x986260, 2) = copy((ram, 0x986260, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2) | inferred |
| 170 | 0x5b0454 | (ram, 0x986266, 2) = copy((ram, 0x986266, 2)) | (ram, 0x986266, 2) | (ram, 0x986266, 2) | inferred |
| 171 | 0x5b0464 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 172 | 0x5b0464 | (register, 0x4040, 4) = int_zext((ram, 0x9861c8, 2)) | (register, 0x4040, 4) | (ram, 0x9861c8, 2) | inferred |
| 173 | 0x5b0468 | if ((register, 0x108, 1)) goto (ram, 0x5b0474, 1) |  | (ram, 0x5b0474, 1), (register, 0x108, 1) | inferred |
| 174 | 0x5b0470 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 175 | 0x5b0470 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 176 | 0x5b0470 | (ram, 0x9861c4, 2) = copy((ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2) | inferred |
| 177 | 0x5b0470 | (ram, 0x9861c8, 2) = copy((ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2) | inferred |
| 178 | 0x5b0470 | (ram, 0x9861ca, 2) = copy((ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2) | inferred |
| 179 | 0x5b0470 | (ram, 0x9861cc, 2) = copy((ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2) | inferred |
| 180 | 0x5b0470 | (ram, 0x9861ce, 2) = copy((ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2) | inferred |
| 181 | 0x5b0470 | (ram, 0x9861d0, 2) = copy((ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2) | inferred |
| 182 | 0x5b0470 | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 183 | 0x5b0470 | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 184 | 0x5b0470 | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 185 | 0x5b0470 | (ram, 0x9861da, 2) = copy((ram, 0x9861da, 2)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2) | inferred |
| 186 | 0x5b0470 | (ram, 0x9861dc, 2) = copy((ram, 0x9861dc, 2)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2) | inferred |
| 187 | 0x5b0470 | (ram, 0x986244, 2) = copy((ram, 0x986244, 2)) | (ram, 0x986244, 2) | (ram, 0x986244, 2) | inferred |
| 188 | 0x5b0470 | (ram, 0x986260, 2) = copy((ram, 0x986260, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2) | inferred |
| 189 | 0x5b0470 | (ram, 0x986266, 2) = copy((ram, 0x986266, 2)) | (ram, 0x986266, 2) | (ram, 0x986266, 2) | inferred |
| 190 | 0x5b0480 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 191 | 0x5b0480 | (register, 0x4040, 4) = int_zext((ram, 0x9861ca, 2)) | (register, 0x4040, 4) | (ram, 0x9861ca, 2) | inferred |
| 192 | 0x5b0484 | if ((register, 0x108, 1)) goto (ram, 0x5b0490, 1) |  | (ram, 0x5b0490, 1), (register, 0x108, 1) | inferred |
| 193 | 0x5b048c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 194 | 0x5b048c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 195 | 0x5b048c | (ram, 0x9861c4, 2) = copy((ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2) | inferred |
| 196 | 0x5b048c | (ram, 0x9861c8, 2) = copy((ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2) | inferred |
| 197 | 0x5b048c | (ram, 0x9861ca, 2) = copy((ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2) | inferred |
| 198 | 0x5b048c | (ram, 0x9861cc, 2) = copy((ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2) | inferred |
| 199 | 0x5b048c | (ram, 0x9861ce, 2) = copy((ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2) | inferred |
| 200 | 0x5b048c | (ram, 0x9861d0, 2) = copy((ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2) | inferred |
| 201 | 0x5b048c | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 202 | 0x5b048c | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 203 | 0x5b048c | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 204 | 0x5b048c | (ram, 0x9861da, 2) = copy((ram, 0x9861da, 2)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2) | inferred |
| 205 | 0x5b048c | (ram, 0x9861dc, 2) = copy((ram, 0x9861dc, 2)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2) | inferred |
| 206 | 0x5b048c | (ram, 0x986244, 2) = copy((ram, 0x986244, 2)) | (ram, 0x986244, 2) | (ram, 0x986244, 2) | inferred |
| 207 | 0x5b048c | (ram, 0x986260, 2) = copy((ram, 0x986260, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2) | inferred |
| 208 | 0x5b048c | (ram, 0x986266, 2) = copy((ram, 0x986266, 2)) | (ram, 0x986266, 2) | (ram, 0x986266, 2) | inferred |
| 209 | 0x5b049c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 210 | 0x5b049c | (register, 0x4040, 4) = int_zext((ram, 0x9861cc, 2)) | (register, 0x4040, 4) | (ram, 0x9861cc, 2) | inferred |
| 211 | 0x5b04a0 | if ((register, 0x108, 1)) goto (ram, 0x5b04ac, 1) |  | (ram, 0x5b04ac, 1), (register, 0x108, 1) | inferred |
| 212 | 0x5b04a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 213 | 0x5b04a8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 214 | 0x5b04a8 | (ram, 0x9861c4, 2) = copy((ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2) | inferred |
| 215 | 0x5b04a8 | (ram, 0x9861c8, 2) = copy((ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2) | inferred |
| 216 | 0x5b04a8 | (ram, 0x9861ca, 2) = copy((ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2) | inferred |
| 217 | 0x5b04a8 | (ram, 0x9861cc, 2) = copy((ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2) | inferred |
| 218 | 0x5b04a8 | (ram, 0x9861ce, 2) = copy((ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2) | inferred |
| 219 | 0x5b04a8 | (ram, 0x9861d0, 2) = copy((ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2) | inferred |
| 220 | 0x5b04a8 | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 221 | 0x5b04a8 | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 222 | 0x5b04a8 | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 223 | 0x5b04a8 | (ram, 0x9861da, 2) = copy((ram, 0x9861da, 2)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2) | inferred |
| 224 | 0x5b04a8 | (ram, 0x9861dc, 2) = copy((ram, 0x9861dc, 2)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2) | inferred |
| 225 | 0x5b04a8 | (ram, 0x986244, 2) = copy((ram, 0x986244, 2)) | (ram, 0x986244, 2) | (ram, 0x986244, 2) | inferred |
| 226 | 0x5b04a8 | (ram, 0x986260, 2) = copy((ram, 0x986260, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2) | inferred |
| 227 | 0x5b04a8 | (ram, 0x986266, 2) = copy((ram, 0x986266, 2)) | (ram, 0x986266, 2) | (ram, 0x986266, 2) | inferred |
| 228 | 0x5b04b8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 229 | 0x5b04b8 | (register, 0x4040, 4) = int_zext((ram, 0x9861d0, 2)) | (register, 0x4040, 4) | (ram, 0x9861d0, 2) | inferred |
| 230 | 0x5b04bc | if ((register, 0x108, 1)) goto (ram, 0x5b04c8, 1) |  | (ram, 0x5b04c8, 1), (register, 0x108, 1) | inferred |
| 231 | 0x5b04c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 232 | 0x5b04c4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 233 | 0x5b04c4 | (ram, 0x9861c4, 2) = copy((ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2) | inferred |
| 234 | 0x5b04c4 | (ram, 0x9861c8, 2) = copy((ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2) | inferred |
| 235 | 0x5b04c4 | (ram, 0x9861ca, 2) = copy((ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2) | inferred |
| 236 | 0x5b04c4 | (ram, 0x9861cc, 2) = copy((ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2) | inferred |
| 237 | 0x5b04c4 | (ram, 0x9861ce, 2) = copy((ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2) | inferred |
| 238 | 0x5b04c4 | (ram, 0x9861d0, 2) = copy((ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2) | inferred |
| 239 | 0x5b04c4 | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 240 | 0x5b04c4 | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 241 | 0x5b04c4 | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 242 | 0x5b04c4 | (ram, 0x9861da, 2) = copy((ram, 0x9861da, 2)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2) | inferred |
| 243 | 0x5b04c4 | (ram, 0x9861dc, 2) = copy((ram, 0x9861dc, 2)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2) | inferred |
| 244 | 0x5b04c4 | (ram, 0x986244, 2) = copy((ram, 0x986244, 2)) | (ram, 0x986244, 2) | (ram, 0x986244, 2) | inferred |
| 245 | 0x5b04c4 | (ram, 0x986260, 2) = copy((ram, 0x986260, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2) | inferred |
| 246 | 0x5b04c4 | (ram, 0x986266, 2) = copy((ram, 0x986266, 2)) | (ram, 0x986266, 2) | (ram, 0x986266, 2) | inferred |
| 247 | 0x5b04d4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 248 | 0x5b04d4 | (register, 0x4040, 4) = int_zext((ram, 0x9861ce, 2)) | (register, 0x4040, 4) | (ram, 0x9861ce, 2) | inferred |
| 249 | 0x5b04dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 250 | 0x5b04dc | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 251 | 0x5b04dc | (ram, 0x9861c4, 2) = copy((ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2) | inferred |
| 252 | 0x5b04dc | (ram, 0x9861c8, 2) = copy((ram, 0x9861c8, 2)) | (ram, 0x9861c8, 2) | (ram, 0x9861c8, 2) | inferred |
| 253 | 0x5b04dc | (ram, 0x9861ca, 2) = copy((ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2) | inferred |
| 254 | 0x5b04dc | (ram, 0x9861cc, 2) = copy((ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2) | inferred |
| 255 | 0x5b04dc | (ram, 0x9861ce, 2) = copy((ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2) | inferred |
| 256 | 0x5b04dc | (ram, 0x9861d0, 2) = copy((ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2) | inferred |
| 257 | 0x5b04dc | (ram, 0x9861d2, 2) = copy((ram, 0x9861d2, 2)) | (ram, 0x9861d2, 2) | (ram, 0x9861d2, 2) | inferred |
| 258 | 0x5b04dc | (ram, 0x9861d4, 2) = copy((ram, 0x9861d4, 2)) | (ram, 0x9861d4, 2) | (ram, 0x9861d4, 2) | inferred |
| 259 | 0x5b04dc | (ram, 0x9861d6, 2) = copy((ram, 0x9861d6, 2)) | (ram, 0x9861d6, 2) | (ram, 0x9861d6, 2) | inferred |
| 260 | 0x5b04dc | (ram, 0x9861da, 2) = copy((ram, 0x9861da, 2)) | (ram, 0x9861da, 2) | (ram, 0x9861da, 2) | inferred |
| 261 | 0x5b04dc | (ram, 0x9861dc, 2) = copy((ram, 0x9861dc, 2)) | (ram, 0x9861dc, 2) | (ram, 0x9861dc, 2) | inferred |
| 262 | 0x5b04dc | (ram, 0x986244, 2) = copy((ram, 0x986244, 2)) | (ram, 0x986244, 2) | (ram, 0x986244, 2) | inferred |
| 263 | 0x5b04dc | (ram, 0x986260, 2) = copy((ram, 0x986260, 2)) | (ram, 0x986260, 2) | (ram, 0x986260, 2) | inferred |
| 264 | 0x5b04dc | (ram, 0x986266, 2) = copy((ram, 0x986266, 2)) | (ram, 0x986266, 2) | (ram, 0x986266, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5b035c\n0x5b036c"]
    BB1["Block 1\n0x5b0378\n0x5b0388"]
    BB2["Block 2\n0x5b0394\n0x5b03a4"]
    BB3["Block 3\n0x5b03b0\n0x5b03c0"]
    BB4["Block 4\n0x5b03cc\n0x5b03dc"]
    BB5["Block 5\n0x5b03e8\n0x5b03f8"]
    BB6["Block 6\n0x5b0404\n0x5b0414"]
    BB7["Block 7\n0x5b0420\n0x5b0430"]
    BB8["Block 8\n0x5b043c\n0x5b044c"]
    BB9["Block 9\n0x5b0458\n0x5b0468"]
    BB10["Block 10\n0x5b0474\n0x5b0484"]
    BB11["Block 11\n0x5b0490\n0x5b04a0"]
    BB12["Block 12\n0x5b04ac\n0x5b04bc"]
    BB13["Block 13\n0x5b04c8\n0x5b04dc"]
    BB14["Block 14\n0x5b04c0\n0x5b04c4"]
    BB15["Block 15\n0x5b04a4\n0x5b04a8"]
    BB16["Block 16\n0x5b0488\n0x5b048c"]
    BB17["Block 17\n0x5b046c\n0x5b0470"]
    BB18["Block 18\n0x5b0450\n0x5b0454"]
    BB19["Block 19\n0x5b0434\n0x5b0438"]
    BB20["Block 20\n0x5b0418\n0x5b041c"]
    BB21["Block 21\n0x5b03fc\n0x5b0400"]
    BB22["Block 22\n0x5b03e0\n0x5b03e4"]
    BB23["Block 23\n0x5b03c4\n0x5b03c8"]
    BB24["Block 24\n0x5b03a8\n0x5b03ac"]
    BB25["Block 25\n0x5b038c\n0x5b0390"]
    BB26["Block 26\n0x5b0370\n0x5b0374"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB26
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB25
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB24
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB23
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB22
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB21
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB19
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b035c | 0x5b036c | 0 | 2 |
| 1 | 0x5b0378 | 0x5b0388 | 1 | 2 |
| 2 | 0x5b0394 | 0x5b03a4 | 1 | 2 |
| 3 | 0x5b03b0 | 0x5b03c0 | 1 | 2 |
| 4 | 0x5b03cc | 0x5b03dc | 1 | 2 |
| 5 | 0x5b03e8 | 0x5b03f8 | 1 | 2 |
| 6 | 0x5b0404 | 0x5b0414 | 1 | 2 |
| 7 | 0x5b0420 | 0x5b0430 | 1 | 2 |
| 8 | 0x5b043c | 0x5b044c | 1 | 2 |
| 9 | 0x5b0458 | 0x5b0468 | 1 | 2 |
| 10 | 0x5b0474 | 0x5b0484 | 1 | 2 |
| 11 | 0x5b0490 | 0x5b04a0 | 1 | 2 |
| 12 | 0x5b04ac | 0x5b04bc | 1 | 2 |
| 13 | 0x5b04c8 | 0x5b04dc | 1 | 0 |
| 14 | 0x5b04c0 | 0x5b04c4 | 1 | 0 |
| 15 | 0x5b04a4 | 0x5b04a8 | 1 | 0 |
| 16 | 0x5b0488 | 0x5b048c | 1 | 0 |
| 17 | 0x5b046c | 0x5b0470 | 1 | 0 |
| 18 | 0x5b0450 | 0x5b0454 | 1 | 0 |
| 19 | 0x5b0434 | 0x5b0438 | 1 | 0 |
| 20 | 0x5b0418 | 0x5b041c | 1 | 0 |
| 21 | 0x5b03fc | 0x5b0400 | 1 | 0 |
| 22 | 0x5b03e0 | 0x5b03e4 | 1 | 0 |
| 23 | 0x5b03c4 | 0x5b03c8 | 1 | 0 |
| 24 | 0x5b03a8 | 0x5b03ac | 1 | 0 |
| 25 | 0x5b038c | 0x5b0390 | 1 | 0 |
| 26 | 0x5b0370 | 0x5b0374 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5b035c\n0x5b036f"]
    BB1["Block 1\n0x5b0370\n0x5b0377"]
    BB2["Block 2\n0x5b0378\n0x5b038b"]
    BB3["Block 3\n0x5b038c\n0x5b0393"]
    BB4["Block 4\n0x5b0394\n0x5b03a7"]
    BB5["Block 5\n0x5b03a8\n0x5b03af"]
    BB6["Block 6\n0x5b03b0\n0x5b03c3"]
    BB7["Block 7\n0x5b03c4\n0x5b03cb"]
    BB8["Block 8\n0x5b03cc\n0x5b03df"]
    BB9["Block 9\n0x5b03e0\n0x5b03e7"]
    BB10["Block 10\n0x5b03e8\n0x5b03fb"]
    BB11["Block 11\n0x5b03fc\n0x5b0403"]
    BB12["Block 12\n0x5b0404\n0x5b0417"]
    BB13["Block 13\n0x5b0418\n0x5b041f"]
    BB14["Block 14\n0x5b0420\n0x5b0433"]
    BB15["Block 15\n0x5b0434\n0x5b043b"]
    BB16["Block 16\n0x5b043c\n0x5b044f"]
    BB17["Block 17\n0x5b0450\n0x5b0457"]
    BB18["Block 18\n0x5b0458\n0x5b046b"]
    BB19["Block 19\n0x5b046c\n0x5b0473"]
    BB20["Block 20\n0x5b0474\n0x5b0487"]
    BB21["Block 21\n0x5b0488\n0x5b048f"]
    BB22["Block 22\n0x5b0490\n0x5b04a3"]
    BB23["Block 23\n0x5b04a4\n0x5b04ab"]
    BB24["Block 24\n0x5b04ac\n0x5b04bf"]
    BB25["Block 25\n0x5b04c0\n0x5b04c7"]
    BB26["Block 26\n0x5b04c8\n0x5b04df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b035c | 0x5b036f | 5 |
| 1 | 0x5b0370 | 0x5b0377 | 2 |
| 2 | 0x5b0378 | 0x5b038b | 5 |
| 3 | 0x5b038c | 0x5b0393 | 2 |
| 4 | 0x5b0394 | 0x5b03a7 | 5 |
| 5 | 0x5b03a8 | 0x5b03af | 2 |
| 6 | 0x5b03b0 | 0x5b03c3 | 5 |
| 7 | 0x5b03c4 | 0x5b03cb | 2 |
| 8 | 0x5b03cc | 0x5b03df | 5 |
| 9 | 0x5b03e0 | 0x5b03e7 | 2 |
| 10 | 0x5b03e8 | 0x5b03fb | 5 |
| 11 | 0x5b03fc | 0x5b0403 | 2 |
| 12 | 0x5b0404 | 0x5b0417 | 5 |
| 13 | 0x5b0418 | 0x5b041f | 2 |
| 14 | 0x5b0420 | 0x5b0433 | 5 |
| 15 | 0x5b0434 | 0x5b043b | 2 |
| 16 | 0x5b043c | 0x5b044f | 5 |
| 17 | 0x5b0450 | 0x5b0457 | 2 |
| 18 | 0x5b0458 | 0x5b046b | 5 |
| 19 | 0x5b046c | 0x5b0473 | 2 |
| 20 | 0x5b0474 | 0x5b0487 | 5 |
| 21 | 0x5b0488 | 0x5b048f | 2 |
| 22 | 0x5b0490 | 0x5b04a3 | 5 |
| 23 | 0x5b04a4 | 0x5b04ab | 2 |
| 24 | 0x5b04ac | 0x5b04bf | 5 |
| 25 | 0x5b04c0 | 0x5b04c7 | 2 |
| 26 | 0x5b04c8 | 0x5b04df | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 10 | 16 |
| 9 | 17 |
| 8 | 18 |
| 7 | 19 |
| 6 | 20 |
| 5 | 21 |
| 4 | 22 |
| 3 | 23 |
| 2 | 24 |
| 1 | 25 |
| 0 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | idx | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    bIsLampPost["bIsLampPost"]
    Process_DW_CamManCam_caller["Process_DW_CamManCam"]
    Process_DW_CamManCam_caller --> bIsLampPost
    Process_DW_BirdyCam_caller["Process_DW_BirdyCam"]
    Process_DW_BirdyCam_caller --> bIsLampPost
    GetLookFromLampPostPos_caller["GetLookFromLampPostPos"]
    GetLookFromLampPostPos_caller --> bIsLampPost
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_DW_CamManCam` | `CCam` | `0x5acc74` |
| `Process_DW_BirdyCam` | `CCam` | `0x5ad3cc` |
| `GetLookFromLampPostPos` | `CCam` | `0x5b36b4` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877a10` | — | — | INDIRECTION | No | Yes |
| `0x8cc8a8` | — | — | DATA | No | Yes |
| `0x5acf3c` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad6f0` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad788` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad838` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad964` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3794` | CCam::GetLookFromLampPostPos | CCam | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | bIsLampPost | — | DATA | Yes | Yes |
