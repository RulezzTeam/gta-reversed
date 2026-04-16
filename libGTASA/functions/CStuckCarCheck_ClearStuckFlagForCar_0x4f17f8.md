# Function: `ClearStuckFlagForCar`

> **Qualified Name:** `CStuckCarCheck::ClearStuckFlagForCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f17f8` |
| **Signature** | `void ClearStuckFlagForCar(CStuckCarCheck * this, Int32 CheckCarID)` |
| **Return Type** | `void` |
| **Namespace** | `CStuckCarCheck` |
| **Class** | `CStuckCarCheck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x4f17f8` .. `0x4f18fb` |

## Function Metadata

**Comment:**

script.cpp:2034
DWARF DIE: 6039ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearStuckFlagForCar(CStuckCarCheck * this, Int32 CheckCarID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f17f8
 * Qualified namespace: CStuckCarCheck
 * Class / struct (namespace): CStuckCarCheck
 * Signature: void ClearStuckFlagForCar(CStuckCarCheck * this, Int32 CheckCarID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CStuckCarCheck * | CStuckCarCheck
 */

/* script.cpp:2034
   DWARF DIE: 6039ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearStuckFlagForCar(CStuckCarCheck * this, Int32 CheckCarID) */

void __thiscall CStuckCarCheck::ClearStuckFlagForCar(CStuckCarCheck *this,Int32 CheckCarID)

{
                    /* Unresolved local var: UInt16 loop@[???] */
  if (this->Cars[0].CarID == CheckCarID) {
    this->Cars[0].bStuck = '\0';
  }
  if (this->Cars[1].CarID == CheckCarID) {
    this->Cars[1].bStuck = '\0';
  }
  if (this->Cars[2].CarID == CheckCarID) {
    this->Cars[2].bStuck = '\0';
  }
  if (this->Cars[3].CarID == CheckCarID) {
    this->Cars[3].bStuck = '\0';
  }
  if (this->Cars[4].CarID == CheckCarID) {
    this->Cars[4].bStuck = '\0';
  }
  if (this->Cars[5].CarID == CheckCarID) {
    this->Cars[5].bStuck = '\0';
  }
  if (this->Cars[6].CarID == CheckCarID) {
    this->Cars[6].bStuck = '\0';
  }
  if (this->Cars[7].CarID == CheckCarID) {
    this->Cars[7].bStuck = '\0';
  }
  if (this->Cars[8].CarID == CheckCarID) {
    this->Cars[8].bStuck = '\0';
  }
  if (this->Cars[9].CarID == CheckCarID) {
    this->Cars[9].bStuck = '\0';
  }
  if (this->Cars[10].CarID == CheckCarID) {
    this->Cars[10].bStuck = '\0';
  }
  if (this->Cars[0xb].CarID == CheckCarID) {
    this->Cars[0xb].bStuck = '\0';
  }
  if (this->Cars[0xc].CarID == CheckCarID) {
    this->Cars[0xc].bStuck = '\0';
  }
  if (this->Cars[0xd].CarID == CheckCarID) {
    this->Cars[0xd].bStuck = '\0';
  }
  if (this->Cars[0xe].CarID == CheckCarID) {
    this->Cars[0xe].bStuck = '\0';
  }
  if (this->Cars[0xf].CarID == CheckCarID) {
    this->Cars[0xf].bStuck = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f17f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8)` | Load value from memory address |
| 1 | `0x4f17f8` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f17f8` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f17fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 4 | `0x4f1800` | **CBRANCH** | `` | `(ram, 0x4f1808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4f1804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x4f1804` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4f1804` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000058, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4f1808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 9 | `0x4f1808` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f1808` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4f1808` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4f180c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 13 | `0x4f1810` | **CBRANCH** | `` | `(ram, 0x4f1818, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4f1814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x4f1814` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4f1814` | **PTRADD** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4f1814` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4f1818` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 19 | `0x4f1818` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4f1818` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4f1818` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4f181c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 23 | `0x4f1820` | **CBRANCH** | `` | `(ram, 0x4f1828, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4f1824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x4f1824` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4f1824` | **PTRADD** | `(unique, 0x100002f0, 8)` | `(unique, 0x100000a8, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4f1824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4f1828` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 29 | `0x4f1828` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4f1828` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4f1828` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4f182c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 33 | `0x4f1830` | **CBRANCH** | `` | `(ram, 0x4f1838, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4f1834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x4f1834` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4f1834` | **PTRADD** | `(unique, 0x10000308, 8)` | `(unique, 0x100000d0, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4f1834` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000308, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4f1838` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 39 | `0x4f1838` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4f1838` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4f1838` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0x4, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4f183c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 43 | `0x4f1840` | **CBRANCH** | `` | `(ram, 0x4f1848, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4f1844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x4f1844` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4f1844` | **PTRADD** | `(unique, 0x10000320, 8)` | `(unique, 0x100000f8, 8), (const, 0x4, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4f1844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000320, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4f1848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 49 | `0x4f1848` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4f1848` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4f1848` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4f184c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 53 | `0x4f1850` | **CBRANCH** | `` | `(ram, 0x4f1858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4f1854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x4f1854` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4f1854` | **PTRADD** | `(unique, 0x10000338, 8)` | `(unique, 0x10000120, 8), (const, 0x5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4f1854` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000338, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4f1858` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 59 | `0x4f1858` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4f1858` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4f1858` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8), (const, 0x6, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4f185c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 63 | `0x4f1860` | **CBRANCH** | `` | `(ram, 0x4f1868, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4f1864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x4f1864` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4f1864` | **PTRADD** | `(unique, 0x10000350, 8)` | `(unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4f1864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000350, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4f1868` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 69 | `0x4f1868` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4f1868` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4f1868` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4f186c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 73 | `0x4f1870` | **CBRANCH** | `` | `(ram, 0x4f1878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4f1874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x4f1874` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4f1874` | **PTRADD** | `(unique, 0x10000368, 8)` | `(unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4f1874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000368, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4f1878` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000190, 8)` | Load value from memory address |
| 79 | `0x4f1878` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4f1878` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4f1878` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000180, 8), (const, 0x8, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4f187c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 83 | `0x4f1880` | **CBRANCH** | `` | `(ram, 0x4f1888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4f1884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x4f1884` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4f1884` | **PTRADD** | `(unique, 0x10000380, 8)` | `(unique, 0x10000198, 8), (const, 0x8, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4f1884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000380, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4f1888` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8)` | Load value from memory address |
| 89 | `0x4f1888` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4f1888` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4f1888` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001a8, 8), (const, 0x9, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4f188c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 93 | `0x4f1890` | **CBRANCH** | `` | `(ram, 0x4f1898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4f1894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x4f1894` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4f1894` | **PTRADD** | `(unique, 0x10000398, 8)` | `(unique, 0x100001c0, 8), (const, 0x9, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4f1894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000398, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4f1898` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8)` | Load value from memory address |
| 99 | `0x4f1898` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4f1898` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4f1898` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001d0, 8), (const, 0xa, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x4f189c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 103 | `0x4f18a0` | **CBRANCH** | `` | `(ram, 0x4f18a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4f18a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x4f18a4` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4f18a4` | **PTRADD** | `(unique, 0x100003b0, 8)` | `(unique, 0x100001e8, 8), (const, 0xa, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4f18a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4f18a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000208, 8)` | Load value from memory address |
| 109 | `0x4f18a8` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4f18a8` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4f18a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001f8, 8), (const, 0xb, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x4f18ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 113 | `0x4f18b0` | **CBRANCH** | `` | `(ram, 0x4f18b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x4f18b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 115 | `0x4f18b4` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4f18b4` | **PTRADD** | `(unique, 0x100003c8, 8)` | `(unique, 0x10000210, 8), (const, 0xb, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x4f18b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4f18b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000230, 8)` | Load value from memory address |
| 119 | `0x4f18b8` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4f18b8` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4f18b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000220, 8), (const, 0xc, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x4f18bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 123 | `0x4f18c0` | **CBRANCH** | `` | `(ram, 0x4f18c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x4f18c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x4f18c4` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4f18c4` | **PTRADD** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000238, 8), (const, 0xc, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x4f18c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4f18c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 129 | `0x4f18c8` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4f18c8` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4f18c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000248, 8), (const, 0xd, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4f18cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 133 | `0x4f18d0` | **CBRANCH** | `` | `(ram, 0x4f18d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x4f18d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 135 | `0x4f18d4` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4f18d4` | **PTRADD** | `(unique, 0x100003f8, 8)` | `(unique, 0x10000260, 8), (const, 0xd, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x4f18d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4f18d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000280, 8)` | Load value from memory address |
| 139 | `0x4f18d8` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4f18d8` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4f18d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000270, 8), (const, 0xe, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x4f18dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 143 | `0x4f18e0` | **CBRANCH** | `` | `(ram, 0x4f18e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x4f18e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 145 | `0x4f18e4` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4f18e4` | **PTRADD** | `(unique, 0x10000410, 8)` | `(unique, 0x10000288, 8), (const, 0xe, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x4f18e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000410, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4f18e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8)` | Load value from memory address |
| 149 | `0x4f18e8` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4f18e8` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4f18e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000298, 8), (const, 0xf, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x4f18ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 153 | `0x4f18f0` | **CBRANCH** | `` | `(ram, 0x4f18f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x4f18f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 155 | `0x4f18f4` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4f18f4` | **PTRADD** | `(unique, 0x10000428, 8)` | `(unique, 0x100002b0, 8), (const, 0xf, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x4f18f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000428, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4f18f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CheckCarID | (register, 0x4008, 4) | ? | — | 7 | 277 | 270 |
| this | (register, 0x4000, 8) | ? | — | 501 | 577 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CheckCarID | typedef Int32 sdword | 1 |
| this | CStuckCarCheck * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 48

## Decompiler AST

Nodes: 352 | Edges: 351

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f17f8 | — |
| block_1 | BlockNode | B1 | 0x4f1804 | — |
| block_2 | BlockNode | B2 | 0x4f1808 | — |
| block_3 | BlockNode | B3 | 0x4f1814 | — |
| block_4 | BlockNode | B4 | 0x4f1818 | — |
| block_5 | BlockNode | B5 | 0x4f1824 | — |
| block_6 | BlockNode | B6 | 0x4f1828 | — |
| block_7 | BlockNode | B7 | 0x4f1834 | — |
| block_8 | BlockNode | B8 | 0x4f1838 | — |
| block_9 | BlockNode | B9 | 0x4f1844 | — |
| block_10 | BlockNode | B10 | 0x4f1848 | — |
| block_11 | BlockNode | B11 | 0x4f1854 | — |
| block_12 | BlockNode | B12 | 0x4f1858 | — |
| block_13 | BlockNode | B13 | 0x4f1864 | — |
| block_14 | BlockNode | B14 | 0x4f1868 | — |
| block_15 | BlockNode | B15 | 0x4f1874 | — |
| block_16 | BlockNode | B16 | 0x4f1878 | — |
| block_17 | BlockNode | B17 | 0x4f1884 | — |
| block_18 | BlockNode | B18 | 0x4f1888 | — |
| block_19 | BlockNode | B19 | 0x4f1894 | — |
| block_20 | BlockNode | B20 | 0x4f1898 | — |
| block_21 | BlockNode | B21 | 0x4f18a4 | — |
| block_22 | BlockNode | B22 | 0x4f18a8 | — |
| block_23 | BlockNode | B23 | 0x4f18b4 | — |
| block_24 | BlockNode | B24 | 0x4f18b8 | — |
| block_25 | BlockNode | B25 | 0x4f18c4 | — |
| block_26 | BlockNode | B26 | 0x4f18c8 | — |
| block_27 | BlockNode | B27 | 0x4f18d4 | — |
| block_28 | BlockNode | B28 | 0x4f18d8 | — |
| block_29 | BlockNode | B29 | 0x4f18e4 | — |
| block_30 | BlockNode | B30 | 0x4f18e8 | — |
| block_31 | BlockNode | B31 | 0x4f18f4 | — |
| block_32 | BlockNode | B32 | 0x4f18f8 | — |
| stmt_0 | StmtNode | load | 0x4f17f8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002c0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f17f8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f17f8 | 2 |
| expr_5 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f17fc | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4f1800 | 4 |
| expr_9 | ExprNode | None (ram, 0x4f1808, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | store | 0x4f1804 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f1804 | 6 |
| expr_13 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f1804 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000058, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4f1808 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f1808 | 9 |
| expr_19 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f1808 | 10 |
| expr_21 | ExprNode | (unique, 0x10000078, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f1808 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0x1, 8), (const, 0x24, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f180c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4f1810 | 13 |
| expr_27 | ExprNode | None (ram, 0x4f1818, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | store | 0x4f1814 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f1814 | 15 |
| expr_31 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f1814 | 16 |
| expr_33 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_34 | StmtNode | assignment | 0x4f1814 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d8, 8), (const, 0x1c, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4f1818 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f1818 | 19 |
| expr_39 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f1818 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f1818 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x2, 8), (const, 0x24, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f181c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4f1820 | 23 |
| expr_47 | ExprNode | None (ram, 0x4f1828, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | store | 0x4f1824 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f1824 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f1824 | 26 |
| expr_53 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100000a8, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_54 | StmtNode | assignment | 0x4f1824 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f0, 8), (const, 0x1c, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4f1828 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f1828 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f1828 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f1828 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x24, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f182c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4f1830 | 33 |
| expr_67 | ExprNode | None (ram, 0x4f1838, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | store | 0x4f1834 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f1834 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f1834 | 36 |
| expr_73 | ExprNode | (unique, 0x10000308, 8) (unique, 0x100000d0, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_74 | StmtNode | assignment | 0x4f1834 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000308, 8), (const, 0x1c, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4f1838 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f1838 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f1838 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f1838 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0x4, 8), (const, 0x24, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f183c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x4f1840 | 43 |
| expr_87 | ExprNode | None (ram, 0x4f1848, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | store | 0x4f1844 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f1844 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f1844 | 46 |
| expr_93 | ExprNode | (unique, 0x10000320, 8) (unique, 0x100000f8, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_94 | StmtNode | assignment | 0x4f1844 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000320, 8), (const, 0x1c, 8) | — | — |
| stmt_96 | StmtNode | load | 0x4f1848 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f1848 | 49 |
| expr_99 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f1848 | 50 |
| expr_101 | ExprNode | (unique, 0x10000118, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f1848 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x5, 8), (const, 0x24, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f184c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4f1850 | 53 |
| expr_107 | ExprNode | None (ram, 0x4f1858, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | store | 0x4f1854 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f1854 | 55 |
| expr_111 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f1854 | 56 |
| expr_113 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000120, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_114 | StmtNode | assignment | 0x4f1854 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000338, 8), (const, 0x1c, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4f1858 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f1858 | 59 |
| expr_119 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f1858 | 60 |
| expr_121 | ExprNode | (unique, 0x10000140, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f1858 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8), (const, 0x6, 8), (const, 0x24, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f185c | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x4f1860 | 63 |
| expr_127 | ExprNode | None (ram, 0x4f1868, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | store | 0x4f1864 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f1864 | 65 |
| expr_131 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f1864 | 66 |
| expr_133 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_134 | StmtNode | assignment | 0x4f1864 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000350, 8), (const, 0x1c, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4f1868 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f1868 | 69 |
| expr_139 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f1868 | 70 |
| expr_141 | ExprNode | (unique, 0x10000168, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f1868 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x24, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f186c | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4f1870 | 73 |
| expr_147 | ExprNode | None (ram, 0x4f1878, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | store | 0x4f1874 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f1874 | 75 |
| expr_151 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f1874 | 76 |
| expr_153 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_154 | StmtNode | assignment | 0x4f1874 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000368, 8), (const, 0x1c, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4f1878 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000190, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f1878 | 79 |
| expr_159 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f1878 | 80 |
| expr_161 | ExprNode | (unique, 0x10000190, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f1878 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000180, 8), (const, 0x8, 8), (const, 0x24, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f187c | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x4f1880 | 83 |
| expr_167 | ExprNode | None (ram, 0x4f1888, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | store | 0x4f1884 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4f1884 | 85 |
| expr_171 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f1884 | 86 |
| expr_173 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000198, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_174 | StmtNode | assignment | 0x4f1884 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000380, 8), (const, 0x1c, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4f1888 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001b8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f1888 | 89 |
| expr_179 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f1888 | 90 |
| expr_181 | ExprNode | (unique, 0x100001b8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f1888 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a8, 8), (const, 0x9, 8), (const, 0x24, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f188c | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4f1890 | 93 |
| expr_187 | ExprNode | None (ram, 0x4f1898, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | store | 0x4f1894 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f1894 | 95 |
| expr_191 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f1894 | 96 |
| expr_193 | ExprNode | (unique, 0x10000398, 8) (unique, 0x100001c0, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_194 | StmtNode | assignment | 0x4f1894 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000398, 8), (const, 0x1c, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4f1898 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001e0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f1898 | 99 |
| expr_199 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f1898 | 100 |
| expr_201 | ExprNode | (unique, 0x100001e0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f1898 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d0, 8), (const, 0xa, 8), (const, 0x24, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f189c | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x4f18a0 | 103 |
| expr_207 | ExprNode | None (ram, 0x4f18a8, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | store | 0x4f18a4 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f18a4 | 105 |
| expr_211 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f18a4 | 106 |
| expr_213 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100001e8, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_214 | StmtNode | assignment | 0x4f18a4 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b0, 8), (const, 0x1c, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4f18a8 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000208, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f18a8 | 109 |
| expr_219 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f18a8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000208, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f18a8 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f8, 8), (const, 0xb, 8), (const, 0x24, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4f18ac | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x4f18b0 | 113 |
| expr_227 | ExprNode | None (ram, 0x4f18b8, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | store | 0x4f18b4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f18b4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f18b4 | 116 |
| expr_233 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x10000210, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_234 | StmtNode | assignment | 0x4f18b4 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c8, 8), (const, 0x1c, 8) | — | — |
| stmt_236 | StmtNode | load | 0x4f18b8 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000230, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4f18b8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f18b8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000230, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f18b8 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000220, 8), (const, 0xc, 8), (const, 0x24, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4f18bc | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x4f18c0 | 123 |
| expr_247 | ExprNode | None (ram, 0x4f18c8, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | store | 0x4f18c4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4f18c4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4f18c4 | 126 |
| expr_253 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x10000238, 8), (const, 0xc, 8), (const, 0x2... | — | — |
| stmt_254 | StmtNode | assignment | 0x4f18c4 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e0, 8), (const, 0x1c, 8) | — | — |
| stmt_256 | StmtNode | load | 0x4f18c8 | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4f18c8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f18c8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000258, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f18c8 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000248, 8), (const, 0xd, 8), (const, 0x24, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4f18cc | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x4f18d0 | 133 |
| expr_267 | ExprNode | None (ram, 0x4f18d8, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | store | 0x4f18d4 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4f18d4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4f18d4 | 136 |
| expr_273 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x10000260, 8), (const, 0xd, 8), (const, 0x2... | — | — |
| stmt_274 | StmtNode | assignment | 0x4f18d4 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f8, 8), (const, 0x1c, 8) | — | — |
| stmt_276 | StmtNode | load | 0x4f18d8 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000280, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4f18d8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4f18d8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000280, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f18d8 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000270, 8), (const, 0xe, 8), (const, 0x24, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4f18dc | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x4f18e0 | 143 |
| expr_287 | ExprNode | None (ram, 0x4f18e8, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | store | 0x4f18e4 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4f18e4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4f18e4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000288, 8), (const, 0xe, 8), (const, 0x2... | — | — |
| stmt_294 | StmtNode | assignment | 0x4f18e4 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000410, 8), (const, 0x1c, 8) | — | — |
| stmt_296 | StmtNode | load | 0x4f18e8 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002a8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4f18e8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4f18e8 | 150 |
| expr_301 | ExprNode | (unique, 0x100002a8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4f18e8 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000298, 8), (const, 0xf, 8), (const, 0x24, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4f18ec | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x4f18f0 | 153 |
| expr_307 | ExprNode | None (ram, 0x4f18f8, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | store | 0x4f18f4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x4f18f4 | 155 |
| expr_311 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4f18f4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000428, 8) (unique, 0x100002b0, 8), (const, 0xf, 8), (const, 0x2... | — | — |
| stmt_314 | StmtNode | assignment | 0x4f18f4 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000428, 8), (const, 0x1c, 8) | — | — |
| stmt_316 | StmtNode | return | 0x4f18f8 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f17f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002c0, 8) | exact |
| 1 | 0x4f17f8 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4f17f8 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4f17fc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x4f1800 | if ((register, 0x108, 1)) goto (ram, 0x4f1808, 1) |  | (ram, 0x4f1808, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4f1804 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 6 | 0x4f1804 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4f1804 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000058, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x4f1808 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 9 | 0x4f1808 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4f1808 | (unique, 0x10000078, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4f1808 | (unique, 0xc000, 8) = ptradd((unique, 0x10000068, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 12 | 0x4f180c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 13 | 0x4f1810 | if ((register, 0x108, 1)) goto (ram, 0x4f1818, 1) |  | (ram, 0x4f1818, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4f1814 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x4f1814 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4f1814 | (unique, 0x100002d8, 8) = ptradd((unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 17 | 0x4f1814 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d8, 8), (const, 0x1c, 8) | inferred |
| 18 | 0x4f1818 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 19 | 0x4f1818 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4f1818 | (unique, 0x100000a0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4f1818 | (unique, 0xc000, 8) = ptradd((unique, 0x10000090, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 22 | 0x4f181c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 23 | 0x4f1820 | if ((register, 0x108, 1)) goto (ram, 0x4f1828, 1) |  | (ram, 0x4f1828, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4f1824 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 25 | 0x4f1824 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4f1824 | (unique, 0x100002f0, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100000a8, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 27 | 0x4f1824 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f0, 8), (const, 0x1c, 8) | inferred |
| 28 | 0x4f1828 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 29 | 0x4f1828 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4f1828 | (unique, 0x100000c8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4f1828 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 32 | 0x4f182c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 33 | 0x4f1830 | if ((register, 0x108, 1)) goto (ram, 0x4f1838, 1) |  | (ram, 0x4f1838, 1), (register, 0x108, 1) | inferred |
| 34 | 0x4f1834 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 35 | 0x4f1834 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4f1834 | (unique, 0x10000308, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x10000308, 8) | (unique, 0x100000d0, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 37 | 0x4f1834 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000308, 8), (const, 0x1c, 8) | inferred |
| 38 | 0x4f1838 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 39 | 0x4f1838 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4f1838 | (unique, 0x100000f0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4f1838 | (unique, 0xc000, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x4, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0x4, 8), (const, 0x24, 8) | inferred |
| 42 | 0x4f183c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 43 | 0x4f1840 | if ((register, 0x108, 1)) goto (ram, 0x4f1848, 1) |  | (ram, 0x4f1848, 1), (register, 0x108, 1) | inferred |
| 44 | 0x4f1844 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 45 | 0x4f1844 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4f1844 | (unique, 0x10000320, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x4, 8), (const, 0x24, 8)) | (unique, 0x10000320, 8) | (unique, 0x100000f8, 8), (const, 0x4, 8), (const, 0x24, 8) | inferred |
| 47 | 0x4f1844 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000320, 8), (const, 0x1c, 8) | inferred |
| 48 | 0x4f1848 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 49 | 0x4f1848 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4f1848 | (unique, 0x10000118, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4f1848 | (unique, 0xc000, 8) = ptradd((unique, 0x10000108, 8), (const, 0x5, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x5, 8), (const, 0x24, 8) | inferred |
| 52 | 0x4f184c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 53 | 0x4f1850 | if ((register, 0x108, 1)) goto (ram, 0x4f1858, 1) |  | (ram, 0x4f1858, 1), (register, 0x108, 1) | inferred |
| 54 | 0x4f1854 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 55 | 0x4f1854 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4f1854 | (unique, 0x10000338, 8) = ptradd((unique, 0x10000120, 8), (const, 0x5, 8), (const, 0x24, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000120, 8), (const, 0x5, 8), (const, 0x24, 8) | inferred |
| 57 | 0x4f1854 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000338, 8), (const, 0x1c, 8) | inferred |
| 58 | 0x4f1858 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 59 | 0x4f1858 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4f1858 | (unique, 0x10000140, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4f1858 | (unique, 0xc000, 8) = ptradd((unique, 0x10000130, 8), (const, 0x6, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8), (const, 0x6, 8), (const, 0x24, 8) | inferred |
| 62 | 0x4f185c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 63 | 0x4f1860 | if ((register, 0x108, 1)) goto (ram, 0x4f1868, 1) |  | (ram, 0x4f1868, 1), (register, 0x108, 1) | inferred |
| 64 | 0x4f1864 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 65 | 0x4f1864 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4f1864 | (unique, 0x10000350, 8) = ptradd((unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x24, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x24, 8) | inferred |
| 67 | 0x4f1864 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000350, 8), (const, 0x1c, 8) | inferred |
| 68 | 0x4f1868 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 69 | 0x4f1868 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4f1868 | (unique, 0x10000168, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4f1868 | (unique, 0xc000, 8) = ptradd((unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x24, 8) | inferred |
| 72 | 0x4f186c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 73 | 0x4f1870 | if ((register, 0x108, 1)) goto (ram, 0x4f1878, 1) |  | (ram, 0x4f1878, 1), (register, 0x108, 1) | inferred |
| 74 | 0x4f1874 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 75 | 0x4f1874 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4f1874 | (unique, 0x10000368, 8) = ptradd((unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x24, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x24, 8) | inferred |
| 77 | 0x4f1874 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000368, 8), (const, 0x1c, 8) | inferred |
| 78 | 0x4f1878 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000190, 8) | exact |
| 79 | 0x4f1878 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4f1878 | (unique, 0x10000190, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4f1878 | (unique, 0xc000, 8) = ptradd((unique, 0x10000180, 8), (const, 0x8, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000180, 8), (const, 0x8, 8), (const, 0x24, 8) | inferred |
| 82 | 0x4f187c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 83 | 0x4f1880 | if ((register, 0x108, 1)) goto (ram, 0x4f1888, 1) |  | (ram, 0x4f1888, 1), (register, 0x108, 1) | inferred |
| 84 | 0x4f1884 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 85 | 0x4f1884 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4f1884 | (unique, 0x10000380, 8) = ptradd((unique, 0x10000198, 8), (const, 0x8, 8), (const, 0x24, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000198, 8), (const, 0x8, 8), (const, 0x24, 8) | inferred |
| 87 | 0x4f1884 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000380, 8), (const, 0x1c, 8) | inferred |
| 88 | 0x4f1888 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001b8, 8) | exact |
| 89 | 0x4f1888 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4f1888 | (unique, 0x100001b8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4f1888 | (unique, 0xc000, 8) = ptradd((unique, 0x100001a8, 8), (const, 0x9, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a8, 8), (const, 0x9, 8), (const, 0x24, 8) | inferred |
| 92 | 0x4f188c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 93 | 0x4f1890 | if ((register, 0x108, 1)) goto (ram, 0x4f1898, 1) |  | (ram, 0x4f1898, 1), (register, 0x108, 1) | inferred |
| 94 | 0x4f1894 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 95 | 0x4f1894 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4f1894 | (unique, 0x10000398, 8) = ptradd((unique, 0x100001c0, 8), (const, 0x9, 8), (const, 0x24, 8)) | (unique, 0x10000398, 8) | (unique, 0x100001c0, 8), (const, 0x9, 8), (const, 0x24, 8) | inferred |
| 97 | 0x4f1894 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000398, 8), (const, 0x1c, 8) | inferred |
| 98 | 0x4f1898 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001e0, 8) | exact |
| 99 | 0x4f1898 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4f1898 | (unique, 0x100001e0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4f1898 | (unique, 0xc000, 8) = ptradd((unique, 0x100001d0, 8), (const, 0xa, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d0, 8), (const, 0xa, 8), (const, 0x24, 8) | inferred |
| 102 | 0x4f189c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 103 | 0x4f18a0 | if ((register, 0x108, 1)) goto (ram, 0x4f18a8, 1) |  | (ram, 0x4f18a8, 1), (register, 0x108, 1) | inferred |
| 104 | 0x4f18a4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 105 | 0x4f18a4 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4f18a4 | (unique, 0x100003b0, 8) = ptradd((unique, 0x100001e8, 8), (const, 0xa, 8), (const, 0x24, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100001e8, 8), (const, 0xa, 8), (const, 0x24, 8) | inferred |
| 107 | 0x4f18a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b0, 8), (const, 0x1c, 8) | inferred |
| 108 | 0x4f18a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000208, 8) | exact |
| 109 | 0x4f18a8 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4f18a8 | (unique, 0x10000208, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4f18a8 | (unique, 0xc000, 8) = ptradd((unique, 0x100001f8, 8), (const, 0xb, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f8, 8), (const, 0xb, 8), (const, 0x24, 8) | inferred |
| 112 | 0x4f18ac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 113 | 0x4f18b0 | if ((register, 0x108, 1)) goto (ram, 0x4f18b8, 1) |  | (ram, 0x4f18b8, 1), (register, 0x108, 1) | inferred |
| 114 | 0x4f18b4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 115 | 0x4f18b4 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4f18b4 | (unique, 0x100003c8, 8) = ptradd((unique, 0x10000210, 8), (const, 0xb, 8), (const, 0x24, 8)) | (unique, 0x100003c8, 8) | (unique, 0x10000210, 8), (const, 0xb, 8), (const, 0x24, 8) | inferred |
| 117 | 0x4f18b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c8, 8), (const, 0x1c, 8) | inferred |
| 118 | 0x4f18b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000230, 8) | exact |
| 119 | 0x4f18b8 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4f18b8 | (unique, 0x10000230, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x4f18b8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000220, 8), (const, 0xc, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000220, 8), (const, 0xc, 8), (const, 0x24, 8) | inferred |
| 122 | 0x4f18bc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 123 | 0x4f18c0 | if ((register, 0x108, 1)) goto (ram, 0x4f18c8, 1) |  | (ram, 0x4f18c8, 1), (register, 0x108, 1) | inferred |
| 124 | 0x4f18c4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 125 | 0x4f18c4 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4f18c4 | (unique, 0x100003e0, 8) = ptradd((unique, 0x10000238, 8), (const, 0xc, 8), (const, 0x24, 8)) | (unique, 0x100003e0, 8) | (unique, 0x10000238, 8), (const, 0xc, 8), (const, 0x24, 8) | inferred |
| 127 | 0x4f18c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e0, 8), (const, 0x1c, 8) | inferred |
| 128 | 0x4f18c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 129 | 0x4f18c8 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4f18c8 | (unique, 0x10000258, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4f18c8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000248, 8), (const, 0xd, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000248, 8), (const, 0xd, 8), (const, 0x24, 8) | inferred |
| 132 | 0x4f18cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 133 | 0x4f18d0 | if ((register, 0x108, 1)) goto (ram, 0x4f18d8, 1) |  | (ram, 0x4f18d8, 1), (register, 0x108, 1) | inferred |
| 134 | 0x4f18d4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 135 | 0x4f18d4 | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4f18d4 | (unique, 0x100003f8, 8) = ptradd((unique, 0x10000260, 8), (const, 0xd, 8), (const, 0x24, 8)) | (unique, 0x100003f8, 8) | (unique, 0x10000260, 8), (const, 0xd, 8), (const, 0x24, 8) | inferred |
| 137 | 0x4f18d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f8, 8), (const, 0x1c, 8) | inferred |
| 138 | 0x4f18d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000280, 8) | exact |
| 139 | 0x4f18d8 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4f18d8 | (unique, 0x10000280, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4f18d8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000270, 8), (const, 0xe, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000270, 8), (const, 0xe, 8), (const, 0x24, 8) | inferred |
| 142 | 0x4f18dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 143 | 0x4f18e0 | if ((register, 0x108, 1)) goto (ram, 0x4f18e8, 1) |  | (ram, 0x4f18e8, 1), (register, 0x108, 1) | inferred |
| 144 | 0x4f18e4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 145 | 0x4f18e4 | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4f18e4 | (unique, 0x10000410, 8) = ptradd((unique, 0x10000288, 8), (const, 0xe, 8), (const, 0x24, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000288, 8), (const, 0xe, 8), (const, 0x24, 8) | inferred |
| 147 | 0x4f18e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000410, 8), (const, 0x1c, 8) | inferred |
| 148 | 0x4f18e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002a8, 8) | exact |
| 149 | 0x4f18e8 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4f18e8 | (unique, 0x100002a8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4f18e8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000298, 8), (const, 0xf, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000298, 8), (const, 0xf, 8), (const, 0x24, 8) | inferred |
| 152 | 0x4f18ec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 153 | 0x4f18f0 | if ((register, 0x108, 1)) goto (ram, 0x4f18f8, 1) |  | (ram, 0x4f18f8, 1), (register, 0x108, 1) | inferred |
| 154 | 0x4f18f4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 155 | 0x4f18f4 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x4f18f4 | (unique, 0x10000428, 8) = ptradd((unique, 0x100002b0, 8), (const, 0xf, 8), (const, 0x24, 8)) | (unique, 0x10000428, 8) | (unique, 0x100002b0, 8), (const, 0xf, 8), (const, 0x24, 8) | inferred |
| 157 | 0x4f18f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000428, 8), (const, 0x1c, 8) | inferred |
| 158 | 0x4f18f8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x4f17f8\n0x4f1800"]
    BB1["Block 1\n0x4f1804\n0x4f1804"]
    BB2["Block 2\n0x4f1808\n0x4f1810"]
    BB3["Block 3\n0x4f1814\n0x4f1814"]
    BB4["Block 4\n0x4f1818\n0x4f1820"]
    BB5["Block 5\n0x4f1824\n0x4f1824"]
    BB6["Block 6\n0x4f1828\n0x4f1830"]
    BB7["Block 7\n0x4f1834\n0x4f1834"]
    BB8["Block 8\n0x4f1838\n0x4f1840"]
    BB9["Block 9\n0x4f1844\n0x4f1844"]
    BB10["Block 10\n0x4f1848\n0x4f1850"]
    BB11["Block 11\n0x4f1854\n0x4f1854"]
    BB12["Block 12\n0x4f1858\n0x4f1860"]
    BB13["Block 13\n0x4f1864\n0x4f1864"]
    BB14["Block 14\n0x4f1868\n0x4f1870"]
    BB15["Block 15\n0x4f1874\n0x4f1874"]
    BB16["Block 16\n0x4f1878\n0x4f1880"]
    BB17["Block 17\n0x4f1884\n0x4f1884"]
    BB18["Block 18\n0x4f1888\n0x4f1890"]
    BB19["Block 19\n0x4f1894\n0x4f1894"]
    BB20["Block 20\n0x4f1898\n0x4f18a0"]
    BB21["Block 21\n0x4f18a4\n0x4f18a4"]
    BB22["Block 22\n0x4f18a8\n0x4f18b0"]
    BB23["Block 23\n0x4f18b4\n0x4f18b4"]
    BB24["Block 24\n0x4f18b8\n0x4f18c0"]
    BB25["Block 25\n0x4f18c4\n0x4f18c4"]
    BB26["Block 26\n0x4f18c8\n0x4f18d0"]
    BB27["Block 27\n0x4f18d4\n0x4f18d4"]
    BB28["Block 28\n0x4f18d8\n0x4f18e0"]
    BB29["Block 29\n0x4f18e4\n0x4f18e4"]
    BB30["Block 30\n0x4f18e8\n0x4f18f0"]
    BB31["Block 31\n0x4f18f4\n0x4f18f4"]
    BB32["Block 32\n0x4f18f8\n0x4f18f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f17f8 | 0x4f1800 | 0 | 2 |
| 1 | 0x4f1804 | 0x4f1804 | 1 | 1 |
| 2 | 0x4f1808 | 0x4f1810 | 2 | 2 |
| 3 | 0x4f1814 | 0x4f1814 | 1 | 1 |
| 4 | 0x4f1818 | 0x4f1820 | 2 | 2 |
| 5 | 0x4f1824 | 0x4f1824 | 1 | 1 |
| 6 | 0x4f1828 | 0x4f1830 | 2 | 2 |
| 7 | 0x4f1834 | 0x4f1834 | 1 | 1 |
| 8 | 0x4f1838 | 0x4f1840 | 2 | 2 |
| 9 | 0x4f1844 | 0x4f1844 | 1 | 1 |
| 10 | 0x4f1848 | 0x4f1850 | 2 | 2 |
| 11 | 0x4f1854 | 0x4f1854 | 1 | 1 |
| 12 | 0x4f1858 | 0x4f1860 | 2 | 2 |
| 13 | 0x4f1864 | 0x4f1864 | 1 | 1 |
| 14 | 0x4f1868 | 0x4f1870 | 2 | 2 |
| 15 | 0x4f1874 | 0x4f1874 | 1 | 1 |
| 16 | 0x4f1878 | 0x4f1880 | 2 | 2 |
| 17 | 0x4f1884 | 0x4f1884 | 1 | 1 |
| 18 | 0x4f1888 | 0x4f1890 | 2 | 2 |
| 19 | 0x4f1894 | 0x4f1894 | 1 | 1 |
| 20 | 0x4f1898 | 0x4f18a0 | 2 | 2 |
| 21 | 0x4f18a4 | 0x4f18a4 | 1 | 1 |
| 22 | 0x4f18a8 | 0x4f18b0 | 2 | 2 |
| 23 | 0x4f18b4 | 0x4f18b4 | 1 | 1 |
| 24 | 0x4f18b8 | 0x4f18c0 | 2 | 2 |
| 25 | 0x4f18c4 | 0x4f18c4 | 1 | 1 |
| 26 | 0x4f18c8 | 0x4f18d0 | 2 | 2 |
| 27 | 0x4f18d4 | 0x4f18d4 | 1 | 1 |
| 28 | 0x4f18d8 | 0x4f18e0 | 2 | 2 |
| 29 | 0x4f18e4 | 0x4f18e4 | 1 | 1 |
| 30 | 0x4f18e8 | 0x4f18f0 | 2 | 2 |
| 31 | 0x4f18f4 | 0x4f18f4 | 1 | 1 |
| 32 | 0x4f18f8 | 0x4f18f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x4f17f8\n0x4f1803"]
    BB1["Block 1\n0x4f1804\n0x4f1807"]
    BB2["Block 2\n0x4f1808\n0x4f1813"]
    BB3["Block 3\n0x4f1814\n0x4f1817"]
    BB4["Block 4\n0x4f1818\n0x4f1823"]
    BB5["Block 5\n0x4f1824\n0x4f1827"]
    BB6["Block 6\n0x4f1828\n0x4f1833"]
    BB7["Block 7\n0x4f1834\n0x4f1837"]
    BB8["Block 8\n0x4f1838\n0x4f1843"]
    BB9["Block 9\n0x4f1844\n0x4f1847"]
    BB10["Block 10\n0x4f1848\n0x4f1853"]
    BB11["Block 11\n0x4f1854\n0x4f1857"]
    BB12["Block 12\n0x4f1858\n0x4f1863"]
    BB13["Block 13\n0x4f1864\n0x4f1867"]
    BB14["Block 14\n0x4f1868\n0x4f1873"]
    BB15["Block 15\n0x4f1874\n0x4f1877"]
    BB16["Block 16\n0x4f1878\n0x4f1883"]
    BB17["Block 17\n0x4f1884\n0x4f1887"]
    BB18["Block 18\n0x4f1888\n0x4f1893"]
    BB19["Block 19\n0x4f1894\n0x4f1897"]
    BB20["Block 20\n0x4f1898\n0x4f18a3"]
    BB21["Block 21\n0x4f18a4\n0x4f18a7"]
    BB22["Block 22\n0x4f18a8\n0x4f18b3"]
    BB23["Block 23\n0x4f18b4\n0x4f18b7"]
    BB24["Block 24\n0x4f18b8\n0x4f18c3"]
    BB25["Block 25\n0x4f18c4\n0x4f18c7"]
    BB26["Block 26\n0x4f18c8\n0x4f18d3"]
    BB27["Block 27\n0x4f18d4\n0x4f18d7"]
    BB28["Block 28\n0x4f18d8\n0x4f18e3"]
    BB29["Block 29\n0x4f18e4\n0x4f18e7"]
    BB30["Block 30\n0x4f18e8\n0x4f18f3"]
    BB31["Block 31\n0x4f18f4\n0x4f18f7"]
    BB32["Block 32\n0x4f18f8\n0x4f18fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f17f8 | 0x4f1803 | 3 |
| 1 | 0x4f1804 | 0x4f1807 | 1 |
| 2 | 0x4f1808 | 0x4f1813 | 3 |
| 3 | 0x4f1814 | 0x4f1817 | 1 |
| 4 | 0x4f1818 | 0x4f1823 | 3 |
| 5 | 0x4f1824 | 0x4f1827 | 1 |
| 6 | 0x4f1828 | 0x4f1833 | 3 |
| 7 | 0x4f1834 | 0x4f1837 | 1 |
| 8 | 0x4f1838 | 0x4f1843 | 3 |
| 9 | 0x4f1844 | 0x4f1847 | 1 |
| 10 | 0x4f1848 | 0x4f1853 | 3 |
| 11 | 0x4f1854 | 0x4f1857 | 1 |
| 12 | 0x4f1858 | 0x4f1863 | 3 |
| 13 | 0x4f1864 | 0x4f1867 | 1 |
| 14 | 0x4f1868 | 0x4f1873 | 3 |
| 15 | 0x4f1874 | 0x4f1877 | 1 |
| 16 | 0x4f1878 | 0x4f1883 | 3 |
| 17 | 0x4f1884 | 0x4f1887 | 1 |
| 18 | 0x4f1888 | 0x4f1893 | 3 |
| 19 | 0x4f1894 | 0x4f1897 | 1 |
| 20 | 0x4f1898 | 0x4f18a3 | 3 |
| 21 | 0x4f18a4 | 0x4f18a7 | 1 |
| 22 | 0x4f18a8 | 0x4f18b3 | 3 |
| 23 | 0x4f18b4 | 0x4f18b7 | 1 |
| 24 | 0x4f18b8 | 0x4f18c3 | 3 |
| 25 | 0x4f18c4 | 0x4f18c7 | 1 |
| 26 | 0x4f18c8 | 0x4f18d3 | 3 |
| 27 | 0x4f18d4 | 0x4f18d7 | 1 |
| 28 | 0x4f18d8 | 0x4f18e3 | 3 |
| 29 | 0x4f18e4 | 0x4f18e7 | 1 |
| 30 | 0x4f18e8 | 0x4f18f3 | 3 |
| 31 | 0x4f18f4 | 0x4f18f7 | 1 |
| 32 | 0x4f18f8 | 0x4f18fb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CheckCarID | typedef Int32 sdword |
| parameter | this | CStuckCarCheck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearStuckFlagForCar["ClearStuckFlagForCar"]
    ClearStuckFlagForCar_caller["ClearStuckFlagForCar"]
    ClearStuckFlagForCar_caller --> ClearStuckFlagForCar
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearStuckFlagForCar` | `CStuckCarCheck` | `0x32efc0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948890` | — | — | DATA | No | Yes |
| `0x32efcc` | CStuckCarCheck::ClearStuckFlagForCar | CStuckCarCheck | COMPUTED_CALL | Yes | Yes |
| `0x872928` | — | — | INDIRECTION | No | Yes |
| `0x8b86e8` | — | — | DATA | No | Yes |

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

