# Function: `Init`

> **Qualified Name:** `COnscreenTimer::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dadbc` |
| **Signature** | `void Init(COnscreenTimer * this)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimer` |
| **Class** | `COnscreenTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x4dadbc` .. `0x4dae2f` |

## Function Metadata

**Comment:**

onsctime.cpp:163
DWARF DIE: 58e937
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Init(COnscreenTimer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dadbc
 * Qualified namespace: COnscreenTimer
 * Class / struct (namespace): COnscreenTimer
 * Signature: void Init(COnscreenTimer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: COnscreenTimer * | COnscreenTimer
 */

/* onsctime.cpp:163
   DWARF DIE: 58e937
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Init(COnscreenTimer * this) */

void __thiscall COnscreenTimer::Init(COnscreenTimer *this)

{
                    /* Unresolved local var: UInt16 loop2@[???]
                       Unresolved local var: UInt16 loop@[???] */
  this->FreezeTimers = '\0';
  this->CounterEntry[0].Counter = '\0';
  *(undefined4 *)(this->CounterEntry[0].CounterTextKey + 8) = 0;
  this->CounterEntry[0].CounterIndex = 0;
  this->CounterEntry[0].CounterIndex2 = 0;
  this->CounterEntry[0].CounterTextKey[0] = '\0';
  this->CounterEntry[0].CounterTextKey[1] = '\0';
  this->CounterEntry[0].CounterTextKey[2] = '\0';
  this->CounterEntry[0].CounterTextKey[3] = '\0';
  this->CounterEntry[0].CounterTextKey[4] = '\0';
  this->CounterEntry[0].CounterTextKey[5] = '\0';
  this->CounterEntry[0].CounterTextKey[6] = '\0';
  this->CounterEntry[0].CounterTextKey[7] = '\0';
  this->CounterEntry[1].Counter = '\0';
  *(undefined4 *)(this->CounterEntry[1].CounterTextKey + 8) = 0;
  this->CounterEntry[1].CounterTextKey[0] = '\0';
  this->CounterEntry[1].CounterTextKey[1] = '\0';
  this->CounterEntry[1].CounterTextKey[2] = '\0';
  this->CounterEntry[1].CounterTextKey[3] = '\0';
  this->CounterEntry[1].CounterTextKey[4] = '\0';
  this->CounterEntry[1].CounterTextKey[5] = '\0';
  this->CounterEntry[1].CounterTextKey[6] = '\0';
  this->CounterEntry[1].CounterTextKey[7] = '\0';
  this->CounterEntry[1].CounterIndex = 0;
  this->CounterEntry[1].CounterIndex2 = 0;
  this->CounterEntry[2].Counter = '\0';
  *(undefined4 *)(this->CounterEntry[2].CounterTextKey + 8) = 0;
  this->CounterEntry[2].CounterIndex = 0;
  this->CounterEntry[2].CounterIndex2 = 0;
  this->CounterEntry[2].CounterTextKey[0] = '\0';
  this->CounterEntry[2].CounterTextKey[1] = '\0';
  this->CounterEntry[2].CounterTextKey[2] = '\0';
  this->CounterEntry[2].CounterTextKey[3] = '\0';
  this->CounterEntry[2].CounterTextKey[4] = '\0';
  this->CounterEntry[2].CounterTextKey[5] = '\0';
  this->CounterEntry[2].CounterTextKey[6] = '\0';
  this->CounterEntry[2].CounterTextKey[7] = '\0';
  this->CounterEntry[3].Counter = '\0';
  *(undefined4 *)(this->CounterEntry[3].CounterTextKey + 8) = 0;
  this->CounterEntry[0].bFlashWhenFirstDisplayed = '\x01';
  this->CounterEntry[1].bFlashWhenFirstDisplayed = '\x01';
  this->CounterEntry[2].bFlashWhenFirstDisplayed = '\x01';
  this->CounterEntry[3].CounterTextKey[0] = '\0';
  this->CounterEntry[3].CounterTextKey[1] = '\0';
  this->CounterEntry[3].CounterTextKey[2] = '\0';
  this->CounterEntry[3].CounterTextKey[3] = '\0';
  this->CounterEntry[3].CounterTextKey[4] = '\0';
  this->CounterEntry[3].CounterTextKey[5] = '\0';
  this->CounterEntry[3].CounterTextKey[6] = '\0';
  this->CounterEntry[3].CounterTextKey[7] = '\0';
  this->CounterEntry[3].CounterIndex = 0;
  this->CounterEntry[3].CounterIndex2 = 0;
  this->CounterEntry[3].bFlashWhenFirstDisplayed = '\x01';
  this->TimerEntry[0].Clock = false;
  this->TimerEntry[0].bCountDown = true;
  this->TimerEntry[0].ClockTextKey[2] = '\0';
  this->TimerEntry[0].ClockTextKey[3] = '\0';
  this->TimerEntry[0].ClockTextKey[4] = '\0';
  this->TimerEntry[0].ClockTextKey[5] = '\0';
  this->TimerEntry[0].ClockTextKey[6] = '\0';
  this->TimerEntry[0].ClockTextKey[7] = '\0';
  this->TimerEntry[0].ClockTextKey[8] = '\0';
  this->TimerEntry[0].ClockTextKey[9] = '\0';
  this->TimerEntry[0].ClockIndex = 0;
  this->TimerEntry[0].ClockTextKey[0] = '\0';
  this->TimerEntry[0].ClockTextKey[1] = '\0';
  this->TimerEntry[0].ClockTextKey[2] = '\0';
  this->TimerEntry[0].ClockTextKey[3] = '\0';
  this->TimerEntry[0].SecsToStartBeeping = 0xc;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dadc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x4dadc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x151, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4dadcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x4dadcc` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4dadcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000028, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4dadd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000938, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x4dadd0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4dadd0` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4dadd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000198, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4dadd0` | **CAST** | `(unique, 0x10000938, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 10 | `0x4dadd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x4dadd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x4dadd4` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4dadd4` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4dadd4` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4dadd4` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4dadd4` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4dadd4` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4dadd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x4dadd4` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4dadd4` | **PTRADD** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4dadd4` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4dadd4` | **PTRADD** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4dadd4` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4dadd4` | **PTRADD** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4dadd4` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4dadd4` | **PTRADD** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4dadd4` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4dadd4` | **PTRADD** | `(unique, 0x10000328, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4dadd4` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000328, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4dadd4` | **PTRADD** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4dadd4` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4dadd4` | **PTRADD** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4dadd4` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000348, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4dadd4` | **PTRADD** | `(unique, 0x10000358, 8)` | `(unique, 0x10000350, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4dadd4` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4dadd4` | **PTRADD** | `(unique, 0x10000368, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4dadd4` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000368, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4dadd4` | **PTRADD** | `(unique, 0x10000378, 8)` | `(unique, 0x10000370, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4dadd4` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4dadd4` | **PTRADD** | `(unique, 0x10000388, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4dadd4` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000388, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4dadd4` | **PTRADD** | `(unique, 0x10000398, 8)` | `(unique, 0x10000390, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4dadd4` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4dadd4` | **PTRADD** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4dadd4` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4dadd4` | **PTRADD** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003b0, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4dadd4` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4dadd4` | **PTRADD** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4dadd4` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4dadd4` | **PTRADD** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003d0, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4dadd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x4dadd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x4dadd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x4dadd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000378, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x4dadd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x4dadd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x4dadd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x4dadd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x4dadd8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4dadd8` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4dadd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b0, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4daddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000940, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x4daddc` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4daddc` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4daddc` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4daddc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001c8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4daddc` | **CAST** | `(unique, 0x10000940, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 68 | `0x4dade0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x4dade0` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4dade0` | **PTRADD** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4dade0` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4dade0` | **PTRADD** | `(unique, 0x100003f8, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4dade0` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4dade0` | **PTRADD** | `(unique, 0x10000408, 8)` | `(unique, 0x10000400, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4dade0` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000408, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4dade0` | **PTRADD** | `(unique, 0x10000418, 8)` | `(unique, 0x10000410, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4dade0` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4dade0` | **PTRADD** | `(unique, 0x10000428, 8)` | `(unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4dade0` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000428, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4dade0` | **PTRADD** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4dade0` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4dade0` | **PTRADD** | `(unique, 0x10000448, 8)` | `(unique, 0x10000440, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4dade0` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4dade0` | **PTRADD** | `(unique, 0x10000458, 8)` | `(unique, 0x10000450, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4dade0` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4dade0` | **PTRADD** | `(unique, 0x10000468, 8)` | `(unique, 0x10000460, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4dade0` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000468, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4dade0` | **PTRADD** | `(unique, 0x10000478, 8)` | `(unique, 0x10000470, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4dade0` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4dade0` | **PTRADD** | `(unique, 0x10000488, 8)` | `(unique, 0x10000480, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4dade0` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000488, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4dade0` | **PTRADD** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x4dade0` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4dade0` | **PTRADD** | `(unique, 0x100004a8, 8)` | `(unique, 0x100004a0, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4dade0` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4dade0` | **PTRADD** | `(unique, 0x100004b8, 8)` | `(unique, 0x100004b0, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4dade0` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4dade0` | **PTRADD** | `(unique, 0x100004c8, 8)` | `(unique, 0x100004c0, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4dade0` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x100004c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4dade0` | **PTRADD** | `(unique, 0x100004d8, 8)` | `(unique, 0x100004d0, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x4dade0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000418, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x4dade0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000438, 8), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x4dade0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x4dade0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000478, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x4dade0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000498, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x4dade0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x4dade0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 108 | `0x4dade4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f0, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x4dade4` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4dade4` | **PTRADD** | `(unique, 0x100004e8, 8)` | `(unique, 0x100004e0, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4dade4` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x100004e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4dade4` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4dade4` | **PTRADD** | `(unique, 0x10000500, 8)` | `(unique, 0x100004f8, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x4dade4` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x10000500, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4dade4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000508, 8), (const, 0x0, 4)` | Store value to memory address |
| 116 | `0x4dade8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 117 | `0x4dade8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4dade8` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4dade8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f0, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4dadec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000948, 8), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x4dadec` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4dadec` | **PTRADD** | `(unique, 0x10000200, 8)` | `(unique, 0x100000b0, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4dadec` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4dadec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000208, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x4dadec` | **CAST** | `(unique, 0x10000948, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 126 | `0x4dadf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000520, 8), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x4dadf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000558, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x4dadf0` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4dadf0` | **PTRADD** | `(unique, 0x10000518, 8)` | `(unique, 0x10000510, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4dadf0` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x10000518, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4dadf0` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4dadf0` | **PTRADD** | `(unique, 0x10000530, 8)` | `(unique, 0x10000528, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x4dadf0` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000530, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4dadf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000538, 8), (const, 0x0, 4)` | Store value to memory address |
| 135 | `0x4dadf0` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4dadf0` | **PTRADD** | `(unique, 0x10000548, 8)` | `(unique, 0x10000540, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x4dadf0` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x10000548, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4dadf0` | **PTRADD** | `(unique, 0x10000558, 8)` | `(unique, 0x10000550, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4dadf0` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4dadf0` | **PTRADD** | `(unique, 0x10000568, 8)` | `(unique, 0x10000560, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x4dadf0` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x10000568, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4dadf0` | **PTRADD** | `(unique, 0x10000578, 8)` | `(unique, 0x10000570, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x4dadf0` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4dadf0` | **PTRADD** | `(unique, 0x10000588, 8)` | `(unique, 0x10000580, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4dadf0` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x10000588, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4dadf0` | **PTRADD** | `(unique, 0x10000598, 8)` | `(unique, 0x10000590, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x4dadf0` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4dadf0` | **PTRADD** | `(unique, 0x100005a8, 8)` | `(unique, 0x100005a0, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x4dadf0` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x100005a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4dadf0` | **PTRADD** | `(unique, 0x100005b8, 8)` | `(unique, 0x100005b0, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x4dadf0` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4dadf0` | **PTRADD** | `(unique, 0x100005c8, 8)` | `(unique, 0x100005c0, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x4dadf0` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x100005c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4dadf0` | **PTRADD** | `(unique, 0x100005d8, 8)` | `(unique, 0x100005d0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x4dadf0` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4dadf0` | **PTRADD** | `(unique, 0x100005e8, 8)` | `(unique, 0x100005e0, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x4dadf0` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x100005e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4dadf0` | **PTRADD** | `(unique, 0x100005f8, 8)` | `(unique, 0x100005f0, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x4dadf0` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4dadf0` | **PTRADD** | `(unique, 0x10000608, 8)` | `(unique, 0x10000600, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x4dadf0` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x10000608, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4dadf0` | **PTRADD** | `(unique, 0x10000618, 8)` | `(unique, 0x10000610, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x4dadf0` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4dadf0` | **PTRADD** | `(unique, 0x10000628, 8)` | `(unique, 0x10000620, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x4dadf0` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x10000628, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4dadf0` | **PTRADD** | `(unique, 0x10000638, 8)` | `(unique, 0x10000630, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x4dadf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000578, 8), (const, 0x0, 1)` | Store value to memory address |
| 168 | `0x4dadf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000598, 8), (const, 0x0, 1)` | Store value to memory address |
| 169 | `0x4dadf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 170 | `0x4dadf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 171 | `0x4dadf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 172 | `0x4dadf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000618, 8), (const, 0x0, 1)` | Store value to memory address |
| 173 | `0x4dadf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000638, 8), (const, 0x0, 1)` | Store value to memory address |
| 174 | `0x4dadf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 175 | `0x4dadf4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4dadf4` | **PTRADD** | `(unique, 0x10000230, 8)` | `(unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x4dadf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000230, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4dadf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000950, 8), (const, 0x0, 4)` | Store value to memory address |
| 179 | `0x4dadf8` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4dadf8` | **PTRADD** | `(unique, 0x10000240, 8)` | `(unique, 0x100000f0, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x4dadf8` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4dadf8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000248, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x4dadf8` | **CAST** | `(unique, 0x10000950, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 184 | `0x4dadfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 185 | `0x4dadfc` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4dadfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000100, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4dae00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 188 | `0x4dae00` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4dae00` | **PTRADD** | `(unique, 0x10000260, 8)` | `(unique, 0x10000110, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x4dae00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000260, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4dae04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 192 | `0x4dae04` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4dae04` | **PTRADD** | `(unique, 0x10000270, 8)` | `(unique, 0x10000120, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x4dae04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000270, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4dae08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000658, 8), (const, 0x0, 1)` | Store value to memory address |
| 196 | `0x4dae08` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4dae08` | **PTRADD** | `(unique, 0x10000648, 8)` | `(unique, 0x10000640, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x4dae08` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x10000648, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4dae08` | **PTRADD** | `(unique, 0x10000658, 8)` | `(unique, 0x10000650, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x4dae08` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4dae08` | **PTRADD** | `(unique, 0x10000668, 8)` | `(unique, 0x10000660, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x4dae08` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x10000668, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4dae08` | **PTRADD** | `(unique, 0x10000678, 8)` | `(unique, 0x10000670, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x4dae08` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4dae08` | **PTRADD** | `(unique, 0x10000688, 8)` | `(unique, 0x10000680, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x4dae08` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x10000688, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4dae08` | **PTRADD** | `(unique, 0x10000698, 8)` | `(unique, 0x10000690, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x4dae08` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4dae08` | **PTRADD** | `(unique, 0x100006a8, 8)` | `(unique, 0x100006a0, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x4dae08` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x100006a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4dae08` | **PTRADD** | `(unique, 0x100006b8, 8)` | `(unique, 0x100006b0, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x4dae08` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4dae08` | **PTRADD** | `(unique, 0x100006c8, 8)` | `(unique, 0x100006c0, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x4dae08` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x100006c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4dae08` | **PTRADD** | `(unique, 0x100006d8, 8)` | `(unique, 0x100006d0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x4dae08` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4dae08` | **PTRADD** | `(unique, 0x100006e8, 8)` | `(unique, 0x100006e0, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x4dae08` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x100006e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4dae08` | **PTRADD** | `(unique, 0x100006f8, 8)` | `(unique, 0x100006f0, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x4dae08` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4dae08` | **PTRADD** | `(unique, 0x10000708, 8)` | `(unique, 0x10000700, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x4dae08` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x10000708, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4dae08` | **PTRADD** | `(unique, 0x10000718, 8)` | `(unique, 0x10000710, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x4dae08` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4dae08` | **PTRADD** | `(unique, 0x10000728, 8)` | `(unique, 0x10000720, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x4dae08` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x10000728, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4dae08` | **PTRADD** | `(unique, 0x10000738, 8)` | `(unique, 0x10000730, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x4dae08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000678, 8), (const, 0x0, 1)` | Store value to memory address |
| 229 | `0x4dae08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 1)` | Store value to memory address |
| 230 | `0x4dae08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 231 | `0x4dae08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 232 | `0x4dae08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 233 | `0x4dae08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000718, 8), (const, 0x0, 1)` | Store value to memory address |
| 234 | `0x4dae08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000738, 8), (const, 0x0, 1)` | Store value to memory address |
| 235 | `0x4dae10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000750, 8), (const, 0x0, 4)` | Store value to memory address |
| 236 | `0x4dae10` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4dae10` | **PTRADD** | `(unique, 0x10000748, 8)` | `(unique, 0x10000740, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x4dae10` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x10000748, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4dae10` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4dae10` | **PTRADD** | `(unique, 0x10000760, 8)` | `(unique, 0x10000758, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x4dae10` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0x10000760, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4dae10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000768, 8), (const, 0x0, 4)` | Store value to memory address |
| 243 | `0x4dae18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 244 | `0x4dae18` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x4dae18` | **PTRADD** | `(unique, 0x10000280, 8)` | `(unique, 0x10000130, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x4dae18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000280, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4dae1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000780, 8), (const, 0x0, 1)` | Store value to memory address |
| 248 | `0x4dae1c` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4dae1c` | **PTRADD** | `(unique, 0x10000778, 8)` | `(unique, 0x10000770, 8), (const, 0x0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x4dae1c` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x10000778, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4dae1c` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4dae1c` | **PTRADD** | `(unique, 0x10000790, 8)` | `(unique, 0x10000788, 8), (const, 0x0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x4dae1c` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x10000790, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4dae1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000798, 8), (const, 0x1, 1)` | Store value to memory address |
| 255 | `0x4dae20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 256 | `0x4dae20` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4dae20` | **PTRADD** | `(unique, 0x100007a8, 8)` | `(unique, 0x100007a0, 8), (const, 0x0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x4dae20` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x100007a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4dae20` | **PTRADD** | `(unique, 0x100007b8, 8)` | `(unique, 0x100007b0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x4dae20` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4dae20` | **PTRADD** | `(unique, 0x100007c8, 8)` | `(unique, 0x100007c0, 8), (const, 0x0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x4dae20` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x100007c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4dae20` | **PTRADD** | `(unique, 0x100007d8, 8)` | `(unique, 0x100007d0, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x4dae20` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4dae20` | **PTRADD** | `(unique, 0x100007e8, 8)` | `(unique, 0x100007e0, 8), (const, 0x0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x4dae20` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(unique, 0x100007e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4dae20` | **PTRADD** | `(unique, 0x100007f8, 8)` | `(unique, 0x100007f0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x4dae20` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4dae20` | **PTRADD** | `(unique, 0x10000808, 8)` | `(unique, 0x10000800, 8), (const, 0x0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x4dae20` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x10000808, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4dae20` | **PTRADD** | `(unique, 0x10000818, 8)` | `(unique, 0x10000810, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x4dae20` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4dae20` | **PTRADD** | `(unique, 0x10000828, 8)` | `(unique, 0x10000820, 8), (const, 0x0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x4dae20` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x10000828, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4dae20` | **PTRADD** | `(unique, 0x10000838, 8)` | `(unique, 0x10000830, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x4dae20` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4dae20` | **PTRADD** | `(unique, 0x10000848, 8)` | `(unique, 0x10000840, 8), (const, 0x0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x4dae20` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x10000848, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4dae20` | **PTRADD** | `(unique, 0x10000858, 8)` | `(unique, 0x10000850, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x4dae20` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4dae20` | **PTRADD** | `(unique, 0x10000868, 8)` | `(unique, 0x10000860, 8), (const, 0x0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x4dae20` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x10000868, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4dae20` | **PTRADD** | `(unique, 0x10000878, 8)` | `(unique, 0x10000870, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x4dae20` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4dae20` | **PTRADD** | `(unique, 0x10000888, 8)` | `(unique, 0x10000880, 8), (const, 0x0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x4dae20` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(unique, 0x10000888, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4dae20` | **PTRADD** | `(unique, 0x10000898, 8)` | `(unique, 0x10000890, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x4dae20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 289 | `0x4dae20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 290 | `0x4dae20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000818, 8), (const, 0x0, 1)` | Store value to memory address |
| 291 | `0x4dae20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000838, 8), (const, 0x0, 1)` | Store value to memory address |
| 292 | `0x4dae20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000858, 8), (const, 0x0, 1)` | Store value to memory address |
| 293 | `0x4dae20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000878, 8), (const, 0x0, 1)` | Store value to memory address |
| 294 | `0x4dae20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000898, 8), (const, 0x0, 1)` | Store value to memory address |
| 295 | `0x4dae24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b0, 8), (const, 0x0, 4)` | Store value to memory address |
| 296 | `0x4dae24` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4dae24` | **PTRADD** | `(unique, 0x100008a8, 8)` | `(unique, 0x100008a0, 8), (const, 0x0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x4dae24` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0x100008a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4dae24` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4dae24` | **PTRADD** | `(unique, 0x100008c0, 8)` | `(unique, 0x100008b8, 8), (const, 0x0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x4dae24` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(unique, 0x100008c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4dae24` | **PTRADD** | `(unique, 0x100008d0, 8)` | `(unique, 0x100008c8, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x4dae24` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4dae24` | **PTRADD** | `(unique, 0x100008e0, 8)` | `(unique, 0x100008d8, 8), (const, 0x0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x4dae24` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(unique, 0x100008e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4dae24` | **PTRADD** | `(unique, 0x100008f0, 8)` | `(unique, 0x100008e8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x4dae24` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4dae24` | **PTRADD** | `(unique, 0x10000900, 8)` | `(unique, 0x100008f8, 8), (const, 0x0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x4dae24` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(unique, 0x10000900, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4dae24` | **PTRADD** | `(unique, 0x10000910, 8)` | `(unique, 0x10000908, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x4dae24` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x4dae24` | **PTRADD** | `(unique, 0x10000920, 8)` | `(unique, 0x10000918, 8), (const, 0x0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x4dae24` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(unique, 0x10000920, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x4dae24` | **PTRADD** | `(unique, 0x10000930, 8)` | `(unique, 0x10000928, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x4dae24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 316 | `0x4dae24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f0, 8), (const, 0x0, 1)` | Store value to memory address |
| 317 | `0x4dae24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000910, 8), (const, 0x0, 1)` | Store value to memory address |
| 318 | `0x4dae24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000930, 8), (const, 0x0, 1)` | Store value to memory address |
| 319 | `0x4dae28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4)` | Store value to memory address |
| 320 | `0x4dae28` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4dae28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000168, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4dae2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 140 | 467 | 327 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COnscreenTimer * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 69

## Decompiler AST

Nodes: 648 | Edges: 647

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dadbc | — |
| stmt_0 | StmtNode | store | 0x4dadc8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dadc8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x151, 8) | — | — |
| stmt_4 | StmtNode | store | 0x4dadcc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dadcc | 3 |
| expr_7 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dadcc | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000028, 8), (const, 0x3e, 8) | — | — |
| stmt_10 | StmtNode | store | 0x4dadd0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000938, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dadd0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dadd0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000038, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dadd0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000198, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dadd0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000938, 8) (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x4dadd4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | store | 0x4dadd4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f8, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4dadd4 | 12 |
| expr_25 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4dadd4 | 13 |
| expr_27 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_28 | StmtNode | assignment | 0x4dadd4 | 14 |
| expr_29 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4dadd4 | 15 |
| expr_31 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4dadd4 | 16 |
| expr_33 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c8, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_34 | StmtNode | assignment | 0x4dadd4 | 17 |
| expr_35 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | store | 0x4dadd4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4dadd4 | 19 |
| expr_39 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4dadd4 | 20 |
| expr_41 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_42 | StmtNode | assignment | 0x4dadd4 | 21 |
| expr_43 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4dadd4 | 22 |
| expr_45 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002f0, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_46 | StmtNode | assignment | 0x4dadd4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4dadd4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000300, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_50 | StmtNode | assignment | 0x4dadd4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000308, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4dadd4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_54 | StmtNode | assignment | 0x4dadd4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4dadd4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000320, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | assignment | 0x4dadd4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000328, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4dadd4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_62 | StmtNode | assignment | 0x4dadd4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000340, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4dadd4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000340, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_66 | StmtNode | assignment | 0x4dadd4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000348, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4dadd4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000350, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | assignment | 0x4dadd4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000360, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4dadd4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000360, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_74 | StmtNode | assignment | 0x4dadd4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000368, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4dadd4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000370, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_78 | StmtNode | assignment | 0x4dadd4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000380, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4dadd4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000380, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_82 | StmtNode | assignment | 0x4dadd4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000388, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4dadd4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000390, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_86 | StmtNode | assignment | 0x4dadd4 | 43 |
| expr_87 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4dadd4 | 44 |
| expr_89 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100003a0, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_90 | StmtNode | assignment | 0x4dadd4 | 45 |
| expr_91 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4dadd4 | 46 |
| expr_93 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100003b0, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_94 | StmtNode | assignment | 0x4dadd4 | 47 |
| expr_95 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4dadd4 | 48 |
| expr_97 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003c0, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_98 | StmtNode | assignment | 0x4dadd4 | 49 |
| expr_99 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100003c8, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4dadd4 | 50 |
| expr_101 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100003d0, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_102 | StmtNode | store | 0x4dadd4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | store | 0x4dadd4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | store | 0x4dadd4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | store | 0x4dadd4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000378, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | store | 0x4dadd4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | store | 0x4dadd4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x4dadd4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d8, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x4dadd8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4dadd8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4dadd8 | 60 |
| expr_121 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_122 | StmtNode | assignment | 0x4dadd8 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b0, 8), (const, 0x3e, 8) | — | — |
| stmt_124 | StmtNode | store | 0x4daddc | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000940, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4daddc | 63 |
| expr_127 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4daddc | 64 |
| expr_129 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_130 | StmtNode | assignment | 0x4daddc | 65 |
| expr_131 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4daddc | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c8, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4daddc | 67 |
| expr_135 | ExprNode | (unique, 0x10000940, 8) (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | store | 0x4dade0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4dade0 | 69 |
| expr_139 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4dade0 | 70 |
| expr_141 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_142 | StmtNode | assignment | 0x4dade0 | 71 |
| expr_143 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e8, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4dade0 | 72 |
| expr_145 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100003f0, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_146 | StmtNode | assignment | 0x4dade0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000400, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4dade0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000400, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_150 | StmtNode | assignment | 0x4dade0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000408, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4dade0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000410, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_154 | StmtNode | assignment | 0x4dade0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000420, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4dade0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_158 | StmtNode | assignment | 0x4dade0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000428, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4dade0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000430, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_162 | StmtNode | assignment | 0x4dade0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000440, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4dade0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000440, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_166 | StmtNode | assignment | 0x4dade0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000448, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4dade0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000450, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_170 | StmtNode | assignment | 0x4dade0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000460, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4dade0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000460, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_174 | StmtNode | assignment | 0x4dade0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000468, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4dade0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000470, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_178 | StmtNode | assignment | 0x4dade0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000480, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4dade0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000480, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_182 | StmtNode | assignment | 0x4dade0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000488, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4dade0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000490, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_186 | StmtNode | assignment | 0x4dade0 | 93 |
| expr_187 | ExprNode | (unique, 0x100004a0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4dade0 | 94 |
| expr_189 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x100004a0, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_190 | StmtNode | assignment | 0x4dade0 | 95 |
| expr_191 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100004a8, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4dade0 | 96 |
| expr_193 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100004b0, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_194 | StmtNode | assignment | 0x4dade0 | 97 |
| expr_195 | ExprNode | (unique, 0x100004c0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4dade0 | 98 |
| expr_197 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100004c0, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_198 | StmtNode | assignment | 0x4dade0 | 99 |
| expr_199 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x100004c8, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4dade0 | 100 |
| expr_201 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100004d0, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_202 | StmtNode | store | 0x4dade0 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000418, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | store | 0x4dade0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000438, 8), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | store | 0x4dade0 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | store | 0x4dade0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000478, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | store | 0x4dade0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000498, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | store | 0x4dade0 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b8, 8), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | store | 0x4dade0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d8, 8), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | store | 0x4dade4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f0, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4dade4 | 109 |
| expr_219 | ExprNode | (unique, 0x100004e0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4dade4 | 110 |
| expr_221 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x100004e0, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_222 | StmtNode | assignment | 0x4dade4 | 111 |
| expr_223 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x100004e8, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4dade4 | 112 |
| expr_225 | ExprNode | (unique, 0x100004f8, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4dade4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100004f8, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_228 | StmtNode | assignment | 0x4dade4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000500, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | store | 0x4dade4 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000508, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | store | 0x4dade8 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4dade8 | 117 |
| expr_235 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4dade8 | 118 |
| expr_237 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_238 | StmtNode | assignment | 0x4dade8 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f0, 8), (const, 0x3e, 8) | — | — |
| stmt_240 | StmtNode | store | 0x4dadec | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000948, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4dadec | 121 |
| expr_243 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4dadec | 122 |
| expr_245 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100000b0, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_246 | StmtNode | assignment | 0x4dadec | 123 |
| expr_247 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4dadec | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000208, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4dadec | 125 |
| expr_251 | ExprNode | (unique, 0x10000948, 8) (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | store | 0x4dadf0 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000520, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | store | 0x4dadf0 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000558, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4dadf0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000510, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4dadf0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000510, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_260 | StmtNode | assignment | 0x4dadf0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000520, 8) (unique, 0x10000518, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4dadf0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000528, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4dadf0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000528, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_266 | StmtNode | assignment | 0x4dadf0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000538, 8) (unique, 0x10000530, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | store | 0x4dadf0 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000538, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4dadf0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000540, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4dadf0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000548, 8) (unique, 0x10000540, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_274 | StmtNode | assignment | 0x4dadf0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000550, 8) (unique, 0x10000548, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4dadf0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000558, 8) (unique, 0x10000550, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_278 | StmtNode | assignment | 0x4dadf0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000560, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4dadf0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000568, 8) (unique, 0x10000560, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_282 | StmtNode | assignment | 0x4dadf0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000570, 8) (unique, 0x10000568, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4dadf0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000578, 8) (unique, 0x10000570, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_286 | StmtNode | assignment | 0x4dadf0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000580, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4dadf0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000588, 8) (unique, 0x10000580, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_290 | StmtNode | assignment | 0x4dadf0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000590, 8) (unique, 0x10000588, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4dadf0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000598, 8) (unique, 0x10000590, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_294 | StmtNode | assignment | 0x4dadf0 | 147 |
| expr_295 | ExprNode | (unique, 0x100005a0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4dadf0 | 148 |
| expr_297 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x100005a0, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_298 | StmtNode | assignment | 0x4dadf0 | 149 |
| expr_299 | ExprNode | (unique, 0x100005b0, 8) (unique, 0x100005a8, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4dadf0 | 150 |
| expr_301 | ExprNode | (unique, 0x100005b8, 8) (unique, 0x100005b0, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_302 | StmtNode | assignment | 0x4dadf0 | 151 |
| expr_303 | ExprNode | (unique, 0x100005c0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4dadf0 | 152 |
| expr_305 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x100005c0, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_306 | StmtNode | assignment | 0x4dadf0 | 153 |
| expr_307 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x100005c8, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4dadf0 | 154 |
| expr_309 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x100005d0, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_310 | StmtNode | assignment | 0x4dadf0 | 155 |
| expr_311 | ExprNode | (unique, 0x100005e0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4dadf0 | 156 |
| expr_313 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x100005e0, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_314 | StmtNode | assignment | 0x4dadf0 | 157 |
| expr_315 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x100005e8, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4dadf0 | 158 |
| expr_317 | ExprNode | (unique, 0x100005f8, 8) (unique, 0x100005f0, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_318 | StmtNode | assignment | 0x4dadf0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000600, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4dadf0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000608, 8) (unique, 0x10000600, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_322 | StmtNode | assignment | 0x4dadf0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000610, 8) (unique, 0x10000608, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4dadf0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000618, 8) (unique, 0x10000610, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_326 | StmtNode | assignment | 0x4dadf0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000620, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4dadf0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000628, 8) (unique, 0x10000620, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_330 | StmtNode | assignment | 0x4dadf0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000630, 8) (unique, 0x10000628, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4dadf0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000638, 8) (unique, 0x10000630, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_334 | StmtNode | store | 0x4dadf0 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000578, 8), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | store | 0x4dadf0 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000598, 8), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | store | 0x4dadf0 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b8, 8), (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | store | 0x4dadf0 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d8, 8), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | store | 0x4dadf0 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f8, 8), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | store | 0x4dadf0 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000618, 8), (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | store | 0x4dadf0 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000638, 8), (const, 0x0, 1) | — | — |
| stmt_348 | StmtNode | store | 0x4dadf4 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x4dadf4 | 175 |
| expr_351 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4dadf4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000230, 8) (unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_354 | StmtNode | assignment | 0x4dadf4 | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000230, 8), (const, 0x3e, 8) | — | — |
| stmt_356 | StmtNode | store | 0x4dadf8 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000950, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4dadf8 | 179 |
| expr_359 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4dadf8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000240, 8) (unique, 0x100000f0, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_362 | StmtNode | assignment | 0x4dadf8 | 181 |
| expr_363 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4dadf8 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000248, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4dadf8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000950, 8) (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | store | 0x4dadfc | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x4dadfc | 185 |
| expr_371 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4dadfc | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000100, 8), (const, 0x3f, 8) | — | — |
| stmt_374 | StmtNode | store | 0x4dae00 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x4dae00 | 188 |
| expr_377 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4dae00 | 189 |
| expr_379 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000110, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_380 | StmtNode | assignment | 0x4dae00 | 190 |
| expr_381 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000260, 8), (const, 0x3f, 8) | — | — |
| stmt_382 | StmtNode | store | 0x4dae04 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x4dae04 | 192 |
| expr_385 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4dae04 | 193 |
| expr_387 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000120, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_388 | StmtNode | assignment | 0x4dae04 | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000270, 8), (const, 0x3f, 8) | — | — |
| stmt_390 | StmtNode | store | 0x4dae08 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000658, 8), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x4dae08 | 196 |
| expr_393 | ExprNode | (unique, 0x10000640, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4dae08 | 197 |
| expr_395 | ExprNode | (unique, 0x10000648, 8) (unique, 0x10000640, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_396 | StmtNode | assignment | 0x4dae08 | 198 |
| expr_397 | ExprNode | (unique, 0x10000650, 8) (unique, 0x10000648, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4dae08 | 199 |
| expr_399 | ExprNode | (unique, 0x10000658, 8) (unique, 0x10000650, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_400 | StmtNode | assignment | 0x4dae08 | 200 |
| expr_401 | ExprNode | (unique, 0x10000660, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4dae08 | 201 |
| expr_403 | ExprNode | (unique, 0x10000668, 8) (unique, 0x10000660, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_404 | StmtNode | assignment | 0x4dae08 | 202 |
| expr_405 | ExprNode | (unique, 0x10000670, 8) (unique, 0x10000668, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4dae08 | 203 |
| expr_407 | ExprNode | (unique, 0x10000678, 8) (unique, 0x10000670, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_408 | StmtNode | assignment | 0x4dae08 | 204 |
| expr_409 | ExprNode | (unique, 0x10000680, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4dae08 | 205 |
| expr_411 | ExprNode | (unique, 0x10000688, 8) (unique, 0x10000680, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_412 | StmtNode | assignment | 0x4dae08 | 206 |
| expr_413 | ExprNode | (unique, 0x10000690, 8) (unique, 0x10000688, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4dae08 | 207 |
| expr_415 | ExprNode | (unique, 0x10000698, 8) (unique, 0x10000690, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_416 | StmtNode | assignment | 0x4dae08 | 208 |
| expr_417 | ExprNode | (unique, 0x100006a0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4dae08 | 209 |
| expr_419 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x100006a0, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_420 | StmtNode | assignment | 0x4dae08 | 210 |
| expr_421 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x100006a8, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4dae08 | 211 |
| expr_423 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x100006b0, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_424 | StmtNode | assignment | 0x4dae08 | 212 |
| expr_425 | ExprNode | (unique, 0x100006c0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4dae08 | 213 |
| expr_427 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x100006c0, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_428 | StmtNode | assignment | 0x4dae08 | 214 |
| expr_429 | ExprNode | (unique, 0x100006d0, 8) (unique, 0x100006c8, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4dae08 | 215 |
| expr_431 | ExprNode | (unique, 0x100006d8, 8) (unique, 0x100006d0, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_432 | StmtNode | assignment | 0x4dae08 | 216 |
| expr_433 | ExprNode | (unique, 0x100006e0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4dae08 | 217 |
| expr_435 | ExprNode | (unique, 0x100006e8, 8) (unique, 0x100006e0, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_436 | StmtNode | assignment | 0x4dae08 | 218 |
| expr_437 | ExprNode | (unique, 0x100006f0, 8) (unique, 0x100006e8, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4dae08 | 219 |
| expr_439 | ExprNode | (unique, 0x100006f8, 8) (unique, 0x100006f0, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_440 | StmtNode | assignment | 0x4dae08 | 220 |
| expr_441 | ExprNode | (unique, 0x10000700, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4dae08 | 221 |
| expr_443 | ExprNode | (unique, 0x10000708, 8) (unique, 0x10000700, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_444 | StmtNode | assignment | 0x4dae08 | 222 |
| expr_445 | ExprNode | (unique, 0x10000710, 8) (unique, 0x10000708, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4dae08 | 223 |
| expr_447 | ExprNode | (unique, 0x10000718, 8) (unique, 0x10000710, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_448 | StmtNode | assignment | 0x4dae08 | 224 |
| expr_449 | ExprNode | (unique, 0x10000720, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4dae08 | 225 |
| expr_451 | ExprNode | (unique, 0x10000728, 8) (unique, 0x10000720, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_452 | StmtNode | assignment | 0x4dae08 | 226 |
| expr_453 | ExprNode | (unique, 0x10000730, 8) (unique, 0x10000728, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4dae08 | 227 |
| expr_455 | ExprNode | (unique, 0x10000738, 8) (unique, 0x10000730, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_456 | StmtNode | store | 0x4dae08 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000678, 8), (const, 0x0, 1) | — | — |
| stmt_458 | StmtNode | store | 0x4dae08 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 1) | — | — |
| stmt_460 | StmtNode | store | 0x4dae08 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b8, 8), (const, 0x0, 1) | — | — |
| stmt_462 | StmtNode | store | 0x4dae08 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d8, 8), (const, 0x0, 1) | — | — |
| stmt_464 | StmtNode | store | 0x4dae08 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 1) | — | — |
| stmt_466 | StmtNode | store | 0x4dae08 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000718, 8), (const, 0x0, 1) | — | — |
| stmt_468 | StmtNode | store | 0x4dae08 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000738, 8), (const, 0x0, 1) | — | — |
| stmt_470 | StmtNode | store | 0x4dae10 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000750, 8), (const, 0x0, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4dae10 | 236 |
| expr_473 | ExprNode | (unique, 0x10000740, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x4dae10 | 237 |
| expr_475 | ExprNode | (unique, 0x10000748, 8) (unique, 0x10000740, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_476 | StmtNode | assignment | 0x4dae10 | 238 |
| expr_477 | ExprNode | (unique, 0x10000750, 8) (unique, 0x10000748, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x4dae10 | 239 |
| expr_479 | ExprNode | (unique, 0x10000758, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x4dae10 | 240 |
| expr_481 | ExprNode | (unique, 0x10000760, 8) (unique, 0x10000758, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_482 | StmtNode | assignment | 0x4dae10 | 241 |
| expr_483 | ExprNode | (unique, 0x10000768, 8) (unique, 0x10000760, 8), (const, 0x4, 8) | — | — |
| stmt_484 | StmtNode | store | 0x4dae10 | 242 |
| expr_485 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000768, 8), (const, 0x0, 4) | — | — |
| stmt_486 | StmtNode | store | 0x4dae18 | 243 |
| expr_487 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_488 | StmtNode | assignment | 0x4dae18 | 244 |
| expr_489 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x4dae18 | 245 |
| expr_491 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000130, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_492 | StmtNode | assignment | 0x4dae18 | 246 |
| expr_493 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000280, 8), (const, 0x3f, 8) | — | — |
| stmt_494 | StmtNode | store | 0x4dae1c | 247 |
| expr_495 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000780, 8), (const, 0x0, 1) | — | — |
| stmt_496 | StmtNode | assignment | 0x4dae1c | 248 |
| expr_497 | ExprNode | (unique, 0x10000770, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dadc8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x4dadc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x151, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x151, 8) | inferred |
| 2 | 0x4dadcc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x4dadcc | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 4 | 0x4dadcc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000028, 8), (const, 0x3e, 8) | inferred |
| 5 | 0x4dadd0 | *((unique, 0x10000938, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000938, 8), (const, 0x0, 4) | exact |
| 6 | 0x4dadd0 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 7 | 0x4dadd0 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x8, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000038, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4dadd0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000198, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000198, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 9 | 0x4dadd0 | (unique, 0x10000938, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000938, 8) | (unique, 0xc000, 8) | inferred |
| 10 | 0x4dadd4 | *((unique, 0x100002c0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 4) | exact |
| 11 | 0x4dadd4 | *((unique, 0x100002f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f8, 8), (const, 0x0, 1) | exact |
| 12 | 0x4dadd4 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 13 | 0x4dadd4 | (unique, 0x100002b8, 8) = ptradd((unique, 0x100002b0, 8), (const, 0x0, 8), (const, 0x44, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8), (const, 0x44, 8) | inferred |
| 14 | 0x4dadd4 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4dadd4 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 16 | 0x4dadd4 | (unique, 0x100002d0, 8) = ptradd((unique, 0x100002c8, 8), (const, 0x0, 8), (const, 0x44, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8), (const, 0x44, 8) | inferred |
| 17 | 0x4dadd4 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x4, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (const, 0x4, 8) | inferred |
| 18 | 0x4dadd4 | *((unique, 0x100002d8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x0, 4) | exact |
| 19 | 0x4dadd4 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 20 | 0x4dadd4 | (unique, 0x100002e8, 8) = ptradd((unique, 0x100002e0, 8), (const, 0x0, 8), (const, 0x44, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8), (const, 0x44, 8) | inferred |
| 21 | 0x4dadd4 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x8, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4dadd4 | (unique, 0x100002f8, 8) = ptradd((unique, 0x100002f0, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 23 | 0x4dadd4 | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 24 | 0x4dadd4 | (unique, 0x10000308, 8) = ptradd((unique, 0x10000300, 8), (const, 0x0, 8), (const, 0x44, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (const, 0x0, 8), (const, 0x44, 8) | inferred |
| 25 | 0x4dadd4 | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x8, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4dadd4 | (unique, 0x10000318, 8) = ptradd((unique, 0x10000310, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4dadd4 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 28 | 0x4dadd4 | (unique, 0x10000328, 8) = ptradd((unique, 0x10000320, 8), (const, 0x0, 8), (const, 0x44, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000320, 8), (const, 0x0, 8), (const, 0x44, 8) | inferred |
| 29 | 0x4dadd4 | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x8, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000328, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4dadd4 | (unique, 0x10000338, 8) = ptradd((unique, 0x10000330, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 31 | 0x4dadd4 | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 32 | 0x4dadd4 | (unique, 0x10000348, 8) = ptradd((unique, 0x10000340, 8), (const, 0x0, 8), (const, 0x44, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (const, 0x0, 8), (const, 0x44, 8) | inferred |
| 33 | 0x4dadd4 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x8, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000348, 8), (const, 0x8, 8) | inferred |
| 34 | 0x4dadd4 | (unique, 0x10000358, 8) = ptradd((unique, 0x10000350, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000350, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 35 | 0x4dadd4 | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 36 | 0x4dadd4 | (unique, 0x10000368, 8) = ptradd((unique, 0x10000360, 8), (const, 0x0, 8), (const, 0x44, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000360, 8), (const, 0x0, 8), (const, 0x44, 8) | inferred |
| 37 | 0x4dadd4 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x8, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000368, 8), (const, 0x8, 8) | inferred |
| 38 | 0x4dadd4 | (unique, 0x10000378, 8) = ptradd((unique, 0x10000370, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000370, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 39 | 0x4dadd4 | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 40 | 0x4dadd4 | (unique, 0x10000388, 8) = ptradd((unique, 0x10000380, 8), (const, 0x0, 8), (const, 0x44, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000380, 8), (const, 0x0, 8), (const, 0x44, 8) | inferred |
| 41 | 0x4dadd4 | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x8, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000388, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4dadd4 | (unique, 0x10000398, 8) = ptradd((unique, 0x10000390, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000390, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 43 | 0x4dadd4 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 44 | 0x4dadd4 | (unique, 0x100003a8, 8) = ptradd((unique, 0x100003a0, 8), (const, 0x0, 8), (const, 0x44, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8), (const, 0x44, 8) | inferred |
| 45 | 0x4dadd4 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x8, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0x8, 8) | inferred |
| 46 | 0x4dadd4 | (unique, 0x100003b8, 8) = ptradd((unique, 0x100003b0, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100003b0, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 47 | 0x4dadd4 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 48 | 0x4dadd4 | (unique, 0x100003c8, 8) = ptradd((unique, 0x100003c0, 8), (const, 0x0, 8), (const, 0x44, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8), (const, 0x44, 8) | inferred |
| 49 | 0x4dadd4 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x8, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100003c8, 8), (const, 0x8, 8) | inferred |
| 50 | 0x4dadd4 | (unique, 0x100003d8, 8) = ptradd((unique, 0x100003d0, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100003d0, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 51 | 0x4dadd4 | *((unique, 0x10000318, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x0, 1) | exact |
| 52 | 0x4dadd4 | *((unique, 0x10000338, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x0, 1) | exact |
| 53 | 0x4dadd4 | *((unique, 0x10000358, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x0, 1) | exact |
| 54 | 0x4dadd4 | *((unique, 0x10000378, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000378, 8), (const, 0x0, 1) | exact |
| 55 | 0x4dadd4 | *((unique, 0x10000398, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x0, 1) | exact |
| 56 | 0x4dadd4 | *((unique, 0x100003b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x0, 1) | exact |
| 57 | 0x4dadd4 | *((unique, 0x100003d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003d8, 8), (const, 0x0, 1) | exact |
| 58 | 0x4dadd8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 59 | 0x4dadd8 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 60 | 0x4dadd8 | (unique, 0x100001b0, 8) = ptradd((unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 61 | 0x4dadd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b0, 8), (const, 0x3e, 8) | inferred |
| 62 | 0x4daddc | *((unique, 0x10000940, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000940, 8), (const, 0x0, 4) | exact |
| 63 | 0x4daddc | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 64 | 0x4daddc | (unique, 0x100001c0, 8) = ptradd((unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 65 | 0x4daddc | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x8, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x8, 8) | inferred |
| 66 | 0x4daddc | (unique, 0xc000, 8) = ptradd((unique, 0x100001c8, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c8, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 67 | 0x4daddc | (unique, 0x10000940, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000940, 8) | (unique, 0xc000, 8) | inferred |
| 68 | 0x4dade0 | *((unique, 0x100003f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 1) | exact |
| 69 | 0x4dade0 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 70 | 0x4dade0 | (unique, 0x100003e8, 8) = ptradd((unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 71 | 0x4dade0 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x8, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (const, 0x8, 8) | inferred |
| 72 | 0x4dade0 | (unique, 0x100003f8, 8) = ptradd((unique, 0x100003f0, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 73 | 0x4dade0 | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 74 | 0x4dade0 | (unique, 0x10000408, 8) = ptradd((unique, 0x10000400, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000400, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 75 | 0x4dade0 | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x8, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000408, 8), (const, 0x8, 8) | inferred |
| 76 | 0x4dade0 | (unique, 0x10000418, 8) = ptradd((unique, 0x10000410, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000410, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 77 | 0x4dade0 | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 78 | 0x4dade0 | (unique, 0x10000428, 8) = ptradd((unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 79 | 0x4dade0 | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x8, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000428, 8), (const, 0x8, 8) | inferred |
| 80 | 0x4dade0 | (unique, 0x10000438, 8) = ptradd((unique, 0x10000430, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 81 | 0x4dade0 | (unique, 0x10000440, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000440, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 82 | 0x4dade0 | (unique, 0x10000448, 8) = ptradd((unique, 0x10000440, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000440, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 83 | 0x4dade0 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x8, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000448, 8), (const, 0x8, 8) | inferred |
| 84 | 0x4dade0 | (unique, 0x10000458, 8) = ptradd((unique, 0x10000450, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000450, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 85 | 0x4dade0 | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 86 | 0x4dade0 | (unique, 0x10000468, 8) = ptradd((unique, 0x10000460, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000460, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 87 | 0x4dade0 | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x8, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000468, 8), (const, 0x8, 8) | inferred |
| 88 | 0x4dade0 | (unique, 0x10000478, 8) = ptradd((unique, 0x10000470, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000470, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 89 | 0x4dade0 | (unique, 0x10000480, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000480, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 90 | 0x4dade0 | (unique, 0x10000488, 8) = ptradd((unique, 0x10000480, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000480, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 91 | 0x4dade0 | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x8, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000488, 8), (const, 0x8, 8) | inferred |
| 92 | 0x4dade0 | (unique, 0x10000498, 8) = ptradd((unique, 0x10000490, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 93 | 0x4dade0 | (unique, 0x100004a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100004a0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 94 | 0x4dade0 | (unique, 0x100004a8, 8) = ptradd((unique, 0x100004a0, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x100004a8, 8) | (unique, 0x100004a0, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 95 | 0x4dade0 | (unique, 0x100004b0, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x8, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100004a8, 8), (const, 0x8, 8) | inferred |
| 96 | 0x4dade0 | (unique, 0x100004b8, 8) = ptradd((unique, 0x100004b0, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100004b0, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 97 | 0x4dade0 | (unique, 0x100004c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100004c0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 98 | 0x4dade0 | (unique, 0x100004c8, 8) = ptradd((unique, 0x100004c0, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100004c0, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 99 | 0x4dade0 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x8, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100004c8, 8), (const, 0x8, 8) | inferred |
| 100 | 0x4dade0 | (unique, 0x100004d8, 8) = ptradd((unique, 0x100004d0, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100004d0, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 101 | 0x4dade0 | *((unique, 0x10000418, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000418, 8), (const, 0x0, 1) | exact |
| 102 | 0x4dade0 | *((unique, 0x10000438, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000438, 8), (const, 0x0, 1) | exact |
| 103 | 0x4dade0 | *((unique, 0x10000458, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 1) | exact |
| 104 | 0x4dade0 | *((unique, 0x10000478, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000478, 8), (const, 0x0, 1) | exact |
| 105 | 0x4dade0 | *((unique, 0x10000498, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000498, 8), (const, 0x0, 1) | exact |
| 106 | 0x4dade0 | *((unique, 0x100004b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004b8, 8), (const, 0x0, 1) | exact |
| 107 | 0x4dade0 | *((unique, 0x100004d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004d8, 8), (const, 0x0, 1) | exact |
| 108 | 0x4dade4 | *((unique, 0x100004f0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f0, 8), (const, 0x0, 4) | exact |
| 109 | 0x4dade4 | (unique, 0x100004e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100004e0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 110 | 0x4dade4 | (unique, 0x100004e8, 8) = ptradd((unique, 0x100004e0, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x100004e8, 8) | (unique, 0x100004e0, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 111 | 0x4dade4 | (unique, 0x100004f0, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x100004e8, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4dade4 | (unique, 0x100004f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100004f8, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 113 | 0x4dade4 | (unique, 0x10000500, 8) = ptradd((unique, 0x100004f8, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x10000500, 8) | (unique, 0x100004f8, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 114 | 0x4dade4 | (unique, 0x10000508, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x4, 8)) | (unique, 0x10000508, 8) | (unique, 0x10000500, 8), (const, 0x4, 8) | inferred |
| 115 | 0x4dade4 | *((unique, 0x10000508, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000508, 8), (const, 0x0, 4) | exact |
| 116 | 0x4dade8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 117 | 0x4dade8 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 118 | 0x4dade8 | (unique, 0x100001f0, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 119 | 0x4dade8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f0, 8), (const, 0x3e, 8) | inferred |
| 120 | 0x4dadec | *((unique, 0x10000948, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000948, 8), (const, 0x0, 4) | exact |
| 121 | 0x4dadec | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 122 | 0x4dadec | (unique, 0x10000200, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x10000200, 8) | (unique, 0x100000b0, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 123 | 0x4dadec | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x8, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x8, 8) | inferred |
| 124 | 0x4dadec | (unique, 0xc000, 8) = ptradd((unique, 0x10000208, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000208, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 125 | 0x4dadec | (unique, 0x10000948, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000948, 8) | (unique, 0xc000, 8) | inferred |
| 126 | 0x4dadf0 | *((unique, 0x10000520, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000520, 8), (const, 0x0, 4) | exact |
| 127 | 0x4dadf0 | *((unique, 0x10000558, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000558, 8), (const, 0x0, 1) | exact |
| 128 | 0x4dadf0 | (unique, 0x10000510, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000510, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 129 | 0x4dadf0 | (unique, 0x10000518, 8) = ptradd((unique, 0x10000510, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000510, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 130 | 0x4dadf0 | (unique, 0x10000520, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000518, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4dadf0 | (unique, 0x10000528, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000528, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 132 | 0x4dadf0 | (unique, 0x10000530, 8) = ptradd((unique, 0x10000528, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000528, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 133 | 0x4dadf0 | (unique, 0x10000538, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x4, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000530, 8), (const, 0x4, 8) | inferred |
| 134 | 0x4dadf0 | *((unique, 0x10000538, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000538, 8), (const, 0x0, 4) | exact |
| 135 | 0x4dadf0 | (unique, 0x10000540, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000540, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 136 | 0x4dadf0 | (unique, 0x10000548, 8) = ptradd((unique, 0x10000540, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000540, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 137 | 0x4dadf0 | (unique, 0x10000550, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x8, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000548, 8), (const, 0x8, 8) | inferred |
| 138 | 0x4dadf0 | (unique, 0x10000558, 8) = ptradd((unique, 0x10000550, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000550, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 139 | 0x4dadf0 | (unique, 0x10000560, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000560, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 140 | 0x4dadf0 | (unique, 0x10000568, 8) = ptradd((unique, 0x10000560, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000560, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 141 | 0x4dadf0 | (unique, 0x10000570, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x8, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000568, 8), (const, 0x8, 8) | inferred |
| 142 | 0x4dadf0 | (unique, 0x10000578, 8) = ptradd((unique, 0x10000570, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000570, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 143 | 0x4dadf0 | (unique, 0x10000580, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000580, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 144 | 0x4dadf0 | (unique, 0x10000588, 8) = ptradd((unique, 0x10000580, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x10000588, 8) | (unique, 0x10000580, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 145 | 0x4dadf0 | (unique, 0x10000590, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x8, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000588, 8), (const, 0x8, 8) | inferred |
| 146 | 0x4dadf0 | (unique, 0x10000598, 8) = ptradd((unique, 0x10000590, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000590, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 147 | 0x4dadf0 | (unique, 0x100005a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100005a0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 148 | 0x4dadf0 | (unique, 0x100005a8, 8) = ptradd((unique, 0x100005a0, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x100005a8, 8) | (unique, 0x100005a0, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 149 | 0x4dadf0 | (unique, 0x100005b0, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x8, 8)) | (unique, 0x100005b0, 8) | (unique, 0x100005a8, 8), (const, 0x8, 8) | inferred |
| 150 | 0x4dadf0 | (unique, 0x100005b8, 8) = ptradd((unique, 0x100005b0, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100005b8, 8) | (unique, 0x100005b0, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 151 | 0x4dadf0 | (unique, 0x100005c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100005c0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 152 | 0x4dadf0 | (unique, 0x100005c8, 8) = ptradd((unique, 0x100005c0, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100005c0, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 153 | 0x4dadf0 | (unique, 0x100005d0, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x8, 8)) | (unique, 0x100005d0, 8) | (unique, 0x100005c8, 8), (const, 0x8, 8) | inferred |
| 154 | 0x4dadf0 | (unique, 0x100005d8, 8) = ptradd((unique, 0x100005d0, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100005d8, 8) | (unique, 0x100005d0, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 155 | 0x4dadf0 | (unique, 0x100005e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100005e0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 156 | 0x4dadf0 | (unique, 0x100005e8, 8) = ptradd((unique, 0x100005e0, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100005e0, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 157 | 0x4dadf0 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x8, 8)) | (unique, 0x100005f0, 8) | (unique, 0x100005e8, 8), (const, 0x8, 8) | inferred |
| 158 | 0x4dadf0 | (unique, 0x100005f8, 8) = ptradd((unique, 0x100005f0, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100005f8, 8) | (unique, 0x100005f0, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 159 | 0x4dadf0 | (unique, 0x10000600, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000600, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 160 | 0x4dadf0 | (unique, 0x10000608, 8) = ptradd((unique, 0x10000600, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x10000608, 8) | (unique, 0x10000600, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 161 | 0x4dadf0 | (unique, 0x10000610, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x8, 8)) | (unique, 0x10000610, 8) | (unique, 0x10000608, 8), (const, 0x8, 8) | inferred |
| 162 | 0x4dadf0 | (unique, 0x10000618, 8) = ptradd((unique, 0x10000610, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000610, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 163 | 0x4dadf0 | (unique, 0x10000620, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000620, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 164 | 0x4dadf0 | (unique, 0x10000628, 8) = ptradd((unique, 0x10000620, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x10000628, 8) | (unique, 0x10000620, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 165 | 0x4dadf0 | (unique, 0x10000630, 8) = ptrsub((unique, 0x10000628, 8), (const, 0x8, 8)) | (unique, 0x10000630, 8) | (unique, 0x10000628, 8), (const, 0x8, 8) | inferred |
| 166 | 0x4dadf0 | (unique, 0x10000638, 8) = ptradd((unique, 0x10000630, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000630, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 167 | 0x4dadf0 | *((unique, 0x10000578, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000578, 8), (const, 0x0, 1) | exact |
| 168 | 0x4dadf0 | *((unique, 0x10000598, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000598, 8), (const, 0x0, 1) | exact |
| 169 | 0x4dadf0 | *((unique, 0x100005b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005b8, 8), (const, 0x0, 1) | exact |
| 170 | 0x4dadf0 | *((unique, 0x100005d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005d8, 8), (const, 0x0, 1) | exact |
| 171 | 0x4dadf0 | *((unique, 0x100005f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005f8, 8), (const, 0x0, 1) | exact |
| 172 | 0x4dadf0 | *((unique, 0x10000618, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000618, 8), (const, 0x0, 1) | exact |
| 173 | 0x4dadf0 | *((unique, 0x10000638, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000638, 8), (const, 0x0, 1) | exact |
| 174 | 0x4dadf4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 175 | 0x4dadf4 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 176 | 0x4dadf4 | (unique, 0x10000230, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x10000230, 8) | (unique, 0x100000e0, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 177 | 0x4dadf4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000230, 8), (const, 0x3e, 8) | inferred |
| 178 | 0x4dadf8 | *((unique, 0x10000950, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000950, 8), (const, 0x0, 4) | exact |
| 179 | 0x4dadf8 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 180 | 0x4dadf8 | (unique, 0x10000240, 8) = ptradd((unique, 0x100000f0, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x10000240, 8) | (unique, 0x100000f0, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 181 | 0x4dadf8 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x8, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0x8, 8) | inferred |
| 182 | 0x4dadf8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000248, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000248, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 183 | 0x4dadf8 | (unique, 0x10000950, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000950, 8) | (unique, 0xc000, 8) | inferred |
| 184 | 0x4dadfc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 185 | 0x4dadfc | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 186 | 0x4dadfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x3f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000100, 8), (const, 0x3f, 8) | inferred |
| 187 | 0x4dae00 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 188 | 0x4dae00 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 189 | 0x4dae00 | (unique, 0x10000260, 8) = ptradd((unique, 0x10000110, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000110, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 190 | 0x4dae00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x3f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000260, 8), (const, 0x3f, 8) | inferred |
| 191 | 0x4dae04 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 192 | 0x4dae04 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 193 | 0x4dae04 | (unique, 0x10000270, 8) = ptradd((unique, 0x10000120, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000120, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 194 | 0x4dae04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x3f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000270, 8), (const, 0x3f, 8) | inferred |
| 195 | 0x4dae08 | *((unique, 0x10000658, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000658, 8), (const, 0x0, 1) | exact |
| 196 | 0x4dae08 | (unique, 0x10000640, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000640, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 197 | 0x4dae08 | (unique, 0x10000648, 8) = ptradd((unique, 0x10000640, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000640, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 198 | 0x4dae08 | (unique, 0x10000650, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x8, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000648, 8), (const, 0x8, 8) | inferred |
| 199 | 0x4dae08 | (unique, 0x10000658, 8) = ptradd((unique, 0x10000650, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000658, 8) | (unique, 0x10000650, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 200 | 0x4dae08 | (unique, 0x10000660, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000660, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 201 | 0x4dae08 | (unique, 0x10000668, 8) = ptradd((unique, 0x10000660, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x10000668, 8) | (unique, 0x10000660, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 202 | 0x4dae08 | (unique, 0x10000670, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x8, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000668, 8), (const, 0x8, 8) | inferred |
| 203 | 0x4dae08 | (unique, 0x10000678, 8) = ptradd((unique, 0x10000670, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000678, 8) | (unique, 0x10000670, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 204 | 0x4dae08 | (unique, 0x10000680, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000680, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 205 | 0x4dae08 | (unique, 0x10000688, 8) = ptradd((unique, 0x10000680, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x10000688, 8) | (unique, 0x10000680, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 206 | 0x4dae08 | (unique, 0x10000690, 8) = ptrsub((unique, 0x10000688, 8), (const, 0x8, 8)) | (unique, 0x10000690, 8) | (unique, 0x10000688, 8), (const, 0x8, 8) | inferred |
| 207 | 0x4dae08 | (unique, 0x10000698, 8) = ptradd((unique, 0x10000690, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000698, 8) | (unique, 0x10000690, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 208 | 0x4dae08 | (unique, 0x100006a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100006a0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 209 | 0x4dae08 | (unique, 0x100006a8, 8) = ptradd((unique, 0x100006a0, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x100006a8, 8) | (unique, 0x100006a0, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 210 | 0x4dae08 | (unique, 0x100006b0, 8) = ptrsub((unique, 0x100006a8, 8), (const, 0x8, 8)) | (unique, 0x100006b0, 8) | (unique, 0x100006a8, 8), (const, 0x8, 8) | inferred |
| 211 | 0x4dae08 | (unique, 0x100006b8, 8) = ptradd((unique, 0x100006b0, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100006b8, 8) | (unique, 0x100006b0, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 212 | 0x4dae08 | (unique, 0x100006c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100006c0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 213 | 0x4dae08 | (unique, 0x100006c8, 8) = ptradd((unique, 0x100006c0, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x100006c8, 8) | (unique, 0x100006c0, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 214 | 0x4dae08 | (unique, 0x100006d0, 8) = ptrsub((unique, 0x100006c8, 8), (const, 0x8, 8)) | (unique, 0x100006d0, 8) | (unique, 0x100006c8, 8), (const, 0x8, 8) | inferred |
| 215 | 0x4dae08 | (unique, 0x100006d8, 8) = ptradd((unique, 0x100006d0, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100006d8, 8) | (unique, 0x100006d0, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 216 | 0x4dae08 | (unique, 0x100006e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100006e0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 217 | 0x4dae08 | (unique, 0x100006e8, 8) = ptradd((unique, 0x100006e0, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x100006e8, 8) | (unique, 0x100006e0, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 218 | 0x4dae08 | (unique, 0x100006f0, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x8, 8)) | (unique, 0x100006f0, 8) | (unique, 0x100006e8, 8), (const, 0x8, 8) | inferred |
| 219 | 0x4dae08 | (unique, 0x100006f8, 8) = ptradd((unique, 0x100006f0, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100006f8, 8) | (unique, 0x100006f0, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 220 | 0x4dae08 | (unique, 0x10000700, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000700, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 221 | 0x4dae08 | (unique, 0x10000708, 8) = ptradd((unique, 0x10000700, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x10000708, 8) | (unique, 0x10000700, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 222 | 0x4dae08 | (unique, 0x10000710, 8) = ptrsub((unique, 0x10000708, 8), (const, 0x8, 8)) | (unique, 0x10000710, 8) | (unique, 0x10000708, 8), (const, 0x8, 8) | inferred |
| 223 | 0x4dae08 | (unique, 0x10000718, 8) = ptradd((unique, 0x10000710, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000710, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 224 | 0x4dae08 | (unique, 0x10000720, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000720, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 225 | 0x4dae08 | (unique, 0x10000728, 8) = ptradd((unique, 0x10000720, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x10000728, 8) | (unique, 0x10000720, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 226 | 0x4dae08 | (unique, 0x10000730, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x8, 8)) | (unique, 0x10000730, 8) | (unique, 0x10000728, 8), (const, 0x8, 8) | inferred |
| 227 | 0x4dae08 | (unique, 0x10000738, 8) = ptradd((unique, 0x10000730, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000738, 8) | (unique, 0x10000730, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 228 | 0x4dae08 | *((unique, 0x10000678, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000678, 8), (const, 0x0, 1) | exact |
| 229 | 0x4dae08 | *((unique, 0x10000698, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000698, 8), (const, 0x0, 1) | exact |
| 230 | 0x4dae08 | *((unique, 0x100006b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006b8, 8), (const, 0x0, 1) | exact |
| 231 | 0x4dae08 | *((unique, 0x100006d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006d8, 8), (const, 0x0, 1) | exact |
| 232 | 0x4dae08 | *((unique, 0x100006f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 1) | exact |
| 233 | 0x4dae08 | *((unique, 0x10000718, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000718, 8), (const, 0x0, 1) | exact |
| 234 | 0x4dae08 | *((unique, 0x10000738, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000738, 8), (const, 0x0, 1) | exact |
| 235 | 0x4dae10 | *((unique, 0x10000750, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000750, 8), (const, 0x0, 4) | exact |
| 236 | 0x4dae10 | (unique, 0x10000740, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000740, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 237 | 0x4dae10 | (unique, 0x10000748, 8) = ptradd((unique, 0x10000740, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x10000748, 8) | (unique, 0x10000740, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 238 | 0x4dae10 | (unique, 0x10000750, 8) = ptrsub((unique, 0x10000748, 8), (const, 0x0, 8)) | (unique, 0x10000750, 8) | (unique, 0x10000748, 8), (const, 0x0, 8) | inferred |
| 239 | 0x4dae10 | (unique, 0x10000758, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000758, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 240 | 0x4dae10 | (unique, 0x10000760, 8) = ptradd((unique, 0x10000758, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x10000760, 8) | (unique, 0x10000758, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 241 | 0x4dae10 | (unique, 0x10000768, 8) = ptrsub((unique, 0x10000760, 8), (const, 0x4, 8)) | (unique, 0x10000768, 8) | (unique, 0x10000760, 8), (const, 0x4, 8) | inferred |
| 242 | 0x4dae10 | *((unique, 0x10000768, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000768, 8), (const, 0x0, 4) | exact |
| 243 | 0x4dae18 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 244 | 0x4dae18 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 245 | 0x4dae18 | (unique, 0x10000280, 8) = ptradd((unique, 0x10000130, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000130, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 246 | 0x4dae18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x3f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000280, 8), (const, 0x3f, 8) | inferred |
| 247 | 0x4dae1c | *((unique, 0x10000780, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000780, 8), (const, 0x0, 1) | exact |
| 248 | 0x4dae1c | (unique, 0x10000770, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000770, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4dae1c | (unique, 0x10000778, 8) = ptradd((unique, 0x10000770, 8), (const, 0x0, 8), (const, 0x40, 8)) | (unique, 0x10000778, 8) | (unique, 0x10000770, 8), (const, 0x0, 8), (const, 0x40, 8) | inferred |
| 250 | 0x4dae1c | (unique, 0x10000780, 8) = ptrsub((unique, 0x10000778, 8), (const, 0x38, 8)) | (unique, 0x10000780, 8) | (unique, 0x10000778, 8), (const, 0x38, 8) | inferred |
| 251 | 0x4dae1c | (unique, 0x10000788, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000788, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x4dae1c | (unique, 0x10000790, 8) = ptradd((unique, 0x10000788, 8), (const, 0x0, 8), (const, 0x40, 8)) | (unique, 0x10000790, 8) | (unique, 0x10000788, 8), (const, 0x0, 8), (const, 0x40, 8) | inferred |
| 253 | 0x4dae1c | (unique, 0x10000798, 8) = ptrsub((unique, 0x10000790, 8), (const, 0x39, 8)) | (unique, 0x10000798, 8) | (unique, 0x10000790, 8), (const, 0x39, 8) | inferred |
| 254 | 0x4dae1c | *((unique, 0x10000798, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000798, 8), (const, 0x1, 1) | exact |
| 255 | 0x4dae20 | *((unique, 0x100007b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100007b8, 8), (const, 0x0, 1) | exact |
| 256 | 0x4dae20 | (unique, 0x100007a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x4dae20 | (unique, 0x100007a8, 8) = ptradd((unique, 0x100007a0, 8), (const, 0x0, 8), (const, 0x40, 8)) | (unique, 0x100007a8, 8) | (unique, 0x100007a0, 8), (const, 0x0, 8), (const, 0x40, 8) | inferred |
| 258 | 0x4dae20 | (unique, 0x100007b0, 8) = ptrsub((unique, 0x100007a8, 8), (const, 0x4, 8)) | (unique, 0x100007b0, 8) | (unique, 0x100007a8, 8), (const, 0x4, 8) | inferred |
| 259 | 0x4dae20 | (unique, 0x100007b8, 8) = ptradd((unique, 0x100007b0, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100007b8, 8) | (unique, 0x100007b0, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 260 | 0x4dae20 | (unique, 0x100007c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x4dae20 | (unique, 0x100007c8, 8) = ptradd((unique, 0x100007c0, 8), (const, 0x0, 8), (const, 0x40, 8)) | (unique, 0x100007c8, 8) | (unique, 0x100007c0, 8), (const, 0x0, 8), (const, 0x40, 8) | inferred |
| 262 | 0x4dae20 | (unique, 0x100007d0, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x4, 8)) | (unique, 0x100007d0, 8) | (unique, 0x100007c8, 8), (const, 0x4, 8) | inferred |
| 263 | 0x4dae20 | (unique, 0x100007d8, 8) = ptradd((unique, 0x100007d0, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100007d8, 8) | (unique, 0x100007d0, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 264 | 0x4dae20 | (unique, 0x100007e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x4dae20 | (unique, 0x100007e8, 8) = ptradd((unique, 0x100007e0, 8), (const, 0x0, 8), (const, 0x40, 8)) | (unique, 0x100007e8, 8) | (unique, 0x100007e0, 8), (const, 0x0, 8), (const, 0x40, 8) | inferred |
| 266 | 0x4dae20 | (unique, 0x100007f0, 8) = ptrsub((unique, 0x100007e8, 8), (const, 0x4, 8)) | (unique, 0x100007f0, 8) | (unique, 0x100007e8, 8), (const, 0x4, 8) | inferred |
| 267 | 0x4dae20 | (unique, 0x100007f8, 8) = ptradd((unique, 0x100007f0, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100007f8, 8) | (unique, 0x100007f0, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 268 | 0x4dae20 | (unique, 0x10000800, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000800, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x4dae20 | (unique, 0x10000808, 8) = ptradd((unique, 0x10000800, 8), (const, 0x0, 8), (const, 0x40, 8)) | (unique, 0x10000808, 8) | (unique, 0x10000800, 8), (const, 0x0, 8), (const, 0x40, 8) | inferred |
| 270 | 0x4dae20 | (unique, 0x10000810, 8) = ptrsub((unique, 0x10000808, 8), (const, 0x4, 8)) | (unique, 0x10000810, 8) | (unique, 0x10000808, 8), (const, 0x4, 8) | inferred |
| 271 | 0x4dae20 | (unique, 0x10000818, 8) = ptradd((unique, 0x10000810, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000818, 8) | (unique, 0x10000810, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 272 | 0x4dae20 | (unique, 0x10000820, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000820, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x4dae20 | (unique, 0x10000828, 8) = ptradd((unique, 0x10000820, 8), (const, 0x0, 8), (const, 0x40, 8)) | (unique, 0x10000828, 8) | (unique, 0x10000820, 8), (const, 0x0, 8), (const, 0x40, 8) | inferred |
| 274 | 0x4dae20 | (unique, 0x10000830, 8) = ptrsub((unique, 0x10000828, 8), (const, 0x4, 8)) | (unique, 0x10000830, 8) | (unique, 0x10000828, 8), (const, 0x4, 8) | inferred |
| 275 | 0x4dae20 | (unique, 0x10000838, 8) = ptradd((unique, 0x10000830, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000838, 8) | (unique, 0x10000830, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 276 | 0x4dae20 | (unique, 0x10000840, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000840, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x4dae20 | (unique, 0x10000848, 8) = ptradd((unique, 0x10000840, 8), (const, 0x0, 8), (const, 0x40, 8)) | (unique, 0x10000848, 8) | (unique, 0x10000840, 8), (const, 0x0, 8), (const, 0x40, 8) | inferred |
| 278 | 0x4dae20 | (unique, 0x10000850, 8) = ptrsub((unique, 0x10000848, 8), (const, 0x4, 8)) | (unique, 0x10000850, 8) | (unique, 0x10000848, 8), (const, 0x4, 8) | inferred |
| 279 | 0x4dae20 | (unique, 0x10000858, 8) = ptradd((unique, 0x10000850, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000858, 8) | (unique, 0x10000850, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 280 | 0x4dae20 | (unique, 0x10000860, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000860, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 281 | 0x4dae20 | (unique, 0x10000868, 8) = ptradd((unique, 0x10000860, 8), (const, 0x0, 8), (const, 0x40, 8)) | (unique, 0x10000868, 8) | (unique, 0x10000860, 8), (const, 0x0, 8), (const, 0x40, 8) | inferred |
| 282 | 0x4dae20 | (unique, 0x10000870, 8) = ptrsub((unique, 0x10000868, 8), (const, 0x4, 8)) | (unique, 0x10000870, 8) | (unique, 0x10000868, 8), (const, 0x4, 8) | inferred |
| 283 | 0x4dae20 | (unique, 0x10000878, 8) = ptradd((unique, 0x10000870, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000878, 8) | (unique, 0x10000870, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 284 | 0x4dae20 | (unique, 0x10000880, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000880, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x4dae20 | (unique, 0x10000888, 8) = ptradd((unique, 0x10000880, 8), (const, 0x0, 8), (const, 0x40, 8)) | (unique, 0x10000888, 8) | (unique, 0x10000880, 8), (const, 0x0, 8), (const, 0x40, 8) | inferred |
| 286 | 0x4dae20 | (unique, 0x10000890, 8) = ptrsub((unique, 0x10000888, 8), (const, 0x4, 8)) | (unique, 0x10000890, 8) | (unique, 0x10000888, 8), (const, 0x4, 8) | inferred |
| 287 | 0x4dae20 | (unique, 0x10000898, 8) = ptradd((unique, 0x10000890, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x10000898, 8) | (unique, 0x10000890, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 288 | 0x4dae20 | *((unique, 0x100007d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100007d8, 8), (const, 0x0, 1) | exact |
| 289 | 0x4dae20 | *((unique, 0x100007f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100007f8, 8), (const, 0x0, 1) | exact |
| 290 | 0x4dae20 | *((unique, 0x10000818, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000818, 8), (const, 0x0, 1) | exact |
| 291 | 0x4dae20 | *((unique, 0x10000838, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000838, 8), (const, 0x0, 1) | exact |
| 292 | 0x4dae20 | *((unique, 0x10000858, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000858, 8), (const, 0x0, 1) | exact |
| 293 | 0x4dae20 | *((unique, 0x10000878, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000878, 8), (const, 0x0, 1) | exact |
| 294 | 0x4dae20 | *((unique, 0x10000898, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000898, 8), (const, 0x0, 1) | exact |
| 295 | 0x4dae24 | *((unique, 0x100008b0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008b0, 8), (const, 0x0, 4) | exact |
| 296 | 0x4dae24 | (unique, 0x100008a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x4dae24 | (unique, 0x100008a8, 8) = ptradd((unique, 0x100008a0, 8), (const, 0x0, 8), (const, 0x40, 8)) | (unique, 0x100008a8, 8) | (unique, 0x100008a0, 8), (const, 0x0, 8), (const, 0x40, 8) | inferred |
| 298 | 0x4dae24 | (unique, 0x100008b0, 8) = ptrsub((unique, 0x100008a8, 8), (const, 0x0, 8)) | (unique, 0x100008b0, 8) | (unique, 0x100008a8, 8), (const, 0x0, 8) | inferred |
| 299 | 0x4dae24 | (unique, 0x100008b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x4dae24 | (unique, 0x100008c0, 8) = ptradd((unique, 0x100008b8, 8), (const, 0x0, 8), (const, 0x40, 8)) | (unique, 0x100008c0, 8) | (unique, 0x100008b8, 8), (const, 0x0, 8), (const, 0x40, 8) | inferred |
| 301 | 0x4dae24 | (unique, 0x100008c8, 8) = ptrsub((unique, 0x100008c0, 8), (const, 0x4, 8)) | (unique, 0x100008c8, 8) | (unique, 0x100008c0, 8), (const, 0x4, 8) | inferred |
| 302 | 0x4dae24 | (unique, 0x100008d0, 8) = ptradd((unique, 0x100008c8, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100008d0, 8) | (unique, 0x100008c8, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 303 | 0x4dae24 | (unique, 0x100008d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x4dae24 | (unique, 0x100008e0, 8) = ptradd((unique, 0x100008d8, 8), (const, 0x0, 8), (const, 0x40, 8)) | (unique, 0x100008e0, 8) | (unique, 0x100008d8, 8), (const, 0x0, 8), (const, 0x40, 8) | inferred |
| 305 | 0x4dae24 | (unique, 0x100008e8, 8) = ptrsub((unique, 0x100008e0, 8), (const, 0x4, 8)) | (unique, 0x100008e8, 8) | (unique, 0x100008e0, 8), (const, 0x4, 8) | inferred |
| 306 | 0x4dae24 | (unique, 0x100008f0, 8) = ptradd((unique, 0x100008e8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100008f0, 8) | (unique, 0x100008e8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 307 | 0x4dae24 | (unique, 0x100008f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 308 | 0x4dae24 | (unique, 0x10000900, 8) = ptradd((unique, 0x100008f8, 8), (const, 0x0, 8), (const, 0x40, 8)) | (unique, 0x10000900, 8) | (unique, 0x100008f8, 8), (const, 0x0, 8), (const, 0x40, 8) | inferred |
| 309 | 0x4dae24 | (unique, 0x10000908, 8) = ptrsub((unique, 0x10000900, 8), (const, 0x4, 8)) | (unique, 0x10000908, 8) | (unique, 0x10000900, 8), (const, 0x4, 8) | inferred |
| 310 | 0x4dae24 | (unique, 0x10000910, 8) = ptradd((unique, 0x10000908, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000910, 8) | (unique, 0x10000908, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 311 | 0x4dae24 | (unique, 0x10000918, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000918, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 312 | 0x4dae24 | (unique, 0x10000920, 8) = ptradd((unique, 0x10000918, 8), (const, 0x0, 8), (const, 0x40, 8)) | (unique, 0x10000920, 8) | (unique, 0x10000918, 8), (const, 0x0, 8), (const, 0x40, 8) | inferred |
| 313 | 0x4dae24 | (unique, 0x10000928, 8) = ptrsub((unique, 0x10000920, 8), (const, 0x4, 8)) | (unique, 0x10000928, 8) | (unique, 0x10000920, 8), (const, 0x4, 8) | inferred |
| 314 | 0x4dae24 | (unique, 0x10000930, 8) = ptradd((unique, 0x10000928, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000930, 8) | (unique, 0x10000928, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 315 | 0x4dae24 | *((unique, 0x100008d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100008d0, 8), (const, 0x0, 1) | exact |
| 316 | 0x4dae24 | *((unique, 0x100008f0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100008f0, 8), (const, 0x0, 1) | exact |
| 317 | 0x4dae24 | *((unique, 0x10000910, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000910, 8), (const, 0x0, 1) | exact |
| 318 | 0x4dae24 | *((unique, 0x10000930, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000930, 8), (const, 0x0, 1) | exact |
| 319 | 0x4dae28 | *((unique, 0xc000, 8)) = (const, 0xc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4) | exact |
| 320 | 0x4dae28 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x4dae28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000168, 8), (const, 0x3c, 8) | inferred |
| 322 | 0x4dae2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4dadbc\n0x4dae2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dadbc | 0x4dae2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4dadbc\n0x4dae2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dadbc | 0x4dae2f | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COnscreenTimer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000938, 8) |
| global_write | addr: (unique, 0x100002c0, 8) |
| global_write | addr: (unique, 0x100002f8, 8) |
| global_write | addr: (unique, 0x100002d8, 8) |
| global_write | addr: (unique, 0x10000318, 8) |
| global_write | addr: (unique, 0x10000338, 8) |
| global_write | addr: (unique, 0x10000358, 8) |
| global_write | addr: (unique, 0x10000378, 8) |
| global_write | addr: (unique, 0x10000398, 8) |
| global_write | addr: (unique, 0x100003b8, 8) |
| global_write | addr: (unique, 0x100003d8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000940, 8) |
| global_write | addr: (unique, 0x100003f8, 8) |
| global_write | addr: (unique, 0x10000418, 8) |
| global_write | addr: (unique, 0x10000438, 8) |
| global_write | addr: (unique, 0x10000458, 8) |
| global_write | addr: (unique, 0x10000478, 8) |
| global_write | addr: (unique, 0x10000498, 8) |
| global_write | addr: (unique, 0x100004b8, 8) |
| global_write | addr: (unique, 0x100004d8, 8) |
| global_write | addr: (unique, 0x100004f0, 8) |
| global_write | addr: (unique, 0x10000508, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000948, 8) |
| global_write | addr: (unique, 0x10000520, 8) |
| global_write | addr: (unique, 0x10000558, 8) |
| global_write | addr: (unique, 0x10000538, 8) |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `COnscreenTimer` | `0x319ba0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93de80` | — | — | DATA | No | Yes |
| `0x319bac` | COnscreenTimer::Init | COnscreenTimer | COMPUTED_CALL | Yes | Yes |
| `0x872140` | — | — | INDIRECTION | No | Yes |
| `0x8b6548` | — | — | DATA | No | Yes |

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

