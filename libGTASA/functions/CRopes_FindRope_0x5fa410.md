# Function: `FindRope`

> **Qualified Name:** `CRopes::FindRope`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fa410` |
| **Signature** | `Int32 FindRope(u_native ID)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CRopes` |
| **Class** | `CRopes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x5fa410` .. `0x5fa507` |

## Function Metadata

**Comment:**

Ropes.cpp:1107
DWARF DIE: a90be9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fa410
 * Qualified namespace: CRopes
 * Class / struct (namespace): CRopes
 * Signature: Int32 FindRope(u_native ID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Ropes.cpp:1107
   DWARF DIE: a90be9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CRopes::FindRope(u_native ID)

{
  Int32 IVar1;
  
                    /* Unresolved local var: Int32 C@[???] */
  if ((aRopes[0].RopeType != '\0') && (aRopes[0].ID == ID)) {
    return 0;
  }
  if ((aRopes[1].RopeType != '\0') && (aRopes[1].ID == ID)) {
    return 1;
  }
  if ((aRopes[2].RopeType != '\0') && (aRopes[2].ID == ID)) {
    return 2;
  }
  if ((aRopes[3].RopeType != '\0') && (aRopes[3].ID == ID)) {
    return 3;
  }
  if ((aRopes[4].RopeType != '\0') && (aRopes[4].ID == ID)) {
    return 4;
  }
  if ((aRopes[5].RopeType != '\0') && (aRopes[5].ID == ID)) {
    return 5;
  }
  if ((aRopes[6].RopeType != '\0') && (aRopes[6].ID == ID)) {
    return 6;
  }
  IVar1 = 7;
  if (aRopes[7].ID != ID || aRopes[7].RopeType == '\0') {
    IVar1 = -1;
  }
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fa41c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4189, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x5fa41c` | **CBRANCH** | `` | `(ram, 0x5fa434, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5fa424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4150, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 3 | `0x5fa428` | **CBRANCH** | `` | `(ram, 0x5fa434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5fa430` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x5fa430` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x5fa430` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 7 | `0x5fa430` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 8 | `0x5fa430` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 9 | `0x5fa430` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 10 | `0x5fa430` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 11 | `0x5fa430` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 12 | `0x5fa430` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 13 | `0x5fa430` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 14 | `0x5fa430` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 15 | `0x5fa430` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 16 | `0x5fa430` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 17 | `0x5fa430` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 18 | `0x5fa430` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 19 | `0x5fa430` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 20 | `0x5fa430` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 21 | `0x5fa430` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 22 | `0x5fa438` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd44c9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x5fa438` | **CBRANCH** | `` | `(ram, 0x5fa450, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5fa440` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4490, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 25 | `0x5fa444` | **CBRANCH** | `` | `(ram, 0x5fa450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5fa44c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x5fa44c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 28 | `0x5fa44c` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 29 | `0x5fa44c` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 30 | `0x5fa44c` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 31 | `0x5fa44c` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 32 | `0x5fa44c` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 33 | `0x5fa44c` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 34 | `0x5fa44c` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 35 | `0x5fa44c` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 36 | `0x5fa44c` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 37 | `0x5fa44c` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 38 | `0x5fa44c` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 39 | `0x5fa44c` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 40 | `0x5fa44c` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 41 | `0x5fa44c` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 42 | `0x5fa44c` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 43 | `0x5fa44c` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 44 | `0x5fa454` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4809, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x5fa454` | **CBRANCH** | `` | `(ram, 0x5fa46c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5fa45c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd47d0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 47 | `0x5fa460` | **CBRANCH** | `` | `(ram, 0x5fa46c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5fa468` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x5fa468` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 50 | `0x5fa468` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 51 | `0x5fa468` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 52 | `0x5fa468` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 53 | `0x5fa468` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 54 | `0x5fa468` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 55 | `0x5fa468` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 56 | `0x5fa468` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 57 | `0x5fa468` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 58 | `0x5fa468` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 59 | `0x5fa468` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 60 | `0x5fa468` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 61 | `0x5fa468` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 62 | `0x5fa468` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 63 | `0x5fa468` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 64 | `0x5fa468` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 65 | `0x5fa468` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 66 | `0x5fa470` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4b49, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x5fa470` | **CBRANCH** | `` | `(ram, 0x5fa488, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5fa478` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4b10, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 69 | `0x5fa47c` | **CBRANCH** | `` | `(ram, 0x5fa488, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5fa484` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 71 | `0x5fa484` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 72 | `0x5fa484` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 73 | `0x5fa484` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 74 | `0x5fa484` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 75 | `0x5fa484` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 76 | `0x5fa484` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 77 | `0x5fa484` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 78 | `0x5fa484` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 79 | `0x5fa484` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 80 | `0x5fa484` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 81 | `0x5fa484` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 82 | `0x5fa484` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 83 | `0x5fa484` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 84 | `0x5fa484` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 85 | `0x5fa484` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 86 | `0x5fa484` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 87 | `0x5fa484` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 88 | `0x5fa490` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4e89, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x5fa490` | **CBRANCH** | `` | `(ram, 0x5fa4a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5fa498` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4e50, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 91 | `0x5fa49c` | **CBRANCH** | `` | `(ram, 0x5fa4a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x5fa4a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 93 | `0x5fa4a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 94 | `0x5fa4a4` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 95 | `0x5fa4a4` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 96 | `0x5fa4a4` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 97 | `0x5fa4a4` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 98 | `0x5fa4a4` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 99 | `0x5fa4a4` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 100 | `0x5fa4a4` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 101 | `0x5fa4a4` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 102 | `0x5fa4a4` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 103 | `0x5fa4a4` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 104 | `0x5fa4a4` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 105 | `0x5fa4a4` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 106 | `0x5fa4a4` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 107 | `0x5fa4a4` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 108 | `0x5fa4a4` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 109 | `0x5fa4a4` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 110 | `0x5fa4b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd51c9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 111 | `0x5fa4b0` | **CBRANCH** | `` | `(ram, 0x5fa4c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5fa4b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5190, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 113 | `0x5fa4bc` | **CBRANCH** | `` | `(ram, 0x5fa4c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5fa4c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 115 | `0x5fa4c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 116 | `0x5fa4c4` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 117 | `0x5fa4c4` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 118 | `0x5fa4c4` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 119 | `0x5fa4c4` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 120 | `0x5fa4c4` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 121 | `0x5fa4c4` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 122 | `0x5fa4c4` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 123 | `0x5fa4c4` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 124 | `0x5fa4c4` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 125 | `0x5fa4c4` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 126 | `0x5fa4c4` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 127 | `0x5fa4c4` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 128 | `0x5fa4c4` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 129 | `0x5fa4c4` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 130 | `0x5fa4c4` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 131 | `0x5fa4c4` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 132 | `0x5fa4d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd5509, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 133 | `0x5fa4d0` | **CBRANCH** | `` | `(ram, 0x5fa4e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 134 | `0x5fa4d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd54d0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 135 | `0x5fa4dc` | **CBRANCH** | `` | `(ram, 0x5fa4e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x5fa4e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 137 | `0x5fa4e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 138 | `0x5fa4e4` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 139 | `0x5fa4e4` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 140 | `0x5fa4e4` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 141 | `0x5fa4e4` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 142 | `0x5fa4e4` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 143 | `0x5fa4e4` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 144 | `0x5fa4e4` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 145 | `0x5fa4e4` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 146 | `0x5fa4e4` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 147 | `0x5fa4e4` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 148 | `0x5fa4e4` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 149 | `0x5fa4e4` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 150 | `0x5fa4e4` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 151 | `0x5fa4e4` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 152 | `0x5fa4e4` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 153 | `0x5fa4e4` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 154 | `0x5fa4f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5810, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 155 | `0x5fa4f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5849, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 156 | `0x5fa4fc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 157 | `0x5fa500` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000055, 1)` | Conditional branch based on boolean condition |
| 158 | `0x5fa500` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 159 | `0x5fa500` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5fa500` | **BOOL_OR** | `(unique, 0x10000055, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 161 | `0x5fa504` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 162 | `0x5fa504` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 163 | `0x5fa504` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 164 | `0x5fa504` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 165 | `0x5fa504` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 166 | `0x5fa504` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 167 | `0x5fa504` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 168 | `0x5fa504` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 169 | `0x5fa504` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 170 | `0x5fa504` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 171 | `0x5fa504` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 172 | `0x5fa504` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 173 | `0x5fa504` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 174 | `0x5fa504` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 175 | `0x5fa504` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 176 | `0x5fa504` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 177 | `0x5fa504` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 178 | `0x5fa504` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (unique, 0x3cc00, 4) | ? | — | 239 | 311 | 72 |
| IVar1 | (unique, 0x3cc00, 4) | ? | — | 213 | 239 | 26 |
| IVar1 | (register, 0x4040, 4) | ? | — | 239 | 342 | 103 |
| ID | (register, 0x4000, 8) | ? | — | 14 | 180 | 166 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ID | typedef u_native ulong | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar1 | (unique, 0x3cc00, 4) | 0x5fa500 | COPY@0x5fa504 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 383 | Edges: 382

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fa410 | — |
| block_1 | BlockNode | B1 | 0x5fa420 | — |
| block_2 | BlockNode | B2 | 0x5fa42c | — |
| block_3 | BlockNode | B3 | 0x5fa434 | — |
| block_4 | BlockNode | B4 | 0x5fa43c | — |
| block_5 | BlockNode | B5 | 0x5fa448 | — |
| block_6 | BlockNode | B6 | 0x5fa450 | — |
| block_7 | BlockNode | B7 | 0x5fa458 | — |
| block_8 | BlockNode | B8 | 0x5fa464 | — |
| block_9 | BlockNode | B9 | 0x5fa46c | — |
| block_10 | BlockNode | B10 | 0x5fa474 | — |
| block_11 | BlockNode | B11 | 0x5fa480 | — |
| block_12 | BlockNode | B12 | 0x5fa488 | — |
| block_13 | BlockNode | B13 | 0x5fa494 | — |
| block_14 | BlockNode | B14 | 0x5fa4a0 | — |
| block_15 | BlockNode | B15 | 0x5fa4a8 | — |
| block_16 | BlockNode | B16 | 0x5fa4b4 | — |
| block_17 | BlockNode | B17 | 0x5fa4c0 | — |
| block_18 | BlockNode | B18 | 0x5fa4c8 | — |
| block_19 | BlockNode | B19 | 0x5fa4d4 | — |
| block_20 | BlockNode | B20 | 0x5fa4e0 | — |
| block_21 | BlockNode | B21 | 0x5fa4e8 | — |
| block_22 | BlockNode | B22 | 0x5fa500 | — |
| block_23 | BlockNode | B23 | 0x5fa500 | — |
| stmt_0 | StmtNode | assignment | 0x5fa41c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4189, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x5fa41c | 1 |
| expr_3 | ExprNode | None (ram, 0x5fa434, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fa424 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xcd4150, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5fa428 | 3 |
| expr_7 | ExprNode | None (ram, 0x5fa434, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5fa430 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fa430 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fa430 | 6 |
| expr_13 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fa430 | 7 |
| expr_15 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fa430 | 8 |
| expr_17 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fa430 | 9 |
| expr_19 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fa430 | 10 |
| expr_21 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fa430 | 11 |
| expr_23 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fa430 | 12 |
| expr_25 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fa430 | 13 |
| expr_27 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fa430 | 14 |
| expr_29 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fa430 | 15 |
| expr_31 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fa430 | 16 |
| expr_33 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fa430 | 17 |
| expr_35 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fa430 | 18 |
| expr_37 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fa430 | 19 |
| expr_39 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fa430 | 20 |
| expr_41 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fa430 | 21 |
| expr_43 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fa438 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd44c9, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x5fa438 | 23 |
| expr_47 | ExprNode | None (ram, 0x5fa450, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fa440 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0xcd4490, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5fa444 | 25 |
| expr_51 | ExprNode | None (ram, 0x5fa450, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | return | 0x5fa44c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5fa44c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fa44c | 28 |
| expr_57 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fa44c | 29 |
| expr_59 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fa44c | 30 |
| expr_61 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fa44c | 31 |
| expr_63 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fa44c | 32 |
| expr_65 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fa44c | 33 |
| expr_67 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5fa44c | 34 |
| expr_69 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5fa44c | 35 |
| expr_71 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5fa44c | 36 |
| expr_73 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fa44c | 37 |
| expr_75 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5fa44c | 38 |
| expr_77 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5fa44c | 39 |
| expr_79 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5fa44c | 40 |
| expr_81 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5fa44c | 41 |
| expr_83 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5fa44c | 42 |
| expr_85 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5fa44c | 43 |
| expr_87 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5fa454 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4809, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x5fa454 | 45 |
| expr_91 | ExprNode | None (ram, 0x5fa46c, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fa45c | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (ram, 0xcd47d0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x5fa460 | 47 |
| expr_95 | ExprNode | None (ram, 0x5fa46c, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | return | 0x5fa468 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5fa468 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5fa468 | 50 |
| expr_101 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5fa468 | 51 |
| expr_103 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5fa468 | 52 |
| expr_105 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fa468 | 53 |
| expr_107 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5fa468 | 54 |
| expr_109 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fa468 | 55 |
| expr_111 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fa468 | 56 |
| expr_113 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fa468 | 57 |
| expr_115 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fa468 | 58 |
| expr_117 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fa468 | 59 |
| expr_119 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5fa468 | 60 |
| expr_121 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5fa468 | 61 |
| expr_123 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5fa468 | 62 |
| expr_125 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fa468 | 63 |
| expr_127 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fa468 | 64 |
| expr_129 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5fa468 | 65 |
| expr_131 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fa470 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4b49, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x5fa470 | 67 |
| expr_135 | ExprNode | None (ram, 0x5fa488, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5fa478 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (ram, 0xcd4b10, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x5fa47c | 69 |
| expr_139 | ExprNode | None (ram, 0x5fa488, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | return | 0x5fa484 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5fa484 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5fa484 | 72 |
| expr_145 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fa484 | 73 |
| expr_147 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5fa484 | 74 |
| expr_149 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5fa484 | 75 |
| expr_151 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5fa484 | 76 |
| expr_153 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5fa484 | 77 |
| expr_155 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5fa484 | 78 |
| expr_157 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5fa484 | 79 |
| expr_159 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5fa484 | 80 |
| expr_161 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5fa484 | 81 |
| expr_163 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5fa484 | 82 |
| expr_165 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5fa484 | 83 |
| expr_167 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5fa484 | 84 |
| expr_169 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5fa484 | 85 |
| expr_171 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5fa484 | 86 |
| expr_173 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5fa484 | 87 |
| expr_175 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5fa490 | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4e89, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x5fa490 | 89 |
| expr_179 | ExprNode | None (ram, 0x5fa4a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x5fa498 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (ram, 0xcd4e50, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x5fa49c | 91 |
| expr_183 | ExprNode | None (ram, 0x5fa4a8, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | return | 0x5fa4a4 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5fa4a4 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5fa4a4 | 94 |
| expr_189 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5fa4a4 | 95 |
| expr_191 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5fa4a4 | 96 |
| expr_193 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5fa4a4 | 97 |
| expr_195 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5fa4a4 | 98 |
| expr_197 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5fa4a4 | 99 |
| expr_199 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5fa4a4 | 100 |
| expr_201 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5fa4a4 | 101 |
| expr_203 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5fa4a4 | 102 |
| expr_205 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5fa4a4 | 103 |
| expr_207 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5fa4a4 | 104 |
| expr_209 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5fa4a4 | 105 |
| expr_211 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5fa4a4 | 106 |
| expr_213 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5fa4a4 | 107 |
| expr_215 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5fa4a4 | 108 |
| expr_217 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5fa4a4 | 109 |
| expr_219 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5fa4b0 | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd51c9, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x5fa4b0 | 111 |
| expr_223 | ExprNode | None (ram, 0x5fa4c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5fa4b8 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (ram, 0xcd5190, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x5fa4bc | 113 |
| expr_227 | ExprNode | None (ram, 0x5fa4c8, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | return | 0x5fa4c4 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5fa4c4 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5fa4c4 | 116 |
| expr_233 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5fa4c4 | 117 |
| expr_235 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5fa4c4 | 118 |
| expr_237 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5fa4c4 | 119 |
| expr_239 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5fa4c4 | 120 |
| expr_241 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5fa4c4 | 121 |
| expr_243 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5fa4c4 | 122 |
| expr_245 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5fa4c4 | 123 |
| expr_247 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5fa4c4 | 124 |
| expr_249 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5fa4c4 | 125 |
| expr_251 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x5fa4c4 | 126 |
| expr_253 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5fa4c4 | 127 |
| expr_255 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5fa4c4 | 128 |
| expr_257 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5fa4c4 | 129 |
| expr_259 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5fa4c4 | 130 |
| expr_261 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5fa4c4 | 131 |
| expr_263 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x5fa4d0 | 132 |
| expr_265 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd5509, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x5fa4d0 | 133 |
| expr_267 | ExprNode | None (ram, 0x5fa4e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5fa4d8 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (ram, 0xcd54d0, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x5fa4dc | 135 |
| expr_271 | ExprNode | None (ram, 0x5fa4e8, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | return | 0x5fa4e4 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5fa4e4 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5fa4e4 | 138 |
| expr_277 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5fa4e4 | 139 |
| expr_279 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5fa4e4 | 140 |
| expr_281 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5fa4e4 | 141 |
| expr_283 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5fa4e4 | 142 |
| expr_285 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5fa4e4 | 143 |
| expr_287 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5fa4e4 | 144 |
| expr_289 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5fa4e4 | 145 |
| expr_291 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5fa4e4 | 146 |
| expr_293 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5fa4e4 | 147 |
| expr_295 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x5fa4e4 | 148 |
| expr_297 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5fa4e4 | 149 |
| expr_299 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5fa4e4 | 150 |
| expr_301 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5fa4e4 | 151 |
| expr_303 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x5fa4e4 | 152 |
| expr_305 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5fa4e4 | 153 |
| expr_307 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x5fa4f4 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (ram, 0xcd5810, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5fa4f8 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (ram, 0xcd5849, 1), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5fa4fc | 156 |
| expr_313 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x5fa500 | 157 |
| expr_315 | ExprNode | None (const, 0x2, 1), (unique, 0x10000055, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x5fa500 | 158 |
| expr_317 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5fa500 | 159 |
| expr_319 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5fa500 | 160 |
| expr_321 | ExprNode | (unique, 0x10000055, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | return | 0x5fa504 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5fa504 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5fa504 | 163 |
| expr_327 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5fa504 | 164 |
| expr_329 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5fa504 | 165 |
| expr_331 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5fa504 | 166 |
| expr_333 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5fa504 | 167 |
| expr_335 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5fa504 | 168 |
| expr_337 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5fa504 | 169 |
| expr_339 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5fa504 | 170 |
| expr_341 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5fa504 | 171 |
| expr_343 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5fa504 | 172 |
| expr_345 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x5fa504 | 173 |
| expr_347 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5fa504 | 174 |
| expr_349 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x5fa504 | 175 |
| expr_351 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5fa504 | 176 |
| expr_353 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x5fa504 | 177 |
| expr_355 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5fa504 | 178 |
| expr_357 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fa41c | (unique, 0x31500, 1) = int_notequal((ram, 0xcd4189, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4189, 1), (const, 0x0, 1) | inferred |
| 1 | 0x5fa41c | if ((unique, 0x31500, 1)) goto (ram, 0x5fa434, 1) |  | (ram, 0x5fa434, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x5fa424 | (register, 0x108, 1) = int_equal((ram, 0xcd4150, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd4150, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x5fa428 | if ((register, 0x108, 1)) goto (ram, 0x5fa434, 1) |  | (ram, 0x5fa434, 1), (register, 0x108, 1) | inferred |
| 4 | 0x5fa430 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x5fa430 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x5fa430 | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 7 | 0x5fa430 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 8 | 0x5fa430 | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 9 | 0x5fa430 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 10 | 0x5fa430 | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 11 | 0x5fa430 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 12 | 0x5fa430 | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 13 | 0x5fa430 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 14 | 0x5fa430 | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 15 | 0x5fa430 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 16 | 0x5fa430 | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 17 | 0x5fa430 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 18 | 0x5fa430 | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 19 | 0x5fa430 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 20 | 0x5fa430 | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 21 | 0x5fa430 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 22 | 0x5fa438 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd44c9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd44c9, 1), (const, 0x0, 1) | inferred |
| 23 | 0x5fa438 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa450, 1) |  | (ram, 0x5fa450, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x5fa440 | (register, 0x108, 1) = int_equal((ram, 0xcd4490, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd4490, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x5fa444 | if ((register, 0x108, 1)) goto (ram, 0x5fa450, 1) |  | (ram, 0x5fa450, 1), (register, 0x108, 1) | inferred |
| 26 | 0x5fa44c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x5fa44c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 28 | 0x5fa44c | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 29 | 0x5fa44c | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 30 | 0x5fa44c | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 31 | 0x5fa44c | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 32 | 0x5fa44c | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 33 | 0x5fa44c | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 34 | 0x5fa44c | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 35 | 0x5fa44c | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 36 | 0x5fa44c | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 37 | 0x5fa44c | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 38 | 0x5fa44c | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 39 | 0x5fa44c | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 40 | 0x5fa44c | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 41 | 0x5fa44c | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 42 | 0x5fa44c | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 43 | 0x5fa44c | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 44 | 0x5fa454 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd4809, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4809, 1), (const, 0x0, 1) | inferred |
| 45 | 0x5fa454 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa46c, 1) |  | (ram, 0x5fa46c, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x5fa45c | (register, 0x108, 1) = int_equal((ram, 0xcd47d0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd47d0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x5fa460 | if ((register, 0x108, 1)) goto (ram, 0x5fa46c, 1) |  | (ram, 0x5fa46c, 1), (register, 0x108, 1) | inferred |
| 48 | 0x5fa468 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x5fa468 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 50 | 0x5fa468 | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 51 | 0x5fa468 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 52 | 0x5fa468 | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 53 | 0x5fa468 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 54 | 0x5fa468 | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 55 | 0x5fa468 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 56 | 0x5fa468 | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 57 | 0x5fa468 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 58 | 0x5fa468 | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 59 | 0x5fa468 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 60 | 0x5fa468 | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 61 | 0x5fa468 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 62 | 0x5fa468 | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 63 | 0x5fa468 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 64 | 0x5fa468 | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 65 | 0x5fa468 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 66 | 0x5fa470 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd4b49, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4b49, 1), (const, 0x0, 1) | inferred |
| 67 | 0x5fa470 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa488, 1) |  | (ram, 0x5fa488, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x5fa478 | (register, 0x108, 1) = int_equal((ram, 0xcd4b10, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd4b10, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x5fa47c | if ((register, 0x108, 1)) goto (ram, 0x5fa488, 1) |  | (ram, 0x5fa488, 1), (register, 0x108, 1) | inferred |
| 70 | 0x5fa484 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 71 | 0x5fa484 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 72 | 0x5fa484 | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 73 | 0x5fa484 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 74 | 0x5fa484 | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 75 | 0x5fa484 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 76 | 0x5fa484 | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 77 | 0x5fa484 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 78 | 0x5fa484 | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 79 | 0x5fa484 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 80 | 0x5fa484 | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 81 | 0x5fa484 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 82 | 0x5fa484 | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 83 | 0x5fa484 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 84 | 0x5fa484 | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 85 | 0x5fa484 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 86 | 0x5fa484 | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 87 | 0x5fa484 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 88 | 0x5fa490 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd4e89, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4e89, 1), (const, 0x0, 1) | inferred |
| 89 | 0x5fa490 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa4a8, 1) |  | (ram, 0x5fa4a8, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x5fa498 | (register, 0x108, 1) = int_equal((ram, 0xcd4e50, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd4e50, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x5fa49c | if ((register, 0x108, 1)) goto (ram, 0x5fa4a8, 1) |  | (ram, 0x5fa4a8, 1), (register, 0x108, 1) | inferred |
| 92 | 0x5fa4a4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 93 | 0x5fa4a4 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 94 | 0x5fa4a4 | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 95 | 0x5fa4a4 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 96 | 0x5fa4a4 | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 97 | 0x5fa4a4 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 98 | 0x5fa4a4 | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 99 | 0x5fa4a4 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 100 | 0x5fa4a4 | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 101 | 0x5fa4a4 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 102 | 0x5fa4a4 | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 103 | 0x5fa4a4 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 104 | 0x5fa4a4 | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 105 | 0x5fa4a4 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 106 | 0x5fa4a4 | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 107 | 0x5fa4a4 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 108 | 0x5fa4a4 | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 109 | 0x5fa4a4 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 110 | 0x5fa4b0 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd51c9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd51c9, 1), (const, 0x0, 1) | inferred |
| 111 | 0x5fa4b0 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa4c8, 1) |  | (ram, 0x5fa4c8, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x5fa4b8 | (register, 0x108, 1) = int_equal((ram, 0xcd5190, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd5190, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x5fa4bc | if ((register, 0x108, 1)) goto (ram, 0x5fa4c8, 1) |  | (ram, 0x5fa4c8, 1), (register, 0x108, 1) | inferred |
| 114 | 0x5fa4c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 115 | 0x5fa4c4 | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 116 | 0x5fa4c4 | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 117 | 0x5fa4c4 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 118 | 0x5fa4c4 | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 119 | 0x5fa4c4 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 120 | 0x5fa4c4 | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 121 | 0x5fa4c4 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 122 | 0x5fa4c4 | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 123 | 0x5fa4c4 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 124 | 0x5fa4c4 | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 125 | 0x5fa4c4 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 126 | 0x5fa4c4 | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 127 | 0x5fa4c4 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 128 | 0x5fa4c4 | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 129 | 0x5fa4c4 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 130 | 0x5fa4c4 | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 131 | 0x5fa4c4 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 132 | 0x5fa4d0 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd5509, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd5509, 1), (const, 0x0, 1) | inferred |
| 133 | 0x5fa4d0 | if ((unique, 0x31500, 1)) goto (ram, 0x5fa4e8, 1) |  | (ram, 0x5fa4e8, 1), (unique, 0x31500, 1) | inferred |
| 134 | 0x5fa4d8 | (register, 0x108, 1) = int_equal((ram, 0xcd54d0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd54d0, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x5fa4dc | if ((register, 0x108, 1)) goto (ram, 0x5fa4e8, 1) |  | (ram, 0x5fa4e8, 1), (register, 0x108, 1) | inferred |
| 136 | 0x5fa4e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 137 | 0x5fa4e4 | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |
| 138 | 0x5fa4e4 | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 139 | 0x5fa4e4 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 140 | 0x5fa4e4 | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 141 | 0x5fa4e4 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 142 | 0x5fa4e4 | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 143 | 0x5fa4e4 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 144 | 0x5fa4e4 | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 145 | 0x5fa4e4 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 146 | 0x5fa4e4 | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 147 | 0x5fa4e4 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 148 | 0x5fa4e4 | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 149 | 0x5fa4e4 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 150 | 0x5fa4e4 | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 151 | 0x5fa4e4 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 152 | 0x5fa4e4 | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 153 | 0x5fa4e4 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 154 | 0x5fa4f4 | (register, 0x108, 1) = int_notequal((ram, 0xcd5810, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd5810, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x5fa4f8 | (register, 0x108, 1) = int_equal((ram, 0xcd5849, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcd5849, 1), (const, 0x0, 1) | inferred |
| 156 | 0x5fa4fc | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 157 | 0x5fa500 | if ((unique, 0x10000055, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000055, 1) | inferred |
| 158 | 0x5fa500 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 159 | 0x5fa500 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 160 | 0x5fa500 | (unique, 0x10000055, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000055, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 161 | 0x5fa504 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 162 | 0x5fa504 | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |
| 163 | 0x5fa504 | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 164 | 0x5fa504 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 165 | 0x5fa504 | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 166 | 0x5fa504 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 167 | 0x5fa504 | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 168 | 0x5fa504 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 169 | 0x5fa504 | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 170 | 0x5fa504 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 171 | 0x5fa504 | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 172 | 0x5fa504 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 173 | 0x5fa504 | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 174 | 0x5fa504 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 175 | 0x5fa504 | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 176 | 0x5fa504 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 177 | 0x5fa504 | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 178 | 0x5fa504 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa410\n0x5fa41c"]
    BB1["Block 1\n0x5fa420\n0x5fa428"]
    BB2["Block 2\n0x5fa42c\n0x5fa430"]
    BB3["Block 3\n0x5fa434\n0x5fa438"]
    BB4["Block 4\n0x5fa43c\n0x5fa444"]
    BB5["Block 5\n0x5fa448\n0x5fa44c"]
    BB6["Block 6\n0x5fa450\n0x5fa454"]
    BB7["Block 7\n0x5fa458\n0x5fa460"]
    BB8["Block 8\n0x5fa464\n0x5fa468"]
    BB9["Block 9\n0x5fa46c\n0x5fa470"]
    BB10["Block 10\n0x5fa474\n0x5fa47c"]
    BB11["Block 11\n0x5fa480\n0x5fa484"]
    BB12["Block 12\n0x5fa488\n0x5fa490"]
    BB13["Block 13\n0x5fa494\n0x5fa49c"]
    BB14["Block 14\n0x5fa4a0\n0x5fa4a4"]
    BB15["Block 15\n0x5fa4a8\n0x5fa4b0"]
    BB16["Block 16\n0x5fa4b4\n0x5fa4bc"]
    BB17["Block 17\n0x5fa4c0\n0x5fa4c4"]
    BB18["Block 18\n0x5fa4c8\n0x5fa4d0"]
    BB19["Block 19\n0x5fa4d4\n0x5fa4dc"]
    BB20["Block 20\n0x5fa4e0\n0x5fa4e4"]
    BB21["Block 21\n0x5fa4e8\n0x5fa500"]
    BB22["Block 22\n0x5fa500\n0x5fa500"]
    BB23["Block 23\n0x5fa500\n0x5fa504"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fa410 | 0x5fa41c | 0 | 2 |
| 1 | 0x5fa420 | 0x5fa428 | 1 | 2 |
| 2 | 0x5fa42c | 0x5fa430 | 1 | 0 |
| 3 | 0x5fa434 | 0x5fa438 | 2 | 2 |
| 4 | 0x5fa43c | 0x5fa444 | 1 | 2 |
| 5 | 0x5fa448 | 0x5fa44c | 1 | 0 |
| 6 | 0x5fa450 | 0x5fa454 | 2 | 2 |
| 7 | 0x5fa458 | 0x5fa460 | 1 | 2 |
| 8 | 0x5fa464 | 0x5fa468 | 1 | 0 |
| 9 | 0x5fa46c | 0x5fa470 | 2 | 2 |
| 10 | 0x5fa474 | 0x5fa47c | 1 | 2 |
| 11 | 0x5fa480 | 0x5fa484 | 1 | 0 |
| 12 | 0x5fa488 | 0x5fa490 | 2 | 2 |
| 13 | 0x5fa494 | 0x5fa49c | 1 | 2 |
| 14 | 0x5fa4a0 | 0x5fa4a4 | 1 | 0 |
| 15 | 0x5fa4a8 | 0x5fa4b0 | 2 | 2 |
| 16 | 0x5fa4b4 | 0x5fa4bc | 1 | 2 |
| 17 | 0x5fa4c0 | 0x5fa4c4 | 1 | 0 |
| 18 | 0x5fa4c8 | 0x5fa4d0 | 2 | 2 |
| 19 | 0x5fa4d4 | 0x5fa4dc | 1 | 2 |
| 20 | 0x5fa4e0 | 0x5fa4e4 | 1 | 0 |
| 21 | 0x5fa4e8 | 0x5fa500 | 2 | 2 |
| 22 | 0x5fa500 | 0x5fa500 | 1 | 1 |
| 23 | 0x5fa500 | 0x5fa504 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa410\n0x5fa41f"]
    BB1["Block 1\n0x5fa420\n0x5fa42b"]
    BB2["Block 2\n0x5fa42c\n0x5fa433"]
    BB3["Block 3\n0x5fa434\n0x5fa43b"]
    BB4["Block 4\n0x5fa43c\n0x5fa447"]
    BB5["Block 5\n0x5fa448\n0x5fa44f"]
    BB6["Block 6\n0x5fa450\n0x5fa457"]
    BB7["Block 7\n0x5fa458\n0x5fa463"]
    BB8["Block 8\n0x5fa464\n0x5fa46b"]
    BB9["Block 9\n0x5fa46c\n0x5fa473"]
    BB10["Block 10\n0x5fa474\n0x5fa47f"]
    BB11["Block 11\n0x5fa480\n0x5fa487"]
    BB12["Block 12\n0x5fa488\n0x5fa493"]
    BB13["Block 13\n0x5fa494\n0x5fa49f"]
    BB14["Block 14\n0x5fa4a0\n0x5fa4a7"]
    BB15["Block 15\n0x5fa4a8\n0x5fa4b3"]
    BB16["Block 16\n0x5fa4b4\n0x5fa4bf"]
    BB17["Block 17\n0x5fa4c0\n0x5fa4c7"]
    BB18["Block 18\n0x5fa4c8\n0x5fa4d3"]
    BB19["Block 19\n0x5fa4d4\n0x5fa4df"]
    BB20["Block 20\n0x5fa4e0\n0x5fa4e7"]
    BB21["Block 21\n0x5fa4e8\n0x5fa507"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fa410 | 0x5fa41f | 4 |
| 1 | 0x5fa420 | 0x5fa42b | 3 |
| 2 | 0x5fa42c | 0x5fa433 | 2 |
| 3 | 0x5fa434 | 0x5fa43b | 2 |
| 4 | 0x5fa43c | 0x5fa447 | 3 |
| 5 | 0x5fa448 | 0x5fa44f | 2 |
| 6 | 0x5fa450 | 0x5fa457 | 2 |
| 7 | 0x5fa458 | 0x5fa463 | 3 |
| 8 | 0x5fa464 | 0x5fa46b | 2 |
| 9 | 0x5fa46c | 0x5fa473 | 2 |
| 10 | 0x5fa474 | 0x5fa47f | 3 |
| 11 | 0x5fa480 | 0x5fa487 | 2 |
| 12 | 0x5fa488 | 0x5fa493 | 3 |
| 13 | 0x5fa494 | 0x5fa49f | 3 |
| 14 | 0x5fa4a0 | 0x5fa4a7 | 2 |
| 15 | 0x5fa4a8 | 0x5fa4b3 | 3 |
| 16 | 0x5fa4b4 | 0x5fa4bf | 3 |
| 17 | 0x5fa4c0 | 0x5fa4c7 | 2 |
| 18 | 0x5fa4c8 | 0x5fa4d3 | 3 |
| 19 | 0x5fa4d4 | 0x5fa4df | 3 |
| 20 | 0x5fa4e0 | 0x5fa4e7 | 2 |
| 21 | 0x5fa4e8 | 0x5fa507 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ID | typedef u_native ulong |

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

## Call Graph

```mermaid
flowchart LR
    FindRope["FindRope"]
    FindRope_caller["FindRope"]
    FindRope_caller --> FindRope
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindRope` | `CRopes` | `0x3192d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93da18` | — | — | DATA | No | Yes |
| `0x3192dc` | CRopes::FindRope | CRopes | COMPUTED_CALL | Yes | Yes |
| `0x8795b8` | — | — | INDIRECTION | No | Yes |
| `0x8d39b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CRopes::FindRope | CRopes | DATA | Yes | Yes |

## Class Context: `CRopes`

```mermaid
classDiagram
    class CRopes {
        undefined ?
        FindRope()
        RegisterRope()
        Update()
        FindCoorsAlongRope()
        IsCarriedByRope()
    }
    note "No inheritance relations found"
```

