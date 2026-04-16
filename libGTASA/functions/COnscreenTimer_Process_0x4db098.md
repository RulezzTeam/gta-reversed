# Function: `Process`

> **Qualified Name:** `COnscreenTimer::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4db098` |
| **Signature** | `void Process(COnscreenTimer * this)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimer` |
| **Class** | `COnscreenTimer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x4db098` .. `0x4db167` |

## Function Metadata

**Comment:**

onsctime.cpp:241
DWARF DIE: 58eab5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Process(COnscreenTimer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4db098
 * Qualified namespace: COnscreenTimer
 * Class / struct (namespace): COnscreenTimer
 * Signature: void Process(COnscreenTimer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: UInt8 * | UInt8
 * TYPE: COnscreenTimer * | COnscreenTimer
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* onsctime.cpp:241
   DWARF DIE: 58eab5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Process(COnscreenTimer * this) */

void __thiscall COnscreenTimer::Process(COnscreenTimer *this)

{
  UInt8 *pUVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
                    /* Unresolved local var: COnscreenTimerEntry * pTempEntry@[DW_OP_reg0(x0)]
                       Unresolved local var: UInt16 loop@[???] */
                    /* Begin: inline void Process(COnscreenTimerEntry * this)
                       Unresolved local var: Int32 TimeStep@[???]
                       Unresolved local var: Int32 OldTimeInSeconds@[???] */
  if ((this->FreezeTimers == '\0') && (uVar2 = this->TimerEntry[0].ClockIndex, uVar2 != 0)) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    iVar3 = *(int *)(CTheScripts::ScriptSpace + uVar2);
    iVar4 = (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    if (this->TimerEntry[0].bCountDown == false) {
      *(int *)(CTheScripts::ScriptSpace + uVar2) = iVar3 + iVar4;
      return;
    }
    *(int *)(CTheScripts::ScriptSpace + uVar2) = iVar3 - iVar4;
    uVar2 = this->TimerEntry[0].ClockIndex;
    if (*(int *)(CTheScripts::ScriptSpace + uVar2) < 0) {
      pUVar1 = CTheScripts::ScriptSpace + uVar2;
      pUVar1[0] = '\0';
      pUVar1[1] = '\0';
      pUVar1[2] = '\0';
      pUVar1[3] = '\0';
      this->TimerEntry[0].ClockIndex = 0;
      this->TimerEntry[0].ClockTextKey[0] = '\0';
      this->TimerEntry[0].Clock = false;
      return;
    }
    if (((uint)(iVar3 / 1000) < this->TimerEntry[0].SecsToStartBeeping) &&
       (TheCamera.m_WideScreenOn == false)) {
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x21,0.0,1.0);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4db098` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4db098` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x151, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4db09c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x4db09c` | **CBRANCH** | `` | `(ram, 0x4db0a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4db0a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x4db0a0` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 6 | `0x4db0a0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4db0a0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 8 | `0x4db0a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4db0a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 10 | `0x4db0a4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4db0a4` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4db0a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4db0a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4db0a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4db0a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4db0a8` | **CBRANCH** | `` | `(ram, 0x4db0a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4db0d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x4db0d0` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4db0d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000068, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4db0d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4db0d4` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 22 | `0x4db0d4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4db0d4` | **CAST** | `(unique, 0x10000110, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 24 | `0x4db0d8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 25 | `0x4db0dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 26 | `0x4db0e0` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 27 | `0x4db0e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x4db0e4` | **CBRANCH** | `` | `(ram, 0x4db148, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4db0e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x4d100, 4), (register, 0x4058, 4)` | Integer subtraction |
| 30 | `0x4db0ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4db0ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 32 | `0x4db0ec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4db0ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4db0ec` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4db0ec` | **CAST** | `(unique, 0x10000120, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 36 | `0x4db0f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 37 | `0x4db0f0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4db0f0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4db0f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x4db0f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x4db0f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4db0f4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 43 | `0x4db0f4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4db0f4` | **CAST** | `(unique, 0x10000128, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 45 | `0x4db0f8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 46 | `0x4db0f8` | **CBRANCH** | `` | `(ram, 0x4db154, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4db104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x4db104` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4db104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4db114` | **INT_SDIV** | `(unique, 0x1000001d, 4)` | `(unique, 0x4d100, 4), (const, 0x3e8, 4)` | Signed integer division |
| 51 | `0x4db118` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000130, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 52 | `0x4db118` | **CAST** | `(unique, 0x10000130, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| 53 | `0x4db11c` | **CBRANCH** | `` | `(ram, 0x4db0a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4db12c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x4db12c` | **CBRANCH** | `` | `(ram, 0x4db0a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4db144` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000050, 8), (const, 0x21, 4), (const...` | Direct function call |
| 57 | `0x4db144` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x4db144` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4db144` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 60 | `0x4db144` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4db144` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 62 | `0x4db144` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4db148` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4d100, 4), (register, 0x4058, 4)` | Integer addition |
| 64 | `0x4db14c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4db14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 66 | `0x4db14c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4db14c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4db14c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4db14c` | **CAST** | `(unique, 0x10000118, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 70 | `0x4db150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x4db150` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 72 | `0x4db150` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 73 | `0x4db154` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4db154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x4db154` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4db154` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4db154` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4db154` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4db154` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4db154` | **PTRADD** | `(unique, 0x10000100, 8)` | `(unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4db154` | **PTRADD** | `(unique, 0x10000108, 8)` | `(unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4db154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x4db154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x4db154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x4db158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x4db158` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4db158` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4db158` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4db158` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4db15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x4db15c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4db15c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4db15c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4db15c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4db160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x4db160` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4db160` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4db160` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4db160` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4db164` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x4db164` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 102 | `0x4db164` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| INT_SDIV | Signed integer division |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x4d100, 4) | ? | — | 45 | 298 | 253 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 8 | 354 | 346 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 70 | 356 | 286 |
| pUVar1 | (unique, 0xe300, 8) | ? | — | 140 | 360 | 220 |
| this | (register, 0x4000, 8) | ? | — | 333 | 343 | 10 |
| iVar4 | (register, 0x4058, 4) | ? | — | 57 | 158 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COnscreenTimer * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 28

## Decompiler AST

Nodes: 217 | Edges: 216

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4db098 | — |
| block_1 | BlockNode | B1 | 0x4db0a4 | — |
| block_2 | BlockNode | B2 | 0x4db0ac | — |
| block_3 | BlockNode | B3 | 0x4db148 | — |
| block_4 | BlockNode | B4 | 0x4db0e8 | — |
| block_5 | BlockNode | B5 | 0x4db154 | — |
| block_6 | BlockNode | B6 | 0x4db0fc | — |
| block_7 | BlockNode | B7 | 0x4db120 | — |
| block_8 | BlockNode | B8 | 0x4db130 | — |
| block_9 | BlockNode | B9 | 0x4db0a0 | — |
| stmt_0 | StmtNode | load | 0x4db098 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4db098 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x151, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4db09c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x4db09c | 3 |
| expr_7 | ExprNode | None (ram, 0x4db0a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x4db0a0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4db0a0 | 5 |
| expr_11 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4db0a0 | 6 |
| expr_13 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)... | — | — |
| stmt_14 | StmtNode | assignment | 0x4db0a0 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4db0a0 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_18 | StmtNode | load | 0x4db0a4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4db0a4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4db0a4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4db0a4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4db0a4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4db0a4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4db0a8 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4db0a8 | 16 |
| expr_33 | ExprNode | None (ram, 0x4db0a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4db0d0 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4db0d0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4db0d0 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000068, 8), (const, 0x39, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4db0d4 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x4db0d4 | 21 |
| expr_43 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4db0d4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4db0d4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000110, 8) (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4db0d8 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4db0dc | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4db0e0 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4db0e4 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x4db0e4 | 28 |
| expr_57 | ExprNode | None (ram, 0x4db148, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4db0e8 | 29 |
| expr_59 | ExprNode | (unique, 0x79a00, 4) (unique, 0x4d100, 4), (register, 0x4058, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4db0ec | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | store | 0x4db0ec | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x79a00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4db0ec | 32 |
| expr_65 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x44, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4db0ec | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x44, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4db0ec | 34 |
| expr_69 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4db0ec | 35 |
| expr_71 | ExprNode | (unique, 0x10000120, 8) (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4db0f0 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4db0f0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4db0f0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4db0f0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4db0f0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4db0f4 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | load | 0x4db0f4 | 42 |
| expr_85 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4db0f4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4db0f4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000128, 8) (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4db0f8 | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4db0f8 | 46 |
| expr_93 | ExprNode | None (ram, 0x4db154, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | load | 0x4db104 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4db104 | 48 |
| expr_97 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4db104 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0x3c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4db114 | 50 |
| expr_101 | ExprNode | (unique, 0x1000001d, 4) (unique, 0x4d100, 4), (const, 0x3e8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4db118 | 51 |
| expr_103 | ExprNode | (register, 0x105, 1) (unique, 0x10000130, 4), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4db118 | 52 |
| expr_105 | ExprNode | (unique, 0x10000130, 4) (unique, 0x1000001d, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4db11c | 53 |
| expr_107 | ExprNode | None (ram, 0x4db0a0, 1), (register, 0x105, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4db12c | 54 |
| expr_109 | ExprNode | (unique, 0x31300, 1) (ram, 0xcba913, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x4db12c | 55 |
| expr_111 | ExprNode | None (ram, 0x4db0a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_112 | StmtNode | call | 0x4db144 | 56 |
| expr_113 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000050, 8), (const, 0x21, 4), (const, 0... | — | — |
| stmt_114 | StmtNode | return | 0x4db144 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4db144 | 58 |
| expr_117 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x85, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4db144 | 59 |
| expr_119 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4db144 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x85, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4db144 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4db144 | 62 |
| expr_125 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4db148 | 63 |
| expr_127 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4d100, 4), (register, 0x4058, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4db14c | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | store | 0x4db14c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (unique, 0x23d00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4db14c | 66 |
| expr_133 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xa7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4db14c | 67 |
| expr_135 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4db14c | 68 |
| expr_137 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4db14c | 69 |
| expr_139 | ExprNode | (unique, 0x10000118, 8) (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | return | 0x4db150 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4db150 | 71 |
| expr_143 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4db150 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4db154 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | store | 0x4db154 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4db154 | 75 |
| expr_151 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x8d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4db154 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4db154 | 77 |
| expr_155 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4db154 | 78 |
| expr_157 | ExprNode | (unique, 0x100000f0, 8) (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4db154 | 79 |
| expr_159 | ExprNode | (unique, 0x100000f8, 8) (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4db154 | 80 |
| expr_161 | ExprNode | (unique, 0x10000100, 8) (unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4db154 | 81 |
| expr_163 | ExprNode | (unique, 0x10000108, 8) (unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | store | 0x4db154 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | store | 0x4db154 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | store | 0x4db154 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | store | 0x4db158 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4db158 | 86 |
| expr_173 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x90, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4db158 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x90, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4db158 | 88 |
| expr_177 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4db158 | 89 |
| expr_179 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | store | 0x4db15c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4db15c | 91 |
| expr_183 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x94, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4db15c | 92 |
| expr_185 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x94, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4db15c | 93 |
| expr_187 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4db15c | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000098, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x4db160 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4db160 | 96 |
| expr_193 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x98, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4db160 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x98, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4db160 | 98 |
| expr_197 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4db160 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a8, 8), (const, 0x38, 8) | — | — |
| stmt_200 | StmtNode | return | 0x4db164 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4db164 | 101 |
| expr_203 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4db164 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4db098 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4db098 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x151, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x151, 8) | inferred |
| 2 | 0x4db09c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x4db09c | if ((unique, 0x31500, 1)) goto (ram, 0x4db0a4, 1) |  | (ram, 0x4db0a4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4db0a0 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x4db0a0 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 6 | 0x4db0a0 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0... | inferred |
| 7 | 0x4db0a0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 8 | 0x4db0a0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 9 | 0x4db0a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 10 | 0x4db0a4 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4db0a4 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4db0a4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x4db0a4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x4db0a4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 15 | 0x4db0a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x4db0a8 | if ((unique, 0x31500, 1)) goto (ram, 0x4db0a0, 1) |  | (ram, 0x4db0a0, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x4db0d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x4db0d0 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4db0d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000068, 8), (const, 0x39, 8) | inferred |
| 20 | 0x4db0d4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 21 | 0x4db0d4 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 22 | 0x4db0d4 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 23 | 0x4db0d4 | (unique, 0x10000110, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000110, 8) | (unique, 0xe300, 8) | inferred |
| 24 | 0x4db0d8 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 25 | 0x4db0dc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 26 | 0x4db0e0 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 27 | 0x4db0e4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x4db0e4 | if ((unique, 0x31500, 1)) goto (ram, 0x4db148, 1) |  | (ram, 0x4db148, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x4db0e8 | (unique, 0x79a00, 4) = (unique, 0x4d100, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (unique, 0x4d100, 4), (register, 0x4058, 4) | exact |
| 30 | 0x4db0ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 31 | 0x4db0ec | *((unique, 0x10000120, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x79a00, 4) | exact |
| 32 | 0x4db0ec | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x44, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x44, 4) | inferred |
| 33 | 0x4db0ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x44, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x44, 4) | inferred |
| 34 | 0x4db0ec | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 35 | 0x4db0ec | (unique, 0x10000120, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000120, 8) | (unique, 0xe300, 8) | inferred |
| 36 | 0x4db0f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 37 | 0x4db0f0 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4db0f0 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4db0f0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 40 | 0x4db0f0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 41 | 0x4db0f4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 42 | 0x4db0f4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 43 | 0x4db0f4 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 44 | 0x4db0f4 | (unique, 0x10000128, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000128, 8) | (unique, 0xe300, 8) | inferred |
| 45 | 0x4db0f8 | (unique, 0x30c00, 1) = int_sless((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x4db0f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4db154, 1) |  | (ram, 0x4db154, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x4db104 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x4db104 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4db104 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0x3c, 8) | inferred |
| 50 | 0x4db114 | (unique, 0x1000001d, 4) = int_sdiv((unique, 0x4d100, 4), (const, 0x3e8, 4)) | (unique, 0x1000001d, 4) | (unique, 0x4d100, 4), (const, 0x3e8, 4) | inferred |
| 51 | 0x4db118 | (register, 0x105, 1) = int_less((unique, 0x10000130, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x10000130, 4), (unique, 0x48f00, 4) | inferred |
| 52 | 0x4db118 | (unique, 0x10000130, 4) = cast((unique, 0x1000001d, 4)) | (unique, 0x10000130, 4) | (unique, 0x1000001d, 4) | inferred |
| 53 | 0x4db11c | if ((register, 0x105, 1)) goto (ram, 0x4db0a0, 1) |  | (ram, 0x4db0a0, 1), (register, 0x105, 1) | inferred |
| 54 | 0x4db12c | (unique, 0x31300, 1) = int_equal((ram, 0xcba913, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcba913, 1), (const, 0x0, 1) | inferred |
| 55 | 0x4db12c | if ((unique, 0x31300, 1)) goto (ram, 0x4db0a0, 1) |  | (ram, 0x4db0a0, 1), (unique, 0x31300, 1) | inferred |
| 56 | 0x4db144 | (ram, 0x31f390, 8)((unique, 0x10000050, 8), (const, 0x21, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000050, 8), (const, 0x21, 4), (con... | inferred |
| 57 | 0x4db144 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x4db144 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x85, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x85, 4) | inferred |
| 59 | 0x4db144 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 60 | 0x4db144 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x85, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x85, 4) | inferred |
| 61 | 0x4db144 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 62 | 0x4db144 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 63 | 0x4db148 | (unique, 0x23d00, 4) = (unique, 0x4d100, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x4d100, 4), (register, 0x4058, 4) | exact |
| 64 | 0x4db14c | (unique, 0xe300, 8) = ptradd((unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 65 | 0x4db14c | *((unique, 0x10000118, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (unique, 0x23d00, 4) | exact |
| 66 | 0x4db14c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xa7, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xa7, 4) | inferred |
| 67 | 0x4db14c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa7, 4) | inferred |
| 68 | 0x4db14c | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 69 | 0x4db14c | (unique, 0x10000118, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000118, 8) | (unique, 0xe300, 8) | inferred |
| 70 | 0x4db150 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x4db150 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 72 | 0x4db150 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 73 | 0x4db154 | (unique, 0xe300, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 74 | 0x4db154 | *((unique, 0x100000f0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 1) | exact |
| 75 | 0x4db154 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8d, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8d, 4) | inferred |
| 76 | 0x4db154 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8d, 4) | inferred |
| 77 | 0x4db154 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 78 | 0x4db154 | (unique, 0x100000f0, 8) = ptradd((unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000f0, 8) | (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 79 | 0x4db154 | (unique, 0x100000f8, 8) = ptradd((unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000f8, 8) | (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 80 | 0x4db154 | (unique, 0x10000100, 8) = ptradd((unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000100, 8) | (unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 81 | 0x4db154 | (unique, 0x10000108, 8) = ptradd((unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000108, 8) | (unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 82 | 0x4db154 | *((unique, 0x100000f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 1) | exact |
| 83 | 0x4db154 | *((unique, 0x10000100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 1) | exact |
| 84 | 0x4db154 | *((unique, 0x10000108, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 1) | exact |
| 85 | 0x4db158 | *((unique, 0x100000d8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 4) | exact |
| 86 | 0x4db158 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x90, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x90, 4) | inferred |
| 87 | 0x4db158 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x90, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x90, 4) | inferred |
| 88 | 0x4db158 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4db158 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4db15c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 91 | 0x4db15c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x94, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x94, 4) | inferred |
| 92 | 0x4db15c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x94, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x94, 4) | inferred |
| 93 | 0x4db15c | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4db15c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000098, 8), (const, 0x4, 8) | inferred |
| 95 | 0x4db160 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 96 | 0x4db160 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x98, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x98, 4) | inferred |
| 97 | 0x4db160 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x98, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x98, 4) | inferred |
| 98 | 0x4db160 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4db160 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a8, 8), (const, 0x38, 8) | inferred |
| 100 | 0x4db164 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x4db164 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 102 | 0x4db164 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4db098\n0x4db09c"]
    BB1["Block 1\n0x4db0a4\n0x4db0a8"]
    BB2["Block 2\n0x4db0ac\n0x4db0e4"]
    BB3["Block 3\n0x4db148\n0x4db150"]
    BB4["Block 4\n0x4db0e8\n0x4db0f8"]
    BB5["Block 5\n0x4db154\n0x4db164"]
    BB6["Block 6\n0x4db0fc\n0x4db11c"]
    BB7["Block 7\n0x4db120\n0x4db12c"]
    BB8["Block 8\n0x4db130\n0x4db144"]
    BB9["Block 9\n0x4db0a0\n0x4db0a0"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4db098 | 0x4db09c | 0 | 2 |
| 1 | 0x4db0a4 | 0x4db0a8 | 1 | 2 |
| 2 | 0x4db0ac | 0x4db0e4 | 1 | 2 |
| 3 | 0x4db148 | 0x4db150 | 1 | 0 |
| 4 | 0x4db0e8 | 0x4db0f8 | 1 | 2 |
| 5 | 0x4db154 | 0x4db164 | 1 | 0 |
| 6 | 0x4db0fc | 0x4db11c | 1 | 2 |
| 7 | 0x4db120 | 0x4db12c | 1 | 2 |
| 8 | 0x4db130 | 0x4db144 | 1 | 0 |
| 9 | 0x4db0a0 | 0x4db0a0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4db098\n0x4db09f"]
    BB1["Block 1\n0x4db0a0\n0x4db0a3"]
    BB2["Block 2\n0x4db0a4\n0x4db0ab"]
    BB3["Block 3\n0x4db0ac\n0x4db0e7"]
    BB4["Block 4\n0x4db0e8\n0x4db0fb"]
    BB5["Block 5\n0x4db0fc\n0x4db11f"]
    BB6["Block 6\n0x4db120\n0x4db12f"]
    BB7["Block 7\n0x4db130\n0x4db147"]
    BB8["Block 8\n0x4db148\n0x4db153"]
    BB9["Block 9\n0x4db154\n0x4db167"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4db098 | 0x4db09f | 2 |
| 1 | 0x4db0a0 | 0x4db0a3 | 1 |
| 2 | 0x4db0a4 | 0x4db0ab | 2 |
| 3 | 0x4db0ac | 0x4db0e7 | 15 |
| 4 | 0x4db0e8 | 0x4db0fb | 5 |
| 5 | 0x4db0fc | 0x4db11f | 9 |
| 6 | 0x4db120 | 0x4db12f | 4 |
| 7 | 0x4db130 | 0x4db147 | 6 |
| 8 | 0x4db148 | 0x4db153 | 3 |
| 9 | 0x4db154 | 0x4db167 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COnscreenTimer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000120, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000118, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Process -->|"call"| ReportFrontendAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `COnscreenTimer` | `0x31fec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x4db144` | No | Yes | ReportFrontendAudioEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941010` | — | — | DATA | No | Yes |
| `0x31fecc` | COnscreenTimer::Process | COnscreenTimer | COMPUTED_CALL | Yes | Yes |
| `0x872150` | — | — | INDIRECTION | No | Yes |
| `0x8b6580` | — | — | DATA | No | Yes |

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

