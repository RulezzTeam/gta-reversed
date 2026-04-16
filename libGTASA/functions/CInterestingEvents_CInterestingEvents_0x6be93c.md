# Function: `CInterestingEvents`

> **Qualified Name:** `CInterestingEvents::CInterestingEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6be93c` |
| **Signature** | `void CInterestingEvents(CInterestingEvents * this)` |
| **Return Type** | `void` |
| **Namespace** | `CInterestingEvents` |
| **Class** | `CInterestingEvents` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x6be93c` .. `0x6bea5b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5448
DWARF DIE: dea4f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CInterestingEvents(CInterestingEvents * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6be93c
 * Qualified namespace: CInterestingEvents
 * Class / struct (namespace): CInterestingEvents
 * Signature: void CInterestingEvents(CInterestingEvents * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * TYPE: CInterestingEvents * | CInterestingEvents
 * TYPE: long | long
 */

/* PedIntelligence.cpp:5448
   DWARF DIE: dea4f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CInterestingEvents(CInterestingEvents * this) */

void __thiscall CInterestingEvents::CInterestingEvents(CInterestingEvents *this)

{
  long lVar1;
  
  this->m_iLookingAtEvent = -1;
  this->field_0x14c = this->field_0x14c & 0xf0 | 0xe;
  this->m_iLastScanTime = 0;
  this->m_fEventRadius = 30.0;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int e@[???] */
  this->m_iCurrentFrameCounter = CTimer::m_FrameCounter - 1;
  memset(this,0,0x80);
  lVar1 = 0;
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???] */
  do {
    this->m_NextTimeToAcceptEvents[lVar1] = 0;
    this->m_EventDurations[lVar1] = 2000;
    this->m_EventPriorities[lVar1] = '\x05';
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1d);
  builtin_memcpy(this->m_EventPriorities + 1,
                 "\x01\x01\x01\x02\x02\x02\x02\x04\x04\x05\x06\x06\x06\x05\t\t\b\a\x06\a\b\t\t\t\t\t\n\n"
                 ,0x1c);
  this->m_EventDurations[0x15] = 8000;
  this->m_EventDurations[0x16] = 5000;
  this->m_EventDurations[0x17] = 6000;
  this->m_EventDurations[0x18] = 6000;
  this->m_EventDurations[0x11] = 6000;
  this->m_EventDurations[0x12] = 6000;
  this->m_EventDurations[0x13] = 5000;
  this->m_EventDurations[0x14] = 6000;
  this->m_EventDurations[0x19] = 6000;
  this->m_EventDurations[0x1a] = 8000;
  this->m_EventDurations[0x1b] = 4000;
  this->m_EventDurations[0x1c] = 4000;
  this->m_EventDurations[5] = 3000;
  this->m_EventDurations[6] = 3000;
  this->m_EventDurations[7] = 3000;
  this->m_EventDurations[8] = 3000;
  this->m_EventDurations[1] = 5000;
  this->m_EventDurations[2] = 5000;
  this->m_EventDurations[3] = 5000;
  this->m_EventDurations[4] = 3000;
  this->m_EventDurations[0xd] = 5000;
  this->m_EventDurations[0xe] = 6000;
  this->m_EventDurations[0xf] = 6000;
  this->m_EventDurations[0x10] = 6000;
  this->m_EventDurations[9] = 3000;
  this->m_EventDurations[10] = 6000;
  this->m_EventDurations[0xb] = 6000;
  this->m_EventDurations[0xc] = 8000;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6be94c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6be94c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6be95c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 3 | `0x6be960` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0xe, 1)` | Bitwise OR |
| 4 | `0x6be964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 5 | `0x6be964` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6be964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6be968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 8 | `0x6be968` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6be968` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6be96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000225, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x6be96c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6be96c` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x154, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6be96c` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6be96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x41f00000, 4)` | Store value to memory address |
| 15 | `0x6be984` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc590, 4), (const, 0x1, 4)` | Integer subtraction |
| 16 | `0x6be988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 17 | `0x6be988` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6be988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6be98c` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 20 | `0x6be98c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6be990` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x6be9a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6be9a0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6be9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x6be9a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6be9a8` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6be9a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000009d, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6be9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x7d0, 2)` | Store value to memory address |
| 29 | `0x6be9ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6be9ac` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6be9ac` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6be9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5, 1)` | Store value to memory address |
| 33 | `0x6be9b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6be9b0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6be9b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cd, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6be9b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x6be9b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1d, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6be9bc` | **CBRANCH** | `` | `(ram, 0x6be9a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6be9c4` | **CALLOTHER** | `(unique, 0x100003d5, 8)` | `(const, 0x10000000, 4), (const, 0x542fe5d5006be9c4, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 40 | `0x6be9c4` | **PTRADD** | `(unique, 0x100003dd, 8)` | `(unique, 0x100003b5, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6be9c4` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x100003dd, 8), (unique, 0x100003d5,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x6be9c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6bea18` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6bea30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ed, 8), (const, 0x1f40, 2)` | Store value to memory address |
| 45 | `0x6bea30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042d, 8), (const, 0x1770, 2)` | Store value to memory address |
| 46 | `0x6bea30` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6bea30` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6bea30` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6bea30` | **PTRADD** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003e5, 8), (const, 0x15, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6bea30` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6bea30` | **PTRADD** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003f5, 8), (const, 0x16, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6bea30` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6bea30` | **PTRADD** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000405, 8), (const, 0x17, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6bea30` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6bea30` | **PTRADD** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000415, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6bea30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fd, 8), (const, 0x1388, 2)` | Store value to memory address |
| 57 | `0x6bea30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040d, 8), (const, 0x1770, 2)` | Store value to memory address |
| 58 | `0x6bea30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041d, 8), (const, 0x1770, 2)` | Store value to memory address |
| 59 | `0x6bea30` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6bea30` | **PTRADD** | `(unique, 0x1000042d, 8)` | `(unique, 0x10000425, 8), (const, 0x11, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6bea30` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6bea30` | **PTRADD** | `(unique, 0x1000043d, 8)` | `(unique, 0x10000435, 8), (const, 0x12, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6bea30` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6bea30` | **PTRADD** | `(unique, 0x1000044d, 8)` | `(unique, 0x10000445, 8), (const, 0x13, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6bea30` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6bea30` | **PTRADD** | `(unique, 0x1000045d, 8)` | `(unique, 0x10000455, 8), (const, 0x14, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6bea30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043d, 8), (const, 0x1770, 2)` | Store value to memory address |
| 68 | `0x6bea30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044d, 8), (const, 0x1388, 2)` | Store value to memory address |
| 69 | `0x6bea30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045d, 8), (const, 0x1770, 2)` | Store value to memory address |
| 70 | `0x6bea48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046d, 8), (const, 0x1770, 2)` | Store value to memory address |
| 71 | `0x6bea48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6bea48` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6bea48` | **PTRADD** | `(unique, 0x1000046d, 8)` | `(unique, 0x10000465, 8), (const, 0x19, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6bea48` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6bea48` | **PTRADD** | `(unique, 0x1000047d, 8)` | `(unique, 0x10000475, 8), (const, 0x1a, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6bea48` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6bea48` | **PTRADD** | `(unique, 0x1000048d, 8)` | `(unique, 0x10000485, 8), (const, 0x1b, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6bea48` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6bea48` | **PTRADD** | `(unique, 0x1000049d, 8)` | `(unique, 0x10000495, 8), (const, 0x1c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6bea48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047d, 8), (const, 0x1f40, 2)` | Store value to memory address |
| 81 | `0x6bea48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048d, 8), (const, 0xfa0, 2)` | Store value to memory address |
| 82 | `0x6bea48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049d, 8), (const, 0xfa0, 2)` | Store value to memory address |
| 83 | `0x6bea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ad, 8), (const, 0x1388, 2)` | Store value to memory address |
| 84 | `0x6bea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ed, 8), (const, 0xbb8, 2)` | Store value to memory address |
| 85 | `0x6bea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052d, 8), (const, 0xbb8, 2)` | Store value to memory address |
| 86 | `0x6bea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056d, 8), (const, 0x1388, 2)` | Store value to memory address |
| 87 | `0x6bea4c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6bea4c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6bea4c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6bea4c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6bea4c` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6bea4c` | **PTRADD** | `(unique, 0x100004ad, 8)` | `(unique, 0x100004a5, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6bea4c` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6bea4c` | **PTRADD** | `(unique, 0x100004bd, 8)` | `(unique, 0x100004b5, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6bea4c` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6bea4c` | **PTRADD** | `(unique, 0x100004cd, 8)` | `(unique, 0x100004c5, 8), (const, 0xf, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6bea4c` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6bea4c` | **PTRADD** | `(unique, 0x100004dd, 8)` | `(unique, 0x100004d5, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6bea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bd, 8), (const, 0x1770, 2)` | Store value to memory address |
| 100 | `0x6bea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cd, 8), (const, 0x1770, 2)` | Store value to memory address |
| 101 | `0x6bea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004dd, 8), (const, 0x1770, 2)` | Store value to memory address |
| 102 | `0x6bea4c` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6bea4c` | **PTRADD** | `(unique, 0x100004ed, 8)` | `(unique, 0x100004e5, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6bea4c` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6bea4c` | **PTRADD** | `(unique, 0x100004fd, 8)` | `(unique, 0x100004f5, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6bea4c` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6bea4c` | **PTRADD** | `(unique, 0x1000050d, 8)` | `(unique, 0x10000505, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6bea4c` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6bea4c` | **PTRADD** | `(unique, 0x1000051d, 8)` | `(unique, 0x10000515, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x6bea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fd, 8), (const, 0x1770, 2)` | Store value to memory address |
| 111 | `0x6bea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050d, 8), (const, 0x1770, 2)` | Store value to memory address |
| 112 | `0x6bea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051d, 8), (const, 0x1f40, 2)` | Store value to memory address |
| 113 | `0x6bea4c` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6bea4c` | **PTRADD** | `(unique, 0x1000052d, 8)` | `(unique, 0x10000525, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6bea4c` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6bea4c` | **PTRADD** | `(unique, 0x1000053d, 8)` | `(unique, 0x10000535, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6bea4c` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6bea4c` | **PTRADD** | `(unique, 0x1000054d, 8)` | `(unique, 0x10000545, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6bea4c` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6bea4c` | **PTRADD** | `(unique, 0x1000055d, 8)` | `(unique, 0x10000555, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6bea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053d, 8), (const, 0xbb8, 2)` | Store value to memory address |
| 122 | `0x6bea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054d, 8), (const, 0xbb8, 2)` | Store value to memory address |
| 123 | `0x6bea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055d, 8), (const, 0xbb8, 2)` | Store value to memory address |
| 124 | `0x6bea4c` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6bea4c` | **PTRADD** | `(unique, 0x1000056d, 8)` | `(unique, 0x10000565, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x6bea4c` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6bea4c` | **PTRADD** | `(unique, 0x1000057d, 8)` | `(unique, 0x10000575, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6bea4c` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6bea4c` | **PTRADD** | `(unique, 0x1000058d, 8)` | `(unique, 0x10000585, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6bea4c` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6bea4c` | **PTRADD** | `(unique, 0x1000059d, 8)` | `(unique, 0x10000595, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x6bea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057d, 8), (const, 0x1388, 2)` | Store value to memory address |
| 133 | `0x6bea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058d, 8), (const, 0x1388, 2)` | Store value to memory address |
| 134 | `0x6bea4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059d, 8), (const, 0xbb8, 2)` | Store value to memory address |
| 135 | `0x6bea58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x6bea58` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 57 | 583 | 526 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 99 | 284 | 185 |
| lVar1 | (register, 0x4040, 8) | ? | — | 99 | 425 | 326 |
| lVar1 | (register, 0x4040, 8) | ? | — | 58 | 284 | 226 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CInterestingEvents * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x6be9a0 | PTRADD@0x6be9a8, PTRADD@0x6be9ac, PTRADD@0x6be9b0, INT_ADD@0x6be9b4 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 49

## Decompiler AST

Nodes: 278 | Edges: 277

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6be93c | — |
| block_1 | BlockNode | B1 | 0x6be9a0 | — |
| block_2 | BlockNode | B2 | 0x6be9c0 | — |
| stmt_0 | StmtNode | load | 0x6be94c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6be94c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6be95c | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6be960 | 3 |
| expr_7 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0xe, 1) | — | — |
| stmt_8 | StmtNode | store | 0x6be964 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6be964 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6be964 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6be968 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6be968 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6be968 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14c, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6be96c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000225, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6be96c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6be96c | 12 |
| expr_25 | ExprNode | (unique, 0x10000225, 8) (register, 0x4000, 8), (const, 0x154, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6be96c | 13 |
| expr_27 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6be96c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x41f00000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6be984 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (ram, 0xcdc590, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | store | 0x6be988 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6be988 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x37, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6be988 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6be98c | 19 |
| expr_39 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x80... | — | — |
| stmt_40 | StmtNode | assignment | 0x6be98c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6be990 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6be9a0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6be9a0 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_48 | StmtNode | store | 0x6be9a8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6be9a8 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x56, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6be9a8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6be9a8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | store | 0x6be9ac | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x7d0, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x6be9ac | 29 |
| expr_59 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x59, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6be9ac | 30 |
| expr_61 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6be9ac | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | store | 0x6be9b0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6be9b0 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x5f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6be9b0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6be9b0 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cd, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x6be9b4 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6be9b8 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1d, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6be9bc | 38 |
| expr_77 | ExprNode | None (ram, 0x6be9a0, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | call | 0x6be9c4 | 39 |
| expr_79 | ExprNode | (unique, 0x100003d5, 8) (const, 0x10000000, 4), (const, 0x542fe5d5006be9c4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6be9c4 | 40 |
| expr_81 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100003b5, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_82 | StmtNode | call | 0x6be9c4 | 41 |
| expr_83 | ExprNode | None (const, 0x10000003, 4), (unique, 0x100003dd, 8), (unique, 0x100003d5, 8)... | — | — |
| stmt_84 | StmtNode | assignment | 0x6be9c4 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1fd, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6bea18 | 43 |
| expr_87 | ExprNode | (unique, 0x100003b5, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6bea30 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ed, 8), (const, 0x1f40, 2) | — | — |
| stmt_90 | StmtNode | store | 0x6bea30 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042d, 8), (const, 0x1770, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bea30 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xd3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bea30 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xd4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bea30 | 48 |
| expr_97 | ExprNode | (unique, 0x100003e5, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bea30 | 49 |
| expr_99 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100003e5, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x6bea30 | 50 |
| expr_101 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bea30 | 51 |
| expr_103 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100003f5, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_104 | StmtNode | assignment | 0x6bea30 | 52 |
| expr_105 | ExprNode | (unique, 0x10000405, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6bea30 | 53 |
| expr_107 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x10000405, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x6bea30 | 54 |
| expr_109 | ExprNode | (unique, 0x10000415, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6bea30 | 55 |
| expr_111 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000415, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | store | 0x6bea30 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fd, 8), (const, 0x1388, 2) | — | — |
| stmt_114 | StmtNode | store | 0x6bea30 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040d, 8), (const, 0x1770, 2) | — | — |
| stmt_116 | StmtNode | store | 0x6bea30 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041d, 8), (const, 0x1770, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x6bea30 | 59 |
| expr_119 | ExprNode | (unique, 0x10000425, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bea30 | 60 |
| expr_121 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x10000425, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_122 | StmtNode | assignment | 0x6bea30 | 61 |
| expr_123 | ExprNode | (unique, 0x10000435, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bea30 | 62 |
| expr_125 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x10000435, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x6bea30 | 63 |
| expr_127 | ExprNode | (unique, 0x10000445, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6bea30 | 64 |
| expr_129 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x10000445, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_130 | StmtNode | assignment | 0x6bea30 | 65 |
| expr_131 | ExprNode | (unique, 0x10000455, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6bea30 | 66 |
| expr_133 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x10000455, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_134 | StmtNode | store | 0x6bea30 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043d, 8), (const, 0x1770, 2) | — | — |
| stmt_136 | StmtNode | store | 0x6bea30 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044d, 8), (const, 0x1388, 2) | — | — |
| stmt_138 | StmtNode | store | 0x6bea30 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045d, 8), (const, 0x1770, 2) | — | — |
| stmt_140 | StmtNode | store | 0x6bea48 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046d, 8), (const, 0x1770, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x6bea48 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xbb, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6bea48 | 72 |
| expr_145 | ExprNode | (unique, 0x10000465, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6bea48 | 73 |
| expr_147 | ExprNode | (unique, 0x1000046d, 8) (unique, 0x10000465, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_148 | StmtNode | assignment | 0x6bea48 | 74 |
| expr_149 | ExprNode | (unique, 0x10000475, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6bea48 | 75 |
| expr_151 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x10000475, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_152 | StmtNode | assignment | 0x6bea48 | 76 |
| expr_153 | ExprNode | (unique, 0x10000485, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6bea48 | 77 |
| expr_155 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x10000485, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_156 | StmtNode | assignment | 0x6bea48 | 78 |
| expr_157 | ExprNode | (unique, 0x10000495, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6bea48 | 79 |
| expr_159 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x10000495, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_160 | StmtNode | store | 0x6bea48 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047d, 8), (const, 0x1f40, 2) | — | — |
| stmt_162 | StmtNode | store | 0x6bea48 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048d, 8), (const, 0xfa0, 2) | — | — |
| stmt_164 | StmtNode | store | 0x6bea48 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049d, 8), (const, 0xfa0, 2) | — | — |
| stmt_166 | StmtNode | store | 0x6bea4c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ad, 8), (const, 0x1388, 2) | — | — |
| stmt_168 | StmtNode | store | 0x6bea4c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ed, 8), (const, 0xbb8, 2) | — | — |
| stmt_170 | StmtNode | store | 0x6bea4c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052d, 8), (const, 0xbb8, 2) | — | — |
| stmt_172 | StmtNode | store | 0x6bea4c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056d, 8), (const, 0x1388, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x6bea4c | 87 |
| expr_175 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xd6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6bea4c | 88 |
| expr_177 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xd7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6bea4c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xdc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6bea4c | 90 |
| expr_181 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xdd, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6bea4c | 91 |
| expr_183 | ExprNode | (unique, 0x100004a5, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6bea4c | 92 |
| expr_185 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x100004a5, 8), (const, 0xd, 8), (const, 0x2... | — | — |
| stmt_186 | StmtNode | assignment | 0x6bea4c | 93 |
| expr_187 | ExprNode | (unique, 0x100004b5, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6bea4c | 94 |
| expr_189 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x100004b5, 8), (const, 0xe, 8), (const, 0x2... | — | — |
| stmt_190 | StmtNode | assignment | 0x6bea4c | 95 |
| expr_191 | ExprNode | (unique, 0x100004c5, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6bea4c | 96 |
| expr_193 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x100004c5, 8), (const, 0xf, 8), (const, 0x2... | — | — |
| stmt_194 | StmtNode | assignment | 0x6bea4c | 97 |
| expr_195 | ExprNode | (unique, 0x100004d5, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6bea4c | 98 |
| expr_197 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x100004d5, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_198 | StmtNode | store | 0x6bea4c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bd, 8), (const, 0x1770, 2) | — | — |
| stmt_200 | StmtNode | store | 0x6bea4c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004cd, 8), (const, 0x1770, 2) | — | — |
| stmt_202 | StmtNode | store | 0x6bea4c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004dd, 8), (const, 0x1770, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x6bea4c | 102 |
| expr_205 | ExprNode | (unique, 0x100004e5, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6bea4c | 103 |
| expr_207 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x100004e5, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_208 | StmtNode | assignment | 0x6bea4c | 104 |
| expr_209 | ExprNode | (unique, 0x100004f5, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6bea4c | 105 |
| expr_211 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x100004f5, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_212 | StmtNode | assignment | 0x6bea4c | 106 |
| expr_213 | ExprNode | (unique, 0x10000505, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6bea4c | 107 |
| expr_215 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x10000505, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_216 | StmtNode | assignment | 0x6bea4c | 108 |
| expr_217 | ExprNode | (unique, 0x10000515, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6bea4c | 109 |
| expr_219 | ExprNode | (unique, 0x1000051d, 8) (unique, 0x10000515, 8), (const, 0xc, 8), (const, 0x2... | — | — |
| stmt_220 | StmtNode | store | 0x6bea4c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004fd, 8), (const, 0x1770, 2) | — | — |
| stmt_222 | StmtNode | store | 0x6bea4c | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050d, 8), (const, 0x1770, 2) | — | — |
| stmt_224 | StmtNode | store | 0x6bea4c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051d, 8), (const, 0x1f40, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x6bea4c | 113 |
| expr_227 | ExprNode | (unique, 0x10000525, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6bea4c | 114 |
| expr_229 | ExprNode | (unique, 0x1000052d, 8) (unique, 0x10000525, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_230 | StmtNode | assignment | 0x6bea4c | 115 |
| expr_231 | ExprNode | (unique, 0x10000535, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6bea4c | 116 |
| expr_233 | ExprNode | (unique, 0x1000053d, 8) (unique, 0x10000535, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_234 | StmtNode | assignment | 0x6bea4c | 117 |
| expr_235 | ExprNode | (unique, 0x10000545, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6bea4c | 118 |
| expr_237 | ExprNode | (unique, 0x1000054d, 8) (unique, 0x10000545, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_238 | StmtNode | assignment | 0x6bea4c | 119 |
| expr_239 | ExprNode | (unique, 0x10000555, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6bea4c | 120 |
| expr_241 | ExprNode | (unique, 0x1000055d, 8) (unique, 0x10000555, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_242 | StmtNode | store | 0x6bea4c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053d, 8), (const, 0xbb8, 2) | — | — |
| stmt_244 | StmtNode | store | 0x6bea4c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054d, 8), (const, 0xbb8, 2) | — | — |
| stmt_246 | StmtNode | store | 0x6bea4c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000055d, 8), (const, 0xbb8, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x6bea4c | 124 |
| expr_249 | ExprNode | (unique, 0x10000565, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6bea4c | 125 |
| expr_251 | ExprNode | (unique, 0x1000056d, 8) (unique, 0x10000565, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_252 | StmtNode | assignment | 0x6bea4c | 126 |
| expr_253 | ExprNode | (unique, 0x10000575, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6bea4c | 127 |
| expr_255 | ExprNode | (unique, 0x1000057d, 8) (unique, 0x10000575, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_256 | StmtNode | assignment | 0x6bea4c | 128 |
| expr_257 | ExprNode | (unique, 0x10000585, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6bea4c | 129 |
| expr_259 | ExprNode | (unique, 0x1000058d, 8) (unique, 0x10000585, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_260 | StmtNode | assignment | 0x6bea4c | 130 |
| expr_261 | ExprNode | (unique, 0x10000595, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6bea4c | 131 |
| expr_263 | ExprNode | (unique, 0x1000059d, 8) (unique, 0x10000595, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_264 | StmtNode | store | 0x6bea4c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057d, 8), (const, 0x1388, 2) | — | — |
| stmt_266 | StmtNode | store | 0x6bea4c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058d, 8), (const, 0x1388, 2) | — | — |
| stmt_268 | StmtNode | store | 0x6bea4c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059d, 8), (const, 0xbb8, 2) | — | — |
| stmt_270 | StmtNode | return | 0x6bea58 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6bea58 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6be94c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6be94c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14c, 8) | inferred |
| 2 | 0x6be95c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 3 | 0x6be960 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0xe, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0xe, 1) | inferred |
| 4 | 0x6be964 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 5 | 0x6be964 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x25, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x25, 4) | inferred |
| 6 | 0x6be964 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 7 | 0x6be968 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 8 | 0x6be968 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x28, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x28, 4) | inferred |
| 9 | 0x6be968 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14c, 8) | inferred |
| 10 | 0x6be96c | *((unique, 0x10000225, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000225, 8), (const, 0x0, 4) | exact |
| 11 | 0x6be96c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2a, 4) | inferred |
| 12 | 0x6be96c | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0x154, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x154, 8) | inferred |
| 13 | 0x6be96c | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 14 | 0x6be96c | *((unique, 0x1000022d, 8)) = (const, 0x41f00000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x41f00000, 4) | exact |
| 15 | 0x6be984 | (unique, 0x78c00, 4) = (ram, 0xcdc590, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xcdc590, 4), (const, 0x1, 4) | exact |
| 16 | 0x6be988 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 17 | 0x6be988 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x37, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x37, 4) | inferred |
| 18 | 0x6be988 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 19 | 0x6be98c | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 20 | 0x6be98c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x39, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x39, 4) | inferred |
| 21 | 0x6be990 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x6be9a0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x6be9a0 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 24 | 0x6be9a8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 25 | 0x6be9a8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x56, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x56, 4) | inferred |
| 26 | 0x6be9a8 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 27 | 0x6be9a8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000009d, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009d, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 28 | 0x6be9ac | *((unique, 0xbe00, 8)) = (const, 0x7d0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x7d0, 2) | exact |
| 29 | 0x6be9ac | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x59, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x59, 4) | inferred |
| 30 | 0x6be9ac | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 31 | 0x6be9ac | (unique, 0xbe00, 8) = ptradd((unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 32 | 0x6be9b0 | *((unique, 0xe300, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5, 1) | exact |
| 33 | 0x6be9b0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5f, 4) | inferred |
| 34 | 0x6be9b0 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 35 | 0x6be9b0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000cd, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cd, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 36 | 0x6be9b4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 37 | 0x6be9b8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1d, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1d, 8) | inferred |
| 38 | 0x6be9bc | if ((register, 0x108, 1)) goto (ram, 0x6be9a0, 1) |  | (ram, 0x6be9a0, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6be9c4 | (unique, 0x100003d5, 8) = (const, 0x10000000, 4)((const, 0x542fe5d5006be9c4, 8)) | (unique, 0x100003d5, 8) | (const, 0x10000000, 4), (const, 0x542fe5d5006be9c4, 8) | inferred |
| 40 | 0x6be9c4 | (unique, 0x100003dd, 8) = ptradd((unique, 0x100003b5, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100003dd, 8) | (unique, 0x100003b5, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 41 | 0x6be9c4 | (const, 0x10000003, 4)((unique, 0x100003dd, 8), (unique, 0x100003d5, 8), (const, 0x1c, 4)) |  | (const, 0x10000003, 4), (unique, 0x100003dd, 8), (unique, 0x100003d... | inferred |
| 42 | 0x6be9c4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1fd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1fd, 4) | inferred |
| 43 | 0x6bea18 | (unique, 0x100003b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100003b5, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 44 | 0x6bea30 | *((unique, 0x100003ed, 8)) = (const, 0x1f40, 2) |  | (const, 0x1b1, 4), (unique, 0x100003ed, 8), (const, 0x1f40, 2) | exact |
| 45 | 0x6bea30 | *((unique, 0x1000042d, 8)) = (const, 0x1770, 2) |  | (const, 0x1b1, 4), (unique, 0x1000042d, 8), (const, 0x1770, 2) | exact |
| 46 | 0x6bea30 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd3, 4) | inferred |
| 47 | 0x6bea30 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd4, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd4, 4) | inferred |
| 48 | 0x6bea30 | (unique, 0x100003e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x100003e5, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 49 | 0x6bea30 | (unique, 0x100003ed, 8) = ptradd((unique, 0x100003e5, 8), (const, 0x15, 8), (const, 0x2, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100003e5, 8), (const, 0x15, 8), (const, 0x2, 8) | inferred |
| 50 | 0x6bea30 | (unique, 0x100003f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 51 | 0x6bea30 | (unique, 0x100003fd, 8) = ptradd((unique, 0x100003f5, 8), (const, 0x16, 8), (const, 0x2, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003f5, 8), (const, 0x16, 8), (const, 0x2, 8) | inferred |
| 52 | 0x6bea30 | (unique, 0x10000405, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 53 | 0x6bea30 | (unique, 0x1000040d, 8) = ptradd((unique, 0x10000405, 8), (const, 0x17, 8), (const, 0x2, 8)) | (unique, 0x1000040d, 8) | (unique, 0x10000405, 8), (const, 0x17, 8), (const, 0x2, 8) | inferred |
| 54 | 0x6bea30 | (unique, 0x10000415, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 55 | 0x6bea30 | (unique, 0x1000041d, 8) = ptradd((unique, 0x10000415, 8), (const, 0x18, 8), (const, 0x2, 8)) | (unique, 0x1000041d, 8) | (unique, 0x10000415, 8), (const, 0x18, 8), (const, 0x2, 8) | inferred |
| 56 | 0x6bea30 | *((unique, 0x100003fd, 8)) = (const, 0x1388, 2) |  | (const, 0x1b1, 4), (unique, 0x100003fd, 8), (const, 0x1388, 2) | exact |
| 57 | 0x6bea30 | *((unique, 0x1000040d, 8)) = (const, 0x1770, 2) |  | (const, 0x1b1, 4), (unique, 0x1000040d, 8), (const, 0x1770, 2) | exact |
| 58 | 0x6bea30 | *((unique, 0x1000041d, 8)) = (const, 0x1770, 2) |  | (const, 0x1b1, 4), (unique, 0x1000041d, 8), (const, 0x1770, 2) | exact |
| 59 | 0x6bea30 | (unique, 0x10000425, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000425, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 60 | 0x6bea30 | (unique, 0x1000042d, 8) = ptradd((unique, 0x10000425, 8), (const, 0x11, 8), (const, 0x2, 8)) | (unique, 0x1000042d, 8) | (unique, 0x10000425, 8), (const, 0x11, 8), (const, 0x2, 8) | inferred |
| 61 | 0x6bea30 | (unique, 0x10000435, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000435, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 62 | 0x6bea30 | (unique, 0x1000043d, 8) = ptradd((unique, 0x10000435, 8), (const, 0x12, 8), (const, 0x2, 8)) | (unique, 0x1000043d, 8) | (unique, 0x10000435, 8), (const, 0x12, 8), (const, 0x2, 8) | inferred |
| 63 | 0x6bea30 | (unique, 0x10000445, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000445, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 64 | 0x6bea30 | (unique, 0x1000044d, 8) = ptradd((unique, 0x10000445, 8), (const, 0x13, 8), (const, 0x2, 8)) | (unique, 0x1000044d, 8) | (unique, 0x10000445, 8), (const, 0x13, 8), (const, 0x2, 8) | inferred |
| 65 | 0x6bea30 | (unique, 0x10000455, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000455, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 66 | 0x6bea30 | (unique, 0x1000045d, 8) = ptradd((unique, 0x10000455, 8), (const, 0x14, 8), (const, 0x2, 8)) | (unique, 0x1000045d, 8) | (unique, 0x10000455, 8), (const, 0x14, 8), (const, 0x2, 8) | inferred |
| 67 | 0x6bea30 | *((unique, 0x1000043d, 8)) = (const, 0x1770, 2) |  | (const, 0x1b1, 4), (unique, 0x1000043d, 8), (const, 0x1770, 2) | exact |
| 68 | 0x6bea30 | *((unique, 0x1000044d, 8)) = (const, 0x1388, 2) |  | (const, 0x1b1, 4), (unique, 0x1000044d, 8), (const, 0x1388, 2) | exact |
| 69 | 0x6bea30 | *((unique, 0x1000045d, 8)) = (const, 0x1770, 2) |  | (const, 0x1b1, 4), (unique, 0x1000045d, 8), (const, 0x1770, 2) | exact |
| 70 | 0x6bea48 | *((unique, 0x1000046d, 8)) = (const, 0x1770, 2) |  | (const, 0x1b1, 4), (unique, 0x1000046d, 8), (const, 0x1770, 2) | exact |
| 71 | 0x6bea48 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xbb, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xbb, 4) | inferred |
| 72 | 0x6bea48 | (unique, 0x10000465, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000465, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 73 | 0x6bea48 | (unique, 0x1000046d, 8) = ptradd((unique, 0x10000465, 8), (const, 0x19, 8), (const, 0x2, 8)) | (unique, 0x1000046d, 8) | (unique, 0x10000465, 8), (const, 0x19, 8), (const, 0x2, 8) | inferred |
| 74 | 0x6bea48 | (unique, 0x10000475, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000475, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 75 | 0x6bea48 | (unique, 0x1000047d, 8) = ptradd((unique, 0x10000475, 8), (const, 0x1a, 8), (const, 0x2, 8)) | (unique, 0x1000047d, 8) | (unique, 0x10000475, 8), (const, 0x1a, 8), (const, 0x2, 8) | inferred |
| 76 | 0x6bea48 | (unique, 0x10000485, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000485, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 77 | 0x6bea48 | (unique, 0x1000048d, 8) = ptradd((unique, 0x10000485, 8), (const, 0x1b, 8), (const, 0x2, 8)) | (unique, 0x1000048d, 8) | (unique, 0x10000485, 8), (const, 0x1b, 8), (const, 0x2, 8) | inferred |
| 78 | 0x6bea48 | (unique, 0x10000495, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000495, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 79 | 0x6bea48 | (unique, 0x1000049d, 8) = ptradd((unique, 0x10000495, 8), (const, 0x1c, 8), (const, 0x2, 8)) | (unique, 0x1000049d, 8) | (unique, 0x10000495, 8), (const, 0x1c, 8), (const, 0x2, 8) | inferred |
| 80 | 0x6bea48 | *((unique, 0x1000047d, 8)) = (const, 0x1f40, 2) |  | (const, 0x1b1, 4), (unique, 0x1000047d, 8), (const, 0x1f40, 2) | exact |
| 81 | 0x6bea48 | *((unique, 0x1000048d, 8)) = (const, 0xfa0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000048d, 8), (const, 0xfa0, 2) | exact |
| 82 | 0x6bea48 | *((unique, 0x1000049d, 8)) = (const, 0xfa0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000049d, 8), (const, 0xfa0, 2) | exact |
| 83 | 0x6bea4c | *((unique, 0x100004ad, 8)) = (const, 0x1388, 2) |  | (const, 0x1b1, 4), (unique, 0x100004ad, 8), (const, 0x1388, 2) | exact |
| 84 | 0x6bea4c | *((unique, 0x100004ed, 8)) = (const, 0xbb8, 2) |  | (const, 0x1b1, 4), (unique, 0x100004ed, 8), (const, 0xbb8, 2) | exact |
| 85 | 0x6bea4c | *((unique, 0x1000052d, 8)) = (const, 0xbb8, 2) |  | (const, 0x1b1, 4), (unique, 0x1000052d, 8), (const, 0xbb8, 2) | exact |
| 86 | 0x6bea4c | *((unique, 0x1000056d, 8)) = (const, 0x1388, 2) |  | (const, 0x1b1, 4), (unique, 0x1000056d, 8), (const, 0x1388, 2) | exact |
| 87 | 0x6bea4c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd6, 4) | inferred |
| 88 | 0x6bea4c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd7, 4) | inferred |
| 89 | 0x6bea4c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xdc, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xdc, 4) | inferred |
| 90 | 0x6bea4c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xdd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xdd, 4) | inferred |
| 91 | 0x6bea4c | (unique, 0x100004a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x100004a5, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 92 | 0x6bea4c | (unique, 0x100004ad, 8) = ptradd((unique, 0x100004a5, 8), (const, 0xd, 8), (const, 0x2, 8)) | (unique, 0x100004ad, 8) | (unique, 0x100004a5, 8), (const, 0xd, 8), (const, 0x2, 8) | inferred |
| 93 | 0x6bea4c | (unique, 0x100004b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x100004b5, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 94 | 0x6bea4c | (unique, 0x100004bd, 8) = ptradd((unique, 0x100004b5, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0x100004bd, 8) | (unique, 0x100004b5, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 95 | 0x6bea4c | (unique, 0x100004c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x100004c5, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 96 | 0x6bea4c | (unique, 0x100004cd, 8) = ptradd((unique, 0x100004c5, 8), (const, 0xf, 8), (const, 0x2, 8)) | (unique, 0x100004cd, 8) | (unique, 0x100004c5, 8), (const, 0xf, 8), (const, 0x2, 8) | inferred |
| 97 | 0x6bea4c | (unique, 0x100004d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x100004d5, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 98 | 0x6bea4c | (unique, 0x100004dd, 8) = ptradd((unique, 0x100004d5, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0x100004dd, 8) | (unique, 0x100004d5, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 99 | 0x6bea4c | *((unique, 0x100004bd, 8)) = (const, 0x1770, 2) |  | (const, 0x1b1, 4), (unique, 0x100004bd, 8), (const, 0x1770, 2) | exact |
| 100 | 0x6bea4c | *((unique, 0x100004cd, 8)) = (const, 0x1770, 2) |  | (const, 0x1b1, 4), (unique, 0x100004cd, 8), (const, 0x1770, 2) | exact |
| 101 | 0x6bea4c | *((unique, 0x100004dd, 8)) = (const, 0x1770, 2) |  | (const, 0x1b1, 4), (unique, 0x100004dd, 8), (const, 0x1770, 2) | exact |
| 102 | 0x6bea4c | (unique, 0x100004e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x100004e5, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 103 | 0x6bea4c | (unique, 0x100004ed, 8) = ptradd((unique, 0x100004e5, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0x100004ed, 8) | (unique, 0x100004e5, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 104 | 0x6bea4c | (unique, 0x100004f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x100004f5, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 105 | 0x6bea4c | (unique, 0x100004fd, 8) = ptradd((unique, 0x100004f5, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0x100004fd, 8) | (unique, 0x100004f5, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 106 | 0x6bea4c | (unique, 0x10000505, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000505, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 107 | 0x6bea4c | (unique, 0x1000050d, 8) = ptradd((unique, 0x10000505, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0x1000050d, 8) | (unique, 0x10000505, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 108 | 0x6bea4c | (unique, 0x10000515, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000515, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 109 | 0x6bea4c | (unique, 0x1000051d, 8) = ptradd((unique, 0x10000515, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x1000051d, 8) | (unique, 0x10000515, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 110 | 0x6bea4c | *((unique, 0x100004fd, 8)) = (const, 0x1770, 2) |  | (const, 0x1b1, 4), (unique, 0x100004fd, 8), (const, 0x1770, 2) | exact |
| 111 | 0x6bea4c | *((unique, 0x1000050d, 8)) = (const, 0x1770, 2) |  | (const, 0x1b1, 4), (unique, 0x1000050d, 8), (const, 0x1770, 2) | exact |
| 112 | 0x6bea4c | *((unique, 0x1000051d, 8)) = (const, 0x1f40, 2) |  | (const, 0x1b1, 4), (unique, 0x1000051d, 8), (const, 0x1f40, 2) | exact |
| 113 | 0x6bea4c | (unique, 0x10000525, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000525, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 114 | 0x6bea4c | (unique, 0x1000052d, 8) = ptradd((unique, 0x10000525, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x1000052d, 8) | (unique, 0x10000525, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 115 | 0x6bea4c | (unique, 0x10000535, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000535, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 116 | 0x6bea4c | (unique, 0x1000053d, 8) = ptradd((unique, 0x10000535, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0x1000053d, 8) | (unique, 0x10000535, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 117 | 0x6bea4c | (unique, 0x10000545, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000545, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 118 | 0x6bea4c | (unique, 0x1000054d, 8) = ptradd((unique, 0x10000545, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0x1000054d, 8) | (unique, 0x10000545, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 119 | 0x6bea4c | (unique, 0x10000555, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000555, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 120 | 0x6bea4c | (unique, 0x1000055d, 8) = ptradd((unique, 0x10000555, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x1000055d, 8) | (unique, 0x10000555, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 121 | 0x6bea4c | *((unique, 0x1000053d, 8)) = (const, 0xbb8, 2) |  | (const, 0x1b1, 4), (unique, 0x1000053d, 8), (const, 0xbb8, 2) | exact |
| 122 | 0x6bea4c | *((unique, 0x1000054d, 8)) = (const, 0xbb8, 2) |  | (const, 0x1b1, 4), (unique, 0x1000054d, 8), (const, 0xbb8, 2) | exact |
| 123 | 0x6bea4c | *((unique, 0x1000055d, 8)) = (const, 0xbb8, 2) |  | (const, 0x1b1, 4), (unique, 0x1000055d, 8), (const, 0xbb8, 2) | exact |
| 124 | 0x6bea4c | (unique, 0x10000565, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000565, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 125 | 0x6bea4c | (unique, 0x1000056d, 8) = ptradd((unique, 0x10000565, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x1000056d, 8) | (unique, 0x10000565, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 126 | 0x6bea4c | (unique, 0x10000575, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000575, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 127 | 0x6bea4c | (unique, 0x1000057d, 8) = ptradd((unique, 0x10000575, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x1000057d, 8) | (unique, 0x10000575, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 128 | 0x6bea4c | (unique, 0x10000585, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000585, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 129 | 0x6bea4c | (unique, 0x1000058d, 8) = ptradd((unique, 0x10000585, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x1000058d, 8) | (unique, 0x10000585, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 130 | 0x6bea4c | (unique, 0x10000595, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000595, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 131 | 0x6bea4c | (unique, 0x1000059d, 8) = ptradd((unique, 0x10000595, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x1000059d, 8) | (unique, 0x10000595, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 132 | 0x6bea4c | *((unique, 0x1000057d, 8)) = (const, 0x1388, 2) |  | (const, 0x1b1, 4), (unique, 0x1000057d, 8), (const, 0x1388, 2) | exact |
| 133 | 0x6bea4c | *((unique, 0x1000058d, 8)) = (const, 0x1388, 2) |  | (const, 0x1b1, 4), (unique, 0x1000058d, 8), (const, 0x1388, 2) | exact |
| 134 | 0x6bea4c | *((unique, 0x1000059d, 8)) = (const, 0xbb8, 2) |  | (const, 0x1b1, 4), (unique, 0x1000059d, 8), (const, 0xbb8, 2) | exact |
| 135 | 0x6bea58 | return  |  | (const, 0x0, 8) | inferred |
| 136 | 0x6bea58 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6be93c\n0x6be99c"]
    BB1["Block 1\n0x6be9a0\n0x6be9bc"]
    BB2["Block 2\n0x6be9c0\n0x6bea58"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6be93c | 0x6be99c | 0 | 1 |
| 1 | 0x6be9a0 | 0x6be9bc | 2 | 2 |
| 2 | 0x6be9c0 | 0x6bea58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6be93c\n0x6be99f"]
    BB1["Block 1\n0x6be9a0\n0x6be9bf"]
    BB2["Block 2\n0x6be9c0\n0x6bea5b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6be93c | 0x6be99f | 25 |
| 1 | 0x6be9a0 | 0x6be9bf | 8 |
| 2 | 0x6be9c0 | 0x6bea5b | 39 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CInterestingEvents * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000225, 8) |
| global_write | addr: (unique, 0x1000022d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000003, 4) |
| global_write | addr: (unique, 0x100003ed, 8) |
| global_write | addr: (unique, 0x1000042d, 8) |
| global_write | addr: (unique, 0x100003fd, 8) |
| global_write | addr: (unique, 0x1000040d, 8) |
| global_write | addr: (unique, 0x1000041d, 8) |
| global_write | addr: (unique, 0x1000043d, 8) |
| global_write | addr: (unique, 0x1000044d, 8) |
| global_write | addr: (unique, 0x1000045d, 8) |
| global_write | addr: (unique, 0x1000046d, 8) |
| global_write | addr: (unique, 0x1000047d, 8) |
| global_write | addr: (unique, 0x1000048d, 8) |
| global_write | addr: (unique, 0x1000049d, 8) |
| global_write | addr: (unique, 0x100004ad, 8) |
| global_write | addr: (unique, 0x100004ed, 8) |
| global_write | addr: (unique, 0x1000052d, 8) |
| global_write | addr: (unique, 0x1000056d, 8) |
| global_write | addr: (unique, 0x100004bd, 8) |
| global_write | addr: (unique, 0x100004cd, 8) |
| global_write | addr: (unique, 0x100004dd, 8) |

## Call Graph

```mermaid
flowchart LR
    CInterestingEvents["CInterestingEvents"]
    CInterestingEvents_caller["CInterestingEvents"]
    CInterestingEvents_caller --> CInterestingEvents
    memset_callee["memset"]
    CInterestingEvents -->|"call"| memset_callee
    None_callee[""]
    CInterestingEvents -->|"call"| None_callee
    None_callee[""]
    CInterestingEvents -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CInterestingEvents` | `CInterestingEvents` | `0x31e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x6be98c` | No | Yes | memset |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x6be9c4` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x6be9c4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940540` | — | — | DATA | No | Yes |
| `0x31e92c` | CInterestingEvents::CInterestingEvents | CInterestingEvents | COMPUTED_CALL | Yes | Yes |
| `0x87dc80` | — | — | INDIRECTION | No | Yes |
| `0x8e6a50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CInterestingEvents::CInterestingEvents | CInterestingEvents | WRITE | Yes | Yes |

## Class Context: `CInterestingEvents`

```mermaid
classDiagram
    class CInterestingEvents {
        TInterestingEvent[8] m_Events
        uint8[29] m_EventPriorities
        uint16[29] m_EventDurations
        uint32[29] m_NextTimeToAcceptEvents
        uint8:1 m_bIsActive
        ScanForNearbyEntities()
        CInterestingEvents()
        InvalidateNonVisibleEvents()
        GetInterestingEvent()
        Add()
    }
    note "No inheritance relations found"
```

