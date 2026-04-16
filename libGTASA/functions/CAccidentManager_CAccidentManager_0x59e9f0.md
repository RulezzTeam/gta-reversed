# Function: `CAccidentManager`

> **Qualified Name:** `CAccidentManager::CAccidentManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59e9f0` |
| **Signature** | `void CAccidentManager(CAccidentManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAccidentManager` |
| **Class** | `CAccidentManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x59e9f0` .. `0x59ea73` |

## Function Metadata

**Comment:**

accident.cpp:30
DWARF DIE: 94ad58
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAccidentManager(CAccidentManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59e9f0
 * Qualified namespace: CAccidentManager
 * Class / struct (namespace): CAccidentManager
 * Signature: void CAccidentManager(CAccidentManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAccidentManager * | CAccidentManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* accident.cpp:30
   DWARF DIE: 94ad58
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAccidentManager(CAccidentManager * this) */

void __thiscall CAccidentManager::CAccidentManager(CAccidentManager *this)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  this->m_accidents[0].m_pInjuredPed = (CPed *)0x0;
  this->m_accidents[0].m_bBeingDealtWith = false;
  this->m_accidents[0].m_bHealed = false;
  this->m_accidents[1].m_pInjuredPed = (CPed *)0x0;
  this->m_accidents[1].m_bBeingDealtWith = false;
  this->m_accidents[1].m_bHealed = false;
  this->m_accidents[2].m_pInjuredPed = (CPed *)0x0;
  this->m_accidents[2].m_bBeingDealtWith = false;
  this->m_accidents[2].m_bHealed = false;
  this->m_accidents[3].m_pInjuredPed = (CPed *)0x0;
  this->m_accidents[3].m_bBeingDealtWith = false;
  this->m_accidents[3].m_bHealed = false;
  this->m_accidents[4].m_pInjuredPed = (CPed *)0x0;
  this->m_accidents[4].m_bBeingDealtWith = false;
  this->m_accidents[4].m_bHealed = false;
  this->m_accidents[5].m_pInjuredPed = (CPed *)0x0;
  this->m_accidents[5].m_bBeingDealtWith = false;
  this->m_accidents[5].m_bHealed = false;
  this->m_accidents[6].m_pInjuredPed = (CPed *)0x0;
  this->m_accidents[6].m_bBeingDealtWith = false;
  this->m_accidents[6].m_bHealed = false;
  this->m_accidents[7].m_pInjuredPed = (CPed *)0x0;
  this->m_accidents[7].m_bBeingDealtWith = false;
  this->m_accidents[7].m_bHealed = false;
  this->m_accidents[8].m_pInjuredPed = (CPed *)0x0;
  this->m_accidents[8].m_bBeingDealtWith = false;
  this->m_accidents[8].m_bHealed = false;
  this->m_accidents[9].m_pInjuredPed = (CPed *)0x0;
  this->m_accidents[9].m_bBeingDealtWith = false;
  this->m_accidents[9].m_bHealed = false;
  this->m_accidents[10].m_pInjuredPed = (CPed *)0x0;
  this->m_accidents[10].m_bBeingDealtWith = false;
  this->m_accidents[10].m_bHealed = false;
  this->m_accidents[0xb].m_pInjuredPed = (CPed *)0x0;
  this->m_accidents[0xb].m_bBeingDealtWith = false;
  this->m_accidents[0xb].m_bHealed = false;
  this->m_accidents[0xc].m_pInjuredPed = (CPed *)0x0;
  this->m_accidents[0xc].m_bBeingDealtWith = false;
  this->m_accidents[0xc].m_bHealed = false;
  this->m_accidents[0xd].m_pInjuredPed = (CPed *)0x0;
  this->m_accidents[0xd].m_bBeingDealtWith = false;
  this->m_accidents[0xd].m_bHealed = false;
  this->m_accidents[0xe].m_pInjuredPed = (CPed *)0x0;
  this->m_accidents[0xe].m_bBeingDealtWith = false;
  this->m_accidents[0xe].m_bHealed = false;
  this->m_accidents[0xf].m_pInjuredPed = (CPed *)0x0;
  this->m_accidents[0xf].m_bBeingDealtWith = false;
  this->m_accidents[0xf].m_bHealed = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59e9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x59e9f0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59e9f0` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x59e9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x59e9f4` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x59e9f4` | **PTRADD** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x59e9f4` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x100003f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x59e9f4` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x59e9f4` | **PTRADD** | `(unique, 0x10000408, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x59e9f4` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000408, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x59e9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000410, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x59e9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x59e9f8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x59e9f8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x59e9f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x59e9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000428, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x59e9fc` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x59e9fc` | **PTRADD** | `(unique, 0x10000420, 8)` | `(unique, 0x10000418, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x59e9fc` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000420, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x59e9fc` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x59e9fc` | **PTRADD** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x59e9fc` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000438, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x59e9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000440, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x59ea00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x59ea00` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x59ea00` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x59ea00` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x59ea04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x59ea04` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x59ea04` | **PTRADD** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x59ea04` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x10000450, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x59ea04` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x59ea04` | **PTRADD** | `(unique, 0x10000468, 8)` | `(unique, 0x10000460, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x59ea04` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000468, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x59ea04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x59ea08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x59ea08` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x59ea08` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x59ea08` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x59ea0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x59ea0c` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x59ea0c` | **PTRADD** | `(unique, 0x10000480, 8)` | `(unique, 0x10000478, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x59ea0c` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000480, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x59ea0c` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x59ea0c` | **PTRADD** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x59ea0c` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000498, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x59ea0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x59ea10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x59ea10` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x59ea10` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x59ea10` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x59ea14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x59ea14` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x59ea14` | **PTRADD** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x59ea14` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100004b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x59ea14` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x59ea14` | **PTRADD** | `(unique, 0x100004c8, 8)` | `(unique, 0x100004c0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x59ea14` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x100004c8, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x59ea14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x59ea18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x59ea18` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x59ea18` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x59ea18` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b8, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x59ea1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e8, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x59ea1c` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x59ea1c` | **PTRADD** | `(unique, 0x100004e0, 8)` | `(unique, 0x100004d8, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x59ea1c` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x100004e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x59ea1c` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x59ea1c` | **PTRADD** | `(unique, 0x100004f8, 8)` | `(unique, 0x100004f0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x59ea1c` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x100004f8, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x59ea1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000500, 8), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x59ea20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 8)` | Store value to memory address |
| 72 | `0x59ea20` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x59ea20` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x59ea20` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e0, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x59ea24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x59ea24` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x59ea24` | **PTRADD** | `(unique, 0x10000510, 8)` | `(unique, 0x10000508, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x59ea24` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000510, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x59ea24` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x59ea24` | **PTRADD** | `(unique, 0x10000528, 8)` | `(unique, 0x10000520, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x59ea24` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000528, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x59ea24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000530, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x59ea28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 8)` | Store value to memory address |
| 84 | `0x59ea28` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x59ea28` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x59ea28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000108, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x59ea2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000548, 8), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x59ea2c` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x59ea2c` | **PTRADD** | `(unique, 0x10000540, 8)` | `(unique, 0x10000538, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x59ea2c` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000540, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x59ea2c` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x59ea2c` | **PTRADD** | `(unique, 0x10000558, 8)` | `(unique, 0x10000550, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x59ea2c` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000558, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x59ea2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000560, 8), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x59ea30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 8)` | Store value to memory address |
| 96 | `0x59ea30` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x59ea30` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x59ea30` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x59ea34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000578, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x59ea34` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x59ea34` | **PTRADD** | `(unique, 0x10000570, 8)` | `(unique, 0x10000568, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x59ea34` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x10000570, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x59ea34` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x59ea34` | **PTRADD** | `(unique, 0x10000588, 8)` | `(unique, 0x10000580, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x59ea34` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x10000588, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x59ea34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000590, 8), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x59ea38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 8)` | Store value to memory address |
| 108 | `0x59ea38` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x59ea38` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x59ea38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000158, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x59ea3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 112 | `0x59ea3c` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x59ea3c` | **PTRADD** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000598, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x59ea3c` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x100005a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x59ea3c` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x59ea3c` | **PTRADD** | `(unique, 0x100005b8, 8)` | `(unique, 0x100005b0, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x59ea3c` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x100005b8, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x59ea3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 119 | `0x59ea40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 8)` | Store value to memory address |
| 120 | `0x59ea40` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x59ea40` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x59ea40` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000180, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x59ea44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x59ea44` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x59ea44` | **PTRADD** | `(unique, 0x100005d0, 8)` | `(unique, 0x100005c8, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x59ea44` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x100005d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x59ea44` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x59ea44` | **PTRADD** | `(unique, 0x100005e8, 8)` | `(unique, 0x100005e0, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x59ea44` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x100005e8, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x59ea44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f0, 8), (const, 0x0, 1)` | Store value to memory address |
| 131 | `0x59ea48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 132 | `0x59ea48` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x59ea48` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x59ea48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a8, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x59ea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000608, 8), (const, 0x0, 1)` | Store value to memory address |
| 136 | `0x59ea4c` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x59ea4c` | **PTRADD** | `(unique, 0x10000600, 8)` | `(unique, 0x100005f8, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x59ea4c` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x10000600, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x59ea4c` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x59ea4c` | **PTRADD** | `(unique, 0x10000618, 8)` | `(unique, 0x10000610, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x59ea4c` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000618, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x59ea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000620, 8), (const, 0x0, 1)` | Store value to memory address |
| 143 | `0x59ea50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 8)` | Store value to memory address |
| 144 | `0x59ea50` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x59ea50` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x59ea50` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001d0, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x59ea54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000638, 8), (const, 0x0, 1)` | Store value to memory address |
| 148 | `0x59ea54` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x59ea54` | **PTRADD** | `(unique, 0x10000630, 8)` | `(unique, 0x10000628, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x59ea54` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000630, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x59ea54` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x59ea54` | **PTRADD** | `(unique, 0x10000648, 8)` | `(unique, 0x10000640, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x59ea54` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x10000648, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x59ea54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000650, 8), (const, 0x0, 1)` | Store value to memory address |
| 155 | `0x59ea58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 8)` | Store value to memory address |
| 156 | `0x59ea58` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x59ea58` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x59ea58` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001f8, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x59ea5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000668, 8), (const, 0x0, 1)` | Store value to memory address |
| 160 | `0x59ea5c` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x59ea5c` | **PTRADD** | `(unique, 0x10000660, 8)` | `(unique, 0x10000658, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x59ea5c` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x10000660, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x59ea5c` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x59ea5c` | **PTRADD** | `(unique, 0x10000678, 8)` | `(unique, 0x10000670, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x59ea5c` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x10000678, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x59ea5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000680, 8), (const, 0x0, 1)` | Store value to memory address |
| 167 | `0x59ea60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 8)` | Store value to memory address |
| 168 | `0x59ea60` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x59ea60` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x59ea60` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000220, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x59ea64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 1)` | Store value to memory address |
| 172 | `0x59ea64` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x59ea64` | **PTRADD** | `(unique, 0x10000690, 8)` | `(unique, 0x10000688, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x59ea64` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x10000690, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x59ea64` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x59ea64` | **PTRADD** | `(unique, 0x100006a8, 8)` | `(unique, 0x100006a0, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x59ea64` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x100006a8, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x59ea64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 179 | `0x59ea68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 8)` | Store value to memory address |
| 180 | `0x59ea68` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x59ea68` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x59ea68` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000248, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x59ea6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 184 | `0x59ea6c` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x59ea6c` | **PTRADD** | `(unique, 0x100006c0, 8)` | `(unique, 0x100006b8, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x59ea6c` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x100006c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x59ea6c` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x59ea6c` | **PTRADD** | `(unique, 0x100006d8, 8)` | `(unique, 0x100006d0, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x59ea6c` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x100006d8, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x59ea6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0x0, 1)` | Store value to memory address |
| 191 | `0x59ea70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 130 | 363 | 233 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAccidentManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 48

## Decompiler AST

Nodes: 386 | Edges: 385

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59e9f0 | — |
| stmt_0 | StmtNode | store | 0x59e9f0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59e9f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59e9f0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x59e9f4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x59e9f4 | 4 |
| expr_9 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59e9f4 | 5 |
| expr_11 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e8, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x59e9f4 | 6 |
| expr_13 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100003f0, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59e9f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000400, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x59e9f4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000400, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_18 | StmtNode | assignment | 0x59e9f4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000408, 8), (const, 0x9, 8) | — | — |
| stmt_20 | StmtNode | store | 0x59e9f4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000410, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | store | 0x59e9f8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x59e9f8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x59e9f8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000028, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59e9f8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | store | 0x59e9fc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000428, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x59e9fc | 16 |
| expr_33 | ExprNode | (unique, 0x10000418, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x59e9fc | 17 |
| expr_35 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000418, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | assignment | 0x59e9fc | 18 |
| expr_37 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000420, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x59e9fc | 19 |
| expr_39 | ExprNode | (unique, 0x10000430, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x59e9fc | 20 |
| expr_41 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000430, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | assignment | 0x59e9fc | 21 |
| expr_43 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000438, 8), (const, 0x9, 8) | — | — |
| stmt_44 | StmtNode | store | 0x59e9fc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000440, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x59ea00 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x59ea00 | 24 |
| expr_49 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x59ea00 | 25 |
| expr_51 | ExprNode | (unique, 0x10000050, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x59ea00 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | store | 0x59ea04 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x59ea04 | 28 |
| expr_57 | ExprNode | (unique, 0x10000448, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59ea04 | 29 |
| expr_59 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000448, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_60 | StmtNode | assignment | 0x59ea04 | 30 |
| expr_61 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000450, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x59ea04 | 31 |
| expr_63 | ExprNode | (unique, 0x10000460, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x59ea04 | 32 |
| expr_65 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000460, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_66 | StmtNode | assignment | 0x59ea04 | 33 |
| expr_67 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000468, 8), (const, 0x9, 8) | — | — |
| stmt_68 | StmtNode | store | 0x59ea04 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | store | 0x59ea08 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x59ea08 | 36 |
| expr_73 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x59ea08 | 37 |
| expr_75 | ExprNode | (unique, 0x10000078, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x59ea08 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | store | 0x59ea0c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x59ea0c | 40 |
| expr_81 | ExprNode | (unique, 0x10000478, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x59ea0c | 41 |
| expr_83 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000478, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | assignment | 0x59ea0c | 42 |
| expr_85 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000480, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x59ea0c | 43 |
| expr_87 | ExprNode | (unique, 0x10000490, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x59ea0c | 44 |
| expr_89 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000490, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_90 | StmtNode | assignment | 0x59ea0c | 45 |
| expr_91 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000498, 8), (const, 0x9, 8) | — | — |
| stmt_92 | StmtNode | store | 0x59ea0c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | store | 0x59ea10 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x59ea10 | 48 |
| expr_97 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x59ea10 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x59ea10 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | store | 0x59ea14 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b8, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x59ea14 | 52 |
| expr_105 | ExprNode | (unique, 0x100004a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x59ea14 | 53 |
| expr_107 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100004a8, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_108 | StmtNode | assignment | 0x59ea14 | 54 |
| expr_109 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100004b0, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x59ea14 | 55 |
| expr_111 | ExprNode | (unique, 0x100004c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x59ea14 | 56 |
| expr_113 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100004c0, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | assignment | 0x59ea14 | 57 |
| expr_115 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x100004c8, 8), (const, 0x9, 8) | — | — |
| stmt_116 | StmtNode | store | 0x59ea14 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d0, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | store | 0x59ea18 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x59ea18 | 60 |
| expr_121 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x59ea18 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x59ea18 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b8, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | store | 0x59ea1c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e8, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x59ea1c | 64 |
| expr_129 | ExprNode | (unique, 0x100004d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x59ea1c | 65 |
| expr_131 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100004d8, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_132 | StmtNode | assignment | 0x59ea1c | 66 |
| expr_133 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x100004e0, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x59ea1c | 67 |
| expr_135 | ExprNode | (unique, 0x100004f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x59ea1c | 68 |
| expr_137 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x100004f0, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x59ea1c | 69 |
| expr_139 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100004f8, 8), (const, 0x9, 8) | — | — |
| stmt_140 | StmtNode | store | 0x59ea1c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000500, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | store | 0x59ea20 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x59ea20 | 72 |
| expr_145 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x59ea20 | 73 |
| expr_147 | ExprNode | (unique, 0x100000f0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x59ea20 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e0, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | store | 0x59ea24 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x59ea24 | 76 |
| expr_153 | ExprNode | (unique, 0x10000508, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x59ea24 | 77 |
| expr_155 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000508, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_156 | StmtNode | assignment | 0x59ea24 | 78 |
| expr_157 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000510, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x59ea24 | 79 |
| expr_159 | ExprNode | (unique, 0x10000520, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x59ea24 | 80 |
| expr_161 | ExprNode | (unique, 0x10000528, 8) (unique, 0x10000520, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_162 | StmtNode | assignment | 0x59ea24 | 81 |
| expr_163 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000528, 8), (const, 0x9, 8) | — | — |
| stmt_164 | StmtNode | store | 0x59ea24 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000530, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | store | 0x59ea28 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x59ea28 | 84 |
| expr_169 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x59ea28 | 85 |
| expr_171 | ExprNode | (unique, 0x10000118, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x59ea28 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000108, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | store | 0x59ea2c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000548, 8), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x59ea2c | 88 |
| expr_177 | ExprNode | (unique, 0x10000538, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x59ea2c | 89 |
| expr_179 | ExprNode | (unique, 0x10000540, 8) (unique, 0x10000538, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_180 | StmtNode | assignment | 0x59ea2c | 90 |
| expr_181 | ExprNode | (unique, 0x10000548, 8) (unique, 0x10000540, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x59ea2c | 91 |
| expr_183 | ExprNode | (unique, 0x10000550, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x59ea2c | 92 |
| expr_185 | ExprNode | (unique, 0x10000558, 8) (unique, 0x10000550, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_186 | StmtNode | assignment | 0x59ea2c | 93 |
| expr_187 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000558, 8), (const, 0x9, 8) | — | — |
| stmt_188 | StmtNode | store | 0x59ea2c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000560, 8), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | store | 0x59ea30 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x59ea30 | 96 |
| expr_193 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x59ea30 | 97 |
| expr_195 | ExprNode | (unique, 0x10000140, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x59ea30 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x8, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | store | 0x59ea34 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000578, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x59ea34 | 100 |
| expr_201 | ExprNode | (unique, 0x10000568, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x59ea34 | 101 |
| expr_203 | ExprNode | (unique, 0x10000570, 8) (unique, 0x10000568, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_204 | StmtNode | assignment | 0x59ea34 | 102 |
| expr_205 | ExprNode | (unique, 0x10000578, 8) (unique, 0x10000570, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x59ea34 | 103 |
| expr_207 | ExprNode | (unique, 0x10000580, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x59ea34 | 104 |
| expr_209 | ExprNode | (unique, 0x10000588, 8) (unique, 0x10000580, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_210 | StmtNode | assignment | 0x59ea34 | 105 |
| expr_211 | ExprNode | (unique, 0x10000590, 8) (unique, 0x10000588, 8), (const, 0x9, 8) | — | — |
| stmt_212 | StmtNode | store | 0x59ea34 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000590, 8), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | store | 0x59ea38 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x59ea38 | 108 |
| expr_217 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x59ea38 | 109 |
| expr_219 | ExprNode | (unique, 0x10000168, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x59ea38 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000158, 8), (const, 0x9, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | store | 0x59ea3c | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a8, 8), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x59ea3c | 112 |
| expr_225 | ExprNode | (unique, 0x10000598, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x59ea3c | 113 |
| expr_227 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x10000598, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_228 | StmtNode | assignment | 0x59ea3c | 114 |
| expr_229 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x100005a0, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x59ea3c | 115 |
| expr_231 | ExprNode | (unique, 0x100005b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x59ea3c | 116 |
| expr_233 | ExprNode | (unique, 0x100005b8, 8) (unique, 0x100005b0, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_234 | StmtNode | assignment | 0x59ea3c | 117 |
| expr_235 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x100005b8, 8), (const, 0x9, 8) | — | — |
| stmt_236 | StmtNode | store | 0x59ea3c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c0, 8), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | store | 0x59ea40 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x59ea40 | 120 |
| expr_241 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x59ea40 | 121 |
| expr_243 | ExprNode | (unique, 0x10000190, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x59ea40 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000180, 8), (const, 0xa, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | store | 0x59ea44 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d8, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x59ea44 | 124 |
| expr_249 | ExprNode | (unique, 0x100005c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x59ea44 | 125 |
| expr_251 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x100005c8, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_252 | StmtNode | assignment | 0x59ea44 | 126 |
| expr_253 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x100005d0, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x59ea44 | 127 |
| expr_255 | ExprNode | (unique, 0x100005e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x59ea44 | 128 |
| expr_257 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x100005e0, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_258 | StmtNode | assignment | 0x59ea44 | 129 |
| expr_259 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x100005e8, 8), (const, 0x9, 8) | — | — |
| stmt_260 | StmtNode | store | 0x59ea44 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f0, 8), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | store | 0x59ea48 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x59ea48 | 132 |
| expr_265 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x59ea48 | 133 |
| expr_267 | ExprNode | (unique, 0x100001b8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x59ea48 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a8, 8), (const, 0xb, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | store | 0x59ea4c | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000608, 8), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x59ea4c | 136 |
| expr_273 | ExprNode | (unique, 0x100005f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x59ea4c | 137 |
| expr_275 | ExprNode | (unique, 0x10000600, 8) (unique, 0x100005f8, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_276 | StmtNode | assignment | 0x59ea4c | 138 |
| expr_277 | ExprNode | (unique, 0x10000608, 8) (unique, 0x10000600, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x59ea4c | 139 |
| expr_279 | ExprNode | (unique, 0x10000610, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x59ea4c | 140 |
| expr_281 | ExprNode | (unique, 0x10000618, 8) (unique, 0x10000610, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_282 | StmtNode | assignment | 0x59ea4c | 141 |
| expr_283 | ExprNode | (unique, 0x10000620, 8) (unique, 0x10000618, 8), (const, 0x9, 8) | — | — |
| stmt_284 | StmtNode | store | 0x59ea4c | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000620, 8), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | store | 0x59ea50 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x59ea50 | 144 |
| expr_289 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x59ea50 | 145 |
| expr_291 | ExprNode | (unique, 0x100001e0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x59ea50 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d0, 8), (const, 0xc, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | store | 0x59ea54 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000638, 8), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x59ea54 | 148 |
| expr_297 | ExprNode | (unique, 0x10000628, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x59ea54 | 149 |
| expr_299 | ExprNode | (unique, 0x10000630, 8) (unique, 0x10000628, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_300 | StmtNode | assignment | 0x59ea54 | 150 |
| expr_301 | ExprNode | (unique, 0x10000638, 8) (unique, 0x10000630, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x59ea54 | 151 |
| expr_303 | ExprNode | (unique, 0x10000640, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x59ea54 | 152 |
| expr_305 | ExprNode | (unique, 0x10000648, 8) (unique, 0x10000640, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_306 | StmtNode | assignment | 0x59ea54 | 153 |
| expr_307 | ExprNode | (unique, 0x10000650, 8) (unique, 0x10000648, 8), (const, 0x9, 8) | — | — |
| stmt_308 | StmtNode | store | 0x59ea54 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000650, 8), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | store | 0x59ea58 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x59ea58 | 156 |
| expr_313 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x59ea58 | 157 |
| expr_315 | ExprNode | (unique, 0x10000208, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x59ea58 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f8, 8), (const, 0xd, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | store | 0x59ea5c | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000668, 8), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x59ea5c | 160 |
| expr_321 | ExprNode | (unique, 0x10000658, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x59ea5c | 161 |
| expr_323 | ExprNode | (unique, 0x10000660, 8) (unique, 0x10000658, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_324 | StmtNode | assignment | 0x59ea5c | 162 |
| expr_325 | ExprNode | (unique, 0x10000668, 8) (unique, 0x10000660, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x59ea5c | 163 |
| expr_327 | ExprNode | (unique, 0x10000670, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x59ea5c | 164 |
| expr_329 | ExprNode | (unique, 0x10000678, 8) (unique, 0x10000670, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_330 | StmtNode | assignment | 0x59ea5c | 165 |
| expr_331 | ExprNode | (unique, 0x10000680, 8) (unique, 0x10000678, 8), (const, 0x9, 8) | — | — |
| stmt_332 | StmtNode | store | 0x59ea5c | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000680, 8), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | store | 0x59ea60 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x59ea60 | 168 |
| expr_337 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x59ea60 | 169 |
| expr_339 | ExprNode | (unique, 0x10000230, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x59ea60 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000220, 8), (const, 0xe, 8), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | store | 0x59ea64 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x59ea64 | 172 |
| expr_345 | ExprNode | (unique, 0x10000688, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x59ea64 | 173 |
| expr_347 | ExprNode | (unique, 0x10000690, 8) (unique, 0x10000688, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_348 | StmtNode | assignment | 0x59ea64 | 174 |
| expr_349 | ExprNode | (unique, 0x10000698, 8) (unique, 0x10000690, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x59ea64 | 175 |
| expr_351 | ExprNode | (unique, 0x100006a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x59ea64 | 176 |
| expr_353 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x100006a0, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_354 | StmtNode | assignment | 0x59ea64 | 177 |
| expr_355 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x100006a8, 8), (const, 0x9, 8) | — | — |
| stmt_356 | StmtNode | store | 0x59ea64 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b0, 8), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | store | 0x59ea68 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x59ea68 | 180 |
| expr_361 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x59ea68 | 181 |
| expr_363 | ExprNode | (unique, 0x10000258, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x59ea68 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000248, 8), (const, 0xf, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | store | 0x59ea6c | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c8, 8), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x59ea6c | 184 |
| expr_369 | ExprNode | (unique, 0x100006b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x59ea6c | 185 |
| expr_371 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x100006b8, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_372 | StmtNode | assignment | 0x59ea6c | 186 |
| expr_373 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x100006c0, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x59ea6c | 187 |
| expr_375 | ExprNode | (unique, 0x100006d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x59ea6c | 188 |
| expr_377 | ExprNode | (unique, 0x100006d8, 8) (unique, 0x100006d0, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_378 | StmtNode | assignment | 0x59ea6c | 189 |
| expr_379 | ExprNode | (unique, 0x100006e0, 8) (unique, 0x100006d8, 8), (const, 0x9, 8) | — | — |
| stmt_380 | StmtNode | store | 0x59ea6c | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | return | 0x59ea70 | 191 |
| expr_383 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59e9f0 | *((unique, 0x10000270, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 8) | exact |
| 1 | 0x59e9f0 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x59e9f0 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x59e9f4 | *((unique, 0x100003f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 1) | exact |
| 4 | 0x59e9f4 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x59e9f4 | (unique, 0x100003f0, 8) = ptradd((unique, 0x100003e8, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 6 | 0x59e9f4 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x8, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100003f0, 8), (const, 0x8, 8) | inferred |
| 7 | 0x59e9f4 | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x59e9f4 | (unique, 0x10000408, 8) = ptradd((unique, 0x10000400, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000400, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 9 | 0x59e9f4 | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x9, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000408, 8), (const, 0x9, 8) | inferred |
| 10 | 0x59e9f4 | *((unique, 0x10000410, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000410, 8), (const, 0x0, 1) | exact |
| 11 | 0x59e9f8 | *((unique, 0x10000028, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 8) | exact |
| 12 | 0x59e9f8 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x59e9f8 | (unique, 0x10000028, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x59e9f8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x59e9fc | *((unique, 0x10000428, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000428, 8), (const, 0x0, 1) | exact |
| 16 | 0x59e9fc | (unique, 0x10000418, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x59e9fc | (unique, 0x10000420, 8) = ptradd((unique, 0x10000418, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000418, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 18 | 0x59e9fc | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x8, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000420, 8), (const, 0x8, 8) | inferred |
| 19 | 0x59e9fc | (unique, 0x10000430, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x59e9fc | (unique, 0x10000438, 8) = ptradd((unique, 0x10000430, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 21 | 0x59e9fc | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x9, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000438, 8), (const, 0x9, 8) | inferred |
| 22 | 0x59e9fc | *((unique, 0x10000440, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000440, 8), (const, 0x0, 1) | exact |
| 23 | 0x59ea00 | *((unique, 0x10000050, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 8) | exact |
| 24 | 0x59ea00 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x59ea00 | (unique, 0x10000050, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 26 | 0x59ea00 | (unique, 0xc200, 8) = ptradd((unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 27 | 0x59ea04 | *((unique, 0x10000458, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 1) | exact |
| 28 | 0x59ea04 | (unique, 0x10000448, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x59ea04 | (unique, 0x10000450, 8) = ptradd((unique, 0x10000448, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000448, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 30 | 0x59ea04 | (unique, 0x10000458, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x8, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000450, 8), (const, 0x8, 8) | inferred |
| 31 | 0x59ea04 | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x59ea04 | (unique, 0x10000468, 8) = ptradd((unique, 0x10000460, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000460, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 33 | 0x59ea04 | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x9, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000468, 8), (const, 0x9, 8) | inferred |
| 34 | 0x59ea04 | *((unique, 0x10000470, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0x0, 1) | exact |
| 35 | 0x59ea08 | *((unique, 0x10000078, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8) | exact |
| 36 | 0x59ea08 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x59ea08 | (unique, 0x10000078, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 38 | 0x59ea08 | (unique, 0xc200, 8) = ptradd((unique, 0x10000068, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 39 | 0x59ea0c | *((unique, 0x10000488, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0x0, 1) | exact |
| 40 | 0x59ea0c | (unique, 0x10000478, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x59ea0c | (unique, 0x10000480, 8) = ptradd((unique, 0x10000478, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000478, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 42 | 0x59ea0c | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x8, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000480, 8), (const, 0x8, 8) | inferred |
| 43 | 0x59ea0c | (unique, 0x10000490, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x59ea0c | (unique, 0x10000498, 8) = ptradd((unique, 0x10000490, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 45 | 0x59ea0c | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x9, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000498, 8), (const, 0x9, 8) | inferred |
| 46 | 0x59ea0c | *((unique, 0x100004a0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0x0, 1) | exact |
| 47 | 0x59ea10 | *((unique, 0x100000a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8) | exact |
| 48 | 0x59ea10 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x59ea10 | (unique, 0x100000a0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 50 | 0x59ea10 | (unique, 0xc200, 8) = ptradd((unique, 0x10000090, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 51 | 0x59ea14 | *((unique, 0x100004b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004b8, 8), (const, 0x0, 1) | exact |
| 52 | 0x59ea14 | (unique, 0x100004a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x59ea14 | (unique, 0x100004b0, 8) = ptradd((unique, 0x100004a8, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100004a8, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 54 | 0x59ea14 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x8, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100004b0, 8), (const, 0x8, 8) | inferred |
| 55 | 0x59ea14 | (unique, 0x100004c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x59ea14 | (unique, 0x100004c8, 8) = ptradd((unique, 0x100004c0, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100004c0, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 57 | 0x59ea14 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x9, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100004c8, 8), (const, 0x9, 8) | inferred |
| 58 | 0x59ea14 | *((unique, 0x100004d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004d0, 8), (const, 0x0, 1) | exact |
| 59 | 0x59ea18 | *((unique, 0x100000c8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 8) | exact |
| 60 | 0x59ea18 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x59ea18 | (unique, 0x100000c8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 62 | 0x59ea18 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b8, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 63 | 0x59ea1c | *((unique, 0x100004e8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004e8, 8), (const, 0x0, 1) | exact |
| 64 | 0x59ea1c | (unique, 0x100004d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x59ea1c | (unique, 0x100004e0, 8) = ptradd((unique, 0x100004d8, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100004d8, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 66 | 0x59ea1c | (unique, 0x100004e8, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x8, 8)) | (unique, 0x100004e8, 8) | (unique, 0x100004e0, 8), (const, 0x8, 8) | inferred |
| 67 | 0x59ea1c | (unique, 0x100004f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x59ea1c | (unique, 0x100004f8, 8) = ptradd((unique, 0x100004f0, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100004f0, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 69 | 0x59ea1c | (unique, 0x10000500, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x9, 8)) | (unique, 0x10000500, 8) | (unique, 0x100004f8, 8), (const, 0x9, 8) | inferred |
| 70 | 0x59ea1c | *((unique, 0x10000500, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000500, 8), (const, 0x0, 1) | exact |
| 71 | 0x59ea20 | *((unique, 0x100000f0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 8) | exact |
| 72 | 0x59ea20 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x59ea20 | (unique, 0x100000f0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 74 | 0x59ea20 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e0, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 75 | 0x59ea24 | *((unique, 0x10000518, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0x0, 1) | exact |
| 76 | 0x59ea24 | (unique, 0x10000508, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x59ea24 | (unique, 0x10000510, 8) = ptradd((unique, 0x10000508, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000508, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 78 | 0x59ea24 | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x8, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000510, 8), (const, 0x8, 8) | inferred |
| 79 | 0x59ea24 | (unique, 0x10000520, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x59ea24 | (unique, 0x10000528, 8) = ptradd((unique, 0x10000520, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000520, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 81 | 0x59ea24 | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x9, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000528, 8), (const, 0x9, 8) | inferred |
| 82 | 0x59ea24 | *((unique, 0x10000530, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000530, 8), (const, 0x0, 1) | exact |
| 83 | 0x59ea28 | *((unique, 0x10000118, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 8) | exact |
| 84 | 0x59ea28 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x59ea28 | (unique, 0x10000118, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 86 | 0x59ea28 | (unique, 0xc200, 8) = ptradd((unique, 0x10000108, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000108, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 87 | 0x59ea2c | *((unique, 0x10000548, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000548, 8), (const, 0x0, 1) | exact |
| 88 | 0x59ea2c | (unique, 0x10000538, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x59ea2c | (unique, 0x10000540, 8) = ptradd((unique, 0x10000538, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000538, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 90 | 0x59ea2c | (unique, 0x10000548, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x8, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000540, 8), (const, 0x8, 8) | inferred |
| 91 | 0x59ea2c | (unique, 0x10000550, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x59ea2c | (unique, 0x10000558, 8) = ptradd((unique, 0x10000550, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000550, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 93 | 0x59ea2c | (unique, 0x10000560, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x9, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000558, 8), (const, 0x9, 8) | inferred |
| 94 | 0x59ea2c | *((unique, 0x10000560, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000560, 8), (const, 0x0, 1) | exact |
| 95 | 0x59ea30 | *((unique, 0x10000140, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 8) | exact |
| 96 | 0x59ea30 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x59ea30 | (unique, 0x10000140, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 98 | 0x59ea30 | (unique, 0xc200, 8) = ptradd((unique, 0x10000130, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 99 | 0x59ea34 | *((unique, 0x10000578, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000578, 8), (const, 0x0, 1) | exact |
| 100 | 0x59ea34 | (unique, 0x10000568, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x59ea34 | (unique, 0x10000570, 8) = ptradd((unique, 0x10000568, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000568, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 102 | 0x59ea34 | (unique, 0x10000578, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x8, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000570, 8), (const, 0x8, 8) | inferred |
| 103 | 0x59ea34 | (unique, 0x10000580, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x59ea34 | (unique, 0x10000588, 8) = ptradd((unique, 0x10000580, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x10000588, 8) | (unique, 0x10000580, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 105 | 0x59ea34 | (unique, 0x10000590, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x9, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000588, 8), (const, 0x9, 8) | inferred |
| 106 | 0x59ea34 | *((unique, 0x10000590, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000590, 8), (const, 0x0, 1) | exact |
| 107 | 0x59ea38 | *((unique, 0x10000168, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 8) | exact |
| 108 | 0x59ea38 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x59ea38 | (unique, 0x10000168, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 110 | 0x59ea38 | (unique, 0xc200, 8) = ptradd((unique, 0x10000158, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000158, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 111 | 0x59ea3c | *((unique, 0x100005a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005a8, 8), (const, 0x0, 1) | exact |
| 112 | 0x59ea3c | (unique, 0x10000598, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x59ea3c | (unique, 0x100005a0, 8) = ptradd((unique, 0x10000598, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x100005a0, 8) | (unique, 0x10000598, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 114 | 0x59ea3c | (unique, 0x100005a8, 8) = ptrsub((unique, 0x100005a0, 8), (const, 0x8, 8)) | (unique, 0x100005a8, 8) | (unique, 0x100005a0, 8), (const, 0x8, 8) | inferred |
| 115 | 0x59ea3c | (unique, 0x100005b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x59ea3c | (unique, 0x100005b8, 8) = ptradd((unique, 0x100005b0, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x100005b8, 8) | (unique, 0x100005b0, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 117 | 0x59ea3c | (unique, 0x100005c0, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x9, 8)) | (unique, 0x100005c0, 8) | (unique, 0x100005b8, 8), (const, 0x9, 8) | inferred |
| 118 | 0x59ea3c | *((unique, 0x100005c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005c0, 8), (const, 0x0, 1) | exact |
| 119 | 0x59ea40 | *((unique, 0x10000190, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 8) | exact |
| 120 | 0x59ea40 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x59ea40 | (unique, 0x10000190, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 122 | 0x59ea40 | (unique, 0xc200, 8) = ptradd((unique, 0x10000180, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000180, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 123 | 0x59ea44 | *((unique, 0x100005d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005d8, 8), (const, 0x0, 1) | exact |
| 124 | 0x59ea44 | (unique, 0x100005c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x59ea44 | (unique, 0x100005d0, 8) = ptradd((unique, 0x100005c8, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x100005d0, 8) | (unique, 0x100005c8, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 126 | 0x59ea44 | (unique, 0x100005d8, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x8, 8)) | (unique, 0x100005d8, 8) | (unique, 0x100005d0, 8), (const, 0x8, 8) | inferred |
| 127 | 0x59ea44 | (unique, 0x100005e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x59ea44 | (unique, 0x100005e8, 8) = ptradd((unique, 0x100005e0, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100005e0, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 129 | 0x59ea44 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x9, 8)) | (unique, 0x100005f0, 8) | (unique, 0x100005e8, 8), (const, 0x9, 8) | inferred |
| 130 | 0x59ea44 | *((unique, 0x100005f0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005f0, 8), (const, 0x0, 1) | exact |
| 131 | 0x59ea48 | *((unique, 0x100001b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 8) | exact |
| 132 | 0x59ea48 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x59ea48 | (unique, 0x100001b8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 134 | 0x59ea48 | (unique, 0xc200, 8) = ptradd((unique, 0x100001a8, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a8, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 135 | 0x59ea4c | *((unique, 0x10000608, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000608, 8), (const, 0x0, 1) | exact |
| 136 | 0x59ea4c | (unique, 0x100005f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x59ea4c | (unique, 0x10000600, 8) = ptradd((unique, 0x100005f8, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x10000600, 8) | (unique, 0x100005f8, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 138 | 0x59ea4c | (unique, 0x10000608, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x8, 8)) | (unique, 0x10000608, 8) | (unique, 0x10000600, 8), (const, 0x8, 8) | inferred |
| 139 | 0x59ea4c | (unique, 0x10000610, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000610, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x59ea4c | (unique, 0x10000618, 8) = ptradd((unique, 0x10000610, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000610, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 141 | 0x59ea4c | (unique, 0x10000620, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x9, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000618, 8), (const, 0x9, 8) | inferred |
| 142 | 0x59ea4c | *((unique, 0x10000620, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000620, 8), (const, 0x0, 1) | exact |
| 143 | 0x59ea50 | *((unique, 0x100001e0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 8) | exact |
| 144 | 0x59ea50 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x59ea50 | (unique, 0x100001e0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 146 | 0x59ea50 | (unique, 0xc200, 8) = ptradd((unique, 0x100001d0, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d0, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 147 | 0x59ea54 | *((unique, 0x10000638, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000638, 8), (const, 0x0, 1) | exact |
| 148 | 0x59ea54 | (unique, 0x10000628, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000628, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x59ea54 | (unique, 0x10000630, 8) = ptradd((unique, 0x10000628, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0x10000630, 8) | (unique, 0x10000628, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 150 | 0x59ea54 | (unique, 0x10000638, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x8, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000630, 8), (const, 0x8, 8) | inferred |
| 151 | 0x59ea54 | (unique, 0x10000640, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000640, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x59ea54 | (unique, 0x10000648, 8) = ptradd((unique, 0x10000640, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000640, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 153 | 0x59ea54 | (unique, 0x10000650, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x9, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000648, 8), (const, 0x9, 8) | inferred |
| 154 | 0x59ea54 | *((unique, 0x10000650, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000650, 8), (const, 0x0, 1) | exact |
| 155 | 0x59ea58 | *((unique, 0x10000208, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 8) | exact |
| 156 | 0x59ea58 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x59ea58 | (unique, 0x10000208, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 158 | 0x59ea58 | (unique, 0xc200, 8) = ptradd((unique, 0x100001f8, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f8, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 159 | 0x59ea5c | *((unique, 0x10000668, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000668, 8), (const, 0x0, 1) | exact |
| 160 | 0x59ea5c | (unique, 0x10000658, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x59ea5c | (unique, 0x10000660, 8) = ptradd((unique, 0x10000658, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000658, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 162 | 0x59ea5c | (unique, 0x10000668, 8) = ptrsub((unique, 0x10000660, 8), (const, 0x8, 8)) | (unique, 0x10000668, 8) | (unique, 0x10000660, 8), (const, 0x8, 8) | inferred |
| 163 | 0x59ea5c | (unique, 0x10000670, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x59ea5c | (unique, 0x10000678, 8) = ptradd((unique, 0x10000670, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0x10000678, 8) | (unique, 0x10000670, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 165 | 0x59ea5c | (unique, 0x10000680, 8) = ptrsub((unique, 0x10000678, 8), (const, 0x9, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000678, 8), (const, 0x9, 8) | inferred |
| 166 | 0x59ea5c | *((unique, 0x10000680, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000680, 8), (const, 0x0, 1) | exact |
| 167 | 0x59ea60 | *((unique, 0x10000230, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 8) | exact |
| 168 | 0x59ea60 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x59ea60 | (unique, 0x10000230, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 170 | 0x59ea60 | (unique, 0xc200, 8) = ptradd((unique, 0x10000220, 8), (const, 0xe, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000220, 8), (const, 0xe, 8), (const, 0x10, 8) | inferred |
| 171 | 0x59ea64 | *((unique, 0x10000698, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 1) | exact |
| 172 | 0x59ea64 | (unique, 0x10000688, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000688, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x59ea64 | (unique, 0x10000690, 8) = ptradd((unique, 0x10000688, 8), (const, 0xe, 8), (const, 0x10, 8)) | (unique, 0x10000690, 8) | (unique, 0x10000688, 8), (const, 0xe, 8), (const, 0x10, 8) | inferred |
| 174 | 0x59ea64 | (unique, 0x10000698, 8) = ptrsub((unique, 0x10000690, 8), (const, 0x8, 8)) | (unique, 0x10000698, 8) | (unique, 0x10000690, 8), (const, 0x8, 8) | inferred |
| 175 | 0x59ea64 | (unique, 0x100006a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x59ea64 | (unique, 0x100006a8, 8) = ptradd((unique, 0x100006a0, 8), (const, 0xe, 8), (const, 0x10, 8)) | (unique, 0x100006a8, 8) | (unique, 0x100006a0, 8), (const, 0xe, 8), (const, 0x10, 8) | inferred |
| 177 | 0x59ea64 | (unique, 0x100006b0, 8) = ptrsub((unique, 0x100006a8, 8), (const, 0x9, 8)) | (unique, 0x100006b0, 8) | (unique, 0x100006a8, 8), (const, 0x9, 8) | inferred |
| 178 | 0x59ea64 | *((unique, 0x100006b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006b0, 8), (const, 0x0, 1) | exact |
| 179 | 0x59ea68 | *((unique, 0x10000258, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 8) | exact |
| 180 | 0x59ea68 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x59ea68 | (unique, 0x10000258, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 182 | 0x59ea68 | (unique, 0xc200, 8) = ptradd((unique, 0x10000248, 8), (const, 0xf, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000248, 8), (const, 0xf, 8), (const, 0x10, 8) | inferred |
| 183 | 0x59ea6c | *((unique, 0x100006c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006c8, 8), (const, 0x0, 1) | exact |
| 184 | 0x59ea6c | (unique, 0x100006b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x59ea6c | (unique, 0x100006c0, 8) = ptradd((unique, 0x100006b8, 8), (const, 0xf, 8), (const, 0x10, 8)) | (unique, 0x100006c0, 8) | (unique, 0x100006b8, 8), (const, 0xf, 8), (const, 0x10, 8) | inferred |
| 186 | 0x59ea6c | (unique, 0x100006c8, 8) = ptrsub((unique, 0x100006c0, 8), (const, 0x8, 8)) | (unique, 0x100006c8, 8) | (unique, 0x100006c0, 8), (const, 0x8, 8) | inferred |
| 187 | 0x59ea6c | (unique, 0x100006d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x59ea6c | (unique, 0x100006d8, 8) = ptradd((unique, 0x100006d0, 8), (const, 0xf, 8), (const, 0x10, 8)) | (unique, 0x100006d8, 8) | (unique, 0x100006d0, 8), (const, 0xf, 8), (const, 0x10, 8) | inferred |
| 189 | 0x59ea6c | (unique, 0x100006e0, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0x9, 8)) | (unique, 0x100006e0, 8) | (unique, 0x100006d8, 8), (const, 0x9, 8) | inferred |
| 190 | 0x59ea6c | *((unique, 0x100006e0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0x0, 1) | exact |
| 191 | 0x59ea70 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59e9f0\n0x59ea70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59e9f0 | 0x59ea70 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59e9f0\n0x59ea73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59e9f0 | 0x59ea73 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAccidentManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000270, 8) |
| global_write | addr: (unique, 0x100003f8, 8) |
| global_write | addr: (unique, 0x10000410, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000428, 8) |
| global_write | addr: (unique, 0x10000440, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000458, 8) |
| global_write | addr: (unique, 0x10000470, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x10000488, 8) |
| global_write | addr: (unique, 0x100004a0, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x100004b8, 8) |
| global_write | addr: (unique, 0x100004d0, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x100004e8, 8) |
| global_write | addr: (unique, 0x10000500, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x10000518, 8) |
| global_write | addr: (unique, 0x10000530, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000548, 8) |
| global_write | addr: (unique, 0x10000560, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x10000578, 8) |
| global_write | addr: (unique, 0x10000590, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| global_write | addr: (unique, 0x100005a8, 8) |
| global_write | addr: (unique, 0x100005c0, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8778b0` | — | — | INDIRECTION | No | Yes |
| `0x8cc068` | — | — | DATA | No | Yes |

## Class Context: `CAccidentManager`

```mermaid
classDiagram
    class CAccidentManager {
        CAccident[16] m_accidents
        ComputeNoOfFreeAccidents()
        GetNearestFreeAccidentExceptThisOne()
        GetNearestFreeAccident()
        ReportAccident()
        CAccidentManager()
    }
    note "No inheritance relations found"
```

