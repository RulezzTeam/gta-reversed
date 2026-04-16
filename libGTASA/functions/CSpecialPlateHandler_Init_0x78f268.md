# Function: `Init`

> **Qualified Name:** `CSpecialPlateHandler::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78f268` |
| **Signature** | `void Init(CSpecialPlateHandler * this)` |
| **Return Type** | `void` |
| **Namespace** | `CSpecialPlateHandler` |
| **Class** | `CSpecialPlateHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x78f268` .. `0x78f2eb` |

## Function Metadata

**Comment:**

cargen.cpp:47
DWARF DIE: 111b2d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Init(CSpecialPlateHandler * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78f268
 * Qualified namespace: CSpecialPlateHandler
 * Class / struct (namespace): CSpecialPlateHandler
 * Signature: void Init(CSpecialPlateHandler * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CSpecialPlateHandler * | CSpecialPlateHandler
 */

/* cargen.cpp:47
   DWARF DIE: 111b2d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Init(CSpecialPlateHandler * this) */

void __thiscall CSpecialPlateHandler::Init(CSpecialPlateHandler *this)

{
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->m_nSpecialPlates = 0;
  this->m_aSpecialPlates[0].szNumPlate[0] = '\0';
  this->m_aSpecialPlates[1].szNumPlate[0] = '\0';
  this->m_aSpecialPlates[2].szNumPlate[0] = '\0';
  this->m_aSpecialPlates[3].szNumPlate[0] = '\0';
  this->m_aSpecialPlates[4].szNumPlate[0] = '\0';
  this->m_aSpecialPlates[5].szNumPlate[0] = '\0';
  this->m_aSpecialPlates[6].szNumPlate[0] = '\0';
  this->m_aSpecialPlates[7].szNumPlate[0] = '\0';
  this->m_aSpecialPlates[8].szNumPlate[0] = '\0';
  this->m_aSpecialPlates[9].szNumPlate[0] = '\0';
  this->m_aSpecialPlates[10].szNumPlate[0] = '\0';
  this->m_aSpecialPlates[0xb].szNumPlate[0] = '\0';
  this->m_aSpecialPlates[0xc].szNumPlate[0] = '\0';
  this->m_aSpecialPlates[0xd].szNumPlate[0] = '\0';
  this->m_aSpecialPlates[0].nCarIndex = -1;
  this->m_aSpecialPlates[1].nCarIndex = -1;
  this->m_aSpecialPlates[2].nCarIndex = -1;
  this->m_aSpecialPlates[3].nCarIndex = -1;
  this->m_aSpecialPlates[4].nCarIndex = -1;
  this->m_aSpecialPlates[5].nCarIndex = -1;
  this->m_aSpecialPlates[6].nCarIndex = -1;
  this->m_aSpecialPlates[7].nCarIndex = -1;
  this->m_aSpecialPlates[8].nCarIndex = -1;
  this->m_aSpecialPlates[9].nCarIndex = -1;
  this->m_aSpecialPlates[10].nCarIndex = -1;
  this->m_aSpecialPlates[0xb].nCarIndex = -1;
  this->m_aSpecialPlates[0xc].nCarIndex = -1;
  this->m_aSpecialPlates[0xd].nCarIndex = -1;
  this->m_aSpecialPlates[0xe].nCarIndex = -1;
  this->m_aSpecialPlates[0xe].szNumPlate[0] = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78f26c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x78f26c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x78f270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x78f270` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x78f270` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x78f274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x78f274` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78f274` | **PTRADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x78f274` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000258, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x78f278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x78f278` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x78f278` | **PTRADD** | `(unique, 0x10000268, 8)` | `(unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x78f278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000268, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x78f27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x78f27c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x78f27c` | **PTRADD** | `(unique, 0x10000278, 8)` | `(unique, 0x10000038, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x78f27c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000278, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x78f280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x78f280` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x78f280` | **PTRADD** | `(unique, 0x10000288, 8)` | `(unique, 0x10000048, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x78f280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000288, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x78f284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x78f284` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x78f284` | **PTRADD** | `(unique, 0x10000298, 8)` | `(unique, 0x10000058, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x78f284` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000298, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x78f288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x78f288` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x78f288` | **PTRADD** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000068, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x78f288` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x78f28c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x78f28c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x78f28c` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000078, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x78f28c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x78f290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x78f290` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x78f290` | **PTRADD** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x78f290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x78f294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x78f294` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x78f294` | **PTRADD** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000098, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x78f294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x78f298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x78f298` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x78f298` | **PTRADD** | `(unique, 0x100002e8, 8)` | `(unique, 0x100000a8, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x78f298` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x78f29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x78f29c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x78f29c` | **PTRADD** | `(unique, 0x100002f8, 8)` | `(unique, 0x100000b8, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x78f29c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x78f2a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x78f2a0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x78f2a0` | **PTRADD** | `(unique, 0x10000308, 8)` | `(unique, 0x100000c8, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x78f2a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000308, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x78f2a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x78f2a4` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x78f2a4` | **PTRADD** | `(unique, 0x10000318, 8)` | `(unique, 0x100000d8, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x78f2a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000318, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x78f2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 58 | `0x78f2a8` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x78f2a8` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x78f2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 61 | `0x78f2ac` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x78f2ac` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x78f2ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x78f2b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 65 | `0x78f2b0` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x78f2b0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x78f2b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x78f2b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 69 | `0x78f2b4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x78f2b4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x78f2b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x78f2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 73 | `0x78f2b8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x78f2b8` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x78f2b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000138, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x78f2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 77 | `0x78f2bc` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x78f2bc` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x78f2bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000150, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x78f2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 81 | `0x78f2c0` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x78f2c0` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x78f2c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000168, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x78f2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 85 | `0x78f2c4` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x78f2c4` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x78f2c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000180, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x78f2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 89 | `0x78f2c8` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x78f2c8` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x78f2c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000198, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x78f2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 93 | `0x78f2cc` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x78f2cc` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x78f2cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001b0, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x78f2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 97 | `0x78f2d0` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x78f2d0` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x78f2d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001c8, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x78f2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 101 | `0x78f2d4` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x78f2d4` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x78f2d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001e0, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x78f2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 105 | `0x78f2d8` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x78f2d8` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x78f2d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001f8, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x78f2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 109 | `0x78f2dc` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x78f2dc` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x78f2dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000210, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x78f2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 113 | `0x78f2e0` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x78f2e0` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x78f2e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000228, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x78f2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 117 | `0x78f2e4` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x78f2e4` | **PTRADD** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000240, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x78f2e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x78f2e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 126 | 198 | 72 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSpecialPlateHandler * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 31

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78f268 | — |
| stmt_0 | StmtNode | store | 0x78f26c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x78f26c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x78f270 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x78f270 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x78f270 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000008, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | store | 0x78f274 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x78f274 | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78f274 | 7 |
| expr_15 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_16 | StmtNode | assignment | 0x78f274 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000258, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | store | 0x78f278 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x78f278 | 10 |
| expr_21 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x78f278 | 11 |
| expr_23 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_24 | StmtNode | assignment | 0x78f278 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000268, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x78f27c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x78f27c | 14 |
| expr_29 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x78f27c | 15 |
| expr_31 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000038, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_32 | StmtNode | assignment | 0x78f27c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000278, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x78f280 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x78f280 | 18 |
| expr_37 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x78f280 | 19 |
| expr_39 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000048, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_40 | StmtNode | assignment | 0x78f280 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000288, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x78f284 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x78f284 | 22 |
| expr_45 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x78f284 | 23 |
| expr_47 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000058, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_48 | StmtNode | assignment | 0x78f284 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000298, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x78f288 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x78f288 | 26 |
| expr_53 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x78f288 | 27 |
| expr_55 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000068, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | assignment | 0x78f288 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a8, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x78f28c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x78f28c | 30 |
| expr_61 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x78f28c | 31 |
| expr_63 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000078, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_64 | StmtNode | assignment | 0x78f28c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b8, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | store | 0x78f290 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x78f290 | 34 |
| expr_69 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x78f290 | 35 |
| expr_71 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000088, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_72 | StmtNode | assignment | 0x78f290 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c8, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | store | 0x78f294 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x78f294 | 38 |
| expr_77 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x78f294 | 39 |
| expr_79 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000098, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_80 | StmtNode | assignment | 0x78f294 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d8, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x78f298 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x78f298 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x78f298 | 43 |
| expr_87 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100000a8, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x78f298 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e8, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | store | 0x78f29c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x78f29c | 46 |
| expr_93 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x78f29c | 47 |
| expr_95 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100000b8, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_96 | StmtNode | assignment | 0x78f29c | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f8, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | store | 0x78f2a0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x78f2a0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x78f2a0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000308, 8) (unique, 0x100000c8, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_104 | StmtNode | assignment | 0x78f2a0 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000308, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | store | 0x78f2a4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x78f2a4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x78f2a4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000318, 8) (unique, 0x100000d8, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_112 | StmtNode | assignment | 0x78f2a4 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000318, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | store | 0x78f2a8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x78f2a8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x78f2a8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000328, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x78f2ac | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x78f2ac | 61 |
| expr_123 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x78f2ac | 62 |
| expr_125 | ExprNode | (unique, 0x10000100, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x78f2ac | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | store | 0x78f2b0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0xffffffff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x78f2b0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x78f2b0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000118, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x78f2b0 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | store | 0x78f2b4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x78f2b4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x78f2b4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000130, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x78f2b4 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | store | 0x78f2b8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0xffffffff, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x78f2b8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x78f2b8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000148, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x78f2b8 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000138, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | store | 0x78f2bc | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0xffffffff, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x78f2bc | 77 |
| expr_155 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x78f2bc | 78 |
| expr_157 | ExprNode | (unique, 0x10000160, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x78f2bc | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000150, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | store | 0x78f2c0 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xffffffff, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x78f2c0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x78f2c0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000178, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x78f2c0 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000168, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | store | 0x78f2c4 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0xffffffff, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x78f2c4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x78f2c4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000190, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x78f2c4 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000180, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | store | 0x78f2c8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x78f2c8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x78f2c8 | 90 |
| expr_181 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x78f2c8 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000198, 8), (const, 0x8, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | store | 0x78f2cc | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x78f2cc | 93 |
| expr_187 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x78f2cc | 94 |
| expr_189 | ExprNode | (unique, 0x100001c0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x78f2cc | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b0, 8), (const, 0x9, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | store | 0x78f2d0 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x78f2d0 | 97 |
| expr_195 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x78f2d0 | 98 |
| expr_197 | ExprNode | (unique, 0x100001d8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x78f2d0 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c8, 8), (const, 0xa, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | store | 0x78f2d4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x78f2d4 | 101 |
| expr_203 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x78f2d4 | 102 |
| expr_205 | ExprNode | (unique, 0x100001f0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x78f2d4 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e0, 8), (const, 0xb, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | store | 0x78f2d8 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0xffffffff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x78f2d8 | 105 |
| expr_211 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x78f2d8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000208, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x78f2d8 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f8, 8), (const, 0xc, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | store | 0x78f2dc | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0xffffffff, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x78f2dc | 109 |
| expr_219 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x78f2dc | 110 |
| expr_221 | ExprNode | (unique, 0x10000220, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x78f2dc | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000210, 8), (const, 0xd, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | store | 0x78f2e0 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0xffffffff, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x78f2e0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x78f2e0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000238, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x78f2e0 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000228, 8), (const, 0xe, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | store | 0x78f2e4 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x78f2e4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x78f2e4 | 118 |
| expr_237 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000240, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_238 | StmtNode | assignment | 0x78f2e4 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a0, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | return | 0x78f2e8 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78f26c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x78f26c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 2 | 0x78f270 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x78f270 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x78f270 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000008, 8), (const, 0x4, 8) | inferred |
| 5 | 0x78f274 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 6 | 0x78f274 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x78f274 | (unique, 0x10000258, 8) = ptradd((unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 8 | 0x78f274 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000258, 8), (const, 0x4, 8) | inferred |
| 9 | 0x78f278 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x78f278 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x78f278 | (unique, 0x10000268, 8) = ptradd((unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 12 | 0x78f278 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000268, 8), (const, 0x4, 8) | inferred |
| 13 | 0x78f27c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 14 | 0x78f27c | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x78f27c | (unique, 0x10000278, 8) = ptradd((unique, 0x10000038, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000038, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 16 | 0x78f27c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000278, 8), (const, 0x4, 8) | inferred |
| 17 | 0x78f280 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 18 | 0x78f280 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x78f280 | (unique, 0x10000288, 8) = ptradd((unique, 0x10000048, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000048, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 20 | 0x78f280 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000288, 8), (const, 0x4, 8) | inferred |
| 21 | 0x78f284 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 22 | 0x78f284 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x78f284 | (unique, 0x10000298, 8) = ptradd((unique, 0x10000058, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000058, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 24 | 0x78f284 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000298, 8), (const, 0x4, 8) | inferred |
| 25 | 0x78f288 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 26 | 0x78f288 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x78f288 | (unique, 0x100002a8, 8) = ptradd((unique, 0x10000068, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000068, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 28 | 0x78f288 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a8, 8), (const, 0x4, 8) | inferred |
| 29 | 0x78f28c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 30 | 0x78f28c | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x78f28c | (unique, 0x100002b8, 8) = ptradd((unique, 0x10000078, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000078, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 32 | 0x78f28c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b8, 8), (const, 0x4, 8) | inferred |
| 33 | 0x78f290 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 34 | 0x78f290 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x78f290 | (unique, 0x100002c8, 8) = ptradd((unique, 0x10000088, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000088, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 36 | 0x78f290 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c8, 8), (const, 0x4, 8) | inferred |
| 37 | 0x78f294 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 38 | 0x78f294 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x78f294 | (unique, 0x100002d8, 8) = ptradd((unique, 0x10000098, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000098, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 40 | 0x78f294 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d8, 8), (const, 0x4, 8) | inferred |
| 41 | 0x78f298 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 42 | 0x78f298 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x78f298 | (unique, 0x100002e8, 8) = ptradd((unique, 0x100000a8, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100000a8, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 44 | 0x78f298 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e8, 8), (const, 0x4, 8) | inferred |
| 45 | 0x78f29c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 46 | 0x78f29c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x78f29c | (unique, 0x100002f8, 8) = ptradd((unique, 0x100000b8, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100000b8, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 48 | 0x78f29c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f8, 8), (const, 0x4, 8) | inferred |
| 49 | 0x78f2a0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 50 | 0x78f2a0 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x78f2a0 | (unique, 0x10000308, 8) = ptradd((unique, 0x100000c8, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0x10000308, 8) | (unique, 0x100000c8, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 52 | 0x78f2a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000308, 8), (const, 0x4, 8) | inferred |
| 53 | 0x78f2a4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 54 | 0x78f2a4 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x78f2a4 | (unique, 0x10000318, 8) = ptradd((unique, 0x100000d8, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0x10000318, 8) | (unique, 0x100000d8, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 56 | 0x78f2a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000318, 8), (const, 0x4, 8) | inferred |
| 57 | 0x78f2a8 | *((unique, 0x10000328, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000328, 8), (const, 0xffffffff, 4) | exact |
| 58 | 0x78f2a8 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x78f2a8 | (unique, 0x10000328, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 60 | 0x78f2ac | *((unique, 0x10000100, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0xffffffff, 4) | exact |
| 61 | 0x78f2ac | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x78f2ac | (unique, 0x10000100, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x78f2ac | (unique, 0xc000, 8) = ptradd((unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 64 | 0x78f2b0 | *((unique, 0x10000118, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0xffffffff, 4) | exact |
| 65 | 0x78f2b0 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x78f2b0 | (unique, 0x10000118, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x78f2b0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000108, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 68 | 0x78f2b4 | *((unique, 0x10000130, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0xffffffff, 4) | exact |
| 69 | 0x78f2b4 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x78f2b4 | (unique, 0x10000130, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x78f2b4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 72 | 0x78f2b8 | *((unique, 0x10000148, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0xffffffff, 4) | exact |
| 73 | 0x78f2b8 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x78f2b8 | (unique, 0x10000148, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x78f2b8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000138, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000138, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 76 | 0x78f2bc | *((unique, 0x10000160, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0xffffffff, 4) | exact |
| 77 | 0x78f2bc | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x78f2bc | (unique, 0x10000160, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x78f2bc | (unique, 0xc000, 8) = ptradd((unique, 0x10000150, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000150, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 80 | 0x78f2c0 | *((unique, 0x10000178, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xffffffff, 4) | exact |
| 81 | 0x78f2c0 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x78f2c0 | (unique, 0x10000178, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x78f2c0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000168, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000168, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 84 | 0x78f2c4 | *((unique, 0x10000190, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0xffffffff, 4) | exact |
| 85 | 0x78f2c4 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x78f2c4 | (unique, 0x10000190, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x78f2c4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000180, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000180, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 88 | 0x78f2c8 | *((unique, 0x100001a8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0xffffffff, 4) | exact |
| 89 | 0x78f2c8 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x78f2c8 | (unique, 0x100001a8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x78f2c8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000198, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000198, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 92 | 0x78f2cc | *((unique, 0x100001c0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0xffffffff, 4) | exact |
| 93 | 0x78f2cc | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x78f2cc | (unique, 0x100001c0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x78f2cc | (unique, 0xc000, 8) = ptradd((unique, 0x100001b0, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b0, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 96 | 0x78f2d0 | *((unique, 0x100001d8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0xffffffff, 4) | exact |
| 97 | 0x78f2d0 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x78f2d0 | (unique, 0x100001d8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x78f2d0 | (unique, 0xc000, 8) = ptradd((unique, 0x100001c8, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c8, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 100 | 0x78f2d4 | *((unique, 0x100001f0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0xffffffff, 4) | exact |
| 101 | 0x78f2d4 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x78f2d4 | (unique, 0x100001f0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x78f2d4 | (unique, 0xc000, 8) = ptradd((unique, 0x100001e0, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e0, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 104 | 0x78f2d8 | *((unique, 0x10000208, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0xffffffff, 4) | exact |
| 105 | 0x78f2d8 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x78f2d8 | (unique, 0x10000208, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x78f2d8 | (unique, 0xc000, 8) = ptradd((unique, 0x100001f8, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f8, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 108 | 0x78f2dc | *((unique, 0x10000220, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0xffffffff, 4) | exact |
| 109 | 0x78f2dc | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x78f2dc | (unique, 0x10000220, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x78f2dc | (unique, 0xc000, 8) = ptradd((unique, 0x10000210, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000210, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 112 | 0x78f2e0 | *((unique, 0x10000238, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0xffffffff, 4) | exact |
| 113 | 0x78f2e0 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x78f2e0 | (unique, 0x10000238, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x78f2e0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000228, 8), (const, 0xe, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000228, 8), (const, 0xe, 8), (const, 0x10, 8) | inferred |
| 116 | 0x78f2e4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 117 | 0x78f2e4 | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x78f2e4 | (unique, 0x100003a0, 8) = ptradd((unique, 0x10000240, 8), (const, 0xe, 8), (const, 0x10, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000240, 8), (const, 0xe, 8), (const, 0x10, 8) | inferred |
| 119 | 0x78f2e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a0, 8), (const, 0x4, 8) | inferred |
| 120 | 0x78f2e8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78f268\n0x78f2e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78f268 | 0x78f2e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78f268\n0x78f2eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78f268 | 0x78f2eb | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSpecialPlateHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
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
| global_write | addr: (unique, 0x10000328, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0x100001c0, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| global_write | addr: (unique, 0x100001f0, 8) |
| global_write | addr: (unique, 0x10000208, 8) |
| global_write | addr: (unique, 0x10000220, 8) |
| global_write | addr: (unique, 0x10000238, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884ff8` | — | — | INDIRECTION | No | Yes |
| `0x904730` | — | — | DATA | No | Yes |

## Class Context: `CSpecialPlateHandler`

```mermaid
classDiagram
    class CSpecialPlateHandler {
        TSpecialPlate[15] m_aSpecialPlates
        int32 m_nSpecialPlates
        Add()
        Init()
        Find()
        Add()
        Remove()
    }
    note "No inheritance relations found"
```

