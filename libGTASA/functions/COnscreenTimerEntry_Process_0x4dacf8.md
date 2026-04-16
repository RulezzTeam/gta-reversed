# Function: `Process`

> **Qualified Name:** `COnscreenTimerEntry::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dacf8` |
| **Signature** | `void Process(COnscreenTimerEntry * this)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenTimerEntry` |
| **Class** | `COnscreenTimerEntry` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x4dacf8` .. `0x4dadbb` |

## Function Metadata

**Comment:**

onsctime.cpp:106
DWARF DIE: 58e750
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Process(COnscreenTimerEntry * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dacf8
 * Qualified namespace: COnscreenTimerEntry
 * Class / struct (namespace): COnscreenTimerEntry
 * Signature: void Process(COnscreenTimerEntry * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: COnscreenTimerEntry * | COnscreenTimerEntry
 * TYPE: UInt8 * | UInt8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* onsctime.cpp:106
   DWARF DIE: 58e750
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Process(COnscreenTimerEntry * this) */

void __thiscall COnscreenTimerEntry::Process(COnscreenTimerEntry *this)

{
  UInt8 *pUVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
                    /* Unresolved local var: Int32 TimeStep@[???]
                       Unresolved local var: Int32 OldTimeInSeconds@[???] */
  uVar2 = this->ClockIndex;
  if (uVar2 != 0) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    iVar3 = *(int *)(CTheScripts::ScriptSpace + uVar2);
    iVar4 = (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    if (this->bCountDown == false) {
      *(int *)(CTheScripts::ScriptSpace + uVar2) = iVar3 + iVar4;
    }
    else {
      *(int *)(CTheScripts::ScriptSpace + uVar2) = iVar3 - iVar4;
      if (*(int *)(CTheScripts::ScriptSpace + this->ClockIndex) < 0) {
        pUVar1 = CTheScripts::ScriptSpace + this->ClockIndex;
        pUVar1[0] = '\0';
        pUVar1[1] = '\0';
        pUVar1[2] = '\0';
        pUVar1[3] = '\0';
        this->ClockIndex = 0;
        this->ClockTextKey[0] = '\0';
        this->Clock = false;
        return;
      }
      if (((uint)(iVar3 / 1000) < this->SecsToStartBeeping) && (TheCamera.m_WideScreenOn == false))
      {
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x21,0.0,1.0);
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dacf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 1 | `0x4dacf8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4dacf8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4dacf8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4dacf8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4dacfc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x4dacfc` | **CBRANCH** | `` | `(ram, 0x4dada4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4dad24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x4dad24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4dad28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4dad28` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 11 | `0x4dad28` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4dad28` | **CAST** | `(unique, 0x100000b0, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 13 | `0x4dad2c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 14 | `0x4dad30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 15 | `0x4dad34` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 16 | `0x4dad38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x4dad38` | **CBRANCH** | `` | `(ram, 0x4dad9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4dad3c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x4d100, 4), (register, 0x4058, 4)` | Integer subtraction |
| 19 | `0x4dad40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4dad40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 21 | `0x4dad40` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4dad40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4dad40` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4dad40` | **CAST** | `(unique, 0x100000c0, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 25 | `0x4dad44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 26 | `0x4dad44` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4dad44` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x4dad44` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x4dad48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4dad48` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 31 | `0x4dad48` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4dad48` | **CAST** | `(unique, 0x100000c8, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 33 | `0x4dad4c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 34 | `0x4dad4c` | **CBRANCH** | `` | `(ram, 0x4dada8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4dad58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x4dad58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4dad68` | **INT_SDIV** | `(unique, 0x1000001d, 4)` | `(unique, 0x4d100, 4), (const, 0x3e8, 4)` | Signed integer division |
| 38 | `0x4dad6c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100000d0, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 39 | `0x4dad6c` | **CAST** | `(unique, 0x100000d0, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| 40 | `0x4dad70` | **CBRANCH** | `` | `(ram, 0x4dada4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4dad80` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x4dad80` | **CBRANCH** | `` | `(ram, 0x4dada4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4dad98` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000050, 8), (const, 0x21, 4), (const...` | Direct function call |
| 44 | `0x4dad98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x4dad98` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4dad98` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 47 | `0x4dad98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4dad98` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 49 | `0x4dad98` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4dad9c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4d100, 4), (register, 0x4058, 4)` | Integer addition |
| 51 | `0x4dada0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4dada0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 53 | `0x4dada0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4dada0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4dada0` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4dada0` | **CAST** | `(unique, 0x100000b8, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 57 | `0x4dada4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x4dada4` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 59 | `0x4dada4` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4dada4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 61 | `0x4dada4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4dada8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4dada8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x4dada8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4dada8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4dada8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4dada8` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4dada8` | **PTRADD** | `(unique, 0x10000098, 8)` | `(unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4dada8` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4dada8` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4dada8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x4dada8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x4dada8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x4dadac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x4dadac` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4dadac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4dadac` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4dadb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x4dadb0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4dadb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4dadb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4dadb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x4dadb4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4dadb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4dadb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4dadb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x4dadb8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 88 | `0x4dadb8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| INT_SDIV | Signed integer division |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 1 | 332 | 331 |
| iVar3 | (unique, 0x4d100, 4) | ? | — | 38 | 290 | 252 |
| this | (register, 0x4000, 8) | ? | — | 323 | 329 | 6 |
| pUVar1 | (unique, 0xe300, 8) | ? | — | 135 | 338 | 203 |
| iVar4 | (register, 0x4058, 4) | ? | — | 50 | 153 | 103 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COnscreenTimerEntry * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 24

## Decompiler AST

Nodes: 188 | Edges: 187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dacf8 | — |
| block_1 | BlockNode | B1 | 0x4dad00 | — |
| block_2 | BlockNode | B2 | 0x4dad9c | — |
| block_3 | BlockNode | B3 | 0x4dad3c | — |
| block_4 | BlockNode | B4 | 0x4dada8 | — |
| block_5 | BlockNode | B5 | 0x4dad50 | — |
| block_6 | BlockNode | B6 | 0x4dad74 | — |
| block_7 | BlockNode | B7 | 0x4dada4 | — |
| block_8 | BlockNode | B8 | 0x4dad84 | — |
| stmt_0 | StmtNode | load | 0x4dacf8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dacf8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dacf8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dacf8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dacf8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dacfc | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4dacfc | 6 |
| expr_13 | ExprNode | None (ram, 0x4dada4, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4dad24 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dad24 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dad28 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x4dad28 | 10 |
| expr_21 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dad28 | 11 |
| expr_23 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4dad28 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b0, 8) (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4dad2c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dad30 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4dad34 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4dad38 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x4dad38 | 17 |
| expr_35 | ExprNode | None (ram, 0x4dad9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dad3c | 18 |
| expr_37 | ExprNode | (unique, 0x79a00, 4) (unique, 0x4d100, 4), (register, 0x4058, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4dad40 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | store | 0x4dad40 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (unique, 0x79a00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4dad40 | 21 |
| expr_43 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4dad40 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dad40 | 23 |
| expr_47 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4dad40 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c0, 8) (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4dad44 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4dad44 | 26 |
| expr_53 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4dad44 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4dad44 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4dad48 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | load | 0x4dad48 | 30 |
| expr_61 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4dad48 | 31 |
| expr_63 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4dad48 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c8, 8) (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4dad4c | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x4dad4c | 34 |
| expr_69 | ExprNode | None (ram, 0x4dada8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | load | 0x4dad58 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4dad58 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4dad68 | 37 |
| expr_75 | ExprNode | (unique, 0x1000001d, 4) (unique, 0x4d100, 4), (const, 0x3e8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4dad6c | 38 |
| expr_77 | ExprNode | (register, 0x105, 1) (unique, 0x100000d0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4dad6c | 39 |
| expr_79 | ExprNode | (unique, 0x100000d0, 4) (unique, 0x1000001d, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4dad70 | 40 |
| expr_81 | ExprNode | None (ram, 0x4dada4, 1), (register, 0x105, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4dad80 | 41 |
| expr_83 | ExprNode | (unique, 0x31300, 1) (ram, 0xcba913, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x4dad80 | 42 |
| expr_85 | ExprNode | None (ram, 0x4dada4, 1), (unique, 0x31300, 1) | — | — |
| stmt_86 | StmtNode | call | 0x4dad98 | 43 |
| expr_87 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000050, 8), (const, 0x21, 4), (const, 0... | — | — |
| stmt_88 | StmtNode | return | 0x4dad98 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4dad98 | 45 |
| expr_91 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x7e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4dad98 | 46 |
| expr_93 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4dad98 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4dad98 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4dad98 | 49 |
| expr_99 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4dad9c | 50 |
| expr_101 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4d100, 4), (register, 0x4058, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4dada0 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | store | 0x4dada0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (unique, 0x23d00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4dada0 | 53 |
| expr_107 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xa2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4dada0 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4dada0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4dada0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000b8, 8) (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | return | 0x4dada4 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4dada4 | 58 |
| expr_117 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4dada4 | 59 |
| expr_119 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)... | — | — |
| stmt_120 | StmtNode | assignment | 0x4dada4 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4dada4 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_124 | StmtNode | assignment | 0x4dada8 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | store | 0x4dada8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4dada8 | 64 |
| expr_129 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x88, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4dada8 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x88, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4dada8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4dada8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000090, 8) (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4dada8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000098, 8) (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4dada8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4dada8 | 70 |
| expr_141 | ExprNode | (unique, 0x100000a8, 8) (unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | store | 0x4dada8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | store | 0x4dada8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | store | 0x4dada8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | store | 0x4dadac | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4dadac | 75 |
| expr_151 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x8b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4dadac | 76 |
| expr_153 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4dadac | 77 |
| expr_155 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | store | 0x4dadb0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4dadb0 | 79 |
| expr_159 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x8f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4dadb0 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4dadb0 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | store | 0x4dadb4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4dadb4 | 83 |
| expr_167 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x93, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4dadb4 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x93, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4dadb4 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_172 | StmtNode | return | 0x4dadb8 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4dadb8 | 87 |
| expr_175 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4dadb8 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dacf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 1 | 0x4dacf8 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4dacf8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x4dacf8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x4dacf8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x4dacfc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x4dacfc | if ((unique, 0x31500, 1)) goto (ram, 0x4dada4, 1) |  | (ram, 0x4dada4, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x4dad24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x4dad24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 9 | 0x4dad28 | (unique, 0xe300, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 10 | 0x4dad28 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 11 | 0x4dad28 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 12 | 0x4dad28 | (unique, 0x100000b0, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000b0, 8) | (unique, 0xe300, 8) | inferred |
| 13 | 0x4dad2c | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 14 | 0x4dad30 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 15 | 0x4dad34 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x4dad38 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x4dad38 | if ((unique, 0x31500, 1)) goto (ram, 0x4dad9c, 1) |  | (ram, 0x4dad9c, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x4dad3c | (unique, 0x79a00, 4) = (unique, 0x4d100, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (unique, 0x4d100, 4), (register, 0x4058, 4) | exact |
| 19 | 0x4dad40 | (unique, 0xe300, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 20 | 0x4dad40 | *((unique, 0x100000c0, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (unique, 0x79a00, 4) | exact |
| 21 | 0x4dad40 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x3d, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x3d, 4) | inferred |
| 22 | 0x4dad40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d, 4) | inferred |
| 23 | 0x4dad40 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 24 | 0x4dad40 | (unique, 0x100000c0, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000c0, 8) | (unique, 0xe300, 8) | inferred |
| 25 | 0x4dad44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 26 | 0x4dad44 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4dad44 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 28 | 0x4dad44 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 29 | 0x4dad48 | (unique, 0xe300, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 30 | 0x4dad48 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 31 | 0x4dad48 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 32 | 0x4dad48 | (unique, 0x100000c8, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000c8, 8) | (unique, 0xe300, 8) | inferred |
| 33 | 0x4dad4c | (unique, 0x30c00, 1) = int_sless((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x4dad4c | if ((unique, 0x30c00, 1)) goto (ram, 0x4dada8, 1) |  | (ram, 0x4dada8, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x4dad58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x4dad58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 37 | 0x4dad68 | (unique, 0x1000001d, 4) = int_sdiv((unique, 0x4d100, 4), (const, 0x3e8, 4)) | (unique, 0x1000001d, 4) | (unique, 0x4d100, 4), (const, 0x3e8, 4) | inferred |
| 38 | 0x4dad6c | (register, 0x105, 1) = int_less((unique, 0x100000d0, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x100000d0, 4), (unique, 0x48f00, 4) | inferred |
| 39 | 0x4dad6c | (unique, 0x100000d0, 4) = cast((unique, 0x1000001d, 4)) | (unique, 0x100000d0, 4) | (unique, 0x1000001d, 4) | inferred |
| 40 | 0x4dad70 | if ((register, 0x105, 1)) goto (ram, 0x4dada4, 1) |  | (ram, 0x4dada4, 1), (register, 0x105, 1) | inferred |
| 41 | 0x4dad80 | (unique, 0x31300, 1) = int_equal((ram, 0xcba913, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcba913, 1), (const, 0x0, 1) | inferred |
| 42 | 0x4dad80 | if ((unique, 0x31300, 1)) goto (ram, 0x4dada4, 1) |  | (ram, 0x4dada4, 1), (unique, 0x31300, 1) | inferred |
| 43 | 0x4dad98 | (ram, 0x31f390, 8)((unique, 0x10000050, 8), (const, 0x21, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000050, 8), (const, 0x21, 4), (con... | inferred |
| 44 | 0x4dad98 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x4dad98 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x7e, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x7e, 4) | inferred |
| 46 | 0x4dad98 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 47 | 0x4dad98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7e, 4) | inferred |
| 48 | 0x4dad98 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 49 | 0x4dad98 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 50 | 0x4dad9c | (unique, 0x23d00, 4) = (unique, 0x4d100, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x4d100, 4), (register, 0x4058, 4) | exact |
| 51 | 0x4dada0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 52 | 0x4dada0 | *((unique, 0x100000b8, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (unique, 0x23d00, 4) | exact |
| 53 | 0x4dada0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xa2, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xa2, 4) | inferred |
| 54 | 0x4dada0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa2, 4) | inferred |
| 55 | 0x4dada0 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 56 | 0x4dada0 | (unique, 0x100000b8, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000b8, 8) | (unique, 0xe300, 8) | inferred |
| 57 | 0x4dada4 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x4dada4 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 59 | 0x4dada4 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0... | inferred |
| 60 | 0x4dada4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 61 | 0x4dada4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 62 | 0x4dada8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 63 | 0x4dada8 | *((unique, 0x10000090, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1) | exact |
| 64 | 0x4dada8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x88, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x88, 4) | inferred |
| 65 | 0x4dada8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x88, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x88, 4) | inferred |
| 66 | 0x4dada8 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 67 | 0x4dada8 | (unique, 0x10000090, 8) = ptradd((unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000090, 8) | (unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 68 | 0x4dada8 | (unique, 0x10000098, 8) = ptradd((unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000098, 8) | (unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 69 | 0x4dada8 | (unique, 0x100000a0, 8) = ptradd((unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000a0, 8) | (unique, 0xe300, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 70 | 0x4dada8 | (unique, 0x100000a8, 8) = ptradd((unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100000a8, 8) | (unique, 0xe300, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 71 | 0x4dada8 | *((unique, 0x10000098, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 1) | exact |
| 72 | 0x4dada8 | *((unique, 0x100000a0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1) | exact |
| 73 | 0x4dada8 | *((unique, 0x100000a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 1) | exact |
| 74 | 0x4dadac | *((unique, 0x10000078, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 4) | exact |
| 75 | 0x4dadac | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8b, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8b, 4) | inferred |
| 76 | 0x4dadac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8b, 4) | inferred |
| 77 | 0x4dadac | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4dadb0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 79 | 0x4dadb0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8f, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8f, 4) | inferred |
| 80 | 0x4dadb0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8f, 4) | inferred |
| 81 | 0x4dadb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 82 | 0x4dadb4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 83 | 0x4dadb4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x93, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x93, 4) | inferred |
| 84 | 0x4dadb4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x93, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x93, 4) | inferred |
| 85 | 0x4dadb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 86 | 0x4dadb8 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x4dadb8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 88 | 0x4dadb8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4dacf8\n0x4dacfc"]
    BB1["Block 1\n0x4dad00\n0x4dad38"]
    BB2["Block 2\n0x4dad9c\n0x4dada0"]
    BB3["Block 3\n0x4dad3c\n0x4dad4c"]
    BB4["Block 4\n0x4dada8\n0x4dadb8"]
    BB5["Block 5\n0x4dad50\n0x4dad70"]
    BB6["Block 6\n0x4dad74\n0x4dad80"]
    BB7["Block 7\n0x4dada4\n0x4dada4"]
    BB8["Block 8\n0x4dad84\n0x4dad98"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dacf8 | 0x4dacfc | 0 | 2 |
| 1 | 0x4dad00 | 0x4dad38 | 1 | 2 |
| 2 | 0x4dad9c | 0x4dada0 | 1 | 1 |
| 3 | 0x4dad3c | 0x4dad4c | 1 | 2 |
| 4 | 0x4dada8 | 0x4dadb8 | 1 | 0 |
| 5 | 0x4dad50 | 0x4dad70 | 1 | 2 |
| 6 | 0x4dad74 | 0x4dad80 | 1 | 2 |
| 7 | 0x4dada4 | 0x4dada4 | 4 | 0 |
| 8 | 0x4dad84 | 0x4dad98 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4dacf8\n0x4dacff"]
    BB1["Block 1\n0x4dad00\n0x4dad3b"]
    BB2["Block 2\n0x4dad3c\n0x4dad4f"]
    BB3["Block 3\n0x4dad50\n0x4dad73"]
    BB4["Block 4\n0x4dad74\n0x4dad83"]
    BB5["Block 5\n0x4dad84\n0x4dad9b"]
    BB6["Block 6\n0x4dad9c\n0x4dada3"]
    BB7["Block 7\n0x4dada4\n0x4dada7"]
    BB8["Block 8\n0x4dada8\n0x4dadbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dacf8 | 0x4dacff | 2 |
| 1 | 0x4dad00 | 0x4dad3b | 15 |
| 2 | 0x4dad3c | 0x4dad4f | 5 |
| 3 | 0x4dad50 | 0x4dad73 | 9 |
| 4 | 0x4dad74 | 0x4dad83 | 4 |
| 5 | 0x4dad84 | 0x4dad9b | 6 |
| 6 | 0x4dad9c | 0x4dada3 | 2 |
| 7 | 0x4dada4 | 0x4dada7 | 1 |
| 8 | 0x4dada8 | 0x4dadbb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 0 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COnscreenTimerEntry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000c0, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100000b8, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Process -->|"call"| ReportFrontendAudioEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x4dad98` | No | Yes | ReportFrontendAudioEvent |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872138` | — | — | INDIRECTION | No | Yes |
| `0x8b6530` | — | — | DATA | No | Yes |

## Class Context: `COnscreenTimerEntry`

```mermaid
classDiagram
    class COnscreenTimerEntry {
        UInt32 ClockIndex
        Char[10] ClockTextKey
        char[42] ClockString
        bool Clock
        bool bCountDown
        ProcessForDisplayClock()
        Process()
    }
    note "No inheritance relations found"
```

