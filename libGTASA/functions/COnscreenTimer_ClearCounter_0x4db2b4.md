# Function: `ClearCounter`

> **Qualified Name:** `COnscreenTimer::ClearCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4db2b4` |
| **Signature** | `void ClearCounter(COnscreenTimer * this, UInt32 CounterIndex)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimer` |
| **Class** | `COnscreenTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x4db2b4` .. `0x4db337` |

## Function Metadata

**Comment:**

onsctime.cpp:418
DWARF DIE: 58ecdd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearCounter(COnscreenTimer * this, UInt32 CounterIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4db2b4
 * Qualified namespace: COnscreenTimer
 * Class / struct (namespace): COnscreenTimer
 * Signature: void ClearCounter(COnscreenTimer * this, UInt32 CounterIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: COnscreenTimer * | COnscreenTimer
 * TYPE: COnscreenCounterEntry * | COnscreenCounterEntry
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* onsctime.cpp:418
   DWARF DIE: 58ecdd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearCounter(COnscreenTimer * this, UInt32 CounterIndex) */

void __thiscall COnscreenTimer::ClearCounter(COnscreenTimer *this,UInt32 CounterIndex)

{
  COnscreenCounterEntry *pCVar1;
  
  pCVar1 = this->CounterEntry;
                    /* Unresolved local var: UInt16 loop@[???] */
  if (pCVar1->CounterIndex == CounterIndex) {
    this->CounterEntry[0].CounterDisplayMethod = 0;
    this->CounterEntry[0].Counter = '\0';
    this->CounterEntry[0].CounterTextKey[0] = '\0';
    pCVar1->CounterIndex = 0;
    pCVar1->CounterIndex2 = 0;
  }
  pCVar1 = this->CounterEntry + 1;
  if (pCVar1->CounterIndex == CounterIndex) {
    this->CounterEntry[1].CounterDisplayMethod = 0;
    this->CounterEntry[1].Counter = '\0';
    this->CounterEntry[1].CounterTextKey[0] = '\0';
    pCVar1->CounterIndex = 0;
    pCVar1->CounterIndex2 = 0;
  }
  pCVar1 = this->CounterEntry + 2;
  if (pCVar1->CounterIndex == CounterIndex) {
    this->CounterEntry[2].CounterDisplayMethod = 0;
    this->CounterEntry[2].Counter = '\0';
    this->CounterEntry[2].CounterTextKey[0] = '\0';
    pCVar1->CounterIndex = 0;
    pCVar1->CounterIndex2 = 0;
  }
  if (this->CounterEntry[3].CounterIndex == CounterIndex) {
    this->CounterEntry[3].CounterDisplayMethod = 0;
    this->CounterEntry[3].Counter = '\0';
    this->CounterEntry[3].CounterTextKey[0] = '\0';
    this->CounterEntry[3].CounterIndex = 0;
    this->CounterEntry[3].CounterIndex2 = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4db2b8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8)` | Load value from memory address |
| 1 | `0x4db2b8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4db2b8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4db2bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 4 | `0x4db2c0` | **CBRANCH** | `` | `(ram, 0x4db2d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4db2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 6 | `0x4db2c4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4db2c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000024, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4db2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x4db2c8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4db2c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000034, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4db2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x4db2cc` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4db2cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4db2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x4db2d0` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4db2d0` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4db2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x4db2d8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 19 | `0x4db2d8` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4db2d8` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4db2d8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000054, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4db2dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 23 | `0x4db2e0` | **CBRANCH** | `` | `(ram, 0x4db2f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4db2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 25 | `0x4db2e4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4db2e4` | **PTRADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4db2e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000015c, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4db2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x4db2e8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4db2e8` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000007c, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4db2e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016c, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4db2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x4db2ec` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4db2ec` | **PTRADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4db2ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4db2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000214, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x4db2f0` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4db2f0` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4db2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x4db2f8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 41 | `0x4db2f8` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4db2f8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4db2f8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000009c, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4db2fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 45 | `0x4db300` | **CBRANCH** | `` | `(ram, 0x4db314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4db304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 47 | `0x4db304` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4db304` | **PTRADD** | `(unique, 0x10000194, 8)` | `(unique, 0x100000b4, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4db304` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000194, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4db308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x4db308` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4db308` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000c4, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4db308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a4, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4db30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x4db30c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4db30c` | **PTRADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000d4, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4db30c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4db310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x4db310` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4db310` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4db310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x4db314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 63 | `0x4db314` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4db314` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4db314` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4db318` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 67 | `0x4db31c` | **CBRANCH** | `` | `(ram, 0x4db334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4db324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 69 | `0x4db324` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4db324` | **PTRADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000010c, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4db324` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d4, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4db328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x4db328` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4db328` | **PTRADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000011c, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4db328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e4, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4db32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x4db32c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4db32c` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x1000012c, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4db32c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4db330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x4db330` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4db330` | **PTRADD** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4db330` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4db330` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4db330` | **PTRADD** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4db330` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4db330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x4db334` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 214 | 288 | 74 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 214 | 277 | 63 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 224 | 280 | 56 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 233 | 283 | 50 |
| CounterIndex | (register, 0x4008, 4) | ? | — | 8 | 97 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COnscreenTimer * | 1 |
| CounterIndex | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 34

## Decompiler AST

Nodes: 188 | Edges: 187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4db2b4 | — |
| block_1 | BlockNode | B1 | 0x4db2c4 | — |
| block_2 | BlockNode | B2 | 0x4db2d4 | — |
| block_3 | BlockNode | B3 | 0x4db2e4 | — |
| block_4 | BlockNode | B4 | 0x4db2f4 | — |
| block_5 | BlockNode | B5 | 0x4db304 | — |
| block_6 | BlockNode | B6 | 0x4db314 | — |
| block_7 | BlockNode | B7 | 0x4db320 | — |
| block_8 | BlockNode | B8 | 0x4db334 | — |
| stmt_0 | StmtNode | load | 0x4db2b8 | 0 |
| expr_1 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x1000001c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4db2b8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4db2b8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4db2bc | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4db2c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x4db2d4, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | store | 0x4db2c4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x4db2c4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4db2c4 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000024, 8), (const, 0x12, 8) | — | — |
| stmt_16 | StmtNode | store | 0x4db2c8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4db2c8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4db2c8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000034, 8), (const, 0x3e, 8) | — | — |
| stmt_22 | StmtNode | store | 0x4db2cc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4db2cc | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4db2cc | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4db2d0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000204, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4db2d0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000204, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4db2d0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x4db2d0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020c, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x4db2d8 | 18 |
| expr_37 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4db2d8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4db2d8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000064, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4db2d8 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x10000054, 8), (const, 0x1, 8), (const, 0x44, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4db2dc | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4db2e0 | 23 |
| expr_47 | ExprNode | None (ram, 0x4db2f4, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | store | 0x4db2e4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x4db2e4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4db2e4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_54 | StmtNode | assignment | 0x4db2e4 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000015c, 8), (const, 0x12, 8) | — | — |
| stmt_56 | StmtNode | store | 0x4db2e8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4db2e8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4db2e8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000007c, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_62 | StmtNode | assignment | 0x4db2e8 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016c, 8), (const, 0x3e, 8) | — | — |
| stmt_64 | StmtNode | store | 0x4db2ec | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4db2ec | 33 |
| expr_67 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4db2ec | 34 |
| expr_69 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_70 | StmtNode | assignment | 0x4db2ec | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017c, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x4db2f0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000214, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4db2f0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000214, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4db2f0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | store | 0x4db2f0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x4db2f8 | 40 |
| expr_81 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4db2f8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4db2f8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4db2f8 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x1000009c, 8), (const, 0x2, 8), (const, 0x44, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4db2fc | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4db300 | 45 |
| expr_91 | ExprNode | None (ram, 0x4db314, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | store | 0x4db304 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x4db304 | 47 |
| expr_95 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4db304 | 48 |
| expr_97 | ExprNode | (unique, 0x10000194, 8) (unique, 0x100000b4, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_98 | StmtNode | assignment | 0x4db304 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000194, 8), (const, 0x12, 8) | — | — |
| stmt_100 | StmtNode | store | 0x4db308 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4db308 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4db308 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000c4, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_106 | StmtNode | assignment | 0x4db308 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a4, 8), (const, 0x3e, 8) | — | — |
| stmt_108 | StmtNode | store | 0x4db30c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4db30c | 55 |
| expr_111 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4db30c | 56 |
| expr_113 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000d4, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_114 | StmtNode | assignment | 0x4db30c | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b4, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | store | 0x4db310 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4db310 | 59 |
| expr_119 | ExprNode | (unique, 0x10000224, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4db310 | 60 |
| expr_121 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | store | 0x4db310 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | load | 0x4db314 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4db314 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4db314 | 64 |
| expr_129 | ExprNode | (unique, 0x100000f4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4db314 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8), (const, 0x3, 8), (const, 0x44, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4db318 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4db31c | 67 |
| expr_135 | ExprNode | None (ram, 0x4db334, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | store | 0x4db324 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x4db324 | 69 |
| expr_139 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4db324 | 70 |
| expr_141 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000010c, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_142 | StmtNode | assignment | 0x4db324 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d4, 8), (const, 0x12, 8) | — | — |
| stmt_144 | StmtNode | store | 0x4db328 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4db328 | 73 |
| expr_147 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4db328 | 74 |
| expr_149 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000011c, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_150 | StmtNode | assignment | 0x4db328 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e4, 8), (const, 0x3e, 8) | — | — |
| stmt_152 | StmtNode | store | 0x4db32c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4db32c | 77 |
| expr_155 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4db32c | 78 |
| expr_157 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x1000012c, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_158 | StmtNode | assignment | 0x4db32c | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f4, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | store | 0x4db330 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4db330 | 81 |
| expr_163 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4db330 | 82 |
| expr_165 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_166 | StmtNode | assignment | 0x4db330 | 83 |
| expr_167 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4db330 | 84 |
| expr_169 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4db330 | 85 |
| expr_171 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_172 | StmtNode | assignment | 0x4db330 | 86 |
| expr_173 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | store | 0x4db330 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | return | 0x4db334 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4db2b8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x1000001c, 8) | exact |
| 1 | 0x4db2b8 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x4db2b8 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4db2bc | (register, 0x108, 1) = int_equal((unique, 0x49300, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x4db2c0 | if ((register, 0x108, 1)) goto (ram, 0x4db2d4, 1) |  | (ram, 0x4db2d4, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4db2c4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 6 | 0x4db2c4 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 7 | 0x4db2c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000024, 8), (const, 0x12, 8) | inferred |
| 8 | 0x4db2c8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 9 | 0x4db2c8 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 10 | 0x4db2c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000034, 8), (const, 0x3e, 8) | inferred |
| 11 | 0x4db2cc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x4db2cc | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 13 | 0x4db2cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4db2d0 | *((unique, 0x10000204, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (const, 0x0, 4) | exact |
| 15 | 0x4db2d0 | (unique, 0x10000204, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4db2d0 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000020c, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4db2d0 | *((unique, 0x1000020c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020c, 8), (const, 0x0, 4) | exact |
| 18 | 0x4db2d8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 19 | 0x4db2d8 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 20 | 0x4db2d8 | (unique, 0x10000064, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4db2d8 | (register, 0x4040, 8) = ptradd((unique, 0x10000054, 8), (const, 0x1, 8), (const, 0x44, 8)) | (register, 0x4040, 8) | (unique, 0x10000054, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 22 | 0x4db2dc | (register, 0x108, 1) = int_equal((unique, 0x49300, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (register, 0x4008, 4) | inferred |
| 23 | 0x4db2e0 | if ((register, 0x108, 1)) goto (ram, 0x4db2f4, 1) |  | (ram, 0x4db2f4, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4db2e4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 25 | 0x4db2e4 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 26 | 0x4db2e4 | (unique, 0x1000015c, 8) = ptradd((unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 27 | 0x4db2e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000015c, 8), (const, 0x12, 8) | inferred |
| 28 | 0x4db2e8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x4db2e8 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 30 | 0x4db2e8 | (unique, 0x1000016c, 8) = ptradd((unique, 0x1000007c, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000007c, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 31 | 0x4db2e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016c, 8), (const, 0x3e, 8) | inferred |
| 32 | 0x4db2ec | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 33 | 0x4db2ec | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 34 | 0x4db2ec | (unique, 0x1000017c, 8) = ptradd((unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 35 | 0x4db2ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017c, 8), (const, 0x8, 8) | inferred |
| 36 | 0x4db2f0 | *((unique, 0x10000214, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000214, 8), (const, 0x0, 4) | exact |
| 37 | 0x4db2f0 | (unique, 0x10000214, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4db2f0 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000021c, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 39 | 0x4db2f0 | *((unique, 0x1000021c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x0, 4) | exact |
| 40 | 0x4db2f8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 41 | 0x4db2f8 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 42 | 0x4db2f8 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4db2f8 | (register, 0x4040, 8) = ptradd((unique, 0x1000009c, 8), (const, 0x2, 8), (const, 0x44, 8)) | (register, 0x4040, 8) | (unique, 0x1000009c, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 44 | 0x4db2fc | (register, 0x108, 1) = int_equal((unique, 0x49300, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (register, 0x4008, 4) | inferred |
| 45 | 0x4db300 | if ((register, 0x108, 1)) goto (ram, 0x4db314, 1) |  | (ram, 0x4db314, 1), (register, 0x108, 1) | inferred |
| 46 | 0x4db304 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 47 | 0x4db304 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 48 | 0x4db304 | (unique, 0x10000194, 8) = ptradd((unique, 0x100000b4, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x10000194, 8) | (unique, 0x100000b4, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 49 | 0x4db304 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000194, 8), (const, 0x12, 8) | inferred |
| 50 | 0x4db308 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 51 | 0x4db308 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 52 | 0x4db308 | (unique, 0x100001a4, 8) = ptradd((unique, 0x100000c4, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100000c4, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 53 | 0x4db308 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a4, 8), (const, 0x3e, 8) | inferred |
| 54 | 0x4db30c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 55 | 0x4db30c | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 56 | 0x4db30c | (unique, 0x100001b4, 8) = ptradd((unique, 0x100000d4, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100000d4, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 57 | 0x4db30c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b4, 8), (const, 0x8, 8) | inferred |
| 58 | 0x4db310 | *((unique, 0x10000224, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 4) | exact |
| 59 | 0x4db310 | (unique, 0x10000224, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4db310 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000022c, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 61 | 0x4db310 | *((unique, 0x1000022c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 4) | exact |
| 62 | 0x4db314 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 63 | 0x4db314 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 64 | 0x4db314 | (unique, 0x100000f4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4db314 | (unique, 0xc000, 8) = ptradd((unique, 0x100000e4, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 66 | 0x4db318 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 67 | 0x4db31c | if ((register, 0x108, 1)) goto (ram, 0x4db334, 1) |  | (ram, 0x4db334, 1), (register, 0x108, 1) | inferred |
| 68 | 0x4db324 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 69 | 0x4db324 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 70 | 0x4db324 | (unique, 0x100001d4, 8) = ptradd((unique, 0x1000010c, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000010c, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 71 | 0x4db324 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d4, 8), (const, 0x12, 8) | inferred |
| 72 | 0x4db328 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 73 | 0x4db328 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 74 | 0x4db328 | (unique, 0x100001e4, 8) = ptradd((unique, 0x1000011c, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000011c, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 75 | 0x4db328 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e4, 8), (const, 0x3e, 8) | inferred |
| 76 | 0x4db32c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 77 | 0x4db32c | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 78 | 0x4db32c | (unique, 0x100001f4, 8) = ptradd((unique, 0x1000012c, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x100001f4, 8) | (unique, 0x1000012c, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 79 | 0x4db32c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f4, 8), (const, 0x8, 8) | inferred |
| 80 | 0x4db330 | *((unique, 0x10000244, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 4) | exact |
| 81 | 0x4db330 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 82 | 0x4db330 | (unique, 0x1000023c, 8) = ptradd((unique, 0x10000234, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 83 | 0x4db330 | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4db330 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 85 | 0x4db330 | (unique, 0x10000254, 8) = ptradd((unique, 0x1000024c, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 86 | 0x4db330 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x4, 8)) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (const, 0x4, 8) | inferred |
| 87 | 0x4db330 | *((unique, 0x1000025c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0x0, 4) | exact |
| 88 | 0x4db334 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4db2b4\n0x4db2c0"]
    BB1["Block 1\n0x4db2c4\n0x4db2d0"]
    BB2["Block 2\n0x4db2d4\n0x4db2e0"]
    BB3["Block 3\n0x4db2e4\n0x4db2f0"]
    BB4["Block 4\n0x4db2f4\n0x4db300"]
    BB5["Block 5\n0x4db304\n0x4db310"]
    BB6["Block 6\n0x4db314\n0x4db31c"]
    BB7["Block 7\n0x4db320\n0x4db330"]
    BB8["Block 8\n0x4db334\n0x4db334"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4db2b4 | 0x4db2c0 | 0 | 2 |
| 1 | 0x4db2c4 | 0x4db2d0 | 1 | 1 |
| 2 | 0x4db2d4 | 0x4db2e0 | 2 | 2 |
| 3 | 0x4db2e4 | 0x4db2f0 | 1 | 1 |
| 4 | 0x4db2f4 | 0x4db300 | 2 | 2 |
| 5 | 0x4db304 | 0x4db310 | 1 | 1 |
| 6 | 0x4db314 | 0x4db31c | 2 | 2 |
| 7 | 0x4db320 | 0x4db330 | 1 | 1 |
| 8 | 0x4db334 | 0x4db334 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4db2b4\n0x4db2c3"]
    BB1["Block 1\n0x4db2c4\n0x4db2d3"]
    BB2["Block 2\n0x4db2d4\n0x4db2e3"]
    BB3["Block 3\n0x4db2e4\n0x4db2f3"]
    BB4["Block 4\n0x4db2f4\n0x4db303"]
    BB5["Block 5\n0x4db304\n0x4db313"]
    BB6["Block 6\n0x4db314\n0x4db31f"]
    BB7["Block 7\n0x4db320\n0x4db333"]
    BB8["Block 8\n0x4db334\n0x4db337"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4db2b4 | 0x4db2c3 | 4 |
| 1 | 0x4db2c4 | 0x4db2d3 | 4 |
| 2 | 0x4db2d4 | 0x4db2e3 | 4 |
| 3 | 0x4db2e4 | 0x4db2f3 | 4 |
| 4 | 0x4db2f4 | 0x4db303 | 4 |
| 5 | 0x4db304 | 0x4db313 | 4 |
| 6 | 0x4db314 | 0x4db31f | 3 |
| 7 | 0x4db320 | 0x4db333 | 5 |
| 8 | 0x4db334 | 0x4db337 | 1 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COnscreenTimer * |
| parameter | CounterIndex | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000204, 8) |
| global_write | addr: (unique, 0x1000020c, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000214, 8) |
| global_write | addr: (unique, 0x1000021c, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000224, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000244, 8) |
| global_write | addr: (unique, 0x1000025c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearCounter["ClearCounter"]
    ClearCounter_caller["ClearCounter"]
    ClearCounter_caller --> ClearCounter
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearCounter` | `COnscreenTimer` | `0x31bb70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ee68` | — | — | DATA | No | Yes |
| `0x31bb7c` | COnscreenTimer::ClearCounter | COnscreenTimer | COMPUTED_CALL | Yes | Yes |
| `0x872178` | — | — | INDIRECTION | No | Yes |
| `0x8b6608` | — | — | DATA | No | Yes |

## Class Context: `COnscreenTimer`

```mermaid
classDiagram
    class COnscreenTimer {
        COnscreenTimerEntry[1] TimerEntry
        COnscreenCounterEntry[4] CounterEntry
        Bool8 ClockOrCountersToDisplay
        Bool8 FreezeTimers
        Init()
        ClearCounter()
        ClearClock()
        ProcessForDisplay()
        AddCounter()
    }
    note "No inheritance relations found"
```

