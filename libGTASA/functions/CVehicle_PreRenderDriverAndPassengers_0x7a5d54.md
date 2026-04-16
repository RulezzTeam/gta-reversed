# Function: `PreRenderDriverAndPassengers`

> **Qualified Name:** `CVehicle::PreRenderDriverAndPassengers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5d54` |
| **Signature** | `void PreRenderDriverAndPassengers(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x7a5d54` .. `0x7a5e4f` |

## Function Metadata

**Comment:**

Vehicle.cpp:9006
DWARF DIE: 11bb15e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRenderDriverAndPassengers(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a5d54
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void PreRenderDriverAndPassengers(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRenderAfterTest @ 0x324db0 | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:9006
   DWARF DIE: 11bb15e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRenderDriverAndPassengers(CVehicle * this) */

void __thiscall CVehicle::PreRenderDriverAndPassengers(CVehicle *this)

{
  CPed *pCVar1;
  
  pCVar1 = this->pDriver;
  if ((pCVar1 != (CPed *)0x0) && (pCVar1->m_nPedState == PED_DRIVING)) {
    CPed::PreRenderAfterTest(pCVar1);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  pCVar1 = this->pPassengers[0];
                    /* Begin: inline bool DoesRenderAndPreRenderThroughVehicle(CPed * this)
                       Begin: inline int32 GetPedState(CPed * this) */
  if ((pCVar1 != (CPed *)0x0) && (pCVar1->m_nPedState == PED_DRIVING)) {
    CPed::PreRenderAfterTest(pCVar1);
  }
  pCVar1 = this->pPassengers[1];
  if ((pCVar1 != (CPed *)0x0) && (pCVar1->m_nPedState == PED_DRIVING)) {
    CPed::PreRenderAfterTest(pCVar1);
  }
  pCVar1 = this->pPassengers[2];
  if ((pCVar1 != (CPed *)0x0) && (pCVar1->m_nPedState == PED_DRIVING)) {
    CPed::PreRenderAfterTest(pCVar1);
  }
  pCVar1 = this->pPassengers[3];
  if ((pCVar1 != (CPed *)0x0) && (pCVar1->m_nPedState == PED_DRIVING)) {
    CPed::PreRenderAfterTest(pCVar1);
  }
  pCVar1 = this->pPassengers[4];
  if ((pCVar1 != (CPed *)0x0) && (pCVar1->m_nPedState == PED_DRIVING)) {
    CPed::PreRenderAfterTest(pCVar1);
  }
  pCVar1 = this->pPassengers[5];
  if ((pCVar1 != (CPed *)0x0) && (pCVar1->m_nPedState == PED_DRIVING)) {
    CPed::PreRenderAfterTest(pCVar1);
  }
  pCVar1 = this->pPassengers[6];
  if ((pCVar1 != (CPed *)0x0) && (pCVar1->m_nPedState == PED_DRIVING)) {
    CPed::PreRenderAfterTest(pCVar1);
  }
  pCVar1 = this->pPassengers[7];
  if ((pCVar1 != (CPed *)0x0) && (pCVar1->m_nPedState == PED_DRIVING)) {
    CPed::PreRenderAfterTest(pCVar1);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a5d64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a5d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a5d68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7a5d68` | **CBRANCH** | `` | `(ram, 0x7a5d7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a5d6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7a5d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a5d70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 7 | `0x7a5d74` | **CBRANCH** | `` | `(ram, 0x7a5d7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7a5d78` | **CALL** | `` | `(ram, 0x324db0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x7a5d7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7a5d7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a5d80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x7a5d80` | **CBRANCH** | `` | `(ram, 0x7a5d94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7a5d84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x7a5d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a5d88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 16 | `0x7a5d8c` | **CBRANCH** | `` | `(ram, 0x7a5d94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7a5d90` | **CALL** | `` | `(ram, 0x324db0, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x7a5d94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7a5d94` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a5d94` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a7, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7a5d98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x7a5d98` | **CBRANCH** | `` | `(ram, 0x7a5dac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7a5d9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x7a5d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7a5da0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 26 | `0x7a5da4` | **CBRANCH** | `` | `(ram, 0x7a5dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7a5da8` | **CALL** | `` | `(ram, 0x324db0, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x7a5dac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x7a5dac` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a5dac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7a5db0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x7a5db0` | **CBRANCH** | `` | `(ram, 0x7a5dc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7a5db4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x7a5db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7a5db8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 36 | `0x7a5dbc` | **CBRANCH** | `` | `(ram, 0x7a5dc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7a5dc0` | **CALL** | `` | `(ram, 0x324db0, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x7a5dc4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x7a5dc4` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7a5dc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d7, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7a5dc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x7a5dc8` | **CBRANCH** | `` | `(ram, 0x7a5ddc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7a5dcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x7a5dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7a5dd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 46 | `0x7a5dd4` | **CBRANCH** | `` | `(ram, 0x7a5ddc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7a5dd8` | **CALL** | `` | `(ram, 0x324db0, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x7a5ddc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x7a5ddc` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7a5ddc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ef, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7a5de0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x7a5de0` | **CBRANCH** | `` | `(ram, 0x7a5df4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7a5de4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x7a5de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7a5de8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 56 | `0x7a5dec` | **CBRANCH** | `` | `(ram, 0x7a5df4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7a5df0` | **CALL** | `` | `(ram, 0x324db0, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x7a5df4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x7a5df4` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7a5df4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000107, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7a5df8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x7a5df8` | **CBRANCH** | `` | `(ram, 0x7a5e0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7a5dfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x7a5dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7a5e00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 66 | `0x7a5e04` | **CBRANCH** | `` | `(ram, 0x7a5e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7a5e08` | **CALL** | `` | `(ram, 0x324db0, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x7a5e0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x7a5e0c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7a5e0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7a5e10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x7a5e10` | **CBRANCH** | `` | `(ram, 0x7a5e24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7a5e14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x7a5e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7a5e18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 76 | `0x7a5e1c` | **CBRANCH** | `` | `(ram, 0x7a5e24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7a5e20` | **CALL** | `` | `(ram, 0x324db0, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x7a5e24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x7a5e24` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7a5e24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000137, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7a5e28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x7a5e28` | **CBRANCH** | `` | `(ram, 0x7a5e44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7a5e2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x7a5e2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7a5e30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 86 | `0x7a5e34` | **CBRANCH** | `` | `(ram, 0x7a5e44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7a5e40` | **CALL** | `` | `(ram, 0x324db0, 8), (register, 0x4000, 8)` | Direct function call |
| 88 | `0x7a5e40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x7a5e4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 607 | 629 | 22 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 18 | 608 | 590 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 39 | 610 | 571 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 60 | 613 | 553 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 81 | 616 | 535 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 102 | 619 | 517 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 123 | 622 | 499 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 144 | 625 | 481 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 165 | 628 | 463 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 186 | 631 | 445 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 45

## Decompiler AST

Nodes: 209 | Edges: 208

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a5d54 | — |
| block_1 | BlockNode | B1 | 0x7a5d6c | — |
| block_2 | BlockNode | B2 | 0x7a5d78 | — |
| block_3 | BlockNode | B3 | 0x7a5d7c | — |
| block_4 | BlockNode | B4 | 0x7a5d84 | — |
| block_5 | BlockNode | B5 | 0x7a5d90 | — |
| block_6 | BlockNode | B6 | 0x7a5d94 | — |
| block_7 | BlockNode | B7 | 0x7a5d9c | — |
| block_8 | BlockNode | B8 | 0x7a5da8 | — |
| block_9 | BlockNode | B9 | 0x7a5dac | — |
| block_10 | BlockNode | B10 | 0x7a5db4 | — |
| block_11 | BlockNode | B11 | 0x7a5dc0 | — |
| block_12 | BlockNode | B12 | 0x7a5dc4 | — |
| block_13 | BlockNode | B13 | 0x7a5dcc | — |
| block_14 | BlockNode | B14 | 0x7a5dd8 | — |
| block_15 | BlockNode | B15 | 0x7a5ddc | — |
| block_16 | BlockNode | B16 | 0x7a5de4 | — |
| block_17 | BlockNode | B17 | 0x7a5df0 | — |
| block_18 | BlockNode | B18 | 0x7a5df4 | — |
| block_19 | BlockNode | B19 | 0x7a5dfc | — |
| block_20 | BlockNode | B20 | 0x7a5e08 | — |
| block_21 | BlockNode | B21 | 0x7a5e0c | — |
| block_22 | BlockNode | B22 | 0x7a5e14 | — |
| block_23 | BlockNode | B23 | 0x7a5e20 | — |
| block_24 | BlockNode | B24 | 0x7a5e24 | — |
| block_25 | BlockNode | B25 | 0x7a5e2c | — |
| block_26 | BlockNode | B26 | 0x7a5e44 | — |
| block_27 | BlockNode | B27 | 0x7a5e38 | — |
| stmt_0 | StmtNode | load | 0x7a5d64 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a5d64 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a5d68 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7a5d68 | 3 |
| expr_7 | ExprNode | None (ram, 0x7a5d7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7a5d6c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a5d6c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a5d70 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7a5d74 | 7 |
| expr_15 | ExprNode | None (ram, 0x7a5d7c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x7a5d78 | 8 |
| expr_17 | ExprNode | None (ram, 0x324db0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7a5d7c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a5d7c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a5d80 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7a5d80 | 12 |
| expr_25 | ExprNode | None (ram, 0x7a5d94, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x7a5d84 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a5d84 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a5d88 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7a5d8c | 16 |
| expr_33 | ExprNode | None (ram, 0x7a5d94, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | call | 0x7a5d90 | 17 |
| expr_35 | ExprNode | None (ram, 0x324db0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7a5d94 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a5d94 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a5d94 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a7, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a5d98 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x7a5d98 | 22 |
| expr_45 | ExprNode | None (ram, 0x7a5dac, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x7a5d9c | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a5d9c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a5da0 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7a5da4 | 26 |
| expr_53 | ExprNode | None (ram, 0x7a5dac, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | call | 0x7a5da8 | 27 |
| expr_55 | ExprNode | None (ram, 0x324db0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7a5dac | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a5dac | 29 |
| expr_59 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a5dac | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a5db0 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x7a5db0 | 32 |
| expr_65 | ExprNode | None (ram, 0x7a5dc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x7a5db4 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a5db4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a5db8 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7a5dbc | 36 |
| expr_73 | ExprNode | None (ram, 0x7a5dc4, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | call | 0x7a5dc0 | 37 |
| expr_75 | ExprNode | None (ram, 0x324db0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7a5dc4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a5dc4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a5dc4 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d7, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a5dc8 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x7a5dc8 | 42 |
| expr_85 | ExprNode | None (ram, 0x7a5ddc, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x7a5dcc | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a5dcc | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a5dd0 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x7a5dd4 | 46 |
| expr_93 | ExprNode | None (ram, 0x7a5ddc, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | call | 0x7a5dd8 | 47 |
| expr_95 | ExprNode | None (ram, 0x324db0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7a5ddc | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a5ddc | 49 |
| expr_99 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a5ddc | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ef, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a5de0 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x7a5de0 | 52 |
| expr_105 | ExprNode | None (ram, 0x7a5df4, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | load | 0x7a5de4 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a5de4 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a5de8 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x7a5dec | 56 |
| expr_113 | ExprNode | None (ram, 0x7a5df4, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | call | 0x7a5df0 | 57 |
| expr_115 | ExprNode | None (ram, 0x324db0, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7a5df4 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a5df4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a5df4 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000107, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a5df8 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x7a5df8 | 62 |
| expr_125 | ExprNode | None (ram, 0x7a5e0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | load | 0x7a5dfc | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a5dfc | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a5e00 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x7a5e04 | 66 |
| expr_133 | ExprNode | None (ram, 0x7a5e0c, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | call | 0x7a5e08 | 67 |
| expr_135 | ExprNode | None (ram, 0x324db0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7a5e0c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a5e0c | 69 |
| expr_139 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a5e0c | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a5e10 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7a5e10 | 72 |
| expr_145 | ExprNode | None (ram, 0x7a5e24, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x7a5e14 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a5e14 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a5e18 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7a5e1c | 76 |
| expr_153 | ExprNode | None (ram, 0x7a5e24, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | call | 0x7a5e20 | 77 |
| expr_155 | ExprNode | None (ram, 0x324db0, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | load | 0x7a5e24 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a5e24 | 79 |
| expr_159 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a5e24 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000137, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a5e28 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x7a5e28 | 82 |
| expr_165 | ExprNode | None (ram, 0x7a5e44, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | load | 0x7a5e2c | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a5e2c | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a5e30 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x7a5e34 | 86 |
| expr_173 | ExprNode | None (ram, 0x7a5e44, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | call | 0x7a5e40 | 87 |
| expr_175 | ExprNode | None (ram, 0x324db0, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | return | 0x7a5e40 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | return | 0x7a5e4c | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a5d64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a5d64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 2 | 0x7a5d68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a5d68 | if ((unique, 0x31600, 1)) goto (ram, 0x7a5d7c, 1) |  | (ram, 0x7a5d7c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7a5d6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7a5d6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 6 | 0x7a5d70 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 7 | 0x7a5d74 | if ((register, 0x108, 1)) goto (ram, 0x7a5d7c, 1) |  | (ram, 0x7a5d7c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7a5d78 | (ram, 0x324db0, 8)((register, 0x4000, 8)) |  | (ram, 0x324db0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x7a5d7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7a5d7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 11 | 0x7a5d80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7a5d80 | if ((unique, 0x31600, 1)) goto (ram, 0x7a5d94, 1) |  | (ram, 0x7a5d94, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x7a5d84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x7a5d84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 15 | 0x7a5d88 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 16 | 0x7a5d8c | if ((register, 0x108, 1)) goto (ram, 0x7a5d94, 1) |  | (ram, 0x7a5d94, 1), (register, 0x108, 1) | inferred |
| 17 | 0x7a5d90 | (ram, 0x324db0, 8)((register, 0x4000, 8)) |  | (ram, 0x324db0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x7a5d94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7a5d94 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 20 | 0x7a5d94 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a7, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a7, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 21 | 0x7a5d98 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7a5d98 | if ((unique, 0x31600, 1)) goto (ram, 0x7a5dac, 1) |  | (ram, 0x7a5dac, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x7a5d9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x7a5d9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 25 | 0x7a5da0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 26 | 0x7a5da4 | if ((register, 0x108, 1)) goto (ram, 0x7a5dac, 1) |  | (ram, 0x7a5dac, 1), (register, 0x108, 1) | inferred |
| 27 | 0x7a5da8 | (ram, 0x324db0, 8)((register, 0x4000, 8)) |  | (ram, 0x324db0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x7a5dac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x7a5dac | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 30 | 0x7a5dac | (unique, 0xc200, 8) = ptradd((unique, 0x100000bf, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 31 | 0x7a5db0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7a5db0 | if ((unique, 0x31600, 1)) goto (ram, 0x7a5dc4, 1) |  | (ram, 0x7a5dc4, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x7a5db4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x7a5db4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 35 | 0x7a5db8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 36 | 0x7a5dbc | if ((register, 0x108, 1)) goto (ram, 0x7a5dc4, 1) |  | (ram, 0x7a5dc4, 1), (register, 0x108, 1) | inferred |
| 37 | 0x7a5dc0 | (ram, 0x324db0, 8)((register, 0x4000, 8)) |  | (ram, 0x324db0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x7a5dc4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x7a5dc4 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 40 | 0x7a5dc4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000d7, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d7, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 41 | 0x7a5dc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7a5dc8 | if ((unique, 0x31600, 1)) goto (ram, 0x7a5ddc, 1) |  | (ram, 0x7a5ddc, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x7a5dcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x7a5dcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 45 | 0x7a5dd0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 46 | 0x7a5dd4 | if ((register, 0x108, 1)) goto (ram, 0x7a5ddc, 1) |  | (ram, 0x7a5ddc, 1), (register, 0x108, 1) | inferred |
| 47 | 0x7a5dd8 | (ram, 0x324db0, 8)((register, 0x4000, 8)) |  | (ram, 0x324db0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x7a5ddc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x7a5ddc | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 50 | 0x7a5ddc | (unique, 0xc200, 8) = ptradd((unique, 0x100000ef, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ef, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 51 | 0x7a5de0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7a5de0 | if ((unique, 0x31600, 1)) goto (ram, 0x7a5df4, 1) |  | (ram, 0x7a5df4, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x7a5de4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x7a5de4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 55 | 0x7a5de8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 56 | 0x7a5dec | if ((register, 0x108, 1)) goto (ram, 0x7a5df4, 1) |  | (ram, 0x7a5df4, 1), (register, 0x108, 1) | inferred |
| 57 | 0x7a5df0 | (ram, 0x324db0, 8)((register, 0x4000, 8)) |  | (ram, 0x324db0, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x7a5df4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x7a5df4 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 60 | 0x7a5df4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000107, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000107, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 61 | 0x7a5df8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7a5df8 | if ((unique, 0x31600, 1)) goto (ram, 0x7a5e0c, 1) |  | (ram, 0x7a5e0c, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x7a5dfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x7a5dfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 65 | 0x7a5e00 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 66 | 0x7a5e04 | if ((register, 0x108, 1)) goto (ram, 0x7a5e0c, 1) |  | (ram, 0x7a5e0c, 1), (register, 0x108, 1) | inferred |
| 67 | 0x7a5e08 | (ram, 0x324db0, 8)((register, 0x4000, 8)) |  | (ram, 0x324db0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x7a5e0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x7a5e0c | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 70 | 0x7a5e0c | (unique, 0xc200, 8) = ptradd((unique, 0x1000011f, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 71 | 0x7a5e10 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7a5e10 | if ((unique, 0x31600, 1)) goto (ram, 0x7a5e24, 1) |  | (ram, 0x7a5e24, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x7a5e14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x7a5e14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 75 | 0x7a5e18 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 76 | 0x7a5e1c | if ((register, 0x108, 1)) goto (ram, 0x7a5e24, 1) |  | (ram, 0x7a5e24, 1), (register, 0x108, 1) | inferred |
| 77 | 0x7a5e20 | (ram, 0x324db0, 8)((register, 0x4000, 8)) |  | (ram, 0x324db0, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x7a5e24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x7a5e24 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 80 | 0x7a5e24 | (unique, 0xc200, 8) = ptradd((unique, 0x10000137, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000137, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 81 | 0x7a5e28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7a5e28 | if ((unique, 0x31600, 1)) goto (ram, 0x7a5e44, 1) |  | (ram, 0x7a5e44, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x7a5e2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x7a5e2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 85 | 0x7a5e30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 86 | 0x7a5e34 | if ((register, 0x108, 1)) goto (ram, 0x7a5e44, 1) |  | (ram, 0x7a5e44, 1), (register, 0x108, 1) | inferred |
| 87 | 0x7a5e40 | (ram, 0x324db0, 8)((register, 0x4000, 8)) |  | (ram, 0x324db0, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x7a5e40 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x7a5e4c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5d54\n0x7a5d68"]
    BB1["Block 1\n0x7a5d6c\n0x7a5d74"]
    BB2["Block 2\n0x7a5d78\n0x7a5d78"]
    BB3["Block 3\n0x7a5d7c\n0x7a5d80"]
    BB4["Block 4\n0x7a5d84\n0x7a5d8c"]
    BB5["Block 5\n0x7a5d90\n0x7a5d90"]
    BB6["Block 6\n0x7a5d94\n0x7a5d98"]
    BB7["Block 7\n0x7a5d9c\n0x7a5da4"]
    BB8["Block 8\n0x7a5da8\n0x7a5da8"]
    BB9["Block 9\n0x7a5dac\n0x7a5db0"]
    BB10["Block 10\n0x7a5db4\n0x7a5dbc"]
    BB11["Block 11\n0x7a5dc0\n0x7a5dc0"]
    BB12["Block 12\n0x7a5dc4\n0x7a5dc8"]
    BB13["Block 13\n0x7a5dcc\n0x7a5dd4"]
    BB14["Block 14\n0x7a5dd8\n0x7a5dd8"]
    BB15["Block 15\n0x7a5ddc\n0x7a5de0"]
    BB16["Block 16\n0x7a5de4\n0x7a5dec"]
    BB17["Block 17\n0x7a5df0\n0x7a5df0"]
    BB18["Block 18\n0x7a5df4\n0x7a5df8"]
    BB19["Block 19\n0x7a5dfc\n0x7a5e04"]
    BB20["Block 20\n0x7a5e08\n0x7a5e08"]
    BB21["Block 21\n0x7a5e0c\n0x7a5e10"]
    BB22["Block 22\n0x7a5e14\n0x7a5e1c"]
    BB23["Block 23\n0x7a5e20\n0x7a5e20"]
    BB24["Block 24\n0x7a5e24\n0x7a5e28"]
    BB25["Block 25\n0x7a5e2c\n0x7a5e34"]
    BB26["Block 26\n0x7a5e44\n0x7a5e4c"]
    BB27["Block 27\n0x7a5e38\n0x7a5e40"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5d54 | 0x7a5d68 | 0 | 2 |
| 1 | 0x7a5d6c | 0x7a5d74 | 1 | 2 |
| 2 | 0x7a5d78 | 0x7a5d78 | 1 | 1 |
| 3 | 0x7a5d7c | 0x7a5d80 | 3 | 2 |
| 4 | 0x7a5d84 | 0x7a5d8c | 1 | 2 |
| 5 | 0x7a5d90 | 0x7a5d90 | 1 | 1 |
| 6 | 0x7a5d94 | 0x7a5d98 | 3 | 2 |
| 7 | 0x7a5d9c | 0x7a5da4 | 1 | 2 |
| 8 | 0x7a5da8 | 0x7a5da8 | 1 | 1 |
| 9 | 0x7a5dac | 0x7a5db0 | 3 | 2 |
| 10 | 0x7a5db4 | 0x7a5dbc | 1 | 2 |
| 11 | 0x7a5dc0 | 0x7a5dc0 | 1 | 1 |
| 12 | 0x7a5dc4 | 0x7a5dc8 | 3 | 2 |
| 13 | 0x7a5dcc | 0x7a5dd4 | 1 | 2 |
| 14 | 0x7a5dd8 | 0x7a5dd8 | 1 | 1 |
| 15 | 0x7a5ddc | 0x7a5de0 | 3 | 2 |
| 16 | 0x7a5de4 | 0x7a5dec | 1 | 2 |
| 17 | 0x7a5df0 | 0x7a5df0 | 1 | 1 |
| 18 | 0x7a5df4 | 0x7a5df8 | 3 | 2 |
| 19 | 0x7a5dfc | 0x7a5e04 | 1 | 2 |
| 20 | 0x7a5e08 | 0x7a5e08 | 1 | 1 |
| 21 | 0x7a5e0c | 0x7a5e10 | 3 | 2 |
| 22 | 0x7a5e14 | 0x7a5e1c | 1 | 2 |
| 23 | 0x7a5e20 | 0x7a5e20 | 1 | 1 |
| 24 | 0x7a5e24 | 0x7a5e28 | 3 | 2 |
| 25 | 0x7a5e2c | 0x7a5e34 | 1 | 2 |
| 26 | 0x7a5e44 | 0x7a5e4c | 2 | 0 |
| 27 | 0x7a5e38 | 0x7a5e40 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5d54\n0x7a5d6b"]
    BB1["Block 1\n0x7a5d6c\n0x7a5d77"]
    BB2["Block 2\n0x7a5d78\n0x7a5d7b"]
    BB3["Block 3\n0x7a5d7c\n0x7a5d83"]
    BB4["Block 4\n0x7a5d84\n0x7a5d8f"]
    BB5["Block 5\n0x7a5d90\n0x7a5d93"]
    BB6["Block 6\n0x7a5d94\n0x7a5d9b"]
    BB7["Block 7\n0x7a5d9c\n0x7a5da7"]
    BB8["Block 8\n0x7a5da8\n0x7a5dab"]
    BB9["Block 9\n0x7a5dac\n0x7a5db3"]
    BB10["Block 10\n0x7a5db4\n0x7a5dbf"]
    BB11["Block 11\n0x7a5dc0\n0x7a5dc3"]
    BB12["Block 12\n0x7a5dc4\n0x7a5dcb"]
    BB13["Block 13\n0x7a5dcc\n0x7a5dd7"]
    BB14["Block 14\n0x7a5dd8\n0x7a5ddb"]
    BB15["Block 15\n0x7a5ddc\n0x7a5de3"]
    BB16["Block 16\n0x7a5de4\n0x7a5def"]
    BB17["Block 17\n0x7a5df0\n0x7a5df3"]
    BB18["Block 18\n0x7a5df4\n0x7a5dfb"]
    BB19["Block 19\n0x7a5dfc\n0x7a5e07"]
    BB20["Block 20\n0x7a5e08\n0x7a5e0b"]
    BB21["Block 21\n0x7a5e0c\n0x7a5e13"]
    BB22["Block 22\n0x7a5e14\n0x7a5e1f"]
    BB23["Block 23\n0x7a5e20\n0x7a5e23"]
    BB24["Block 24\n0x7a5e24\n0x7a5e2b"]
    BB25["Block 25\n0x7a5e2c\n0x7a5e37"]
    BB26["Block 26\n0x7a5e38\n0x7a5e43"]
    BB27["Block 27\n0x7a5e44\n0x7a5e4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a5d54 | 0x7a5d6b | 6 |
| 1 | 0x7a5d6c | 0x7a5d77 | 3 |
| 2 | 0x7a5d78 | 0x7a5d7b | 1 |
| 3 | 0x7a5d7c | 0x7a5d83 | 2 |
| 4 | 0x7a5d84 | 0x7a5d8f | 3 |
| 5 | 0x7a5d90 | 0x7a5d93 | 1 |
| 6 | 0x7a5d94 | 0x7a5d9b | 2 |
| 7 | 0x7a5d9c | 0x7a5da7 | 3 |
| 8 | 0x7a5da8 | 0x7a5dab | 1 |
| 9 | 0x7a5dac | 0x7a5db3 | 2 |
| 10 | 0x7a5db4 | 0x7a5dbf | 3 |
| 11 | 0x7a5dc0 | 0x7a5dc3 | 1 |
| 12 | 0x7a5dc4 | 0x7a5dcb | 2 |
| 13 | 0x7a5dcc | 0x7a5dd7 | 3 |
| 14 | 0x7a5dd8 | 0x7a5ddb | 1 |
| 15 | 0x7a5ddc | 0x7a5de3 | 2 |
| 16 | 0x7a5de4 | 0x7a5def | 3 |
| 17 | 0x7a5df0 | 0x7a5df3 | 1 |
| 18 | 0x7a5df4 | 0x7a5dfb | 2 |
| 19 | 0x7a5dfc | 0x7a5e07 | 3 |
| 20 | 0x7a5e08 | 0x7a5e0b | 1 |
| 21 | 0x7a5e0c | 0x7a5e13 | 2 |
| 22 | 0x7a5e14 | 0x7a5e1f | 3 |
| 23 | 0x7a5e20 | 0x7a5e23 | 1 |
| 24 | 0x7a5e24 | 0x7a5e2b | 2 |
| 25 | 0x7a5e2c | 0x7a5e37 | 3 |
| 26 | 0x7a5e38 | 0x7a5e43 | 3 |
| 27 | 0x7a5e44 | 0x7a5e4f | 3 |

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
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |
| 25 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324db0, 8) |
| call_arg | callee: (ram, 0x324db0, 8) |
| call_arg | callee: (ram, 0x324db0, 8) |
| call_arg | callee: (ram, 0x324db0, 8) |
| call_arg | callee: (ram, 0x324db0, 8) |
| call_arg | callee: (ram, 0x324db0, 8) |
| call_arg | callee: (ram, 0x324db0, 8) |
| call_arg | callee: (ram, 0x324db0, 8) |
| call_arg | callee: (ram, 0x324db0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRenderDriverAndPassengers["PreRenderDriverAndPassengers"]
    PreRender_caller["PreRender"]
    PreRender_caller --> PreRenderDriverAndPassengers
    PreRenderAfterTest_callee["PreRenderAfterTest"]
    PreRenderDriverAndPassengers -->|"call"| PreRenderAfterTest_callee
    PreRenderAfterTest_callee["PreRenderAfterTest"]
    PreRenderDriverAndPassengers -->|"call"| PreRenderAfterTest_callee
    PreRenderAfterTest_callee["PreRenderAfterTest"]
    PreRenderDriverAndPassengers -->|"call"| PreRenderAfterTest_callee
    PreRenderAfterTest_callee["PreRenderAfterTest"]
    PreRenderDriverAndPassengers -->|"call"| PreRenderAfterTest_callee
    PreRenderAfterTest_callee["PreRenderAfterTest"]
    PreRenderDriverAndPassengers -->|"call"| PreRenderAfterTest_callee
    PreRenderAfterTest_callee["PreRenderAfterTest"]
    PreRenderDriverAndPassengers -->|"call"| PreRenderAfterTest_callee
    PreRenderAfterTest_callee["PreRenderAfterTest"]
    PreRenderDriverAndPassengers -->|"call"| PreRenderAfterTest_callee
    PreRenderAfterTest_callee["PreRenderAfterTest"]
    PreRenderDriverAndPassengers -->|"call"| PreRenderAfterTest_callee
    PreRenderAfterTest_callee["PreRenderAfterTest"]
    PreRenderDriverAndPassengers -->|"call"| PreRenderAfterTest_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CVehicle` | `0x7a5bec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreRenderAfterTest` | `CPed` | `0x324db0` | `0x7a5d78` | No | Yes | PreRenderAfterTest |
| `PreRenderAfterTest` | `CPed` | `0x324db0` | `0x7a5d90` | No | Yes | PreRenderAfterTest |
| `PreRenderAfterTest` | `CPed` | `0x324db0` | `0x7a5da8` | No | Yes | PreRenderAfterTest |
| `PreRenderAfterTest` | `CPed` | `0x324db0` | `0x7a5dc0` | No | Yes | PreRenderAfterTest |
| `PreRenderAfterTest` | `CPed` | `0x324db0` | `0x7a5dd8` | No | Yes | PreRenderAfterTest |
| `PreRenderAfterTest` | `CPed` | `0x324db0` | `0x7a5df0` | No | Yes | PreRenderAfterTest |
| `PreRenderAfterTest` | `CPed` | `0x324db0` | `0x7a5e08` | No | Yes | PreRenderAfterTest |
| `PreRenderAfterTest` | `CPed` | `0x324db0` | `0x7a5e20` | No | Yes | PreRenderAfterTest |
| `PreRenderAfterTest` | `CPed` | `0x324db0` | `0x7a5e40` | No | Yes | PreRenderAfterTest |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8857e8` | — | — | INDIRECTION | No | Yes |
| `0x906810` | — | — | DATA | No | Yes |
| `0x7a5cf8` | CVehicle::PreRender | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::PreRenderDriverAndPassengers | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
