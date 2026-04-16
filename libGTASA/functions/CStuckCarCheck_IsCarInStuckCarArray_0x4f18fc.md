# Function: `IsCarInStuckCarArray`

> **Qualified Name:** `CStuckCarCheck::IsCarInStuckCarArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f18fc` |
| **Signature** | `Bool8 IsCarInStuckCarArray(CStuckCarCheck * this, Int32 CheckCarID)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CStuckCarCheck` |
| **Class** | `CStuckCarCheck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x4f18fc` .. `0x4f19c7` |

## Function Metadata

**Comment:**

script.cpp:2048
DWARF DIE: 6039ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsCarInStuckCarArray(CStuckCarCheck * this, Int32 CheckCarID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f18fc
 * Qualified namespace: CStuckCarCheck
 * Class / struct (namespace): CStuckCarCheck
 * Signature: Bool8 IsCarInStuckCarArray(CStuckCarCheck * this, Int32 CheckCarID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CStuckCarCheck * | CStuckCarCheck
 */

/* script.cpp:2048
   DWARF DIE: 6039ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsCarInStuckCarArray(CStuckCarCheck * this, Int32 CheckCarID) */

Bool8 __thiscall CStuckCarCheck::IsCarInStuckCarArray(CStuckCarCheck *this,Int32 CheckCarID)

{
                    /* Unresolved local var: UInt16 loop@[DW_OP_constu: 0; DW_OP_stack_value] */
  if (((((this->Cars[0].CarID != CheckCarID) && (this->Cars[1].CarID != CheckCarID)) &&
       (this->Cars[2].CarID != CheckCarID)) &&
      (((this->Cars[3].CarID != CheckCarID && (this->Cars[4].CarID != CheckCarID)) &&
       ((this->Cars[5].CarID != CheckCarID &&
        ((this->Cars[6].CarID != CheckCarID && (this->Cars[7].CarID != CheckCarID)))))))) &&
     ((this->Cars[8].CarID != CheckCarID &&
      (((((this->Cars[9].CarID != CheckCarID && (this->Cars[10].CarID != CheckCarID)) &&
         (this->Cars[0xb].CarID != CheckCarID)) &&
        ((this->Cars[0xc].CarID != CheckCarID && (this->Cars[0xd].CarID != CheckCarID)))) &&
       (this->Cars[0xe].CarID != CheckCarID)))))) {
    return this->Cars[0xf].CarID == CheckCarID;
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f18fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001be, 8)` | Load value from memory address |
| 1 | `0x4f18fc` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f18fc` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f1900` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4f1904` | **CBRANCH** | `` | `(ram, 0x4f19b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4f1908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 6 | `0x4f1908` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4f1908` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4f1908` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000056, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4f190c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 10 | `0x4f1910` | **CBRANCH** | `` | `(ram, 0x4f19b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4f1914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 12 | `0x4f1914` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f1914` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4f1914` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000006e, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4f1918` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4f191c` | **CBRANCH** | `` | `(ram, 0x4f19b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4f1920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 18 | `0x4f1920` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4f1920` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4f1920` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000086, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4f1924` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 22 | `0x4f1928` | **CBRANCH** | `` | `(ram, 0x4f19b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4f192c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8)` | Load value from memory address |
| 24 | `0x4f192c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4f192c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4f192c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000009e, 8), (const, 0x4, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4f1930` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 28 | `0x4f1934` | **CBRANCH** | `` | `(ram, 0x4f19b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4f1938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 30 | `0x4f1938` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4f1938` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4f1938` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b6, 8), (const, 0x5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4f193c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 34 | `0x4f1940` | **CBRANCH** | `` | `(ram, 0x4f19b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4f1944` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 36 | `0x4f1944` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4f1944` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4f1944` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x6, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4f1948` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 40 | `0x4f194c` | **CBRANCH** | `` | `(ram, 0x4f19b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4f1950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 42 | `0x4f1950` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4f1950` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4f1950` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0x7, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4f1954` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 46 | `0x4f1958` | **CBRANCH** | `` | `(ram, 0x4f19b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4f195c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8)` | Load value from memory address |
| 48 | `0x4f195c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4f195c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4f195c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0x8, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4f1960` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 52 | `0x4f1964` | **CBRANCH** | `` | `(ram, 0x4f19b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4f1968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 54 | `0x4f1968` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4f1968` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4f1968` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x9, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4f196c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 58 | `0x4f1970` | **CBRANCH** | `` | `(ram, 0x4f19b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4f1974` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8)` | Load value from memory address |
| 60 | `0x4f1974` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4f1974` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4f1974` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000012e, 8), (const, 0xa, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4f1978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 64 | `0x4f197c` | **CBRANCH** | `` | `(ram, 0x4f19b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4f1980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000156, 8)` | Load value from memory address |
| 66 | `0x4f1980` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4f1980` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4f1980` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000146, 8), (const, 0xb, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4f1984` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 70 | `0x4f1988` | **CBRANCH** | `` | `(ram, 0x4f19b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4f198c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 72 | `0x4f198c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4f198c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4f198c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000015e, 8), (const, 0xc, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4f1990` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 76 | `0x4f1994` | **CBRANCH** | `` | `(ram, 0x4f19b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4f1998` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000186, 8)` | Load value from memory address |
| 78 | `0x4f1998` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4f1998` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4f1998` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000176, 8), (const, 0xd, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4f199c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 82 | `0x4f19a0` | **CBRANCH** | `` | `(ram, 0x4f19b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4f19a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8)` | Load value from memory address |
| 84 | `0x4f19a4` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4f19a4` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4f19a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000018e, 8), (const, 0xe, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4f19a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 88 | `0x4f19ac` | **CBRANCH** | `` | `(ram, 0x4f19b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4f19b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 90 | `0x4f19b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 91 | `0x4f19b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8)` | Load value from memory address |
| 92 | `0x4f19b8` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4f19b8` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4f19b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001a6, 8), (const, 0xf, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4f19bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 96 | `0x4f19c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 97 | `0x4f19c4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CheckCarID | (register, 0x4008, 4) | ? | — | 7 | 206 | 199 |
| this | (register, 0x4000, 8) | ? | — | 375 | 418 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CheckCarID | typedef Int32 sdword | 1 |
| this | CStuckCarCheck * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 32

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f18fc | — |
| block_1 | BlockNode | B1 | 0x4f1908 | — |
| block_2 | BlockNode | B2 | 0x4f1914 | — |
| block_3 | BlockNode | B3 | 0x4f1920 | — |
| block_4 | BlockNode | B4 | 0x4f192c | — |
| block_5 | BlockNode | B5 | 0x4f1938 | — |
| block_6 | BlockNode | B6 | 0x4f1944 | — |
| block_7 | BlockNode | B7 | 0x4f1950 | — |
| block_8 | BlockNode | B8 | 0x4f195c | — |
| block_9 | BlockNode | B9 | 0x4f1968 | — |
| block_10 | BlockNode | B10 | 0x4f1974 | — |
| block_11 | BlockNode | B11 | 0x4f1980 | — |
| block_12 | BlockNode | B12 | 0x4f198c | — |
| block_13 | BlockNode | B13 | 0x4f1998 | — |
| block_14 | BlockNode | B14 | 0x4f19a4 | — |
| block_15 | BlockNode | B15 | 0x4f19b8 | — |
| block_16 | BlockNode | B16 | 0x4f19b0 | — |
| stmt_0 | StmtNode | load | 0x4f18fc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001be, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f18fc | 1 |
| expr_3 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f18fc | 2 |
| expr_5 | ExprNode | (unique, 0x100001be, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f1900 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4f1904 | 4 |
| expr_9 | ExprNode | None (ram, 0x4f19b0, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4f1908 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f1908 | 6 |
| expr_13 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f1908 | 7 |
| expr_15 | ExprNode | (unique, 0x10000066, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f1908 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000056, 8), (const, 0x1, 8), (const, 0x24, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f190c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4f1910 | 10 |
| expr_21 | ExprNode | None (ram, 0x4f19b0, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x4f1914 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f1914 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f1914 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f1914 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006e, 8), (const, 0x2, 8), (const, 0x24, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f1918 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4f191c | 16 |
| expr_33 | ExprNode | None (ram, 0x4f19b0, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4f1920 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f1920 | 18 |
| expr_37 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f1920 | 19 |
| expr_39 | ExprNode | (unique, 0x10000096, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f1920 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000086, 8), (const, 0x3, 8), (const, 0x24, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f1924 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4f1928 | 22 |
| expr_45 | ExprNode | None (ram, 0x4f19b0, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x4f192c | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ae, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f192c | 24 |
| expr_49 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f192c | 25 |
| expr_51 | ExprNode | (unique, 0x100000ae, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f192c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009e, 8), (const, 0x4, 8), (const, 0x24, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f1930 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4f1934 | 28 |
| expr_57 | ExprNode | None (ram, 0x4f19b0, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4f1938 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f1938 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f1938 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f1938 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b6, 8), (const, 0x5, 8), (const, 0x24, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f193c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x4f1940 | 34 |
| expr_69 | ExprNode | None (ram, 0x4f19b0, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x4f1944 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f1944 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f1944 | 37 |
| expr_75 | ExprNode | (unique, 0x100000de, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f1944 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x6, 8), (const, 0x24, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f1948 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4f194c | 40 |
| expr_81 | ExprNode | None (ram, 0x4f19b0, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x4f1950 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f1950 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f1950 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f1950 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0x7, 8), (const, 0x24, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f1954 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4f1958 | 46 |
| expr_93 | ExprNode | None (ram, 0x4f19b0, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x4f195c | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000010e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f195c | 48 |
| expr_97 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f195c | 49 |
| expr_99 | ExprNode | (unique, 0x1000010e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f195c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0x8, 8), (const, 0x24, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f1960 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x4f1964 | 52 |
| expr_105 | ExprNode | None (ram, 0x4f19b0, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x4f1968 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f1968 | 54 |
| expr_109 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f1968 | 55 |
| expr_111 | ExprNode | (unique, 0x10000126, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f1968 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8), (const, 0x9, 8), (const, 0x24, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f196c | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4f1970 | 58 |
| expr_117 | ExprNode | None (ram, 0x4f19b0, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x4f1974 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000013e, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f1974 | 60 |
| expr_121 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f1974 | 61 |
| expr_123 | ExprNode | (unique, 0x1000013e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f1974 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012e, 8), (const, 0xa, 8), (const, 0x24, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f1978 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x4f197c | 64 |
| expr_129 | ExprNode | None (ram, 0x4f19b0, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x4f1980 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000156, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f1980 | 66 |
| expr_133 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f1980 | 67 |
| expr_135 | ExprNode | (unique, 0x10000156, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f1980 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000146, 8), (const, 0xb, 8), (const, 0x24, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f1984 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4f1988 | 70 |
| expr_141 | ExprNode | None (ram, 0x4f19b0, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | load | 0x4f198c | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f198c | 72 |
| expr_145 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f198c | 73 |
| expr_147 | ExprNode | (unique, 0x1000016e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f198c | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015e, 8), (const, 0xc, 8), (const, 0x24, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f1990 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x4f1994 | 76 |
| expr_153 | ExprNode | None (ram, 0x4f19b0, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | load | 0x4f1998 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000186, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f1998 | 78 |
| expr_157 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f1998 | 79 |
| expr_159 | ExprNode | (unique, 0x10000186, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f1998 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000176, 8), (const, 0xd, 8), (const, 0x24, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f199c | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x4f19a0 | 82 |
| expr_165 | ExprNode | None (ram, 0x4f19b0, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | load | 0x4f19a4 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000019e, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f19a4 | 84 |
| expr_169 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4f19a4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000019e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f19a4 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018e, 8), (const, 0xe, 8), (const, 0x24, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f19a8 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x4f19ac | 88 |
| expr_177 | ExprNode | None (ram, 0x4f19b8, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | return | 0x4f19b4 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f19b4 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | load | 0x4f19b8 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001b6, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f19b8 | 92 |
| expr_185 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f19b8 | 93 |
| expr_187 | ExprNode | (unique, 0x100001b6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f19b8 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a6, 8), (const, 0xf, 8), (const, 0x24, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f19bc | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_192 | StmtNode | return | 0x4f19c4 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f19c4 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f18fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001be, 8) | exact |
| 1 | 0x4f18fc | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4f18fc | (unique, 0x100001be, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4f1900 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x4f1904 | if ((register, 0x108, 1)) goto (ram, 0x4f19b0, 1) |  | (ram, 0x4f19b0, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4f1908 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 6 | 0x4f1908 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4f1908 | (unique, 0x10000066, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4f1908 | (unique, 0xc000, 8) = ptradd((unique, 0x10000056, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000056, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 9 | 0x4f190c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 10 | 0x4f1910 | if ((register, 0x108, 1)) goto (ram, 0x4f19b0, 1) |  | (ram, 0x4f19b0, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4f1914 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 12 | 0x4f1914 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4f1914 | (unique, 0x1000007e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4f1914 | (unique, 0xc000, 8) = ptradd((unique, 0x1000006e, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006e, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 15 | 0x4f1918 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 16 | 0x4f191c | if ((register, 0x108, 1)) goto (ram, 0x4f19b0, 1) |  | (ram, 0x4f19b0, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4f1920 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 18 | 0x4f1920 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4f1920 | (unique, 0x10000096, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4f1920 | (unique, 0xc000, 8) = ptradd((unique, 0x10000086, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000086, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 21 | 0x4f1924 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 22 | 0x4f1928 | if ((register, 0x108, 1)) goto (ram, 0x4f19b0, 1) |  | (ram, 0x4f19b0, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4f192c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ae, 8) | exact |
| 24 | 0x4f192c | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4f192c | (unique, 0x100000ae, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4f192c | (unique, 0xc000, 8) = ptradd((unique, 0x1000009e, 8), (const, 0x4, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009e, 8), (const, 0x4, 8), (const, 0x24, 8) | inferred |
| 27 | 0x4f1930 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 28 | 0x4f1934 | if ((register, 0x108, 1)) goto (ram, 0x4f19b0, 1) |  | (ram, 0x4f19b0, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4f1938 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 30 | 0x4f1938 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4f1938 | (unique, 0x100000c6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4f1938 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b6, 8), (const, 0x5, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b6, 8), (const, 0x5, 8), (const, 0x24, 8) | inferred |
| 33 | 0x4f193c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 34 | 0x4f1940 | if ((register, 0x108, 1)) goto (ram, 0x4f19b0, 1) |  | (ram, 0x4f19b0, 1), (register, 0x108, 1) | inferred |
| 35 | 0x4f1944 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 36 | 0x4f1944 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4f1944 | (unique, 0x100000de, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4f1944 | (unique, 0xc000, 8) = ptradd((unique, 0x100000ce, 8), (const, 0x6, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x6, 8), (const, 0x24, 8) | inferred |
| 39 | 0x4f1948 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 40 | 0x4f194c | if ((register, 0x108, 1)) goto (ram, 0x4f19b0, 1) |  | (ram, 0x4f19b0, 1), (register, 0x108, 1) | inferred |
| 41 | 0x4f1950 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 42 | 0x4f1950 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4f1950 | (unique, 0x100000f6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4f1950 | (unique, 0xc000, 8) = ptradd((unique, 0x100000e6, 8), (const, 0x7, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0x7, 8), (const, 0x24, 8) | inferred |
| 45 | 0x4f1954 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 46 | 0x4f1958 | if ((register, 0x108, 1)) goto (ram, 0x4f19b0, 1) |  | (ram, 0x4f19b0, 1), (register, 0x108, 1) | inferred |
| 47 | 0x4f195c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000010e, 8) | exact |
| 48 | 0x4f195c | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4f195c | (unique, 0x1000010e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4f195c | (unique, 0xc000, 8) = ptradd((unique, 0x100000fe, 8), (const, 0x8, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0x8, 8), (const, 0x24, 8) | inferred |
| 51 | 0x4f1960 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 52 | 0x4f1964 | if ((register, 0x108, 1)) goto (ram, 0x4f19b0, 1) |  | (ram, 0x4f19b0, 1), (register, 0x108, 1) | inferred |
| 53 | 0x4f1968 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 54 | 0x4f1968 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4f1968 | (unique, 0x10000126, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4f1968 | (unique, 0xc000, 8) = ptradd((unique, 0x10000116, 8), (const, 0x9, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x9, 8), (const, 0x24, 8) | inferred |
| 57 | 0x4f196c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 58 | 0x4f1970 | if ((register, 0x108, 1)) goto (ram, 0x4f19b0, 1) |  | (ram, 0x4f19b0, 1), (register, 0x108, 1) | inferred |
| 59 | 0x4f1974 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000013e, 8) | exact |
| 60 | 0x4f1974 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4f1974 | (unique, 0x1000013e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4f1974 | (unique, 0xc000, 8) = ptradd((unique, 0x1000012e, 8), (const, 0xa, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012e, 8), (const, 0xa, 8), (const, 0x24, 8) | inferred |
| 63 | 0x4f1978 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 64 | 0x4f197c | if ((register, 0x108, 1)) goto (ram, 0x4f19b0, 1) |  | (ram, 0x4f19b0, 1), (register, 0x108, 1) | inferred |
| 65 | 0x4f1980 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000156, 8) | exact |
| 66 | 0x4f1980 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4f1980 | (unique, 0x10000156, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4f1980 | (unique, 0xc000, 8) = ptradd((unique, 0x10000146, 8), (const, 0xb, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000146, 8), (const, 0xb, 8), (const, 0x24, 8) | inferred |
| 69 | 0x4f1984 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 70 | 0x4f1988 | if ((register, 0x108, 1)) goto (ram, 0x4f19b0, 1) |  | (ram, 0x4f19b0, 1), (register, 0x108, 1) | inferred |
| 71 | 0x4f198c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 72 | 0x4f198c | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4f198c | (unique, 0x1000016e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4f198c | (unique, 0xc000, 8) = ptradd((unique, 0x1000015e, 8), (const, 0xc, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015e, 8), (const, 0xc, 8), (const, 0x24, 8) | inferred |
| 75 | 0x4f1990 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 76 | 0x4f1994 | if ((register, 0x108, 1)) goto (ram, 0x4f19b0, 1) |  | (ram, 0x4f19b0, 1), (register, 0x108, 1) | inferred |
| 77 | 0x4f1998 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000186, 8) | exact |
| 78 | 0x4f1998 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4f1998 | (unique, 0x10000186, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4f1998 | (unique, 0xc000, 8) = ptradd((unique, 0x10000176, 8), (const, 0xd, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000176, 8), (const, 0xd, 8), (const, 0x24, 8) | inferred |
| 81 | 0x4f199c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 82 | 0x4f19a0 | if ((register, 0x108, 1)) goto (ram, 0x4f19b0, 1) |  | (ram, 0x4f19b0, 1), (register, 0x108, 1) | inferred |
| 83 | 0x4f19a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000019e, 8) | exact |
| 84 | 0x4f19a4 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4f19a4 | (unique, 0x1000019e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4f19a4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000018e, 8), (const, 0xe, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018e, 8), (const, 0xe, 8), (const, 0x24, 8) | inferred |
| 87 | 0x4f19a8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 88 | 0x4f19ac | if ((register, 0x108, 1)) goto (ram, 0x4f19b8, 1) |  | (ram, 0x4f19b8, 1), (register, 0x108, 1) | inferred |
| 89 | 0x4f19b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 90 | 0x4f19b4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 91 | 0x4f19b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001b6, 8) | exact |
| 92 | 0x4f19b8 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4f19b8 | (unique, 0x100001b6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4f19b8 | (unique, 0xc000, 8) = ptradd((unique, 0x100001a6, 8), (const, 0xf, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a6, 8), (const, 0xf, 8), (const, 0x24, 8) | inferred |
| 95 | 0x4f19bc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 96 | 0x4f19c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 97 | 0x4f19c4 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4f18fc\n0x4f1904"]
    BB1["Block 1\n0x4f1908\n0x4f1910"]
    BB2["Block 2\n0x4f1914\n0x4f191c"]
    BB3["Block 3\n0x4f1920\n0x4f1928"]
    BB4["Block 4\n0x4f192c\n0x4f1934"]
    BB5["Block 5\n0x4f1938\n0x4f1940"]
    BB6["Block 6\n0x4f1944\n0x4f194c"]
    BB7["Block 7\n0x4f1950\n0x4f1958"]
    BB8["Block 8\n0x4f195c\n0x4f1964"]
    BB9["Block 9\n0x4f1968\n0x4f1970"]
    BB10["Block 10\n0x4f1974\n0x4f197c"]
    BB11["Block 11\n0x4f1980\n0x4f1988"]
    BB12["Block 12\n0x4f198c\n0x4f1994"]
    BB13["Block 13\n0x4f1998\n0x4f19a0"]
    BB14["Block 14\n0x4f19a4\n0x4f19ac"]
    BB15["Block 15\n0x4f19b8\n0x4f19c4"]
    BB16["Block 16\n0x4f19b0\n0x4f19b4"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f18fc | 0x4f1904 | 0 | 2 |
| 1 | 0x4f1908 | 0x4f1910 | 1 | 2 |
| 2 | 0x4f1914 | 0x4f191c | 1 | 2 |
| 3 | 0x4f1920 | 0x4f1928 | 1 | 2 |
| 4 | 0x4f192c | 0x4f1934 | 1 | 2 |
| 5 | 0x4f1938 | 0x4f1940 | 1 | 2 |
| 6 | 0x4f1944 | 0x4f194c | 1 | 2 |
| 7 | 0x4f1950 | 0x4f1958 | 1 | 2 |
| 8 | 0x4f195c | 0x4f1964 | 1 | 2 |
| 9 | 0x4f1968 | 0x4f1970 | 1 | 2 |
| 10 | 0x4f1974 | 0x4f197c | 1 | 2 |
| 11 | 0x4f1980 | 0x4f1988 | 1 | 2 |
| 12 | 0x4f198c | 0x4f1994 | 1 | 2 |
| 13 | 0x4f1998 | 0x4f19a0 | 1 | 2 |
| 14 | 0x4f19a4 | 0x4f19ac | 1 | 2 |
| 15 | 0x4f19b8 | 0x4f19c4 | 1 | 0 |
| 16 | 0x4f19b0 | 0x4f19b4 | 15 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4f18fc\n0x4f1907"]
    BB1["Block 1\n0x4f1908\n0x4f1913"]
    BB2["Block 2\n0x4f1914\n0x4f191f"]
    BB3["Block 3\n0x4f1920\n0x4f192b"]
    BB4["Block 4\n0x4f192c\n0x4f1937"]
    BB5["Block 5\n0x4f1938\n0x4f1943"]
    BB6["Block 6\n0x4f1944\n0x4f194f"]
    BB7["Block 7\n0x4f1950\n0x4f195b"]
    BB8["Block 8\n0x4f195c\n0x4f1967"]
    BB9["Block 9\n0x4f1968\n0x4f1973"]
    BB10["Block 10\n0x4f1974\n0x4f197f"]
    BB11["Block 11\n0x4f1980\n0x4f198b"]
    BB12["Block 12\n0x4f198c\n0x4f1997"]
    BB13["Block 13\n0x4f1998\n0x4f19a3"]
    BB14["Block 14\n0x4f19a4\n0x4f19af"]
    BB15["Block 15\n0x4f19b0\n0x4f19b7"]
    BB16["Block 16\n0x4f19b8\n0x4f19c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f18fc | 0x4f1907 | 3 |
| 1 | 0x4f1908 | 0x4f1913 | 3 |
| 2 | 0x4f1914 | 0x4f191f | 3 |
| 3 | 0x4f1920 | 0x4f192b | 3 |
| 4 | 0x4f192c | 0x4f1937 | 3 |
| 5 | 0x4f1938 | 0x4f1943 | 3 |
| 6 | 0x4f1944 | 0x4f194f | 3 |
| 7 | 0x4f1950 | 0x4f195b | 3 |
| 8 | 0x4f195c | 0x4f1967 | 3 |
| 9 | 0x4f1968 | 0x4f1973 | 3 |
| 10 | 0x4f1974 | 0x4f197f | 3 |
| 11 | 0x4f1980 | 0x4f198b | 3 |
| 12 | 0x4f198c | 0x4f1997 | 3 |
| 13 | 0x4f1998 | 0x4f19a3 | 3 |
| 14 | 0x4f19a4 | 0x4f19af | 3 |
| 15 | 0x4f19b0 | 0x4f19b7 | 2 |
| 16 | 0x4f19b8 | 0x4f19c7 | 4 |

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
| 13 | 14 |
| 14 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CheckCarID | typedef Int32 sdword |
| parameter | this | CStuckCarCheck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCarInStuckCarArray["IsCarInStuckCarArray"]
    IsCarInStuckCarArray_caller["IsCarInStuckCarArray"]
    IsCarInStuckCarArray_caller --> IsCarInStuckCarArray
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCarInStuckCarArray` | `CStuckCarCheck` | `0x322370` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942268` | — | — | DATA | No | Yes |
| `0x32237c` | CStuckCarCheck::IsCarInStuckCarArray | CStuckCarCheck | COMPUTED_CALL | Yes | Yes |
| `0x872930` | — | — | INDIRECTION | No | Yes |
| `0x8b8700` | — | — | DATA | No | Yes |

## Class Context: `CStuckCarCheck`

```mermaid
classDiagram
    class CStuckCarCheck {
        stuck_car_data[16] Cars
        RemoveCarFromCheck()
        IsCarInStuckCarArray()
        AddCarToCheck()
        HasCarBeenStuckForAWhile()
        ClearStuckFlagForCar()
    }
    note "No inheritance relations found"
```

