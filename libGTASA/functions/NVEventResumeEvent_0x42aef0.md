# Function: `NVEventResumeEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42aef0` |
| **Signature** | `void NVEventResumeEvent(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x42aef0` .. `0x42af8f` |

## Function Metadata

**Comment:**

nv_event.cpp:1113
DWARF DIE: 249e42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42aef0
 * Signature: void NVEventResumeEvent(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: NVEventInsertNewest @ 0x435044 | (global)
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: NVEvent * | NVEvent
 * TYPE: typedef int32_t __int32_t | typedef int32_t __int32_t
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Enum "NVEventType": Some values do not have unique names */
/* nv_event.cpp:1113
   DWARF DIE: 249e42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NVEventResumeEvent(void)

{
  NVEvent *ev;
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  int32_t local_38;
  
                    /* Unresolved local var: NVEvent ev@[???] */
                    /* Begin: inline void NVEventFlushQueue(NVEventQueue * q)
                       Unresolved local var: int newNextInsertIndex@[???] */
  pthread_mutex_lock((pthread_mutex_t *)&s_eventQueue.m_mutex);
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int i@[???] */
  if (s_eventQueue.m_headIndex != s_eventQueue.m_nextInsertIndex) {
    lVar2 = (long)s_eventQueue.m_headIndex;
    uVar1 = s_eventQueue.m_headIndex;
    do {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: NVEvent * ev@[???] */
      if (s_eventQueue.m_events[(int)uVar1].m_type - NV_EVENT_WINDOW_SIZE < 4) {
        *(undefined8 *)((long)&s_eventQueue.m_events[lVar2].m_data + 0xc) =
             *(undefined8 *)((long)&s_eventQueue.m_events[(int)uVar1].m_data + 0xc);
        uVar3 = *(undefined8 *)(s_eventQueue.m_events + (int)uVar1);
        *(undefined8 *)((long)&s_eventQueue.m_events[lVar2].m_data + 4) =
             *(undefined8 *)((long)&s_eventQueue.m_events[(int)uVar1].m_data + 4);
        *(undefined8 *)(s_eventQueue.m_events + lVar2) = uVar3;
        break;
      }
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 != s_eventQueue.m_nextInsertIndex);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&s_eventQueue.m_mutex);
  local_38 = 9;
  NVEventInsertNewest((NVEventQueue *)&stack0xffffffffffffffc8,ev);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42af10` | **CALL** | `` | `(ram, 0x326d00, 8), (unique, 0x10000230, 8)` | Direct function call |
| 1 | `0x42af10` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x42af10` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x42af10` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x42af10` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x42af10` | **CAST** | `(unique, 0x10000230, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 6 | `0x42af18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b610c, 4), (ram, 0x9b6108, 4)` | Integer inequality comparison (!=) |
| 7 | `0x42af1c` | **CBRANCH** | `` | `(ram, 0x42af68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x42af20` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x9b610c, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x42af24` | **COPY** | `(unique, 0x1000022c, 4)` | `(ram, 0x9b610c, 4)` | Direct copy/assignment of a value |
| 10 | `0x42af28` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000022c, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x42af28` | **INT_SEXT** | `(unique, 0x10000214, 8)` | `(unique, 0x10000238, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x42af28` | **INT_SEXT** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000023c, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x42af28` | **INT_SEXT** | `(unique, 0x10000224, 8)` | `(unique, 0x10000260, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x42af28` | **CAST** | `(unique, 0x10000238, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 15 | `0x42af28` | **CAST** | `(unique, 0x1000023c, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 16 | `0x42af28` | **CAST** | `(unique, 0x10000260, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 17 | `0x42af2c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8)` | Load value from memory address |
| 18 | `0x42af2c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x42af2c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x10000064, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x42af2c` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x10000114, 8), (unique, 0x10000214, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x42af2c` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x42af30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49300, 4), (const, 0x6, 4)` | Integer subtraction |
| 23 | `0x42af38` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 24 | `0x42af38` | **CBRANCH** | `` | `(ram, 0x42af50, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 25 | `0x42af3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x42af40` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 27 | `0x42af44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (ram, 0x9b6108, 4)` | Integer inequality comparison (!=) |
| 28 | `0x42af48` | **CBRANCH** | `` | `(ram, 0x42af28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x42af50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x42af50` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x42af50` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000a4, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x42af50` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000012c, 8), (unique, 0x1000021c, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x42af50` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x42af50` | **INT_ADD** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0xc, 8)` | Integer addition |
| 35 | `0x42af50` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 36 | `0x42af50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000248, 8)` | Type cast without changing bit representation |
| 37 | `0x42af5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 38 | `0x42af5c` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x42af5c` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x42af5c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x42af5c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x100000b4, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x42af5c` | **PTRADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x10000144, 8), (register, 0x4050, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x42af5c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x42af5c` | **INT_ADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0xc, 8)` | Integer addition |
| 45 | `0x42af5c` | **CAST** | `(unique, 0x10000250, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 46 | `0x42af5c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000258, 8)` | Type cast without changing bit representation |
| 47 | `0x42af60` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 48 | `0x42af60` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000274, 8)` | Load value from memory address |
| 49 | `0x42af60` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x42af60` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000084, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x42af60` | **PTRADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000015c, 8), (unique, 0x10000224, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x42af60` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x42af60` | **INT_ADD** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x4, 8)` | Integer addition |
| 54 | `0x42af60` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 55 | `0x42af60` | **CAST** | `(unique, 0x1000001b, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 56 | `0x42af60` | **CAST** | `(unique, 0x10000274, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 57 | `0x42af64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000023, 8), (register, 0x5008, 8)` | Store value to memory address |
| 58 | `0x42af64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8), (register, 0x5000, 8)` | Store value to memory address |
| 59 | `0x42af64` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x42af64` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x42af64` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x42af64` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x42af64` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x42af64` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x42af64` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x10000074, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x42af64` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000094, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x42af64` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000174, 8), (register, 0x4050, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x42af64` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x1000018c, 8), (register, 0x4050, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x42af64` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x42af64` | **INT_ADD** | `(unique, 0x10000284, 8)` | `(unique, 0x1000027c, 8), (const, 0x4, 8)` | Integer addition |
| 71 | `0x42af64` | **CAST** | `(unique, 0x1000027c, 8)` | `(unique, 0x100001fc, 8)` | Type cast without changing bit representation |
| 72 | `0x42af64` | **CAST** | `(unique, 0x10000023, 8)` | `(unique, 0x10000284, 8)` | Type cast without changing bit representation |
| 73 | `0x42af64` | **CAST** | `(unique, 0x1000028c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 74 | `0x42af68` | **MULTIEQUAL** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (ram, 0x9b6108, 4), (ram, 0x9b6108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x42af68` | **MULTIEQUAL** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (ram, 0x9b610c, 4), (ram, 0x9b610c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x42af6c` | **CALL** | `` | `(ram, 0x31c990, 8), (unique, 0x10000294, 8)` | Direct function call |
| 77 | `0x42af6c` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x42af6c` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x42af6c` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x42af6c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x42af6c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x42af6c` | **CAST** | `(unique, 0x10000294, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 83 | `0x42af74` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x42af74` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000029c, 8)` | Type cast without changing bit representation |
| 85 | `0x42af78` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 86 | `0x42af7c` | **CALL** | `` | `(ram, 0x435044, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 87 | `0x42af7c` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x42af7c` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x42af7c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x42af8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x42af8c` | **COPY** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4)` | Direct copy/assignment of a value |
| 92 | `0x42af8c` | **COPY** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4050, 8) | ? | — | 56 | 425 | 369 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 89 | 329 | 240 |
| uVar1 | (unique, 0x1000022c, 4) | ? | — | 329 | 432 | 103 |
| uVar1 | (register, 0x4048, 4) | ? | — | 85 | 440 | 355 |
| ev | (register, 0x4008, 8) | ? | — | 117 | 255 | 138 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 115 | 357 | 242 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 357 | 357 | 0 |
| uVar3 | (register, 0x5000, 8) | ? | — | 163 | 166 | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4048, 4) | 0x42af28 | CAST@0x42af28, CAST@0x42af28, CAST@0x42af28, INT_ADD@0x42af3c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42aef0 | — |
| block_1 | BlockNode | B1 | 0x42af20 | — |
| block_2 | BlockNode | B2 | 0x42af28 | — |
| block_3 | BlockNode | B3 | 0x42af50 | — |
| block_4 | BlockNode | B4 | 0x42af3c | — |
| block_5 | BlockNode | B5 | 0x42af68 | — |
| stmt_0 | StmtNode | call | 0x42af10 | 0 |
| expr_1 | ExprNode | None (ram, 0x326d00, 8), (unique, 0x10000230, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42af10 | 1 |
| expr_3 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x25, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x42af10 | 2 |
| expr_5 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x25, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x42af10 | 3 |
| expr_7 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42af10 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x42af10 | 5 |
| expr_11 | ExprNode | (unique, 0x10000230, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x42af18 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0x9b610c, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x42af1c | 7 |
| expr_15 | ExprNode | None (ram, 0x42af68, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x42af20 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (ram, 0x9b610c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x42af24 | 9 |
| expr_19 | ExprNode | (unique, 0x1000022c, 4) (ram, 0x9b610c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x42af28 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (unique, 0x1000022c, 4), (unique, 0x24300, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x42af28 | 11 |
| expr_23 | ExprNode | (unique, 0x10000214, 8) (unique, 0x10000238, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x42af28 | 12 |
| expr_25 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x1000023c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x42af28 | 13 |
| expr_27 | ExprNode | (unique, 0x10000224, 8) (unique, 0x10000260, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x42af28 | 14 |
| expr_29 | ExprNode | (unique, 0x10000238, 4) (register, 0x4048, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x42af28 | 15 |
| expr_31 | ExprNode | (unique, 0x1000023c, 4) (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x42af28 | 16 |
| expr_33 | ExprNode | (unique, 0x10000260, 4) (register, 0x4048, 4) | — | — |
| stmt_34 | StmtNode | load | 0x42af2c | 17 |
| expr_35 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x1000020c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x42af2c | 18 |
| expr_37 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x42af2c | 19 |
| expr_39 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000064, 8), (const, 0xa8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x42af2c | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (unique, 0x10000114, 8), (unique, 0x10000214, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x42af2c | 21 |
| expr_43 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x42af30 | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49300, 4), (const, 0x6, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x42af38 | 23 |
| expr_47 | ExprNode | (unique, 0x2000, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x42af38 | 24 |
| expr_49 | ExprNode | None (ram, 0x42af50, 1), (unique, 0x2000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x42af3c | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x42af40 | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x42af44 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x42af48 | 28 |
| expr_57 | ExprNode | None (ram, 0x42af28, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x42af50 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x42af50 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x42af50 | 31 |
| expr_63 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000a4, 8), (const, 0xa8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x42af50 | 32 |
| expr_65 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000012c, 8), (unique, 0x1000021c, 8), (co... | — | — |
| stmt_66 | StmtNode | assignment | 0x42af50 | 33 |
| expr_67 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x42af50 | 34 |
| expr_69 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0xc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x42af50 | 35 |
| expr_71 | ExprNode | (unique, 0x10000240, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x42af50 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000248, 8) | — | — |
| stmt_74 | StmtNode | store | 0x42af5c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x42af5c | 38 |
| expr_77 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x93, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x42af5c | 39 |
| expr_79 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x93, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x42af5c | 40 |
| expr_81 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x42af5c | 41 |
| expr_83 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000b4, 8), (const, 0xa8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x42af5c | 42 |
| expr_85 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x10000144, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x42af5c | 43 |
| expr_87 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x42af5c | 44 |
| expr_89 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x42af5c | 45 |
| expr_91 | ExprNode | (unique, 0x10000250, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x42af5c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000258, 8) | — | — |
| stmt_94 | StmtNode | load | 0x42af60 | 47 |
| expr_95 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_96 | StmtNode | load | 0x42af60 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000274, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x42af60 | 49 |
| expr_99 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x42af60 | 50 |
| expr_101 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000084, 8), (const, 0xa8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x42af60 | 51 |
| expr_103 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000015c, 8), (unique, 0x10000224, 8), (co... | — | — |
| stmt_104 | StmtNode | assignment | 0x42af60 | 52 |
| expr_105 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x42af60 | 53 |
| expr_107 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x42af60 | 54 |
| expr_109 | ExprNode | (unique, 0x10000264, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x42af60 | 55 |
| expr_111 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x42af60 | 56 |
| expr_113 | ExprNode | (unique, 0x10000274, 8) (register, 0x4060, 8) | — | — |
| stmt_114 | StmtNode | store | 0x42af64 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000023, 8), (register, 0x5008, 8) | — | — |
| stmt_116 | StmtNode | store | 0x42af64 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028c, 8), (register, 0x5000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x42af64 | 59 |
| expr_119 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0xa5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x42af64 | 60 |
| expr_121 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0xa6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x42af64 | 61 |
| expr_123 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0xa5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x42af64 | 62 |
| expr_125 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0xa6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x42af64 | 63 |
| expr_127 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x42af64 | 64 |
| expr_129 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x42af64 | 65 |
| expr_131 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000074, 8), (const, 0xa8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x42af64 | 66 |
| expr_133 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000094, 8), (const, 0xa8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x42af64 | 67 |
| expr_135 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000174, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | assignment | 0x42af64 | 68 |
| expr_137 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x1000018c, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_138 | StmtNode | assignment | 0x42af64 | 69 |
| expr_139 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001f4, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x42af64 | 70 |
| expr_141 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000027c, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x42af64 | 71 |
| expr_143 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x100001fc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x42af64 | 72 |
| expr_145 | ExprNode | (unique, 0x10000023, 8) (unique, 0x10000284, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x42af64 | 73 |
| expr_147 | ExprNode | (unique, 0x1000028c, 8) (unique, 0xcb00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x42af68 | 74 |
| expr_149 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x42af68 | 75 |
| expr_151 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | — | — |
| stmt_152 | StmtNode | call | 0x42af6c | 76 |
| expr_153 | ExprNode | None (ram, 0x31c990, 8), (unique, 0x10000294, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x42af6c | 77 |
| expr_155 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x69, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x42af6c | 78 |
| expr_157 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x69, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x42af6c | 79 |
| expr_159 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x69, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x42af6c | 80 |
| expr_161 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x42af6c | 81 |
| expr_163 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x42af6c | 82 |
| expr_165 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x42af74 | 83 |
| expr_167 | ExprNode | (unique, 0x1000029c, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x42af74 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x42af78 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x9, 4) | — | — |
| stmt_172 | StmtNode | call | 0x42af7c | 86 |
| expr_173 | ExprNode | None (ram, 0x435044, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x42af7c | 87 |
| expr_175 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x75, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x42af7c | 88 |
| expr_177 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x75, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x42af7c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x75, 4) | — | — |
| stmt_180 | StmtNode | return | 0x42af8c | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x42af8c | 91 |
| expr_183 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x42af8c | 92 |
| expr_185 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42af10 | (ram, 0x326d00, 8)((unique, 0x10000230, 8)) |  | (ram, 0x326d00, 8), (unique, 0x10000230, 8) | inferred |
| 1 | 0x42af10 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x25, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x25, 4) | inferred |
| 2 | 0x42af10 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x25, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x25, 4) | inferred |
| 3 | 0x42af10 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 4 | 0x42af10 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 5 | 0x42af10 | (unique, 0x10000230, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x10000230, 8) | (unique, 0x1000004c, 8) | inferred |
| 6 | 0x42af18 | (register, 0x108, 1) = int_notequal((ram, 0x9b610c, 4), (ram, 0x9b6108, 4)) | (register, 0x108, 1) | (ram, 0x9b610c, 4), (ram, 0x9b6108, 4) | inferred |
| 7 | 0x42af1c | if ((register, 0x108, 1)) goto (ram, 0x42af68, 1) |  | (ram, 0x42af68, 1), (register, 0x108, 1) | inferred |
| 8 | 0x42af20 | (register, 0x4050, 8) = int_sext((ram, 0x9b610c, 4)) | (register, 0x4050, 8) | (ram, 0x9b610c, 4) | inferred |
| 9 | 0x42af24 | (unique, 0x1000022c, 4) = copy((ram, 0x9b610c, 4)) | (unique, 0x1000022c, 4) | (ram, 0x9b610c, 4) | inferred |
| 10 | 0x42af28 | (register, 0x4048, 4) = phi((unique, 0x1000022c, 4), (unique, 0x24300, 4)) | (register, 0x4048, 4) | (unique, 0x1000022c, 4), (unique, 0x24300, 4) | inferred |
| 11 | 0x42af28 | (unique, 0x10000214, 8) = int_sext((unique, 0x10000238, 4)) | (unique, 0x10000214, 8) | (unique, 0x10000238, 4) | inferred |
| 12 | 0x42af28 | (unique, 0x1000021c, 8) = int_sext((unique, 0x1000023c, 4)) | (unique, 0x1000021c, 8) | (unique, 0x1000023c, 4) | inferred |
| 13 | 0x42af28 | (unique, 0x10000224, 8) = int_sext((unique, 0x10000260, 4)) | (unique, 0x10000224, 8) | (unique, 0x10000260, 4) | inferred |
| 14 | 0x42af28 | (unique, 0x10000238, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000238, 4) | (register, 0x4048, 4) | inferred |
| 15 | 0x42af28 | (unique, 0x1000023c, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000023c, 4) | (register, 0x4048, 4) | inferred |
| 16 | 0x42af28 | (unique, 0x10000260, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000260, 4) | (register, 0x4048, 4) | inferred |
| 17 | 0x42af2c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x1000020c, 8) | exact |
| 18 | 0x42af2c | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 19 | 0x42af2c | (unique, 0x10000114, 8) = ptrsub((unique, 0x10000064, 8), (const, 0xa8, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000064, 8), (const, 0xa8, 8) | inferred |
| 20 | 0x42af2c | (register, 0x4060, 8) = ptradd((unique, 0x10000114, 8), (unique, 0x10000214, 8), (const, 0x18, 8)) | (register, 0x4060, 8) | (unique, 0x10000114, 8), (unique, 0x10000214, 8), (const, 0x18, 8) | inferred |
| 21 | 0x42af2c | (unique, 0x1000020c, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 22 | 0x42af30 | (unique, 0x78c00, 4) = (unique, 0x49300, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (unique, 0x49300, 4), (const, 0x6, 4) | exact |
| 23 | 0x42af38 | (unique, 0x2000, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x2000, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 24 | 0x42af38 | if ((unique, 0x2000, 1)) goto (ram, 0x42af50, 1) |  | (ram, 0x42af50, 1), (unique, 0x2000, 1) | inferred |
| 25 | 0x42af3c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 26 | 0x42af40 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 27 | 0x42af44 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (ram, 0x9b6108, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (ram, 0x9b6108, 4) | inferred |
| 28 | 0x42af48 | if ((register, 0x108, 1)) goto (ram, 0x42af28, 1) |  | (ram, 0x42af28, 1), (register, 0x108, 1) | inferred |
| 29 | 0x42af50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x42af50 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 31 | 0x42af50 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0xa8, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000a4, 8), (const, 0xa8, 8) | inferred |
| 32 | 0x42af50 | (unique, 0x100001a4, 8) = ptradd((unique, 0x1000012c, 8), (unique, 0x1000021c, 8), (const, 0x18, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000012c, 8), (unique, 0x1000021c, 8), (const, 0x18, 8) | inferred |
| 33 | 0x42af50 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x4, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0x4, 8) | inferred |
| 34 | 0x42af50 | (unique, 0x10000248, 8) = (unique, 0x10000240, 8) + (const, 0xc, 8) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0xc, 8) | exact |
| 35 | 0x42af50 | (unique, 0x10000240, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0x10000240, 8) | (unique, 0x100001ac, 8) | inferred |
| 36 | 0x42af50 | (unique, 0xc200, 8) = cast((unique, 0x10000248, 8)) | (unique, 0xc200, 8) | (unique, 0x10000248, 8) | inferred |
| 37 | 0x42af5c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 38 | 0x42af5c | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x93, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x93, 4) | inferred |
| 39 | 0x42af5c | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x93, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x93, 4) | inferred |
| 40 | 0x42af5c | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 41 | 0x42af5c | (unique, 0x10000144, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0xa8, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000b4, 8), (const, 0xa8, 8) | inferred |
| 42 | 0x42af5c | (unique, 0x100001bc, 8) = ptradd((unique, 0x10000144, 8), (register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0x100001bc, 8) | (unique, 0x10000144, 8), (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 43 | 0x42af5c | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x4, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x4, 8) | inferred |
| 44 | 0x42af5c | (unique, 0x10000258, 8) = (unique, 0x10000250, 8) + (const, 0xc, 8) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0xc, 8) | exact |
| 45 | 0x42af5c | (unique, 0x10000250, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0x10000250, 8) | (unique, 0x100001c4, 8) | inferred |
| 46 | 0x42af5c | (unique, 0xc200, 8) = cast((unique, 0x10000258, 8)) | (unique, 0xc200, 8) | (unique, 0x10000258, 8) | inferred |
| 47 | 0x42af60 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 48 | 0x42af60 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000274, 8) | exact |
| 49 | 0x42af60 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 50 | 0x42af60 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0xa8, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000084, 8), (const, 0xa8, 8) | inferred |
| 51 | 0x42af60 | (unique, 0x100001d4, 8) = ptradd((unique, 0x1000015c, 8), (unique, 0x10000224, 8), (const, 0x18, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000015c, 8), (unique, 0x10000224, 8), (const, 0x18, 8) | inferred |
| 52 | 0x42af60 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x4, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (const, 0x4, 8) | inferred |
| 53 | 0x42af60 | (unique, 0x1000026c, 8) = (unique, 0x10000264, 8) + (const, 0x4, 8) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x4, 8) | exact |
| 54 | 0x42af60 | (unique, 0x10000264, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x10000264, 8) | (unique, 0x100001dc, 8) | inferred |
| 55 | 0x42af60 | (unique, 0x1000001b, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0x1000001b, 8) | (unique, 0x1000026c, 8) | inferred |
| 56 | 0x42af60 | (unique, 0x10000274, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000274, 8) | (register, 0x4060, 8) | inferred |
| 57 | 0x42af64 | *((unique, 0x10000023, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000023, 8), (register, 0x5008, 8) | exact |
| 58 | 0x42af64 | *((unique, 0x1000028c, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000028c, 8), (register, 0x5000, 8) | exact |
| 59 | 0x42af64 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0xa5, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0xa5, 4) | inferred |
| 60 | 0x42af64 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0xa6, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0xa6, 4) | inferred |
| 61 | 0x42af64 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0xa5, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0xa5, 4) | inferred |
| 62 | 0x42af64 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0xa6, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0xa6, 4) | inferred |
| 63 | 0x42af64 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 64 | 0x42af64 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 65 | 0x42af64 | (unique, 0x10000174, 8) = ptrsub((unique, 0x10000074, 8), (const, 0xa8, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000074, 8), (const, 0xa8, 8) | inferred |
| 66 | 0x42af64 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0xa8, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000094, 8), (const, 0xa8, 8) | inferred |
| 67 | 0x42af64 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000174, 8), (register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000174, 8), (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 68 | 0x42af64 | (unique, 0x100001f4, 8) = ptradd((unique, 0x1000018c, 8), (register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0x100001f4, 8) | (unique, 0x1000018c, 8), (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 69 | 0x42af64 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x4, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100001f4, 8), (const, 0x4, 8) | inferred |
| 70 | 0x42af64 | (unique, 0x10000284, 8) = (unique, 0x1000027c, 8) + (const, 0x4, 8) | (unique, 0x10000284, 8) | (unique, 0x1000027c, 8), (const, 0x4, 8) | exact |
| 71 | 0x42af64 | (unique, 0x1000027c, 8) = cast((unique, 0x100001fc, 8)) | (unique, 0x1000027c, 8) | (unique, 0x100001fc, 8) | inferred |
| 72 | 0x42af64 | (unique, 0x10000023, 8) = cast((unique, 0x10000284, 8)) | (unique, 0x10000023, 8) | (unique, 0x10000284, 8) | inferred |
| 73 | 0x42af64 | (unique, 0x1000028c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000028c, 8) | (unique, 0xcb00, 8) | inferred |
| 74 | 0x42af68 | (ram, 0x9b6108, 4) = phi((ram, 0x9b6108, 4), (ram, 0x9b6108, 4), (ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | inferred |
| 75 | 0x42af68 | (ram, 0x9b610c, 4) = phi((ram, 0x9b610c, 4), (ram, 0x9b610c, 4), (ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | inferred |
| 76 | 0x42af6c | (ram, 0x31c990, 8)((unique, 0x10000294, 8)) |  | (ram, 0x31c990, 8), (unique, 0x10000294, 8) | inferred |
| 77 | 0x42af6c | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x69, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x69, 4) | inferred |
| 78 | 0x42af6c | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x69, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x69, 4) | inferred |
| 79 | 0x42af6c | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x69, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x69, 4) | inferred |
| 80 | 0x42af6c | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 81 | 0x42af6c | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 82 | 0x42af6c | (unique, 0x10000294, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000005c, 8) | inferred |
| 83 | 0x42af74 | (unique, 0x1000029c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x1000029c, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 84 | 0x42af74 | (unique, 0x23700, 8) = cast((unique, 0x1000029c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029c, 8) | inferred |
| 85 | 0x42af78 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x9, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x9, 4) | inferred |
| 86 | 0x42af7c | (ram, 0x435044, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x435044, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 87 | 0x42af7c | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x75, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x75, 4) | inferred |
| 88 | 0x42af7c | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x75, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x75, 4) | inferred |
| 89 | 0x42af7c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x75, 4) | inferred |
| 90 | 0x42af8c | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x42af8c | (ram, 0x9b6108, 4) = copy((ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4) | inferred |
| 92 | 0x42af8c | (ram, 0x9b610c, 4) = copy((ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x42aef0\n0x42af1c"]
    BB1["Block 1\n0x42af20\n0x42af24"]
    BB2["Block 2\n0x42af28\n0x42af38"]
    BB3["Block 3\n0x42af50\n0x42af64"]
    BB4["Block 4\n0x42af3c\n0x42af48"]
    BB5["Block 5\n0x42af68\n0x42af8c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42aef0 | 0x42af1c | 0 | 2 |
| 1 | 0x42af20 | 0x42af24 | 1 | 1 |
| 2 | 0x42af28 | 0x42af38 | 2 | 2 |
| 3 | 0x42af50 | 0x42af64 | 1 | 1 |
| 4 | 0x42af3c | 0x42af48 | 1 | 2 |
| 5 | 0x42af68 | 0x42af8c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x42aef0\n0x42af1f"]
    BB1["Block 1\n0x42af20\n0x42af27"]
    BB2["Block 2\n0x42af28\n0x42af3b"]
    BB3["Block 3\n0x42af3c\n0x42af4b"]
    BB4["Block 4\n0x42af4c\n0x42af4f"]
    BB5["Block 5\n0x42af50\n0x42af67"]
    BB6["Block 6\n0x42af68\n0x42af8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42aef0 | 0x42af1f | 12 |
| 1 | 0x42af20 | 0x42af27 | 2 |
| 2 | 0x42af28 | 0x42af3b | 5 |
| 3 | 0x42af3c | 0x42af4b | 4 |
| 4 | 0x42af4c | 0x42af4f | 1 |
| 5 | 0x42af50 | 0x42af67 | 6 |
| 6 | 0x42af68 | 0x42af8f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000023, 8) |
| global_write | addr: (unique, 0x1000028c, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (ram, 0x435044, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NVEventResumeEvent["NVEventResumeEvent"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    NVEventResumeEvent -->|"call"| pthread_mutex_lock_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    NVEventResumeEvent -->|"call"| pthread_mutex_unlock_callee
    NVEventInsertNewest_callee["NVEventInsertNewest"]
    NVEventResumeEvent -->|"call"| NVEventInsertNewest_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x42af10` | No | Yes | pthread_mutex_lock |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x42af6c` | No | Yes | pthread_mutex_unlock |
| `NVEventInsertNewest` | `—` | `0x435044` | `0x42af7c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d8a0` | — | — | INDIRECTION | No | Yes |
| `0x8a34c8` | — | — | DATA | No | Yes |
| `0x924cd0` | — | — | DATA | No | Yes |
