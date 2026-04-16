# Function: `ProcessForDisplay`

> **Qualified Name:** `COnscreenTimer::ProcessForDisplay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dae30` |
| **Signature** | `void ProcessForDisplay(COnscreenTimer * this)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimer` |
| **Class** | `COnscreenTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 154 |
| **Body Range** | `0x4dae30` .. `0x4db097` |

## Function Metadata

**Comment:**

onsctime.cpp:201
DWARF DIE: 58e9eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessForDisplay(COnscreenTimer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dae30
 * Qualified namespace: COnscreenTimer
 * Class / struct (namespace): COnscreenTimer
 * Signature: void ProcessForDisplay(COnscreenTimer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: COnscreenTimer * | COnscreenTimer
 */

/* onsctime.cpp:201
   DWARF DIE: 58e9eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessForDisplay(COnscreenTimer * this) */

void __thiscall COnscreenTimer::ProcessForDisplay(COnscreenTimer *this)

{
  uint uVar1;
  ushort uVar2;
  
                    /* Unresolved local var: COnscreenTimerEntry * pTempTimer@[???]
                       Unresolved local var: COnscreenCounterEntry * pTempCounter@[???]
                       Unresolved local var: UInt16 loop@[???] */
  if (CHud::m_Wants_To_Draw_Hud) {
    uVar1 = this->TimerEntry[0].ClockIndex;
    this->ClockOrCountersToDisplay = '\0';
    this->TimerEntry[0].Clock = false;
    if (uVar1 != 0) {
                    /* Begin: inline void ProcessForDisplayClock(COnscreenTimerEntry * this)
                       Unresolved local var: Int32 Minutes@[???]
                       Unresolved local var: Int32 TotalSeconds@[???] */
      sprintf(this->TimerEntry[0].ClockString,"%02d:%02d",
              (*(int *)(CTheScripts::ScriptSpace + uVar1) / 60000) % 100,
              (*(int *)(CTheScripts::ScriptSpace + uVar1) / 1000) % 0x3c);
      this->TimerEntry[0].Clock = true;
      this->ClockOrCountersToDisplay = '\x01';
    }
    uVar1 = this->CounterEntry[0].CounterIndex;
    this->CounterEntry[0].Counter = '\0';
    if (uVar1 != 0) {
                    /* Begin: inline void ProcessForDisplayCounter(COnscreenCounterEntry * this,
                       UInt16 CounterDisplayMethod)
                       Unresolved local var: Int32 CounterValue1@[???] */
      uVar2 = this->CounterEntry[0].CounterDisplayMethod;
      uVar1 = *(uint *)(CTheScripts::ScriptSpace + uVar1) &
              ((int)*(uint *)(CTheScripts::ScriptSpace + uVar1) >> 0x1f ^ 0xffffffffU);
      if (uVar2 < 2) {
        sprintf(this->CounterEntry[0].CounterString,"%d",uVar1);
      }
      else if (uVar2 == 2) {
        sprintf(this->CounterEntry[0].CounterString,"%d / %d",uVar1,
                *(int *)(CTheScripts::ScriptSpace + this->CounterEntry[0].CounterIndex2));
      }
      this->CounterEntry[0].Counter = '\x01';
      this->ClockOrCountersToDisplay = '\x01';
    }
    uVar1 = this->CounterEntry[1].CounterIndex;
    this->CounterEntry[1].Counter = '\0';
    if (uVar1 != 0) {
      uVar2 = this->CounterEntry[1].CounterDisplayMethod;
      uVar1 = *(uint *)(CTheScripts::ScriptSpace + uVar1) &
              ((int)*(uint *)(CTheScripts::ScriptSpace + uVar1) >> 0x1f ^ 0xffffffffU);
      if (uVar2 < 2) {
        sprintf(this->CounterEntry[1].CounterString,"%d",uVar1);
      }
      else if (uVar2 == 2) {
        sprintf(this->CounterEntry[1].CounterString,"%d / %d",uVar1,
                *(int *)(CTheScripts::ScriptSpace + this->CounterEntry[1].CounterIndex2));
      }
      this->CounterEntry[1].Counter = '\x01';
      this->ClockOrCountersToDisplay = '\x01';
    }
    uVar1 = this->CounterEntry[2].CounterIndex;
    this->CounterEntry[2].Counter = '\0';
    if (uVar1 != 0) {
      uVar2 = this->CounterEntry[2].CounterDisplayMethod;
      uVar1 = *(uint *)(CTheScripts::ScriptSpace + uVar1) &
              ((int)*(uint *)(CTheScripts::ScriptSpace + uVar1) >> 0x1f ^ 0xffffffffU);
      if (uVar2 < 2) {
        sprintf(this->CounterEntry[2].CounterString,"%d",uVar1);
      }
      else if (uVar2 == 2) {
        sprintf(this->CounterEntry[2].CounterString,"%d / %d",uVar1,
                *(int *)(CTheScripts::ScriptSpace + this->CounterEntry[2].CounterIndex2));
      }
      this->CounterEntry[2].Counter = '\x01';
      this->ClockOrCountersToDisplay = '\x01';
    }
    uVar1 = this->CounterEntry[3].CounterIndex;
    this->CounterEntry[3].Counter = '\0';
    if (uVar1 != 0) {
      uVar2 = this->CounterEntry[3].CounterDisplayMethod;
      uVar1 = *(uint *)(CTheScripts::ScriptSpace + uVar1) &
              ((int)*(uint *)(CTheScripts::ScriptSpace + uVar1) >> 0x1f ^ 0xffffffffU);
      if (uVar2 < 2) {
        sprintf(this->CounterEntry[3].CounterString,"%d",uVar1);
      }
      else if (uVar2 == 2) {
        sprintf(this->CounterEntry[3].CounterString,"%d / %d",uVar1,
                *(int *)(CTheScripts::ScriptSpace + this->CounterEntry[3].CounterIndex2));
      }
      this->CounterEntry[3].Counter = '\x01';
      this->ClockOrCountersToDisplay = '\x01';
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dae4c` | **CBRANCH** | `` | `(ram, 0x4db08c, 1), (ram, 0xd20d8c, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4dae50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8)` | Load value from memory address |
| 2 | `0x4dae50` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4dae50` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4dae50` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4dae54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x4dae54` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4dae54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4dae58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x4dae58` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4dae58` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4dae58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000193, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4dae5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x4dae5c` | **CBRANCH** | `` | `(ram, 0x4daefc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4dae74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013b, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4dae74` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054b, 8)` | Load value from memory address |
| 16 | `0x4dae74` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4dae74` | **CAST** | `(unique, 0x1000054b, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 18 | `0x4dae80` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4dae80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a3, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4dae90` | **INT_SDIV** | `(unique, 0x10000089, 4)` | `(unique, 0x4d100, 4), (const, 0xea60, 4)` | Signed integer division |
| 21 | `0x4daea8` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x10000089, 4), (const, 0x64, 4)` | Signed integer remainder / modulo |
| 22 | `0x4daec8` | **INT_SDIV** | `(unique, 0x10000099, 4)` | `(unique, 0x4d100, 4), (const, 0x3e8, 4)` | Signed integer division |
| 23 | `0x4daee4` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x10000099, 4), (const, 0x3c, 4)` | Signed integer remainder / modulo |
| 24 | `0x4daeec` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000d3, 8), (u...` | Direct function call |
| 25 | `0x4daeec` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4daeec` | **COPY** | `(unique, 0x100000d3, 8)` | `(const, 0x83e1da, 8)` | Direct copy/assignment of a value |
| 27 | `0x4daef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 28 | `0x4daef4` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4daef4` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4daef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b3, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4daef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 32 | `0x4daef8` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4daef8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4daefc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 35 | `0x4daefc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x4daefc` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4daefc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4daefc` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4daf00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x4daf00` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4daf00` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4daf00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001db, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4daf04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x4daf04` | **CBRANCH** | `` | `(ram, 0x4daf60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4daf10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 46 | `0x4daf10` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4daf10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001eb, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4daf14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000143, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4daf14` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000553, 8)` | Load value from memory address |
| 50 | `0x4daf14` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4daf14` | **CAST** | `(unique, 0x10000553, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 52 | `0x4daf18` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Unsigned integer less-than (<) |
| 53 | `0x4daf18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 54 | `0x4daf1c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000055b, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 55 | `0x4daf1c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 56 | `0x4daf1c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x49a00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 57 | `0x4daf1c` | **CAST** | `(unique, 0x1000055b, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 58 | `0x4daf20` | **CBRANCH** | `` | `(ram, 0x4daf38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4daf28` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4daf28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001fb, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4daf30` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000103, 8), (u...` | Direct function call |
| 62 | `0x4daf30` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4daf30` | **COPY** | `(unique, 0x10000103, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 64 | `0x4daf34` | **BRANCH** | `` | `(ram, 0x4daf54, 1)` | Unconditional jump to target address |
| 65 | `0x4daf38` | **CBRANCH** | `` | `(ram, 0x4daf54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4daf3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x4daf3c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x4daf3c` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4daf3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4daf44` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4daf44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000021b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4daf4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014b, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4daf4c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000055f, 8)` | Load value from memory address |
| 74 | `0x4daf4c` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4daf4c` | **CAST** | `(unique, 0x1000055f, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 76 | `0x4daf50` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000db, 8), (u...` | Direct function call |
| 77 | `0x4daf50` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4daf50` | **COPY** | `(unique, 0x100000db, 8)` | `(const, 0x840ad4, 8)` | Direct copy/assignment of a value |
| 79 | `0x4daf54` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4daf58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 81 | `0x4daf58` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4daf58` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4daf58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022b, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4daf5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 85 | `0x4daf5c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4daf5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4daf60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000253, 8)` | Load value from memory address |
| 88 | `0x4daf60` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x4daf60` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x4daf60` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4daf60` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4daf60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000243, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x4daf64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x4daf64` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4daf64` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4daf64` | **PTRADD** | `(unique, 0x1000041b, 8)` | `(unique, 0x1000025b, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4daf64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041b, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4daf68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x4daf68` | **CBRANCH** | `` | `(ram, 0x4dafc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4daf74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 101 | `0x4daf74` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4daf74` | **PTRADD** | `(unique, 0x1000042b, 8)` | `(unique, 0x1000026b, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x4daf74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000042b, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4daf78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000153, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x4daf78` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000567, 8)` | Load value from memory address |
| 106 | `0x4daf78` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4daf78` | **CAST** | `(unique, 0x10000567, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 108 | `0x4daf7c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Unsigned integer less-than (<) |
| 109 | `0x4daf7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 110 | `0x4daf80` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000056f, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 111 | `0x4daf80` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 112 | `0x4daf80` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x49a00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 113 | `0x4daf80` | **CAST** | `(unique, 0x1000056f, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 114 | `0x4daf84` | **CBRANCH** | `` | `(ram, 0x4daf9c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 115 | `0x4daf8c` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4daf8c` | **PTRADD** | `(unique, 0x1000043b, 8)` | `(unique, 0x1000027b, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x4daf8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000043b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4daf94` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000113, 8), (u...` | Direct function call |
| 119 | `0x4daf94` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4daf94` | **COPY** | `(unique, 0x10000113, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 121 | `0x4daf98` | **BRANCH** | `` | `(ram, 0x4dafb8, 1)` | Unconditional jump to target address |
| 122 | `0x4daf9c` | **CBRANCH** | `` | `(ram, 0x4dafb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4dafa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x4dafa0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 125 | `0x4dafa0` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4dafa0` | **PTRADD** | `(unique, 0x1000044b, 8)` | `(unique, 0x1000028b, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x4dafa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4dafa8` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4dafa8` | **PTRADD** | `(unique, 0x1000045b, 8)` | `(unique, 0x1000029b, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4dafa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000045b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4dafb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000015b, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4dafb0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000573, 8)` | Load value from memory address |
| 133 | `0x4dafb0` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4dafb0` | **CAST** | `(unique, 0x10000573, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 135 | `0x4dafb4` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000e3, 8), (u...` | Direct function call |
| 136 | `0x4dafb4` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4dafb4` | **COPY** | `(unique, 0x100000e3, 8)` | `(const, 0x840ad4, 8)` | Direct copy/assignment of a value |
| 138 | `0x4dafb8` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4dafbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 140 | `0x4dafbc` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4dafbc` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4dafbc` | **PTRADD** | `(unique, 0x1000046b, 8)` | `(unique, 0x100002ab, 8), (const, 0x1, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x4dafbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046b, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4dafc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 145 | `0x4dafc0` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4dafc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4dafc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8)` | Load value from memory address |
| 148 | `0x4dafc4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 149 | `0x4dafc4` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4dafc4` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4dafc4` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4dafc4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002c3, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x4dafc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 154 | `0x4dafc8` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4dafc8` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4dafc8` | **PTRADD** | `(unique, 0x10000483, 8)` | `(unique, 0x100002db, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x4dafc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000483, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4dafcc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 159 | `0x4dafcc` | **CBRANCH** | `` | `(ram, 0x4db028, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 160 | `0x4dafd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 161 | `0x4dafd8` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4dafd8` | **PTRADD** | `(unique, 0x10000493, 8)` | `(unique, 0x100002eb, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x4dafd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000493, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4dafdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000163, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x4dafdc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000057b, 8)` | Load value from memory address |
| 166 | `0x4dafdc` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4dafdc` | **CAST** | `(unique, 0x1000057b, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 168 | `0x4dafe0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Unsigned integer less-than (<) |
| 169 | `0x4dafe0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 170 | `0x4dafe4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000583, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 171 | `0x4dafe4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 172 | `0x4dafe4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x49a00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 173 | `0x4dafe4` | **CAST** | `(unique, 0x10000583, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 174 | `0x4dafe8` | **CBRANCH** | `` | `(ram, 0x4db000, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 175 | `0x4daff0` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4daff0` | **PTRADD** | `(unique, 0x100004a3, 8)` | `(unique, 0x100002fb, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x4daff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4daff8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000123, 8), (u...` | Direct function call |
| 179 | `0x4daff8` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4daff8` | **COPY** | `(unique, 0x10000123, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 181 | `0x4daffc` | **BRANCH** | `` | `(ram, 0x4db01c, 1)` | Unconditional jump to target address |
| 182 | `0x4db000` | **CBRANCH** | `` | `(ram, 0x4db01c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x4db004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x4db004` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 185 | `0x4db004` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4db004` | **PTRADD** | `(unique, 0x100004b3, 8)` | `(unique, 0x1000030b, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x4db004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4db00c` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4db00c` | **PTRADD** | `(unique, 0x100004c3, 8)` | `(unique, 0x1000031b, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x4db00c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004c3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4db014` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016b, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x4db014` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000587, 8)` | Load value from memory address |
| 193 | `0x4db014` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4db014` | **CAST** | `(unique, 0x10000587, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 195 | `0x4db018` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000eb, 8), (u...` | Direct function call |
| 196 | `0x4db018` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4db018` | **COPY** | `(unique, 0x100000eb, 8)` | `(const, 0x840ad4, 8)` | Direct copy/assignment of a value |
| 198 | `0x4db01c` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4db020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 200 | `0x4db020` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4db020` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4db020` | **PTRADD** | `(unique, 0x100004d3, 8)` | `(unique, 0x1000032b, 8), (const, 0x2, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x4db020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d3, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4db024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 205 | `0x4db024` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4db024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4db028` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000353, 8)` | Load value from memory address |
| 208 | `0x4db028` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 209 | `0x4db028` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4db028` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4db028` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4db028` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000343, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x4db02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 214 | `0x4db02c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4db02c` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4db02c` | **PTRADD** | `(unique, 0x100004eb, 8)` | `(unique, 0x1000035b, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x4db02c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004eb, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4db030` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 219 | `0x4db030` | **CBRANCH** | `` | `(ram, 0x4db08c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 220 | `0x4db03c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 221 | `0x4db03c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4db03c` | **PTRADD** | `(unique, 0x100004fb, 8)` | `(unique, 0x1000036b, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x4db03c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004fb, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4db040` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000173, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x4db040` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058f, 8)` | Load value from memory address |
| 226 | `0x4db040` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4db040` | **CAST** | `(unique, 0x1000058f, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 228 | `0x4db044` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Unsigned integer less-than (<) |
| 229 | `0x4db044` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 230 | `0x4db048` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000597, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 231 | `0x4db048` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 232 | `0x4db048` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x49a00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 233 | `0x4db048` | **CAST** | `(unique, 0x10000597, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 234 | `0x4db04c` | **CBRANCH** | `` | `(ram, 0x4db064, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4db054` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4db054` | **PTRADD** | `(unique, 0x1000050b, 8)` | `(unique, 0x1000037b, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x4db054` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000050b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4db05c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000133, 8), (u...` | Direct function call |
| 239 | `0x4db05c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4db05c` | **COPY** | `(unique, 0x10000133, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 241 | `0x4db060` | **BRANCH** | `` | `(ram, 0x4db080, 1)` | Unconditional jump to target address |
| 242 | `0x4db064` | **CBRANCH** | `` | `(ram, 0x4db080, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x4db068` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x4db068` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 245 | `0x4db068` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4db068` | **PTRADD** | `(unique, 0x1000051b, 8)` | `(unique, 0x1000038b, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x4db068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4db070` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4db070` | **PTRADD** | `(unique, 0x1000052b, 8)` | `(unique, 0x1000039b, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x4db070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000052b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4db078` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000017b, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x4db078` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000059b, 8)` | Load value from memory address |
| 253 | `0x4db078` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4db078` | **CAST** | `(unique, 0x1000059b, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 255 | `0x4db07c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000f3, 8), (u...` | Direct function call |
| 256 | `0x4db07c` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4db07c` | **COPY** | `(unique, 0x100000f3, 8)` | `(const, 0x840ad4, 8)` | Direct copy/assignment of a value |
| 258 | `0x4db080` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x4db084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 260 | `0x4db084` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4db084` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4db084` | **PTRADD** | `(unique, 0x1000053b, 8)` | `(unique, 0x100003ab, 8), (const, 0x3, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x4db084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000053b, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4db088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 265 | `0x4db088` | **INDIRECT** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4db088` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4db08c` | **MULTIEQUAL** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x4db094` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 269 | `0x4db094` | **COPY** | `(ram, 0xd20d8c, 1)` | `(ram, 0xd20d8c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SDIV | Signed integer division |
| INT_SREM | Signed integer remainder / modulo |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 165 | 178 | 13 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 227 | 240 | 13 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 289 | 302 | 13 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 351 | 364 | 13 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 186 | 522 | 336 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 248 | 494 | 246 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 310 | 466 | 156 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 372 | 438 | 66 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 26 | 36 | 10 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 153 | 159 | 6 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 215 | 221 | 6 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 277 | 283 | 6 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 339 | 345 | 6 |
| this | (register, 0x4000, 8) | ? | — | 1346 | 1417 | 71 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COnscreenTimer * | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 77

## Decompiler AST

Nodes: 569 | Edges: 568

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dae30 | — |
| block_1 | BlockNode | B1 | 0x4dae50 | — |
| block_2 | BlockNode | B2 | 0x4dae60 | — |
| block_3 | BlockNode | B3 | 0x4daefc | — |
| block_4 | BlockNode | B4 | 0x4daf08 | — |
| block_5 | BlockNode | B5 | 0x4daf38 | — |
| block_6 | BlockNode | B6 | 0x4daf3c | — |
| block_7 | BlockNode | B7 | 0x4daf24 | — |
| block_8 | BlockNode | B8 | 0x4daf54 | — |
| block_9 | BlockNode | B9 | 0x4daf60 | — |
| block_10 | BlockNode | B10 | 0x4daf6c | — |
| block_11 | BlockNode | B11 | 0x4daf9c | — |
| block_12 | BlockNode | B12 | 0x4dafa0 | — |
| block_13 | BlockNode | B13 | 0x4daf88 | — |
| block_14 | BlockNode | B14 | 0x4dafb8 | — |
| block_15 | BlockNode | B15 | 0x4dafc4 | — |
| block_16 | BlockNode | B16 | 0x4dafd0 | — |
| block_17 | BlockNode | B17 | 0x4db000 | — |
| block_18 | BlockNode | B18 | 0x4db004 | — |
| block_19 | BlockNode | B19 | 0x4dafec | — |
| block_20 | BlockNode | B20 | 0x4db01c | — |
| block_21 | BlockNode | B21 | 0x4db028 | — |
| block_22 | BlockNode | B22 | 0x4db034 | — |
| block_23 | BlockNode | B23 | 0x4db064 | — |
| block_24 | BlockNode | B24 | 0x4db068 | — |
| block_25 | BlockNode | B25 | 0x4db050 | — |
| block_26 | BlockNode | B26 | 0x4db080 | — |
| block_27 | BlockNode | B27 | 0x4db08c | — |
| stmt_0 | StmtNode | branch | 0x4dae4c | 0 |
| expr_1 | ExprNode | None (ram, 0x4db08c, 1), (ram, 0xd20d8c, 1) | — | — |
| stmt_2 | StmtNode | load | 0x4dae50 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003c3, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dae50 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dae50 | 3 |
| expr_7 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dae50 | 4 |
| expr_9 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x4dae54 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dae54 | 6 |
| expr_13 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dae54 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_16 | StmtNode | store | 0x4dae58 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dae58 | 9 |
| expr_19 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dae58 | 10 |
| expr_21 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dae58 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000193, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4dae5c | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4dae5c | 13 |
| expr_27 | ExprNode | None (ram, 0x4daefc, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dae74 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | load | 0x4dae74 | 15 |
| expr_31 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0x1000054b, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4dae74 | 16 |
| expr_33 | ExprNode | (unique, 0x1000013b, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4dae74 | 17 |
| expr_35 | ExprNode | (unique, 0x1000054b, 8) (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dae80 | 18 |
| expr_37 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4dae80 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a3, 8), (const, 0xe, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4dae90 | 20 |
| expr_41 | ExprNode | (unique, 0x10000089, 4) (unique, 0x4d100, 4), (const, 0xea60, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4daea8 | 21 |
| expr_43 | ExprNode | (unique, 0x55700, 4) (unique, 0x10000089, 4), (const, 0x64, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4daec8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000099, 4) (unique, 0x4d100, 4), (const, 0x3e8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4daee4 | 23 |
| expr_47 | ExprNode | (unique, 0x55700, 4) (unique, 0x10000099, 4), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | call | 0x4daeec | 24 |
| expr_49 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000d3, 8), (uniq... | — | — |
| stmt_50 | StmtNode | assignment | 0x4daeec | 25 |
| expr_51 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x90, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4daeec | 26 |
| expr_53 | ExprNode | (unique, 0x100000d3, 8) (const, 0x83e1da, 8) | — | — |
| stmt_54 | StmtNode | store | 0x4daef4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4daef4 | 28 |
| expr_57 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x94, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4daef4 | 29 |
| expr_59 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4daef4 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b3, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | store | 0x4daef8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4daef8 | 32 |
| expr_65 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x97, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4daef8 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4daefc | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4daefc | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4daefc | 36 |
| expr_73 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4daefc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4daefc | 38 |
| expr_77 | ExprNode | (unique, 0x100001d3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x4daf00 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4daf00 | 40 |
| expr_81 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x9e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4daf00 | 41 |
| expr_83 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4daf00 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001db, 8), (const, 0x3e, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4daf04 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4daf04 | 44 |
| expr_89 | ExprNode | None (ram, 0x4daf60, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | load | 0x4daf10 | 45 |
| expr_91 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4daf10 | 46 |
| expr_93 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4daf10 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001eb, 8), (const, 0x12, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4daf14 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000143, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_98 | StmtNode | load | 0x4daf14 | 49 |
| expr_99 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000553, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4daf14 | 50 |
| expr_101 | ExprNode | (unique, 0x10000143, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4daf14 | 51 |
| expr_103 | ExprNode | (unique, 0x10000553, 8) (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4daf18 | 52 |
| expr_105 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x4daf18 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x4daf1c | 54 |
| expr_109 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000055b, 4), (const, 0x1f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4daf1c | 55 |
| expr_111 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4daf1c | 56 |
| expr_113 | ExprNode | (unique, 0x2b900, 4) (unique, 0x49a00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4daf1c | 57 |
| expr_115 | ExprNode | (unique, 0x1000055b, 4) (unique, 0x49a00, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4daf20 | 58 |
| expr_117 | ExprNode | None (ram, 0x4daf38, 1), (register, 0x105, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4daf28 | 59 |
| expr_119 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4daf28 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fb, 8), (const, 0x14, 8) | — | — |
| stmt_122 | StmtNode | call | 0x4daf30 | 61 |
| expr_123 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000103, 8), (uniq... | — | — |
| stmt_124 | StmtNode | assignment | 0x4daf30 | 62 |
| expr_125 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0xcd, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4daf30 | 63 |
| expr_127 | ExprNode | (unique, 0x10000103, 8) (const, 0x8646a4, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x4daf34 | 64 |
| expr_129 | ExprNode | None (ram, 0x4daf54, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x4daf38 | 65 |
| expr_131 | ExprNode | None (ram, 0x4daf54, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | load | 0x4daf3c | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4daf3c | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4daf3c | 68 |
| expr_137 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4daf3c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020b, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4daf44 | 70 |
| expr_141 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4daf44 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021b, 8), (const, 0x14, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4daf4c | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014b, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | load | 0x4daf4c | 73 |
| expr_147 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000055f, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4daf4c | 74 |
| expr_149 | ExprNode | (unique, 0x1000014b, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4daf4c | 75 |
| expr_151 | ExprNode | (unique, 0x1000055f, 8) (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | call | 0x4daf50 | 76 |
| expr_153 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000db, 8), (uniq... | — | — |
| stmt_154 | StmtNode | assignment | 0x4daf50 | 77 |
| expr_155 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x20a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4daf50 | 78 |
| expr_157 | ExprNode | (unique, 0x100000db, 8) (const, 0x840ad4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4daf54 | 79 |
| expr_159 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | — | — |
| stmt_160 | StmtNode | store | 0x4daf58 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4daf58 | 81 |
| expr_163 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0xd2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4daf58 | 82 |
| expr_165 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4daf58 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022b, 8), (const, 0x3e, 8) | — | — |
| stmt_168 | StmtNode | store | 0x4daf5c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4daf5c | 85 |
| expr_171 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0xd5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4daf5c | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4daf60 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000253, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4daf60 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4daf60 | 89 |
| expr_179 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4daf60 | 90 |
| expr_181 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4daf60 | 91 |
| expr_183 | ExprNode | (unique, 0x10000253, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4daf60 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000243, 8), (const, 0x1, 8), (const, 0x44, 8) | — | — |
| stmt_186 | StmtNode | store | 0x4daf64 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4daf64 | 94 |
| expr_189 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0xdc, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4daf64 | 95 |
| expr_191 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4daf64 | 96 |
| expr_193 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x1000025b, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_194 | StmtNode | assignment | 0x4daf64 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000041b, 8), (const, 0x3e, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4daf68 | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x4daf68 | 99 |
| expr_199 | ExprNode | None (ram, 0x4dafc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | load | 0x4daf74 | 100 |
| expr_201 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4daf74 | 101 |
| expr_203 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4daf74 | 102 |
| expr_205 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x1000026b, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_206 | StmtNode | assignment | 0x4daf74 | 103 |
| expr_207 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000042b, 8), (const, 0x12, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4daf78 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000153, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_210 | StmtNode | load | 0x4daf78 | 105 |
| expr_211 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000567, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4daf78 | 106 |
| expr_213 | ExprNode | (unique, 0x10000153, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4daf78 | 107 |
| expr_215 | ExprNode | (unique, 0x10000567, 8) (unique, 0xe300, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4daf7c | 108 |
| expr_217 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x4daf7c | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x4daf80 | 110 |
| expr_221 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000056f, 4), (const, 0x1f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4daf80 | 111 |
| expr_223 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4daf80 | 112 |
| expr_225 | ExprNode | (unique, 0x2b900, 4) (unique, 0x49a00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4daf80 | 113 |
| expr_227 | ExprNode | (unique, 0x1000056f, 4) (unique, 0x49a00, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x4daf84 | 114 |
| expr_229 | ExprNode | None (ram, 0x4daf9c, 1), (register, 0x105, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4daf8c | 115 |
| expr_231 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4daf8c | 116 |
| expr_233 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x1000027b, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_234 | StmtNode | assignment | 0x4daf8c | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000043b, 8), (const, 0x14, 8) | — | — |
| stmt_236 | StmtNode | call | 0x4daf94 | 118 |
| expr_237 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000113, 8), (uniq... | — | — |
| stmt_238 | StmtNode | assignment | 0x4daf94 | 119 |
| expr_239 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x10b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4daf94 | 120 |
| expr_241 | ExprNode | (unique, 0x10000113, 8) (const, 0x8646a4, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x4daf98 | 121 |
| expr_243 | ExprNode | None (ram, 0x4dafb8, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x4daf9c | 122 |
| expr_245 | ExprNode | None (ram, 0x4dafb8, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | load | 0x4dafa0 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4dafa0 | 124 |
| expr_249 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4dafa0 | 125 |
| expr_251 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4dafa0 | 126 |
| expr_253 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x1000028b, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_254 | StmtNode | assignment | 0x4dafa0 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000044b, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4dafa8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4dafa8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x1000029b, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_260 | StmtNode | assignment | 0x4dafa8 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000045b, 8), (const, 0x14, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4dafb0 | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000015b, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_264 | StmtNode | load | 0x4dafb0 | 132 |
| expr_265 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000573, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4dafb0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000015b, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4dafb0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000573, 8) (unique, 0xe300, 8) | — | — |
| stmt_270 | StmtNode | call | 0x4dafb4 | 135 |
| expr_271 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000e3, 8), (uniq... | — | — |
| stmt_272 | StmtNode | assignment | 0x4dafb4 | 136 |
| expr_273 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x1ee, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4dafb4 | 137 |
| expr_275 | ExprNode | (unique, 0x100000e3, 8) (const, 0x840ad4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4dafb8 | 138 |
| expr_277 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | — | — |
| stmt_278 | StmtNode | store | 0x4dafbc | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4dafbc | 140 |
| expr_281 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x110, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4dafbc | 141 |
| expr_283 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4dafbc | 142 |
| expr_285 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x100002ab, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_286 | StmtNode | assignment | 0x4dafbc | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000046b, 8), (const, 0x3e, 8) | — | — |
| stmt_288 | StmtNode | store | 0x4dafc0 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4dafc0 | 145 |
| expr_291 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x113, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4dafc0 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_294 | StmtNode | load | 0x4dafc4 | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002d3, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4dafc4 | 148 |
| expr_297 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4dafc4 | 149 |
| expr_299 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4dafc4 | 150 |
| expr_301 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4dafc4 | 151 |
| expr_303 | ExprNode | (unique, 0x100002d3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4dafc4 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c3, 8), (const, 0x2, 8), (const, 0x44, 8) | — | — |
| stmt_306 | StmtNode | store | 0x4dafc8 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4dafc8 | 154 |
| expr_309 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x11a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4dafc8 | 155 |
| expr_311 | ExprNode | (unique, 0x100002db, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4dafc8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000483, 8) (unique, 0x100002db, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_314 | StmtNode | assignment | 0x4dafc8 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000483, 8), (const, 0x3e, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4dafcc | 158 |
| expr_317 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x4dafcc | 159 |
| expr_319 | ExprNode | None (ram, 0x4db028, 1), (unique, 0x31500, 1) | — | — |
| stmt_320 | StmtNode | load | 0x4dafd8 | 160 |
| expr_321 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4dafd8 | 161 |
| expr_323 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4dafd8 | 162 |
| expr_325 | ExprNode | (unique, 0x10000493, 8) (unique, 0x100002eb, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_326 | StmtNode | assignment | 0x4dafd8 | 163 |
| expr_327 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000493, 8), (const, 0x12, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4dafdc | 164 |
| expr_329 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000163, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_330 | StmtNode | load | 0x4dafdc | 165 |
| expr_331 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000057b, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4dafdc | 166 |
| expr_333 | ExprNode | (unique, 0x10000163, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4dafdc | 167 |
| expr_335 | ExprNode | (unique, 0x1000057b, 8) (unique, 0xe300, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4dafe0 | 168 |
| expr_337 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x4dafe0 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x4dafe4 | 170 |
| expr_341 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000583, 4), (const, 0x1f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4dafe4 | 171 |
| expr_343 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4dafe4 | 172 |
| expr_345 | ExprNode | (unique, 0x2b900, 4) (unique, 0x49a00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4dafe4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000583, 4) (unique, 0x49a00, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x4dafe8 | 174 |
| expr_349 | ExprNode | None (ram, 0x4db000, 1), (register, 0x105, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x4daff0 | 175 |
| expr_351 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4daff0 | 176 |
| expr_353 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x100002fb, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_354 | StmtNode | assignment | 0x4daff0 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004a3, 8), (const, 0x14, 8) | — | — |
| stmt_356 | StmtNode | call | 0x4daff8 | 178 |
| expr_357 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000123, 8), (uniq... | — | — |
| stmt_358 | StmtNode | assignment | 0x4daff8 | 179 |
| expr_359 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x149, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4daff8 | 180 |
| expr_361 | ExprNode | (unique, 0x10000123, 8) (const, 0x8646a4, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x4daffc | 181 |
| expr_363 | ExprNode | None (ram, 0x4db01c, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x4db000 | 182 |
| expr_365 | ExprNode | None (ram, 0x4db01c, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | load | 0x4db004 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4db004 | 184 |
| expr_369 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4db004 | 185 |
| expr_371 | ExprNode | (unique, 0x1000030b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4db004 | 186 |
| expr_373 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x1000030b, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_374 | StmtNode | assignment | 0x4db004 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b3, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4db00c | 188 |
| expr_377 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4db00c | 189 |
| expr_379 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x1000031b, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_380 | StmtNode | assignment | 0x4db00c | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004c3, 8), (const, 0x14, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4db014 | 191 |
| expr_383 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016b, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_384 | StmtNode | load | 0x4db014 | 192 |
| expr_385 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000587, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4db014 | 193 |
| expr_387 | ExprNode | (unique, 0x1000016b, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4db014 | 194 |
| expr_389 | ExprNode | (unique, 0x10000587, 8) (unique, 0xe300, 8) | — | — |
| stmt_390 | StmtNode | call | 0x4db018 | 195 |
| expr_391 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000eb, 8), (uniq... | — | — |
| stmt_392 | StmtNode | assignment | 0x4db018 | 196 |
| expr_393 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x1d2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4db018 | 197 |
| expr_395 | ExprNode | (unique, 0x100000eb, 8) (const, 0x840ad4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4db01c | 198 |
| expr_397 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | — | — |
| stmt_398 | StmtNode | store | 0x4db020 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x4db020 | 200 |
| expr_401 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x14e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4db020 | 201 |
| expr_403 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4db020 | 202 |
| expr_405 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x1000032b, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_406 | StmtNode | assignment | 0x4db020 | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004d3, 8), (const, 0x3e, 8) | — | — |
| stmt_408 | StmtNode | store | 0x4db024 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x4db024 | 205 |
| expr_411 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x151, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4db024 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_414 | StmtNode | load | 0x4db028 | 207 |
| expr_415 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000353, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4db028 | 208 |
| expr_417 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4db028 | 209 |
| expr_419 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x4db028 | 210 |
| expr_421 | ExprNode | (unique, 0x10000343, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4db028 | 211 |
| expr_423 | ExprNode | (unique, 0x10000353, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4db028 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000343, 8), (const, 0x3, 8), (const, 0x44, 8) | — | — |
| stmt_426 | StmtNode | store | 0x4db02c | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x4db02c | 214 |
| expr_429 | ExprNode | (ram, 0xd20d8c, 1) (ram, 0xd20d8c, 1), (const, 0x158, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4db02c | 215 |
| expr_431 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4db02c | 216 |
| expr_433 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x1000035b, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_434 | StmtNode | assignment | 0x4db02c | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004eb, 8), (const, 0x3e, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4db030 | 218 |
| expr_437 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x4db030 | 219 |
| expr_439 | ExprNode | None (ram, 0x4db08c, 1), (unique, 0x31500, 1) | — | — |
| stmt_440 | StmtNode | load | 0x4db03c | 220 |
| expr_441 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4db03c | 221 |
| expr_443 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4db03c | 222 |
| expr_445 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x1000036b, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_446 | StmtNode | assignment | 0x4db03c | 223 |
| expr_447 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004fb, 8), (const, 0x12, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4db040 | 224 |
| expr_449 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000173, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_450 | StmtNode | load | 0x4db040 | 225 |
| expr_451 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000058f, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4db040 | 226 |
| expr_453 | ExprNode | (unique, 0x10000173, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4db040 | 227 |
| expr_455 | ExprNode | (unique, 0x1000058f, 8) (unique, 0xe300, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4db044 | 228 |
| expr_457 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x4db044 | 229 |
| expr_459 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_460 | StmtNode | assignment | 0x4db048 | 230 |
| expr_461 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000597, 4), (const, 0x1f, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4db048 | 231 |
| expr_463 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4db048 | 232 |
| expr_465 | ExprNode | (unique, 0x2b900, 4) (unique, 0x49a00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4db048 | 233 |
| expr_467 | ExprNode | (unique, 0x10000597, 4) (unique, 0x49a00, 4) | — | — |
| stmt_468 | StmtNode | branch | 0x4db04c | 234 |
| expr_469 | ExprNode | None (ram, 0x4db064, 1), (register, 0x105, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x4db054 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dae4c | if ((ram, 0xd20d8c, 1)) goto (ram, 0x4db08c, 1) |  | (ram, 0x4db08c, 1), (ram, 0xd20d8c, 1) | inferred |
| 1 | 0x4dae50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003c3, 8) | exact |
| 2 | 0x4dae50 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x4dae50 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4dae50 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4dae54 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 6 | 0x4dae54 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x1f, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x1f, 4) | inferred |
| 7 | 0x4dae54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 8 | 0x4dae58 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 9 | 0x4dae58 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x23, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x23, 4) | inferred |
| 10 | 0x4dae58 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4dae58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000193, 8), (const, 0x38, 8) | inferred |
| 12 | 0x4dae5c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x4dae5c | if ((unique, 0x31500, 1)) goto (ram, 0x4daefc, 1) |  | (ram, 0x4daefc, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x4dae74 | (unique, 0xe300, 8) = ptradd((unique, 0x1000013b, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013b, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 15 | 0x4dae74 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0x1000054b, 8) | exact |
| 16 | 0x4dae74 | (unique, 0x1000013b, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x1000013b, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 17 | 0x4dae74 | (unique, 0x1000054b, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000054b, 8) | (unique, 0xe300, 8) | inferred |
| 18 | 0x4dae80 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4dae80 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0xe, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a3, 8), (const, 0xe, 8) | inferred |
| 20 | 0x4dae90 | (unique, 0x10000089, 4) = int_sdiv((unique, 0x4d100, 4), (const, 0xea60, 4)) | (unique, 0x10000089, 4) | (unique, 0x4d100, 4), (const, 0xea60, 4) | inferred |
| 21 | 0x4daea8 | (unique, 0x55700, 4) = int_srem((unique, 0x10000089, 4), (const, 0x64, 4)) | (unique, 0x55700, 4) | (unique, 0x10000089, 4), (const, 0x64, 4) | inferred |
| 22 | 0x4daec8 | (unique, 0x10000099, 4) = int_sdiv((unique, 0x4d100, 4), (const, 0x3e8, 4)) | (unique, 0x10000099, 4) | (unique, 0x4d100, 4), (const, 0x3e8, 4) | inferred |
| 23 | 0x4daee4 | (unique, 0x55700, 4) = int_srem((unique, 0x10000099, 4), (const, 0x3c, 4)) | (unique, 0x55700, 4) | (unique, 0x10000099, 4), (const, 0x3c, 4) | inferred |
| 24 | 0x4daeec | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x100000d3, 8), (unique, 0x55700, 4), (unique, 0x55700, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000d3, 8), ... | inferred |
| 25 | 0x4daeec | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x90, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x90, 4) | inferred |
| 26 | 0x4daeec | (unique, 0x100000d3, 8) = copy((const, 0x83e1da, 8)) | (unique, 0x100000d3, 8) | (const, 0x83e1da, 8) | inferred |
| 27 | 0x4daef4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 28 | 0x4daef4 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x94, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x94, 4) | inferred |
| 29 | 0x4daef4 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4daef4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b3, 8), (const, 0x38, 8) | inferred |
| 31 | 0x4daef8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 32 | 0x4daef8 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x97, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x97, 4) | inferred |
| 33 | 0x4daef8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 34 | 0x4daefc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 35 | 0x4daefc | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x4daefc | (ram, 0xd20d8c, 1) = phi((ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | inferred |
| 37 | 0x4daefc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 38 | 0x4daefc | (unique, 0x100001d3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4daf00 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 40 | 0x4daf00 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x9e, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x9e, 4) | inferred |
| 41 | 0x4daf00 | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 42 | 0x4daf00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001db, 8), (const, 0x3e, 8) | inferred |
| 43 | 0x4daf04 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 44 | 0x4daf04 | if ((unique, 0x31500, 1)) goto (ram, 0x4daf60, 1) |  | (ram, 0x4daf60, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x4daf10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 46 | 0x4daf10 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 47 | 0x4daf10 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001eb, 8), (const, 0x12, 8) | inferred |
| 48 | 0x4daf14 | (unique, 0xe300, 8) = ptradd((unique, 0x10000143, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000143, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 49 | 0x4daf14 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000553, 8) | exact |
| 50 | 0x4daf14 | (unique, 0x10000143, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000143, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 51 | 0x4daf14 | (unique, 0x10000553, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000553, 8) | (unique, 0xe300, 8) | inferred |
| 52 | 0x4daf18 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 53 | 0x4daf18 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 54 | 0x4daf1c | (unique, 0x8100, 4) = int_sright((unique, 0x1000055b, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000055b, 4), (const, 0x1f, 4) | inferred |
| 55 | 0x4daf1c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 56 | 0x4daf1c | (unique, 0x2b900, 4) = int_and((unique, 0x49a00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x49a00, 4), (unique, 0x2b700, 4) | inferred |
| 57 | 0x4daf1c | (unique, 0x1000055b, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x1000055b, 4) | (unique, 0x49a00, 4) | inferred |
| 58 | 0x4daf20 | if ((register, 0x105, 1)) goto (ram, 0x4daf38, 1) |  | (ram, 0x4daf38, 1), (register, 0x105, 1) | inferred |
| 59 | 0x4daf28 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 60 | 0x4daf28 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fb, 8), (const, 0x14, 8) | inferred |
| 61 | 0x4daf30 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000103, 8), (unique, 0x2b900, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000103, 8), ... | inferred |
| 62 | 0x4daf30 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0xcd, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0xcd, 4) | inferred |
| 63 | 0x4daf30 | (unique, 0x10000103, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x10000103, 8) | (const, 0x8646a4, 8) | inferred |
| 64 | 0x4daf34 | branch((ram, 0x4daf54, 1)) |  | (ram, 0x4daf54, 1) | inferred |
| 65 | 0x4daf38 | if ((register, 0x108, 1)) goto (ram, 0x4daf54, 1) |  | (ram, 0x4daf54, 1), (register, 0x108, 1) | inferred |
| 66 | 0x4daf3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x4daf3c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 68 | 0x4daf3c | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 69 | 0x4daf3c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020b, 8), (const, 0x4, 8) | inferred |
| 70 | 0x4daf44 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 71 | 0x4daf44 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021b, 8), (const, 0x14, 8) | inferred |
| 72 | 0x4daf4c | (unique, 0xe300, 8) = ptradd((unique, 0x1000014b, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014b, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 73 | 0x4daf4c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000055f, 8) | exact |
| 74 | 0x4daf4c | (unique, 0x1000014b, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x1000014b, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 75 | 0x4daf4c | (unique, 0x1000055f, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000055f, 8) | (unique, 0xe300, 8) | inferred |
| 76 | 0x4daf50 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x100000db, 8), (unique, 0x2b900, 4), (unique, 0x49a00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000db, 8), ... | inferred |
| 77 | 0x4daf50 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x20a, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x20a, 4) | inferred |
| 78 | 0x4daf50 | (unique, 0x100000db, 8) = copy((const, 0x840ad4, 8)) | (unique, 0x100000db, 8) | (const, 0x840ad4, 8) | inferred |
| 79 | 0x4daf54 | (ram, 0xd20d8c, 1) = phi((ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | inferred |
| 80 | 0x4daf58 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 81 | 0x4daf58 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0xd2, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0xd2, 4) | inferred |
| 82 | 0x4daf58 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 83 | 0x4daf58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022b, 8), (const, 0x3e, 8) | inferred |
| 84 | 0x4daf5c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 85 | 0x4daf5c | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0xd5, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0xd5, 4) | inferred |
| 86 | 0x4daf5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 87 | 0x4daf60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000253, 8) | exact |
| 88 | 0x4daf60 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 89 | 0x4daf60 | (ram, 0xd20d8c, 1) = phi((ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | inferred |
| 90 | 0x4daf60 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 91 | 0x4daf60 | (unique, 0x10000253, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4daf60 | (unique, 0xc000, 8) = ptradd((unique, 0x10000243, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x10000243, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 93 | 0x4daf64 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 94 | 0x4daf64 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0xdc, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0xdc, 4) | inferred |
| 95 | 0x4daf64 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 96 | 0x4daf64 | (unique, 0x1000041b, 8) = ptradd((unique, 0x1000025b, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x1000041b, 8) | (unique, 0x1000025b, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 97 | 0x4daf64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041b, 8), (const, 0x3e, 8) | inferred |
| 98 | 0x4daf68 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 99 | 0x4daf68 | if ((unique, 0x31500, 1)) goto (ram, 0x4dafc4, 1) |  | (ram, 0x4dafc4, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x4daf74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 101 | 0x4daf74 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 102 | 0x4daf74 | (unique, 0x1000042b, 8) = ptradd((unique, 0x1000026b, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x1000042b, 8) | (unique, 0x1000026b, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 103 | 0x4daf74 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000042b, 8), (const, 0x12, 8) | inferred |
| 104 | 0x4daf78 | (unique, 0xe300, 8) = ptradd((unique, 0x10000153, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000153, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 105 | 0x4daf78 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000567, 8) | exact |
| 106 | 0x4daf78 | (unique, 0x10000153, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000153, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 107 | 0x4daf78 | (unique, 0x10000567, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000567, 8) | (unique, 0xe300, 8) | inferred |
| 108 | 0x4daf7c | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 109 | 0x4daf7c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 110 | 0x4daf80 | (unique, 0x8100, 4) = int_sright((unique, 0x1000056f, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000056f, 4), (const, 0x1f, 4) | inferred |
| 111 | 0x4daf80 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 112 | 0x4daf80 | (unique, 0x2b900, 4) = int_and((unique, 0x49a00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x49a00, 4), (unique, 0x2b700, 4) | inferred |
| 113 | 0x4daf80 | (unique, 0x1000056f, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x1000056f, 4) | (unique, 0x49a00, 4) | inferred |
| 114 | 0x4daf84 | if ((register, 0x105, 1)) goto (ram, 0x4daf9c, 1) |  | (ram, 0x4daf9c, 1), (register, 0x105, 1) | inferred |
| 115 | 0x4daf8c | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 116 | 0x4daf8c | (unique, 0x1000043b, 8) = ptradd((unique, 0x1000027b, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x1000043b, 8) | (unique, 0x1000027b, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 117 | 0x4daf8c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x1000043b, 8), (const, 0x14, 8) | inferred |
| 118 | 0x4daf94 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000113, 8), (unique, 0x2b900, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000113, 8), ... | inferred |
| 119 | 0x4daf94 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x10b, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x10b, 4) | inferred |
| 120 | 0x4daf94 | (unique, 0x10000113, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x10000113, 8) | (const, 0x8646a4, 8) | inferred |
| 121 | 0x4daf98 | branch((ram, 0x4dafb8, 1)) |  | (ram, 0x4dafb8, 1) | inferred |
| 122 | 0x4daf9c | if ((register, 0x108, 1)) goto (ram, 0x4dafb8, 1) |  | (ram, 0x4dafb8, 1), (register, 0x108, 1) | inferred |
| 123 | 0x4dafa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x4dafa0 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 125 | 0x4dafa0 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 126 | 0x4dafa0 | (unique, 0x1000044b, 8) = ptradd((unique, 0x1000028b, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x1000044b, 8) | (unique, 0x1000028b, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 127 | 0x4dafa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044b, 8), (const, 0x4, 8) | inferred |
| 128 | 0x4dafa8 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 129 | 0x4dafa8 | (unique, 0x1000045b, 8) = ptradd((unique, 0x1000029b, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x1000045b, 8) | (unique, 0x1000029b, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 130 | 0x4dafa8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x1000045b, 8), (const, 0x14, 8) | inferred |
| 131 | 0x4dafb0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000015b, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000015b, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 132 | 0x4dafb0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000573, 8) | exact |
| 133 | 0x4dafb0 | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 134 | 0x4dafb0 | (unique, 0x10000573, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000573, 8) | (unique, 0xe300, 8) | inferred |
| 135 | 0x4dafb4 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x100000e3, 8), (unique, 0x2b900, 4), (unique, 0x49a00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000e3, 8), ... | inferred |
| 136 | 0x4dafb4 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x1ee, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x1ee, 4) | inferred |
| 137 | 0x4dafb4 | (unique, 0x100000e3, 8) = copy((const, 0x840ad4, 8)) | (unique, 0x100000e3, 8) | (const, 0x840ad4, 8) | inferred |
| 138 | 0x4dafb8 | (ram, 0xd20d8c, 1) = phi((ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | inferred |
| 139 | 0x4dafbc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 140 | 0x4dafbc | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x110, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x110, 4) | inferred |
| 141 | 0x4dafbc | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 142 | 0x4dafbc | (unique, 0x1000046b, 8) = ptradd((unique, 0x100002ab, 8), (const, 0x1, 8), (const, 0x44, 8)) | (unique, 0x1000046b, 8) | (unique, 0x100002ab, 8), (const, 0x1, 8), (const, 0x44, 8) | inferred |
| 143 | 0x4dafbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000046b, 8), (const, 0x3e, 8) | inferred |
| 144 | 0x4dafc0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 145 | 0x4dafc0 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x113, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x113, 4) | inferred |
| 146 | 0x4dafc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 147 | 0x4dafc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002d3, 8) | exact |
| 148 | 0x4dafc4 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 149 | 0x4dafc4 | (ram, 0xd20d8c, 1) = phi((ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | inferred |
| 150 | 0x4dafc4 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 151 | 0x4dafc4 | (unique, 0x100002d3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4dafc4 | (unique, 0xc000, 8) = ptradd((unique, 0x100002c3, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c3, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 153 | 0x4dafc8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 154 | 0x4dafc8 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x11a, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x11a, 4) | inferred |
| 155 | 0x4dafc8 | (unique, 0x100002db, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002db, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 156 | 0x4dafc8 | (unique, 0x10000483, 8) = ptradd((unique, 0x100002db, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x10000483, 8) | (unique, 0x100002db, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 157 | 0x4dafc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000483, 8), (const, 0x3e, 8) | inferred |
| 158 | 0x4dafcc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 159 | 0x4dafcc | if ((unique, 0x31500, 1)) goto (ram, 0x4db028, 1) |  | (ram, 0x4db028, 1), (unique, 0x31500, 1) | inferred |
| 160 | 0x4dafd8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 161 | 0x4dafd8 | (unique, 0x100002eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002eb, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 162 | 0x4dafd8 | (unique, 0x10000493, 8) = ptradd((unique, 0x100002eb, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x10000493, 8) | (unique, 0x100002eb, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 163 | 0x4dafd8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000493, 8), (const, 0x12, 8) | inferred |
| 164 | 0x4dafdc | (unique, 0xe300, 8) = ptradd((unique, 0x10000163, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000163, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 165 | 0x4dafdc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000057b, 8) | exact |
| 166 | 0x4dafdc | (unique, 0x10000163, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000163, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 167 | 0x4dafdc | (unique, 0x1000057b, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000057b, 8) | (unique, 0xe300, 8) | inferred |
| 168 | 0x4dafe0 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 169 | 0x4dafe0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 170 | 0x4dafe4 | (unique, 0x8100, 4) = int_sright((unique, 0x10000583, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000583, 4), (const, 0x1f, 4) | inferred |
| 171 | 0x4dafe4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 172 | 0x4dafe4 | (unique, 0x2b900, 4) = int_and((unique, 0x49a00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x49a00, 4), (unique, 0x2b700, 4) | inferred |
| 173 | 0x4dafe4 | (unique, 0x10000583, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000583, 4) | (unique, 0x49a00, 4) | inferred |
| 174 | 0x4dafe8 | if ((register, 0x105, 1)) goto (ram, 0x4db000, 1) |  | (ram, 0x4db000, 1), (register, 0x105, 1) | inferred |
| 175 | 0x4daff0 | (unique, 0x100002fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002fb, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 176 | 0x4daff0 | (unique, 0x100004a3, 8) = ptradd((unique, 0x100002fb, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x100004a3, 8) | (unique, 0x100002fb, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 177 | 0x4daff0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a3, 8), (const, 0x14, 8) | inferred |
| 178 | 0x4daff8 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000123, 8), (unique, 0x2b900, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000123, 8), ... | inferred |
| 179 | 0x4daff8 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x149, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x149, 4) | inferred |
| 180 | 0x4daff8 | (unique, 0x10000123, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x10000123, 8) | (const, 0x8646a4, 8) | inferred |
| 181 | 0x4daffc | branch((ram, 0x4db01c, 1)) |  | (ram, 0x4db01c, 1) | inferred |
| 182 | 0x4db000 | if ((register, 0x108, 1)) goto (ram, 0x4db01c, 1) |  | (ram, 0x4db01c, 1), (register, 0x108, 1) | inferred |
| 183 | 0x4db004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x4db004 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 185 | 0x4db004 | (unique, 0x1000030b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000030b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 186 | 0x4db004 | (unique, 0x100004b3, 8) = ptradd((unique, 0x1000030b, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x100004b3, 8) | (unique, 0x1000030b, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 187 | 0x4db004 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b3, 8), (const, 0x4, 8) | inferred |
| 188 | 0x4db00c | (unique, 0x1000031b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000031b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 189 | 0x4db00c | (unique, 0x100004c3, 8) = ptradd((unique, 0x1000031b, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x100004c3, 8) | (unique, 0x1000031b, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 190 | 0x4db00c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x100004c3, 8), (const, 0x14, 8) | inferred |
| 191 | 0x4db014 | (unique, 0xe300, 8) = ptradd((unique, 0x1000016b, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016b, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 192 | 0x4db014 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000587, 8) | exact |
| 193 | 0x4db014 | (unique, 0x1000016b, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x1000016b, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 194 | 0x4db014 | (unique, 0x10000587, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000587, 8) | (unique, 0xe300, 8) | inferred |
| 195 | 0x4db018 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x100000eb, 8), (unique, 0x2b900, 4), (unique, 0x49a00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000eb, 8), ... | inferred |
| 196 | 0x4db018 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x1d2, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x1d2, 4) | inferred |
| 197 | 0x4db018 | (unique, 0x100000eb, 8) = copy((const, 0x840ad4, 8)) | (unique, 0x100000eb, 8) | (const, 0x840ad4, 8) | inferred |
| 198 | 0x4db01c | (ram, 0xd20d8c, 1) = phi((ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | inferred |
| 199 | 0x4db020 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 200 | 0x4db020 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x14e, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x14e, 4) | inferred |
| 201 | 0x4db020 | (unique, 0x1000032b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000032b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 202 | 0x4db020 | (unique, 0x100004d3, 8) = ptradd((unique, 0x1000032b, 8), (const, 0x2, 8), (const, 0x44, 8)) | (unique, 0x100004d3, 8) | (unique, 0x1000032b, 8), (const, 0x2, 8), (const, 0x44, 8) | inferred |
| 203 | 0x4db020 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d3, 8), (const, 0x3e, 8) | inferred |
| 204 | 0x4db024 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 205 | 0x4db024 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x151, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x151, 4) | inferred |
| 206 | 0x4db024 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 207 | 0x4db028 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000353, 8) | exact |
| 208 | 0x4db028 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 209 | 0x4db028 | (ram, 0xd20d8c, 1) = phi((ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | inferred |
| 210 | 0x4db028 | (unique, 0x10000343, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000343, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 211 | 0x4db028 | (unique, 0x10000353, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x4db028 | (unique, 0xc000, 8) = ptradd((unique, 0x10000343, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x10000343, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 213 | 0x4db02c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 214 | 0x4db02c | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x158, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x158, 4) | inferred |
| 215 | 0x4db02c | (unique, 0x1000035b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 216 | 0x4db02c | (unique, 0x100004eb, 8) = ptradd((unique, 0x1000035b, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x100004eb, 8) | (unique, 0x1000035b, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 217 | 0x4db02c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004eb, 8), (const, 0x3e, 8) | inferred |
| 218 | 0x4db030 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 219 | 0x4db030 | if ((unique, 0x31500, 1)) goto (ram, 0x4db08c, 1) |  | (ram, 0x4db08c, 1), (unique, 0x31500, 1) | inferred |
| 220 | 0x4db03c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 221 | 0x4db03c | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 222 | 0x4db03c | (unique, 0x100004fb, 8) = ptradd((unique, 0x1000036b, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x100004fb, 8) | (unique, 0x1000036b, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 223 | 0x4db03c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004fb, 8), (const, 0x12, 8) | inferred |
| 224 | 0x4db040 | (unique, 0xe300, 8) = ptradd((unique, 0x10000173, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000173, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 225 | 0x4db040 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000058f, 8) | exact |
| 226 | 0x4db040 | (unique, 0x10000173, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000173, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 227 | 0x4db040 | (unique, 0x1000058f, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000058f, 8) | (unique, 0xe300, 8) | inferred |
| 228 | 0x4db044 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 229 | 0x4db044 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 230 | 0x4db048 | (unique, 0x8100, 4) = int_sright((unique, 0x10000597, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000597, 4), (const, 0x1f, 4) | inferred |
| 231 | 0x4db048 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 232 | 0x4db048 | (unique, 0x2b900, 4) = int_and((unique, 0x49a00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x49a00, 4), (unique, 0x2b700, 4) | inferred |
| 233 | 0x4db048 | (unique, 0x10000597, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000597, 4) | (unique, 0x49a00, 4) | inferred |
| 234 | 0x4db04c | if ((register, 0x105, 1)) goto (ram, 0x4db064, 1) |  | (ram, 0x4db064, 1), (register, 0x105, 1) | inferred |
| 235 | 0x4db054 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 236 | 0x4db054 | (unique, 0x1000050b, 8) = ptradd((unique, 0x1000037b, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x1000050b, 8) | (unique, 0x1000037b, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 237 | 0x4db054 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x1000050b, 8), (const, 0x14, 8) | inferred |
| 238 | 0x4db05c | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000133, 8), (unique, 0x2b900, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000133, 8), ... | inferred |
| 239 | 0x4db05c | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x187, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x187, 4) | inferred |
| 240 | 0x4db05c | (unique, 0x10000133, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x10000133, 8) | (const, 0x8646a4, 8) | inferred |
| 241 | 0x4db060 | branch((ram, 0x4db080, 1)) |  | (ram, 0x4db080, 1) | inferred |
| 242 | 0x4db064 | if ((register, 0x108, 1)) goto (ram, 0x4db080, 1) |  | (ram, 0x4db080, 1), (register, 0x108, 1) | inferred |
| 243 | 0x4db068 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x4db068 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 245 | 0x4db068 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 246 | 0x4db068 | (unique, 0x1000051b, 8) = ptradd((unique, 0x1000038b, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x1000051b, 8) | (unique, 0x1000038b, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 247 | 0x4db068 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051b, 8), (const, 0x4, 8) | inferred |
| 248 | 0x4db070 | (unique, 0x1000039b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 249 | 0x4db070 | (unique, 0x1000052b, 8) = ptradd((unique, 0x1000039b, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x1000052b, 8) | (unique, 0x1000039b, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 250 | 0x4db070 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x1000052b, 8), (const, 0x14, 8) | inferred |
| 251 | 0x4db078 | (unique, 0xe300, 8) = ptradd((unique, 0x1000017b, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017b, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 252 | 0x4db078 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000059b, 8) | exact |
| 253 | 0x4db078 | (unique, 0x1000017b, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x1000017b, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 254 | 0x4db078 | (unique, 0x1000059b, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000059b, 8) | (unique, 0xe300, 8) | inferred |
| 255 | 0x4db07c | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x100000f3, 8), (unique, 0x2b900, 4), (unique, 0x49a00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000f3, 8), ... | inferred |
| 256 | 0x4db07c | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x1b6, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x1b6, 4) | inferred |
| 257 | 0x4db07c | (unique, 0x100000f3, 8) = copy((const, 0x840ad4, 8)) | (unique, 0x100000f3, 8) | (const, 0x840ad4, 8) | inferred |
| 258 | 0x4db080 | (ram, 0xd20d8c, 1) = phi((ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | inferred |
| 259 | 0x4db084 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 260 | 0x4db084 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x18c, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x18c, 4) | inferred |
| 261 | 0x4db084 | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 262 | 0x4db084 | (unique, 0x1000053b, 8) = ptradd((unique, 0x100003ab, 8), (const, 0x3, 8), (const, 0x44, 8)) | (unique, 0x1000053b, 8) | (unique, 0x100003ab, 8), (const, 0x3, 8), (const, 0x44, 8) | inferred |
| 263 | 0x4db084 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000053b, 8), (const, 0x3e, 8) | inferred |
| 264 | 0x4db088 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 265 | 0x4db088 | (ram, 0xd20d8c, 1) = indirect((ram, 0xd20d8c, 1), (const, 0x18f, 4)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (const, 0x18f, 4) | inferred |
| 266 | 0x4db088 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 267 | 0x4db08c | (ram, 0xd20d8c, 1) = phi((ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1), (ram, 0xd20d8c, 1) | inferred |
| 268 | 0x4db094 | return  |  | (const, 0x0, 8) | inferred |
| 269 | 0x4db094 | (ram, 0xd20d8c, 1) = copy((ram, 0xd20d8c, 1)) | (ram, 0xd20d8c, 1) | (ram, 0xd20d8c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x4dae30\n0x4dae4c"]
    BB1["Block 1\n0x4dae50\n0x4dae5c"]
    BB2["Block 2\n0x4dae60\n0x4daef8"]
    BB3["Block 3\n0x4daefc\n0x4daf04"]
    BB4["Block 4\n0x4daf08\n0x4daf20"]
    BB5["Block 5\n0x4daf38\n0x4daf38"]
    BB6["Block 6\n0x4daf3c\n0x4daf50"]
    BB7["Block 7\n0x4daf24\n0x4daf34"]
    BB8["Block 8\n0x4daf54\n0x4daf5c"]
    BB9["Block 9\n0x4daf60\n0x4daf68"]
    BB10["Block 10\n0x4daf6c\n0x4daf84"]
    BB11["Block 11\n0x4daf9c\n0x4daf9c"]
    BB12["Block 12\n0x4dafa0\n0x4dafb4"]
    BB13["Block 13\n0x4daf88\n0x4daf98"]
    BB14["Block 14\n0x4dafb8\n0x4dafc0"]
    BB15["Block 15\n0x4dafc4\n0x4dafcc"]
    BB16["Block 16\n0x4dafd0\n0x4dafe8"]
    BB17["Block 17\n0x4db000\n0x4db000"]
    BB18["Block 18\n0x4db004\n0x4db018"]
    BB19["Block 19\n0x4dafec\n0x4daffc"]
    BB20["Block 20\n0x4db01c\n0x4db024"]
    BB21["Block 21\n0x4db028\n0x4db030"]
    BB22["Block 22\n0x4db034\n0x4db04c"]
    BB23["Block 23\n0x4db064\n0x4db064"]
    BB24["Block 24\n0x4db068\n0x4db07c"]
    BB25["Block 25\n0x4db050\n0x4db060"]
    BB26["Block 26\n0x4db080\n0x4db088"]
    BB27["Block 27\n0x4db08c\n0x4db094"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dae30 | 0x4dae4c | 0 | 2 |
| 1 | 0x4dae50 | 0x4dae5c | 1 | 2 |
| 2 | 0x4dae60 | 0x4daef8 | 1 | 1 |
| 3 | 0x4daefc | 0x4daf04 | 2 | 2 |
| 4 | 0x4daf08 | 0x4daf20 | 1 | 2 |
| 5 | 0x4daf38 | 0x4daf38 | 1 | 2 |
| 6 | 0x4daf3c | 0x4daf50 | 1 | 1 |
| 7 | 0x4daf24 | 0x4daf34 | 1 | 1 |
| 8 | 0x4daf54 | 0x4daf5c | 3 | 1 |
| 9 | 0x4daf60 | 0x4daf68 | 2 | 2 |
| 10 | 0x4daf6c | 0x4daf84 | 1 | 2 |
| 11 | 0x4daf9c | 0x4daf9c | 1 | 2 |
| 12 | 0x4dafa0 | 0x4dafb4 | 1 | 1 |
| 13 | 0x4daf88 | 0x4daf98 | 1 | 1 |
| 14 | 0x4dafb8 | 0x4dafc0 | 3 | 1 |
| 15 | 0x4dafc4 | 0x4dafcc | 2 | 2 |
| 16 | 0x4dafd0 | 0x4dafe8 | 1 | 2 |
| 17 | 0x4db000 | 0x4db000 | 1 | 2 |
| 18 | 0x4db004 | 0x4db018 | 1 | 1 |
| 19 | 0x4dafec | 0x4daffc | 1 | 1 |
| 20 | 0x4db01c | 0x4db024 | 3 | 1 |
| 21 | 0x4db028 | 0x4db030 | 2 | 2 |
| 22 | 0x4db034 | 0x4db04c | 1 | 2 |
| 23 | 0x4db064 | 0x4db064 | 1 | 2 |
| 24 | 0x4db068 | 0x4db07c | 1 | 1 |
| 25 | 0x4db050 | 0x4db060 | 1 | 1 |
| 26 | 0x4db080 | 0x4db088 | 3 | 1 |
| 27 | 0x4db08c | 0x4db094 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x4dae30\n0x4dae4f"]
    BB1["Block 1\n0x4dae50\n0x4dae5f"]
    BB2["Block 2\n0x4dae60\n0x4daeeb"]
    BB3["Block 3\n0x4daeec\n0x4daefb"]
    BB4["Block 4\n0x4daefc\n0x4daf07"]
    BB5["Block 5\n0x4daf08\n0x4daf23"]
    BB6["Block 6\n0x4daf24\n0x4daf2f"]
    BB7["Block 7\n0x4daf30\n0x4daf37"]
    BB8["Block 8\n0x4daf38\n0x4daf3b"]
    BB9["Block 9\n0x4daf3c\n0x4daf4f"]
    BB10["Block 10\n0x4daf50\n0x4daf53"]
    BB11["Block 11\n0x4daf54\n0x4daf5f"]
    BB12["Block 12\n0x4daf60\n0x4daf6b"]
    BB13["Block 13\n0x4daf6c\n0x4daf87"]
    BB14["Block 14\n0x4daf88\n0x4daf93"]
    BB15["Block 15\n0x4daf94\n0x4daf9b"]
    BB16["Block 16\n0x4daf9c\n0x4daf9f"]
    BB17["Block 17\n0x4dafa0\n0x4dafb3"]
    BB18["Block 18\n0x4dafb4\n0x4dafb7"]
    BB19["Block 19\n0x4dafb8\n0x4dafc3"]
    BB20["Block 20\n0x4dafc4\n0x4dafcf"]
    BB21["Block 21\n0x4dafd0\n0x4dafeb"]
    BB22["Block 22\n0x4dafec\n0x4daff7"]
    BB23["Block 23\n0x4daff8\n0x4dafff"]
    BB24["Block 24\n0x4db000\n0x4db003"]
    BB25["Block 25\n0x4db004\n0x4db017"]
    BB26["Block 26\n0x4db018\n0x4db01b"]
    BB27["Block 27\n0x4db01c\n0x4db027"]
    BB28["Block 28\n0x4db028\n0x4db033"]
    BB29["Block 29\n0x4db034\n0x4db04f"]
    BB30["Block 30\n0x4db050\n0x4db05b"]
    BB31["Block 31\n0x4db05c\n0x4db063"]
    BB32["Block 32\n0x4db064\n0x4db067"]
    BB33["Block 33\n0x4db068\n0x4db07b"]
    BB34["Block 34\n0x4db07c\n0x4db07f"]
    BB35["Block 35\n0x4db080\n0x4db08b"]
    BB36["Block 36\n0x4db08c\n0x4db097"]
    BB0 -->|"CONDITIONAL JUMP"| BB36
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB36
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB35
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dae30 | 0x4dae4f | 8 |
| 1 | 0x4dae50 | 0x4dae5f | 4 |
| 2 | 0x4dae60 | 0x4daeeb | 35 |
| 3 | 0x4daeec | 0x4daefb | 4 |
| 4 | 0x4daefc | 0x4daf07 | 3 |
| 5 | 0x4daf08 | 0x4daf23 | 7 |
| 6 | 0x4daf24 | 0x4daf2f | 3 |
| 7 | 0x4daf30 | 0x4daf37 | 2 |
| 8 | 0x4daf38 | 0x4daf3b | 1 |
| 9 | 0x4daf3c | 0x4daf4f | 5 |
| 10 | 0x4daf50 | 0x4daf53 | 1 |
| 11 | 0x4daf54 | 0x4daf5f | 3 |
| 12 | 0x4daf60 | 0x4daf6b | 3 |
| 13 | 0x4daf6c | 0x4daf87 | 7 |
| 14 | 0x4daf88 | 0x4daf93 | 3 |
| 15 | 0x4daf94 | 0x4daf9b | 2 |
| 16 | 0x4daf9c | 0x4daf9f | 1 |
| 17 | 0x4dafa0 | 0x4dafb3 | 5 |
| 18 | 0x4dafb4 | 0x4dafb7 | 1 |
| 19 | 0x4dafb8 | 0x4dafc3 | 3 |
| 20 | 0x4dafc4 | 0x4dafcf | 3 |
| 21 | 0x4dafd0 | 0x4dafeb | 7 |
| 22 | 0x4dafec | 0x4daff7 | 3 |
| 23 | 0x4daff8 | 0x4dafff | 2 |
| 24 | 0x4db000 | 0x4db003 | 1 |
| 25 | 0x4db004 | 0x4db017 | 5 |
| 26 | 0x4db018 | 0x4db01b | 1 |
| 27 | 0x4db01c | 0x4db027 | 3 |
| 28 | 0x4db028 | 0x4db033 | 3 |
| 29 | 0x4db034 | 0x4db04f | 7 |
| 30 | 0x4db050 | 0x4db05b | 3 |
| 31 | 0x4db05c | 0x4db063 | 2 |
| 32 | 0x4db064 | 0x4db067 | 1 |
| 33 | 0x4db068 | 0x4db07b | 5 |
| 34 | 0x4db07c | 0x4db07f | 1 |
| 35 | 0x4db080 | 0x4db08b | 3 |
| 36 | 0x4db08c | 0x4db097 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 3 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 10 | 14 |
| 9 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 16 | 20 |
| 15 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 22 | 26 |
| 0 | 27 |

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
| call_arg | callee: (ram, 0x32ef30, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessForDisplay["ProcessForDisplay"]
    ProcessForDisplay_caller["ProcessForDisplay"]
    ProcessForDisplay_caller --> ProcessForDisplay
    sprintf_callee["sprintf"]
    ProcessForDisplay -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    ProcessForDisplay -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    ProcessForDisplay -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    ProcessForDisplay -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    ProcessForDisplay -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    ProcessForDisplay -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    ProcessForDisplay -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    ProcessForDisplay -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    ProcessForDisplay -->|"call"| sprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessForDisplay` | `COnscreenTimer` | `0x31e140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4daeec` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4daf30` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4daf50` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4daf94` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4dafb4` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4daff8` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4db018` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4db05c` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4db07c` | No | Yes | sprintf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940150` | — | — | DATA | No | Yes |
| `0x31e14c` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | COMPUTED_CALL | Yes | Yes |
| `0x872148` | — | — | INDIRECTION | No | Yes |
| `0x8b6560` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | COnscreenTimer::ProcessForDisplay | COnscreenTimer | WRITE | Yes | Yes |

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

