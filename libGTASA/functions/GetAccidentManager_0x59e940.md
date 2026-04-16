# Function: `GetAccidentManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59e940` |
| **Signature** | `CAccidentManager * GetAccidentManager(void)` |
| **Return Type** | `CAccidentManager *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x59e940` .. `0x59e9ef` |

## Function Metadata

**Comment:**

accident.cpp:20
DWARF DIE: 94802c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59e940
 * Signature: CAccidentManager * GetAccidentManager(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* accident.cpp:20
   DWARF DIE: 94802c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CAccidentManager * GetAccidentManager(void)

{
  if (GetAccidentManager::spAccidentManager == (CAccidentManager *)0x0) {
    GetAccidentManager::spAccidentManager = operator_new(0x100);
                    /* Begin: inline void CAccidentManager(CAccidentManager * this) */
    GetAccidentManager::spAccidentManager->m_accidents[0].m_pInjuredPed = (CPed *)0x0;
    GetAccidentManager::spAccidentManager->m_accidents[0].m_bBeingDealtWith = false;
    GetAccidentManager::spAccidentManager->m_accidents[0].m_bHealed = false;
    GetAccidentManager::spAccidentManager->m_accidents[1].m_pInjuredPed = (CPed *)0x0;
    GetAccidentManager::spAccidentManager->m_accidents[1].m_bBeingDealtWith = false;
    GetAccidentManager::spAccidentManager->m_accidents[1].m_bHealed = false;
    GetAccidentManager::spAccidentManager->m_accidents[2].m_pInjuredPed = (CPed *)0x0;
    GetAccidentManager::spAccidentManager->m_accidents[2].m_bBeingDealtWith = false;
    GetAccidentManager::spAccidentManager->m_accidents[2].m_bHealed = false;
    GetAccidentManager::spAccidentManager->m_accidents[3].m_pInjuredPed = (CPed *)0x0;
    GetAccidentManager::spAccidentManager->m_accidents[3].m_bBeingDealtWith = false;
    GetAccidentManager::spAccidentManager->m_accidents[3].m_bHealed = false;
    GetAccidentManager::spAccidentManager->m_accidents[4].m_pInjuredPed = (CPed *)0x0;
    GetAccidentManager::spAccidentManager->m_accidents[4].m_bBeingDealtWith = false;
    GetAccidentManager::spAccidentManager->m_accidents[4].m_bHealed = false;
    GetAccidentManager::spAccidentManager->m_accidents[5].m_pInjuredPed = (CPed *)0x0;
    GetAccidentManager::spAccidentManager->m_accidents[5].m_bBeingDealtWith = false;
    GetAccidentManager::spAccidentManager->m_accidents[5].m_bHealed = false;
    GetAccidentManager::spAccidentManager->m_accidents[6].m_pInjuredPed = (CPed *)0x0;
    GetAccidentManager::spAccidentManager->m_accidents[6].m_bBeingDealtWith = false;
    GetAccidentManager::spAccidentManager->m_accidents[6].m_bHealed = false;
    GetAccidentManager::spAccidentManager->m_accidents[7].m_pInjuredPed = (CPed *)0x0;
    GetAccidentManager::spAccidentManager->m_accidents[7].m_bBeingDealtWith = false;
    GetAccidentManager::spAccidentManager->m_accidents[7].m_bHealed = false;
    GetAccidentManager::spAccidentManager->m_accidents[8].m_pInjuredPed = (CPed *)0x0;
    GetAccidentManager::spAccidentManager->m_accidents[8].m_bBeingDealtWith = false;
    GetAccidentManager::spAccidentManager->m_accidents[8].m_bHealed = false;
    GetAccidentManager::spAccidentManager->m_accidents[9].m_pInjuredPed = (CPed *)0x0;
    GetAccidentManager::spAccidentManager->m_accidents[9].m_bBeingDealtWith = false;
    GetAccidentManager::spAccidentManager->m_accidents[9].m_bHealed = false;
    GetAccidentManager::spAccidentManager->m_accidents[10].m_pInjuredPed = (CPed *)0x0;
    GetAccidentManager::spAccidentManager->m_accidents[10].m_bBeingDealtWith = false;
    GetAccidentManager::spAccidentManager->m_accidents[10].m_bHealed = false;
    GetAccidentManager::spAccidentManager->m_accidents[0xb].m_pInjuredPed = (CPed *)0x0;
    GetAccidentManager::spAccidentManager->m_accidents[0xb].m_bBeingDealtWith = false;
    GetAccidentManager::spAccidentManager->m_accidents[0xb].m_bHealed = false;
    GetAccidentManager::spAccidentManager->m_accidents[0xc].m_pInjuredPed = (CPed *)0x0;
    GetAccidentManager::spAccidentManager->m_accidents[0xc].m_bBeingDealtWith = false;
    GetAccidentManager::spAccidentManager->m_accidents[0xc].m_bHealed = false;
    GetAccidentManager::spAccidentManager->m_accidents[0xd].m_pInjuredPed = (CPed *)0x0;
    GetAccidentManager::spAccidentManager->m_accidents[0xd].m_bBeingDealtWith = false;
    GetAccidentManager::spAccidentManager->m_accidents[0xd].m_bHealed = false;
    GetAccidentManager::spAccidentManager->m_accidents[0xe].m_pInjuredPed = (CPed *)0x0;
    GetAccidentManager::spAccidentManager->m_accidents[0xe].m_bBeingDealtWith = false;
    GetAccidentManager::spAccidentManager->m_accidents[0xe].m_bHealed = false;
    GetAccidentManager::spAccidentManager->m_accidents[0xf].m_pInjuredPed = (CPed *)0x0;
    GetAccidentManager::spAccidentManager->m_accidents[0xf].m_bBeingDealtWith = false;
    GetAccidentManager::spAccidentManager->m_accidents[0xf].m_bHealed = false;
  }
  return GetAccidentManager::spAccidentManager;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59e954` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba4e8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x59e954` | **CBRANCH** | `` | `(ram, 0x59e9e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x59e95c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x100, 8)` | Direct function call |
| 3 | `0x59e95c` | **INDIRECT** | `(ram, 0xcba4e8, 8)` | `(ram, 0xcba4e8, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x59e960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x59e960` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x59e960` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x59e964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000402, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x59e964` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x59e964` | **PTRADD** | `(unique, 0x100003fa, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x59e964` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x100003fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x59e964` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x59e964` | **PTRADD** | `(unique, 0x10000412, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x59e964` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000412, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x59e964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041a, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x59e968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x59e968` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x59e968` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x59e968` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x59e96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000432, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x59e96c` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x59e96c` | **PTRADD** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000422, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x59e96c` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x1000042a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x59e96c` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x59e96c` | **PTRADD** | `(unique, 0x10000442, 8)` | `(unique, 0x1000043a, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x59e96c` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000442, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x59e96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044a, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x59e970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x59e970` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x59e970` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x59e970` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x59e974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000462, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x59e974` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x59e974` | **PTRADD** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000452, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x59e974` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x1000045a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x59e974` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x59e974` | **PTRADD** | `(unique, 0x10000472, 8)` | `(unique, 0x1000046a, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x59e974` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000472, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x59e974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047a, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x59e978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x59e978` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x59e978` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x59e978` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000072, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x59e97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000492, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x59e97c` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x59e97c` | **PTRADD** | `(unique, 0x1000048a, 8)` | `(unique, 0x10000482, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x59e97c` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x1000048a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x59e97c` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x59e97c` | **PTRADD** | `(unique, 0x100004a2, 8)` | `(unique, 0x1000049a, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x59e97c` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x100004a2, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x59e97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x59e980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x59e980` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x59e980` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x59e980` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009a, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x59e984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x59e984` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x59e984` | **PTRADD** | `(unique, 0x100004ba, 8)` | `(unique, 0x100004b2, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x59e984` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x100004ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x59e984` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x59e984` | **PTRADD** | `(unique, 0x100004d2, 8)` | `(unique, 0x100004ca, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x59e984` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x100004d2, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x59e984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004da, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x59e988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x59e988` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x59e988` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x59e988` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c2, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x59e98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f2, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x59e98c` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x59e98c` | **PTRADD** | `(unique, 0x100004ea, 8)` | `(unique, 0x100004e2, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x59e98c` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x100004ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x59e98c` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x59e98c` | **PTRADD** | `(unique, 0x10000502, 8)` | `(unique, 0x100004fa, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x59e98c` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x10000502, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x59e98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050a, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x59e990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x59e990` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x59e990` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x59e990` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ea, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x59e994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000522, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x59e994` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x59e994` | **PTRADD** | `(unique, 0x1000051a, 8)` | `(unique, 0x10000512, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x59e994` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x1000051a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x59e994` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x59e994` | **PTRADD** | `(unique, 0x10000532, 8)` | `(unique, 0x1000052a, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x59e994` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x10000532, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x59e994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053a, 8), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x59e998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 8)` | Store value to memory address |
| 88 | `0x59e998` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x59e998` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x59e998` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000112, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x59e99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000552, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x59e99c` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x59e99c` | **PTRADD** | `(unique, 0x1000054a, 8)` | `(unique, 0x10000542, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x59e99c` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000054a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x59e99c` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x59e99c` | **PTRADD** | `(unique, 0x10000562, 8)` | `(unique, 0x1000055a, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x59e99c` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x10000562, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x59e99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x59e9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 8)` | Store value to memory address |
| 100 | `0x59e9a0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x59e9a0` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x59e9a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x59e9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000582, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x59e9a4` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x59e9a4` | **PTRADD** | `(unique, 0x1000057a, 8)` | `(unique, 0x10000572, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x59e9a4` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x1000057a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x59e9a4` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x59e9a4` | **PTRADD** | `(unique, 0x10000592, 8)` | `(unique, 0x1000058a, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x59e9a4` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(unique, 0x10000592, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x59e9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059a, 8), (const, 0x0, 1)` | Store value to memory address |
| 111 | `0x59e9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 8)` | Store value to memory address |
| 112 | `0x59e9a8` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x59e9a8` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x59e9a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x59e9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 116 | `0x59e9ac` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x59e9ac` | **PTRADD** | `(unique, 0x100005aa, 8)` | `(unique, 0x100005a2, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x59e9ac` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x100005aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x59e9ac` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x59e9ac` | **PTRADD** | `(unique, 0x100005c2, 8)` | `(unique, 0x100005ba, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x59e9ac` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x100005c2, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x59e9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ca, 8), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x59e9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 8)` | Store value to memory address |
| 124 | `0x59e9b0` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x59e9b0` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x59e9b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000018a, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x59e9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e2, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x59e9b4` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x59e9b4` | **PTRADD** | `(unique, 0x100005da, 8)` | `(unique, 0x100005d2, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x59e9b4` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(unique, 0x100005da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x59e9b4` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x59e9b4` | **PTRADD** | `(unique, 0x100005f2, 8)` | `(unique, 0x100005ea, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x59e9b4` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x100005f2, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x59e9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fa, 8), (const, 0x0, 1)` | Store value to memory address |
| 135 | `0x59e9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 8)` | Store value to memory address |
| 136 | `0x59e9b8` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x59e9b8` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x59e9b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b2, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x59e9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000612, 8), (const, 0x0, 1)` | Store value to memory address |
| 140 | `0x59e9bc` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x59e9bc` | **PTRADD** | `(unique, 0x1000060a, 8)` | `(unique, 0x10000602, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x59e9bc` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x1000060a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x59e9bc` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x59e9bc` | **PTRADD** | `(unique, 0x10000622, 8)` | `(unique, 0x1000061a, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x59e9bc` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x10000622, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x59e9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062a, 8), (const, 0x0, 1)` | Store value to memory address |
| 147 | `0x59e9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 8)` | Store value to memory address |
| 148 | `0x59e9c0` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x59e9c0` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x59e9c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001da, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x59e9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000642, 8), (const, 0x0, 1)` | Store value to memory address |
| 152 | `0x59e9c4` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x59e9c4` | **PTRADD** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000632, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x59e9c4` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x1000063a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x59e9c4` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x59e9c4` | **PTRADD** | `(unique, 0x10000652, 8)` | `(unique, 0x1000064a, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x59e9c4` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x10000652, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x59e9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 1)` | Store value to memory address |
| 159 | `0x59e9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 8)` | Store value to memory address |
| 160 | `0x59e9c8` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x59e9c8` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x59e9c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000202, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x59e9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000672, 8), (const, 0x0, 1)` | Store value to memory address |
| 164 | `0x59e9cc` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x59e9cc` | **PTRADD** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000662, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x59e9cc` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x1000066a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x59e9cc` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x59e9cc` | **PTRADD** | `(unique, 0x10000682, 8)` | `(unique, 0x1000067a, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x59e9cc` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0x10000682, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x59e9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068a, 8), (const, 0x0, 1)` | Store value to memory address |
| 171 | `0x59e9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 8)` | Store value to memory address |
| 172 | `0x59e9d0` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x59e9d0` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x59e9d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000022a, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x59e9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a2, 8), (const, 0x0, 1)` | Store value to memory address |
| 176 | `0x59e9d4` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x59e9d4` | **PTRADD** | `(unique, 0x1000069a, 8)` | `(unique, 0x10000692, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x59e9d4` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x1000069a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x59e9d4` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x59e9d4` | **PTRADD** | `(unique, 0x100006b2, 8)` | `(unique, 0x100006aa, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x59e9d4` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(unique, 0x100006b2, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x59e9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 183 | `0x59e9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 8)` | Store value to memory address |
| 184 | `0x59e9d8` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x59e9d8` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x59e9d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000252, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x59e9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 188 | `0x59e9dc` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x59e9dc` | **PTRADD** | `(unique, 0x100006ca, 8)` | `(unique, 0x100006c2, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x59e9dc` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x100006ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x59e9dc` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x59e9dc` | **PTRADD** | `(unique, 0x100006e2, 8)` | `(unique, 0x100006da, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x59e9dc` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006e2, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x59e9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 195 | `0x59e9e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(ram, 0xcba4e8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x59e9ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 197 | `0x59e9ec` | **COPY** | `(ram, 0xcba4e8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 400 | Edges: 399

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59e940 | — |
| block_1 | BlockNode | B1 | 0x59e958 | — |
| block_2 | BlockNode | B2 | 0x59e9e4 | — |
| stmt_0 | StmtNode | assignment | 0x59e954 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0xcba4e8, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x59e954 | 1 |
| expr_3 | ExprNode | None (ram, 0x59e9e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x59e95c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x100, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59e95c | 3 |
| expr_7 | ExprNode | (ram, 0xcba4e8, 8) (ram, 0xcba4e8, 8), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | store | 0x59e960 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59e960 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59e960 | 6 |
| expr_13 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x59e964 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000402, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x59e964 | 8 |
| expr_17 | ExprNode | (unique, 0x100003f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x59e964 | 9 |
| expr_19 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x100003f2, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_20 | StmtNode | assignment | 0x59e964 | 10 |
| expr_21 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100003fa, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x59e964 | 11 |
| expr_23 | ExprNode | (unique, 0x1000040a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x59e964 | 12 |
| expr_25 | ExprNode | (unique, 0x10000412, 8) (unique, 0x1000040a, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_26 | StmtNode | assignment | 0x59e964 | 13 |
| expr_27 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000412, 8), (const, 0x9, 8) | — | — |
| stmt_28 | StmtNode | store | 0x59e964 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041a, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | store | 0x59e968 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x59e968 | 16 |
| expr_33 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x59e968 | 17 |
| expr_35 | ExprNode | (unique, 0x10000032, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x59e968 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | store | 0x59e96c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000432, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x59e96c | 20 |
| expr_41 | ExprNode | (unique, 0x10000422, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x59e96c | 21 |
| expr_43 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000422, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_44 | StmtNode | assignment | 0x59e96c | 22 |
| expr_45 | ExprNode | (unique, 0x10000432, 8) (unique, 0x1000042a, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x59e96c | 23 |
| expr_47 | ExprNode | (unique, 0x1000043a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x59e96c | 24 |
| expr_49 | ExprNode | (unique, 0x10000442, 8) (unique, 0x1000043a, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_50 | StmtNode | assignment | 0x59e96c | 25 |
| expr_51 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x10000442, 8), (const, 0x9, 8) | — | — |
| stmt_52 | StmtNode | store | 0x59e96c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044a, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | store | 0x59e970 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x59e970 | 28 |
| expr_57 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59e970 | 29 |
| expr_59 | ExprNode | (unique, 0x1000005a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x59e970 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | store | 0x59e974 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000462, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x59e974 | 32 |
| expr_65 | ExprNode | (unique, 0x10000452, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x59e974 | 33 |
| expr_67 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000452, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_68 | StmtNode | assignment | 0x59e974 | 34 |
| expr_69 | ExprNode | (unique, 0x10000462, 8) (unique, 0x1000045a, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x59e974 | 35 |
| expr_71 | ExprNode | (unique, 0x1000046a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x59e974 | 36 |
| expr_73 | ExprNode | (unique, 0x10000472, 8) (unique, 0x1000046a, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_74 | StmtNode | assignment | 0x59e974 | 37 |
| expr_75 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x10000472, 8), (const, 0x9, 8) | — | — |
| stmt_76 | StmtNode | store | 0x59e974 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047a, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | store | 0x59e978 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x59e978 | 40 |
| expr_81 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x59e978 | 41 |
| expr_83 | ExprNode | (unique, 0x10000082, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x59e978 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000072, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | store | 0x59e97c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000492, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x59e97c | 44 |
| expr_89 | ExprNode | (unique, 0x10000482, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x59e97c | 45 |
| expr_91 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x10000482, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_92 | StmtNode | assignment | 0x59e97c | 46 |
| expr_93 | ExprNode | (unique, 0x10000492, 8) (unique, 0x1000048a, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x59e97c | 47 |
| expr_95 | ExprNode | (unique, 0x1000049a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x59e97c | 48 |
| expr_97 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x1000049a, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_98 | StmtNode | assignment | 0x59e97c | 49 |
| expr_99 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x100004a2, 8), (const, 0x9, 8) | — | — |
| stmt_100 | StmtNode | store | 0x59e97c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004aa, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | store | 0x59e980 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x59e980 | 52 |
| expr_105 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x59e980 | 53 |
| expr_107 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x59e980 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009a, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | store | 0x59e984 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c2, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x59e984 | 56 |
| expr_113 | ExprNode | (unique, 0x100004b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x59e984 | 57 |
| expr_115 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x100004b2, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_116 | StmtNode | assignment | 0x59e984 | 58 |
| expr_117 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x100004ba, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x59e984 | 59 |
| expr_119 | ExprNode | (unique, 0x100004ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x59e984 | 60 |
| expr_121 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x100004ca, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_122 | StmtNode | assignment | 0x59e984 | 61 |
| expr_123 | ExprNode | (unique, 0x100004da, 8) (unique, 0x100004d2, 8), (const, 0x9, 8) | — | — |
| stmt_124 | StmtNode | store | 0x59e984 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004da, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | store | 0x59e988 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x59e988 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x59e988 | 65 |
| expr_131 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x59e988 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c2, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | store | 0x59e98c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f2, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x59e98c | 68 |
| expr_137 | ExprNode | (unique, 0x100004e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x59e98c | 69 |
| expr_139 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x100004e2, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_140 | StmtNode | assignment | 0x59e98c | 70 |
| expr_141 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x100004ea, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x59e98c | 71 |
| expr_143 | ExprNode | (unique, 0x100004fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x59e98c | 72 |
| expr_145 | ExprNode | (unique, 0x10000502, 8) (unique, 0x100004fa, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_146 | StmtNode | assignment | 0x59e98c | 73 |
| expr_147 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x10000502, 8), (const, 0x9, 8) | — | — |
| stmt_148 | StmtNode | store | 0x59e98c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050a, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | store | 0x59e990 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x59e990 | 76 |
| expr_153 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x59e990 | 77 |
| expr_155 | ExprNode | (unique, 0x100000fa, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x59e990 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ea, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | store | 0x59e994 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000522, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x59e994 | 80 |
| expr_161 | ExprNode | (unique, 0x10000512, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x59e994 | 81 |
| expr_163 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x10000512, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_164 | StmtNode | assignment | 0x59e994 | 82 |
| expr_165 | ExprNode | (unique, 0x10000522, 8) (unique, 0x1000051a, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x59e994 | 83 |
| expr_167 | ExprNode | (unique, 0x1000052a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x59e994 | 84 |
| expr_169 | ExprNode | (unique, 0x10000532, 8) (unique, 0x1000052a, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_170 | StmtNode | assignment | 0x59e994 | 85 |
| expr_171 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x10000532, 8), (const, 0x9, 8) | — | — |
| stmt_172 | StmtNode | store | 0x59e994 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053a, 8), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | store | 0x59e998 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x59e998 | 88 |
| expr_177 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x59e998 | 89 |
| expr_179 | ExprNode | (unique, 0x10000122, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x59e998 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000112, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | store | 0x59e99c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000552, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x59e99c | 92 |
| expr_185 | ExprNode | (unique, 0x10000542, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x59e99c | 93 |
| expr_187 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x10000542, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | assignment | 0x59e99c | 94 |
| expr_189 | ExprNode | (unique, 0x10000552, 8) (unique, 0x1000054a, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x59e99c | 95 |
| expr_191 | ExprNode | (unique, 0x1000055a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x59e99c | 96 |
| expr_193 | ExprNode | (unique, 0x10000562, 8) (unique, 0x1000055a, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_194 | StmtNode | assignment | 0x59e99c | 97 |
| expr_195 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x10000562, 8), (const, 0x9, 8) | — | — |
| stmt_196 | StmtNode | store | 0x59e99c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056a, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | store | 0x59e9a0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x59e9a0 | 100 |
| expr_201 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x59e9a0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000014a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x59e9a0 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013a, 8), (const, 0x8, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | store | 0x59e9a4 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000582, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x59e9a4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000572, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x59e9a4 | 105 |
| expr_211 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x10000572, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_212 | StmtNode | assignment | 0x59e9a4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000582, 8) (unique, 0x1000057a, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x59e9a4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000058a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x59e9a4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000592, 8) (unique, 0x1000058a, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_218 | StmtNode | assignment | 0x59e9a4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x10000592, 8), (const, 0x9, 8) | — | — |
| stmt_220 | StmtNode | store | 0x59e9a4 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059a, 8), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | store | 0x59e9a8 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x59e9a8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x59e9a8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000172, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x59e9a8 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8), (const, 0x9, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | store | 0x59e9ac | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b2, 8), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x59e9ac | 116 |
| expr_233 | ExprNode | (unique, 0x100005a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x59e9ac | 117 |
| expr_235 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x100005a2, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_236 | StmtNode | assignment | 0x59e9ac | 118 |
| expr_237 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x100005aa, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x59e9ac | 119 |
| expr_239 | ExprNode | (unique, 0x100005ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x59e9ac | 120 |
| expr_241 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x100005ba, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_242 | StmtNode | assignment | 0x59e9ac | 121 |
| expr_243 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x100005c2, 8), (const, 0x9, 8) | — | — |
| stmt_244 | StmtNode | store | 0x59e9ac | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ca, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | store | 0x59e9b0 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x59e9b0 | 124 |
| expr_249 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x59e9b0 | 125 |
| expr_251 | ExprNode | (unique, 0x1000019a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x59e9b0 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018a, 8), (const, 0xa, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | store | 0x59e9b4 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e2, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x59e9b4 | 128 |
| expr_257 | ExprNode | (unique, 0x100005d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x59e9b4 | 129 |
| expr_259 | ExprNode | (unique, 0x100005da, 8) (unique, 0x100005d2, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_260 | StmtNode | assignment | 0x59e9b4 | 130 |
| expr_261 | ExprNode | (unique, 0x100005e2, 8) (unique, 0x100005da, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x59e9b4 | 131 |
| expr_263 | ExprNode | (unique, 0x100005ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x59e9b4 | 132 |
| expr_265 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x100005ea, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_266 | StmtNode | assignment | 0x59e9b4 | 133 |
| expr_267 | ExprNode | (unique, 0x100005fa, 8) (unique, 0x100005f2, 8), (const, 0x9, 8) | — | — |
| stmt_268 | StmtNode | store | 0x59e9b4 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005fa, 8), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | store | 0x59e9b8 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x59e9b8 | 136 |
| expr_273 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x59e9b8 | 137 |
| expr_275 | ExprNode | (unique, 0x100001c2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x59e9b8 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b2, 8), (const, 0xb, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | store | 0x59e9bc | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000612, 8), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x59e9bc | 140 |
| expr_281 | ExprNode | (unique, 0x10000602, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x59e9bc | 141 |
| expr_283 | ExprNode | (unique, 0x1000060a, 8) (unique, 0x10000602, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_284 | StmtNode | assignment | 0x59e9bc | 142 |
| expr_285 | ExprNode | (unique, 0x10000612, 8) (unique, 0x1000060a, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x59e9bc | 143 |
| expr_287 | ExprNode | (unique, 0x1000061a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x59e9bc | 144 |
| expr_289 | ExprNode | (unique, 0x10000622, 8) (unique, 0x1000061a, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_290 | StmtNode | assignment | 0x59e9bc | 145 |
| expr_291 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x10000622, 8), (const, 0x9, 8) | — | — |
| stmt_292 | StmtNode | store | 0x59e9bc | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000062a, 8), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | store | 0x59e9c0 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x59e9c0 | 148 |
| expr_297 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x59e9c0 | 149 |
| expr_299 | ExprNode | (unique, 0x100001ea, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x59e9c0 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001da, 8), (const, 0xc, 8), (const, 0x10, 8) | — | — |
| stmt_302 | StmtNode | store | 0x59e9c4 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000642, 8), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x59e9c4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000632, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x59e9c4 | 153 |
| expr_307 | ExprNode | (unique, 0x1000063a, 8) (unique, 0x10000632, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_308 | StmtNode | assignment | 0x59e9c4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000642, 8) (unique, 0x1000063a, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x59e9c4 | 155 |
| expr_311 | ExprNode | (unique, 0x1000064a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x59e9c4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000652, 8) (unique, 0x1000064a, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_314 | StmtNode | assignment | 0x59e9c4 | 157 |
| expr_315 | ExprNode | (unique, 0x1000065a, 8) (unique, 0x10000652, 8), (const, 0x9, 8) | — | — |
| stmt_316 | StmtNode | store | 0x59e9c4 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | store | 0x59e9c8 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x59e9c8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x59e9c8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000212, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x59e9c8 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000202, 8), (const, 0xd, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | store | 0x59e9cc | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000672, 8), (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x59e9cc | 164 |
| expr_329 | ExprNode | (unique, 0x10000662, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x59e9cc | 165 |
| expr_331 | ExprNode | (unique, 0x1000066a, 8) (unique, 0x10000662, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_332 | StmtNode | assignment | 0x59e9cc | 166 |
| expr_333 | ExprNode | (unique, 0x10000672, 8) (unique, 0x1000066a, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x59e9cc | 167 |
| expr_335 | ExprNode | (unique, 0x1000067a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x59e9cc | 168 |
| expr_337 | ExprNode | (unique, 0x10000682, 8) (unique, 0x1000067a, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_338 | StmtNode | assignment | 0x59e9cc | 169 |
| expr_339 | ExprNode | (unique, 0x1000068a, 8) (unique, 0x10000682, 8), (const, 0x9, 8) | — | — |
| stmt_340 | StmtNode | store | 0x59e9cc | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000068a, 8), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | store | 0x59e9d0 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x59e9d0 | 172 |
| expr_345 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x59e9d0 | 173 |
| expr_347 | ExprNode | (unique, 0x1000023a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x59e9d0 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022a, 8), (const, 0xe, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | store | 0x59e9d4 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a2, 8), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x59e9d4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000692, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x59e9d4 | 177 |
| expr_355 | ExprNode | (unique, 0x1000069a, 8) (unique, 0x10000692, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_356 | StmtNode | assignment | 0x59e9d4 | 178 |
| expr_357 | ExprNode | (unique, 0x100006a2, 8) (unique, 0x1000069a, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x59e9d4 | 179 |
| expr_359 | ExprNode | (unique, 0x100006aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x59e9d4 | 180 |
| expr_361 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x100006aa, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_362 | StmtNode | assignment | 0x59e9d4 | 181 |
| expr_363 | ExprNode | (unique, 0x100006ba, 8) (unique, 0x100006b2, 8), (const, 0x9, 8) | — | — |
| stmt_364 | StmtNode | store | 0x59e9d4 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ba, 8), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | store | 0x59e9d8 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x59e9d8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x59e9d8 | 185 |
| expr_371 | ExprNode | (unique, 0x10000262, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x59e9d8 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000252, 8), (const, 0xf, 8), (const, 0x10, 8) | — | — |
| stmt_374 | StmtNode | store | 0x59e9dc | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d2, 8), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x59e9dc | 188 |
| expr_377 | ExprNode | (unique, 0x100006c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x59e9dc | 189 |
| expr_379 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x100006c2, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_380 | StmtNode | assignment | 0x59e9dc | 190 |
| expr_381 | ExprNode | (unique, 0x100006d2, 8) (unique, 0x100006ca, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x59e9dc | 191 |
| expr_383 | ExprNode | (unique, 0x100006da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x59e9dc | 192 |
| expr_385 | ExprNode | (unique, 0x100006e2, 8) (unique, 0x100006da, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_386 | StmtNode | assignment | 0x59e9dc | 193 |
| expr_387 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x100006e2, 8), (const, 0x9, 8) | — | — |
| stmt_388 | StmtNode | store | 0x59e9dc | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ea, 8), (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x59e9e4 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (ram, 0xcba4e8, 8), (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | return | 0x59e9ec | 196 |
| expr_393 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x59e9ec | 197 |
| expr_395 | ExprNode | (ram, 0xcba4e8, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59e954 | (unique, 0x31400, 1) = int_equal((ram, 0xcba4e8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcba4e8, 8), (const, 0x0, 8) | inferred |
| 1 | 0x59e954 | if ((unique, 0x31400, 1)) goto (ram, 0x59e9e4, 1) |  | (ram, 0x59e9e4, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x59e95c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x100, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x100, 8) | inferred |
| 3 | 0x59e95c | (ram, 0xcba4e8, 8) = indirect((ram, 0xcba4e8, 8), (const, 0x17, 4)) | (ram, 0xcba4e8, 8) | (ram, 0xcba4e8, 8), (const, 0x17, 4) | inferred |
| 4 | 0x59e960 | *((unique, 0x1000027a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 8) | exact |
| 5 | 0x59e960 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x59e960 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 7 | 0x59e964 | *((unique, 0x10000402, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000402, 8), (const, 0x0, 1) | exact |
| 8 | 0x59e964 | (unique, 0x100003f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x59e964 | (unique, 0x100003fa, 8) = ptradd((unique, 0x100003f2, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100003f2, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 10 | 0x59e964 | (unique, 0x10000402, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x8, 8)) | (unique, 0x10000402, 8) | (unique, 0x100003fa, 8), (const, 0x8, 8) | inferred |
| 11 | 0x59e964 | (unique, 0x1000040a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x59e964 | (unique, 0x10000412, 8) = ptradd((unique, 0x1000040a, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x10000412, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 13 | 0x59e964 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x9, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000412, 8), (const, 0x9, 8) | inferred |
| 14 | 0x59e964 | *((unique, 0x1000041a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000041a, 8), (const, 0x0, 1) | exact |
| 15 | 0x59e968 | *((unique, 0x10000032, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 8) | exact |
| 16 | 0x59e968 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x59e968 | (unique, 0x10000032, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 18 | 0x59e968 | (unique, 0xc200, 8) = ptradd((unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 19 | 0x59e96c | *((unique, 0x10000432, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000432, 8), (const, 0x0, 1) | exact |
| 20 | 0x59e96c | (unique, 0x10000422, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x59e96c | (unique, 0x1000042a, 8) = ptradd((unique, 0x10000422, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000422, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 22 | 0x59e96c | (unique, 0x10000432, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x8, 8)) | (unique, 0x10000432, 8) | (unique, 0x1000042a, 8), (const, 0x8, 8) | inferred |
| 23 | 0x59e96c | (unique, 0x1000043a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x59e96c | (unique, 0x10000442, 8) = ptradd((unique, 0x1000043a, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000442, 8) | (unique, 0x1000043a, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 25 | 0x59e96c | (unique, 0x1000044a, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x9, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000442, 8), (const, 0x9, 8) | inferred |
| 26 | 0x59e96c | *((unique, 0x1000044a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000044a, 8), (const, 0x0, 1) | exact |
| 27 | 0x59e970 | *((unique, 0x1000005a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 8) | exact |
| 28 | 0x59e970 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x59e970 | (unique, 0x1000005a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 30 | 0x59e970 | (unique, 0xc200, 8) = ptradd((unique, 0x1000004a, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 31 | 0x59e974 | *((unique, 0x10000462, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000462, 8), (const, 0x0, 1) | exact |
| 32 | 0x59e974 | (unique, 0x10000452, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x59e974 | (unique, 0x1000045a, 8) = ptradd((unique, 0x10000452, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000452, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 34 | 0x59e974 | (unique, 0x10000462, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x8, 8)) | (unique, 0x10000462, 8) | (unique, 0x1000045a, 8), (const, 0x8, 8) | inferred |
| 35 | 0x59e974 | (unique, 0x1000046a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x59e974 | (unique, 0x10000472, 8) = ptradd((unique, 0x1000046a, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000046a, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 37 | 0x59e974 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x9, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000472, 8), (const, 0x9, 8) | inferred |
| 38 | 0x59e974 | *((unique, 0x1000047a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000047a, 8), (const, 0x0, 1) | exact |
| 39 | 0x59e978 | *((unique, 0x10000082, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 8) | exact |
| 40 | 0x59e978 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x59e978 | (unique, 0x10000082, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 42 | 0x59e978 | (unique, 0xc200, 8) = ptradd((unique, 0x10000072, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000072, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 43 | 0x59e97c | *((unique, 0x10000492, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000492, 8), (const, 0x0, 1) | exact |
| 44 | 0x59e97c | (unique, 0x10000482, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x59e97c | (unique, 0x1000048a, 8) = ptradd((unique, 0x10000482, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000048a, 8) | (unique, 0x10000482, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 46 | 0x59e97c | (unique, 0x10000492, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x8, 8)) | (unique, 0x10000492, 8) | (unique, 0x1000048a, 8), (const, 0x8, 8) | inferred |
| 47 | 0x59e97c | (unique, 0x1000049a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x59e97c | (unique, 0x100004a2, 8) = ptradd((unique, 0x1000049a, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100004a2, 8) | (unique, 0x1000049a, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 49 | 0x59e97c | (unique, 0x100004aa, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x9, 8)) | (unique, 0x100004aa, 8) | (unique, 0x100004a2, 8), (const, 0x9, 8) | inferred |
| 50 | 0x59e97c | *((unique, 0x100004aa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004aa, 8), (const, 0x0, 1) | exact |
| 51 | 0x59e980 | *((unique, 0x100000aa, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 8) | exact |
| 52 | 0x59e980 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x59e980 | (unique, 0x100000aa, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 54 | 0x59e980 | (unique, 0xc200, 8) = ptradd((unique, 0x1000009a, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009a, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 55 | 0x59e984 | *((unique, 0x100004c2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004c2, 8), (const, 0x0, 1) | exact |
| 56 | 0x59e984 | (unique, 0x100004b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x59e984 | (unique, 0x100004ba, 8) = ptradd((unique, 0x100004b2, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100004ba, 8) | (unique, 0x100004b2, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 58 | 0x59e984 | (unique, 0x100004c2, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x8, 8)) | (unique, 0x100004c2, 8) | (unique, 0x100004ba, 8), (const, 0x8, 8) | inferred |
| 59 | 0x59e984 | (unique, 0x100004ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x59e984 | (unique, 0x100004d2, 8) = ptradd((unique, 0x100004ca, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100004d2, 8) | (unique, 0x100004ca, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 61 | 0x59e984 | (unique, 0x100004da, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x9, 8)) | (unique, 0x100004da, 8) | (unique, 0x100004d2, 8), (const, 0x9, 8) | inferred |
| 62 | 0x59e984 | *((unique, 0x100004da, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004da, 8), (const, 0x0, 1) | exact |
| 63 | 0x59e988 | *((unique, 0x100000d2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 8) | exact |
| 64 | 0x59e988 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x59e988 | (unique, 0x100000d2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 66 | 0x59e988 | (unique, 0xc200, 8) = ptradd((unique, 0x100000c2, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c2, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 67 | 0x59e98c | *((unique, 0x100004f2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004f2, 8), (const, 0x0, 1) | exact |
| 68 | 0x59e98c | (unique, 0x100004e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x59e98c | (unique, 0x100004ea, 8) = ptradd((unique, 0x100004e2, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100004ea, 8) | (unique, 0x100004e2, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 70 | 0x59e98c | (unique, 0x100004f2, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x8, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100004ea, 8), (const, 0x8, 8) | inferred |
| 71 | 0x59e98c | (unique, 0x100004fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x59e98c | (unique, 0x10000502, 8) = ptradd((unique, 0x100004fa, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000502, 8) | (unique, 0x100004fa, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 73 | 0x59e98c | (unique, 0x1000050a, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x9, 8)) | (unique, 0x1000050a, 8) | (unique, 0x10000502, 8), (const, 0x9, 8) | inferred |
| 74 | 0x59e98c | *((unique, 0x1000050a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000050a, 8), (const, 0x0, 1) | exact |
| 75 | 0x59e990 | *((unique, 0x100000fa, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 8) | exact |
| 76 | 0x59e990 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x59e990 | (unique, 0x100000fa, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 78 | 0x59e990 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ea, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ea, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 79 | 0x59e994 | *((unique, 0x10000522, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000522, 8), (const, 0x0, 1) | exact |
| 80 | 0x59e994 | (unique, 0x10000512, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x59e994 | (unique, 0x1000051a, 8) = ptradd((unique, 0x10000512, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000051a, 8) | (unique, 0x10000512, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 82 | 0x59e994 | (unique, 0x10000522, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x8, 8)) | (unique, 0x10000522, 8) | (unique, 0x1000051a, 8), (const, 0x8, 8) | inferred |
| 83 | 0x59e994 | (unique, 0x1000052a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x59e994 | (unique, 0x10000532, 8) = ptradd((unique, 0x1000052a, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10000532, 8) | (unique, 0x1000052a, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 85 | 0x59e994 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x9, 8)) | (unique, 0x1000053a, 8) | (unique, 0x10000532, 8), (const, 0x9, 8) | inferred |
| 86 | 0x59e994 | *((unique, 0x1000053a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000053a, 8), (const, 0x0, 1) | exact |
| 87 | 0x59e998 | *((unique, 0x10000122, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 8) | exact |
| 88 | 0x59e998 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x59e998 | (unique, 0x10000122, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 90 | 0x59e998 | (unique, 0xc200, 8) = ptradd((unique, 0x10000112, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000112, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 91 | 0x59e99c | *((unique, 0x10000552, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000552, 8), (const, 0x0, 1) | exact |
| 92 | 0x59e99c | (unique, 0x10000542, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x59e99c | (unique, 0x1000054a, 8) = ptradd((unique, 0x10000542, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x1000054a, 8) | (unique, 0x10000542, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 94 | 0x59e99c | (unique, 0x10000552, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x8, 8)) | (unique, 0x10000552, 8) | (unique, 0x1000054a, 8), (const, 0x8, 8) | inferred |
| 95 | 0x59e99c | (unique, 0x1000055a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x59e99c | (unique, 0x10000562, 8) = ptradd((unique, 0x1000055a, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10000562, 8) | (unique, 0x1000055a, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 97 | 0x59e99c | (unique, 0x1000056a, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x9, 8)) | (unique, 0x1000056a, 8) | (unique, 0x10000562, 8), (const, 0x9, 8) | inferred |
| 98 | 0x59e99c | *((unique, 0x1000056a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000056a, 8), (const, 0x0, 1) | exact |
| 99 | 0x59e9a0 | *((unique, 0x1000014a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 8) | exact |
| 100 | 0x59e9a0 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x59e9a0 | (unique, 0x1000014a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 102 | 0x59e9a0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000013a, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 103 | 0x59e9a4 | *((unique, 0x10000582, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000582, 8), (const, 0x0, 1) | exact |
| 104 | 0x59e9a4 | (unique, 0x10000572, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x59e9a4 | (unique, 0x1000057a, 8) = ptradd((unique, 0x10000572, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x1000057a, 8) | (unique, 0x10000572, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 106 | 0x59e9a4 | (unique, 0x10000582, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x8, 8)) | (unique, 0x10000582, 8) | (unique, 0x1000057a, 8), (const, 0x8, 8) | inferred |
| 107 | 0x59e9a4 | (unique, 0x1000058a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x59e9a4 | (unique, 0x10000592, 8) = ptradd((unique, 0x1000058a, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x10000592, 8) | (unique, 0x1000058a, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 109 | 0x59e9a4 | (unique, 0x1000059a, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x9, 8)) | (unique, 0x1000059a, 8) | (unique, 0x10000592, 8), (const, 0x9, 8) | inferred |
| 110 | 0x59e9a4 | *((unique, 0x1000059a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000059a, 8), (const, 0x0, 1) | exact |
| 111 | 0x59e9a8 | *((unique, 0x10000172, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 8) | exact |
| 112 | 0x59e9a8 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x59e9a8 | (unique, 0x10000172, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 114 | 0x59e9a8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000162, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 115 | 0x59e9ac | *((unique, 0x100005b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005b2, 8), (const, 0x0, 1) | exact |
| 116 | 0x59e9ac | (unique, 0x100005a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x59e9ac | (unique, 0x100005aa, 8) = ptradd((unique, 0x100005a2, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x100005aa, 8) | (unique, 0x100005a2, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 118 | 0x59e9ac | (unique, 0x100005b2, 8) = ptrsub((unique, 0x100005aa, 8), (const, 0x8, 8)) | (unique, 0x100005b2, 8) | (unique, 0x100005aa, 8), (const, 0x8, 8) | inferred |
| 119 | 0x59e9ac | (unique, 0x100005ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x59e9ac | (unique, 0x100005c2, 8) = ptradd((unique, 0x100005ba, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x100005c2, 8) | (unique, 0x100005ba, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 121 | 0x59e9ac | (unique, 0x100005ca, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x9, 8)) | (unique, 0x100005ca, 8) | (unique, 0x100005c2, 8), (const, 0x9, 8) | inferred |
| 122 | 0x59e9ac | *((unique, 0x100005ca, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005ca, 8), (const, 0x0, 1) | exact |
| 123 | 0x59e9b0 | *((unique, 0x1000019a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 8) | exact |
| 124 | 0x59e9b0 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x59e9b0 | (unique, 0x1000019a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 126 | 0x59e9b0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000018a, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018a, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 127 | 0x59e9b4 | *((unique, 0x100005e2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005e2, 8), (const, 0x0, 1) | exact |
| 128 | 0x59e9b4 | (unique, 0x100005d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x59e9b4 | (unique, 0x100005da, 8) = ptradd((unique, 0x100005d2, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x100005da, 8) | (unique, 0x100005d2, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 130 | 0x59e9b4 | (unique, 0x100005e2, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x8, 8)) | (unique, 0x100005e2, 8) | (unique, 0x100005da, 8), (const, 0x8, 8) | inferred |
| 131 | 0x59e9b4 | (unique, 0x100005ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x59e9b4 | (unique, 0x100005f2, 8) = ptradd((unique, 0x100005ea, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x100005f2, 8) | (unique, 0x100005ea, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 133 | 0x59e9b4 | (unique, 0x100005fa, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x9, 8)) | (unique, 0x100005fa, 8) | (unique, 0x100005f2, 8), (const, 0x9, 8) | inferred |
| 134 | 0x59e9b4 | *((unique, 0x100005fa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005fa, 8), (const, 0x0, 1) | exact |
| 135 | 0x59e9b8 | *((unique, 0x100001c2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 8) | exact |
| 136 | 0x59e9b8 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x59e9b8 | (unique, 0x100001c2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 138 | 0x59e9b8 | (unique, 0xc200, 8) = ptradd((unique, 0x100001b2, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b2, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 139 | 0x59e9bc | *((unique, 0x10000612, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000612, 8), (const, 0x0, 1) | exact |
| 140 | 0x59e9bc | (unique, 0x10000602, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000602, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x59e9bc | (unique, 0x1000060a, 8) = ptradd((unique, 0x10000602, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x1000060a, 8) | (unique, 0x10000602, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 142 | 0x59e9bc | (unique, 0x10000612, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x8, 8)) | (unique, 0x10000612, 8) | (unique, 0x1000060a, 8), (const, 0x8, 8) | inferred |
| 143 | 0x59e9bc | (unique, 0x1000061a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000061a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x59e9bc | (unique, 0x10000622, 8) = ptradd((unique, 0x1000061a, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x10000622, 8) | (unique, 0x1000061a, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 145 | 0x59e9bc | (unique, 0x1000062a, 8) = ptrsub((unique, 0x10000622, 8), (const, 0x9, 8)) | (unique, 0x1000062a, 8) | (unique, 0x10000622, 8), (const, 0x9, 8) | inferred |
| 146 | 0x59e9bc | *((unique, 0x1000062a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000062a, 8), (const, 0x0, 1) | exact |
| 147 | 0x59e9c0 | *((unique, 0x100001ea, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 8) | exact |
| 148 | 0x59e9c0 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x59e9c0 | (unique, 0x100001ea, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 150 | 0x59e9c0 | (unique, 0xc200, 8) = ptradd((unique, 0x100001da, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001da, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 151 | 0x59e9c4 | *((unique, 0x10000642, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000642, 8), (const, 0x0, 1) | exact |
| 152 | 0x59e9c4 | (unique, 0x10000632, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000632, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x59e9c4 | (unique, 0x1000063a, 8) = ptradd((unique, 0x10000632, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0x1000063a, 8) | (unique, 0x10000632, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 154 | 0x59e9c4 | (unique, 0x10000642, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x8, 8)) | (unique, 0x10000642, 8) | (unique, 0x1000063a, 8), (const, 0x8, 8) | inferred |
| 155 | 0x59e9c4 | (unique, 0x1000064a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000064a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x59e9c4 | (unique, 0x10000652, 8) = ptradd((unique, 0x1000064a, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0x10000652, 8) | (unique, 0x1000064a, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 157 | 0x59e9c4 | (unique, 0x1000065a, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x9, 8)) | (unique, 0x1000065a, 8) | (unique, 0x10000652, 8), (const, 0x9, 8) | inferred |
| 158 | 0x59e9c4 | *((unique, 0x1000065a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 1) | exact |
| 159 | 0x59e9c8 | *((unique, 0x10000212, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 8) | exact |
| 160 | 0x59e9c8 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x59e9c8 | (unique, 0x10000212, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 162 | 0x59e9c8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000202, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000202, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 163 | 0x59e9cc | *((unique, 0x10000672, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000672, 8), (const, 0x0, 1) | exact |
| 164 | 0x59e9cc | (unique, 0x10000662, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x59e9cc | (unique, 0x1000066a, 8) = ptradd((unique, 0x10000662, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0x1000066a, 8) | (unique, 0x10000662, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 166 | 0x59e9cc | (unique, 0x10000672, 8) = ptrsub((unique, 0x1000066a, 8), (const, 0x8, 8)) | (unique, 0x10000672, 8) | (unique, 0x1000066a, 8), (const, 0x8, 8) | inferred |
| 167 | 0x59e9cc | (unique, 0x1000067a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000067a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x59e9cc | (unique, 0x10000682, 8) = ptradd((unique, 0x1000067a, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0x10000682, 8) | (unique, 0x1000067a, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 169 | 0x59e9cc | (unique, 0x1000068a, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x9, 8)) | (unique, 0x1000068a, 8) | (unique, 0x10000682, 8), (const, 0x9, 8) | inferred |
| 170 | 0x59e9cc | *((unique, 0x1000068a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000068a, 8), (const, 0x0, 1) | exact |
| 171 | 0x59e9d0 | *((unique, 0x1000023a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 8) | exact |
| 172 | 0x59e9d0 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x59e9d0 | (unique, 0x1000023a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 174 | 0x59e9d0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000022a, 8), (const, 0xe, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022a, 8), (const, 0xe, 8), (const, 0x10, 8) | inferred |
| 175 | 0x59e9d4 | *((unique, 0x100006a2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006a2, 8), (const, 0x0, 1) | exact |
| 176 | 0x59e9d4 | (unique, 0x10000692, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000692, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x59e9d4 | (unique, 0x1000069a, 8) = ptradd((unique, 0x10000692, 8), (const, 0xe, 8), (const, 0x10, 8)) | (unique, 0x1000069a, 8) | (unique, 0x10000692, 8), (const, 0xe, 8), (const, 0x10, 8) | inferred |
| 178 | 0x59e9d4 | (unique, 0x100006a2, 8) = ptrsub((unique, 0x1000069a, 8), (const, 0x8, 8)) | (unique, 0x100006a2, 8) | (unique, 0x1000069a, 8), (const, 0x8, 8) | inferred |
| 179 | 0x59e9d4 | (unique, 0x100006aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x59e9d4 | (unique, 0x100006b2, 8) = ptradd((unique, 0x100006aa, 8), (const, 0xe, 8), (const, 0x10, 8)) | (unique, 0x100006b2, 8) | (unique, 0x100006aa, 8), (const, 0xe, 8), (const, 0x10, 8) | inferred |
| 181 | 0x59e9d4 | (unique, 0x100006ba, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x9, 8)) | (unique, 0x100006ba, 8) | (unique, 0x100006b2, 8), (const, 0x9, 8) | inferred |
| 182 | 0x59e9d4 | *((unique, 0x100006ba, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006ba, 8), (const, 0x0, 1) | exact |
| 183 | 0x59e9d8 | *((unique, 0x10000262, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 8) | exact |
| 184 | 0x59e9d8 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x59e9d8 | (unique, 0x10000262, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 186 | 0x59e9d8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000252, 8), (const, 0xf, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000252, 8), (const, 0xf, 8), (const, 0x10, 8) | inferred |
| 187 | 0x59e9dc | *((unique, 0x100006d2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006d2, 8), (const, 0x0, 1) | exact |
| 188 | 0x59e9dc | (unique, 0x100006c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x59e9dc | (unique, 0x100006ca, 8) = ptradd((unique, 0x100006c2, 8), (const, 0xf, 8), (const, 0x10, 8)) | (unique, 0x100006ca, 8) | (unique, 0x100006c2, 8), (const, 0xf, 8), (const, 0x10, 8) | inferred |
| 190 | 0x59e9dc | (unique, 0x100006d2, 8) = ptrsub((unique, 0x100006ca, 8), (const, 0x8, 8)) | (unique, 0x100006d2, 8) | (unique, 0x100006ca, 8), (const, 0x8, 8) | inferred |
| 191 | 0x59e9dc | (unique, 0x100006da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x59e9dc | (unique, 0x100006e2, 8) = ptradd((unique, 0x100006da, 8), (const, 0xf, 8), (const, 0x10, 8)) | (unique, 0x100006e2, 8) | (unique, 0x100006da, 8), (const, 0xf, 8), (const, 0x10, 8) | inferred |
| 193 | 0x59e9dc | (unique, 0x100006ea, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x9, 8)) | (unique, 0x100006ea, 8) | (unique, 0x100006e2, 8), (const, 0x9, 8) | inferred |
| 194 | 0x59e9dc | *((unique, 0x100006ea, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006ea, 8), (const, 0x0, 1) | exact |
| 195 | 0x59e9e4 | (register, 0x4000, 8) = phi((ram, 0xcba4e8, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0xcba4e8, 8), (register, 0x4000, 8) | inferred |
| 196 | 0x59e9ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x59e9ec | (ram, 0xcba4e8, 8) = copy((register, 0x4000, 8)) | (ram, 0xcba4e8, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59e940\n0x59e954"]
    BB1["Block 1\n0x59e958\n0x59e9e0"]
    BB2["Block 2\n0x59e9e4\n0x59e9ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59e940 | 0x59e954 | 0 | 2 |
| 1 | 0x59e958 | 0x59e9e0 | 1 | 1 |
| 2 | 0x59e9e4 | 0x59e9ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59e940\n0x59e957"]
    BB1["Block 1\n0x59e958\n0x59e9e3"]
    BB2["Block 2\n0x59e9e4\n0x59e9ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59e940 | 0x59e957 | 6 |
| 1 | 0x59e958 | 0x59e9e3 | 35 |
| 2 | 0x59e9e4 | 0x59e9ef | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x1000027a, 8) |
| global_write | addr: (unique, 0x10000402, 8) |
| global_write | addr: (unique, 0x1000041a, 8) |
| global_write | addr: (unique, 0x10000032, 8) |
| global_write | addr: (unique, 0x10000432, 8) |
| global_write | addr: (unique, 0x1000044a, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0x10000462, 8) |
| global_write | addr: (unique, 0x1000047a, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0x10000492, 8) |
| global_write | addr: (unique, 0x100004aa, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0x100004c2, 8) |
| global_write | addr: (unique, 0x100004da, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (unique, 0x100004f2, 8) |
| global_write | addr: (unique, 0x1000050a, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0x10000522, 8) |
| global_write | addr: (unique, 0x1000053a, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| global_write | addr: (unique, 0x10000552, 8) |
| global_write | addr: (unique, 0x1000056a, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0x10000582, 8) |
| global_write | addr: (unique, 0x1000059a, 8) |
| global_write | addr: (unique, 0x10000172, 8) |
| global_write | addr: (unique, 0x100005b2, 8) |

## Call Graph

```mermaid
flowchart LR
    GetAccidentManager["GetAccidentManager"]
    GetAccidentManager_caller["GetAccidentManager"]
    GetAccidentManager_caller --> GetAccidentManager
    operator_new_callee["operator.new"]
    GetAccidentManager -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAccidentManager` | `—` | `0x329f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x59e95c` | No | Yes | operator.new |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946078` | — | — | DATA | No | Yes |
| `0x329f9c` | GetAccidentManager | — | COMPUTED_CALL | Yes | Yes |
| `0x8778a8` | — | — | INDIRECTION | No | Yes |
| `0x8cc048` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | GetAccidentManager | — | WRITE | Yes | Yes |
