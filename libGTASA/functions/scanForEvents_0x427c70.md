# Function: `scanForEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427c70` |
| **Signature** | `bool scanForEvents(NVEventQueue * q)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x427c70` .. `0x427e1b` |

## Function Metadata

**Comment:**

nv_event.cpp:502
DWARF DIE: 245de9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427c70
 * Signature: bool scanForEvents(NVEventQueue * q)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: NVEventQueue * | NVEventQueue
 */

/* WARNING: Enum "NVEventType": Some values do not have unique names */
/* nv_event.cpp:502
   DWARF DIE: 245de9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool scanForEvents(NVEventQueue *q)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  long lVar4;
  
  __android_log_print(3,"NVEvent","scanForEvents");
                    /* Begin: lexical_block_0
                       Unresolved local var: int32_t i@[???] */
  if (0 < s_eventQueue.m_waitEventTypeCount) {
    lVar4 = 0;
    do {
                    /* Begin: inline char * NVEventGetEventStr(NVEventType eventType) */
      pcVar2 = "unknown event type!";
      if (s_eventQueue.m_waitEventTypes[lVar4] - 1U < 10) {
        pcVar2 = (&PTR_s_NV_EVENT_KEY_00924d40)[(int)(s_eventQueue.m_waitEventTypes[lVar4] - 1U)];
      }
      __android_log_print(3,"NVEvent","    event %s",pcVar2);
      lVar4 = lVar4 + 1;
    } while (lVar4 < s_eventQueue.m_waitEventTypeCount);
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32_t i@[???] */
  if (s_eventQueue.m_headIndex != s_eventQueue.m_nextInsertIndex) {
    uVar3 = s_eventQueue.m_headIndex;
    do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: NVEvent * event@[???] */
                    /* Begin: inline char * NVEventGetEventStr(NVEventType eventType) */
      uVar1 = s_eventQueue.m_events[(int)uVar3].m_type - NV_EVENT_KEY;
      pcVar2 = "unknown event type!";
      if (uVar1 < 10) {
        pcVar2 = (&PTR_s_NV_EVENT_KEY_00924d40)[(int)uVar1];
      }
      __android_log_print(3,"NVEvent","examining event type [%d]: %s",uVar3,pcVar2);
                    /* Begin: inline bool isEventType(NVEventQueue * q, NVEvent * event)
                       Begin: lexical_block_1_0_1_0
                       Unresolved local var: int32_t i@[???] */
      if (0 < s_eventQueue.m_waitEventTypeCount) {
        lVar4 = 0;
        do {
          if (s_eventQueue.m_events[(int)uVar3].m_type == s_eventQueue.m_waitEventTypes[lVar4]) {
            __android_log_print(3,"NVEvent","event matched");
            return true;
          }
          lVar4 = lVar4 + 1;
        } while (lVar4 < s_eventQueue.m_waitEventTypeCount);
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 != s_eventQueue.m_nextInsertIndex);
  }
  __android_log_print(3,"NVEvent","event not matched");
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427ca0` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000069, 8), (unique...` | Direct function call |
| 1 | `0x427ca0` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x427ca0` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x427ca0` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x427ca0` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x427ca0` | **COPY** | `(unique, 0x10000069, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 6 | `0x427ca0` | **COPY** | `(unique, 0x10000091, 8)` | `(const, 0x83875a, 8)` | Direct copy/assignment of a value |
| 7 | `0x427cb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9b61a8, 4)` | Signed integer less-than (<) |
| 8 | `0x427cb4` | **CBRANCH** | `` | `(ram, 0x427d18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x427cc8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x427ccc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8373f8, 8)` | Direct copy/assignment of a value |
| 11 | `0x427cdc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x427cdc` | **MULTIEQUAL** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (ram, 0x9b6108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x427cdc` | **MULTIEQUAL** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (ram, 0x9b610c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x427cdc` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x427cdc` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x427ce4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x427ce4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9b61a0, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x427ce8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer subtraction |
| 19 | `0x427cf0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 20 | `0x427cf0` | **CBRANCH** | `` | `(ram, 0x427cf8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x427cf0` | **COPY** | `(unique, 0x10000131, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x427cf4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000145, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x427cf4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x427cf4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0x924d40, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x427cf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b9, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x427cf4` | **CAST** | `(unique, 0x10000145, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 27 | `0x427cf8` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10000131, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x427d04` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000071, 8), (unique...` | Direct function call |
| 29 | `0x427d04` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x427d04` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x427d04` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x427d04` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x427d04` | **COPY** | `(unique, 0x10000071, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 34 | `0x427d04` | **COPY** | `(unique, 0x10000099, 8)` | `(const, 0x838768, 8)` | Direct copy/assignment of a value |
| 35 | `0x427d08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9b61a8, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x427d0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x427d14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 38 | `0x427d14` | **CBRANCH** | `` | `(ram, 0x427cdc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x427d18` | **MULTIEQUAL** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (ram, 0x9b6108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x427d18` | **MULTIEQUAL** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (ram, 0x9b610c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x427d18` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x427d18` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x427d1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b610c, 4), (ram, 0x9b6108, 4)` | Integer inequality comparison (!=) |
| 44 | `0x427d20` | **CBRANCH** | `` | `(ram, 0x427d44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x427d24` | **MULTIEQUAL** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (ram, 0x9b6108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x427d24` | **MULTIEQUAL** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (ram, 0x9b610c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x427d24` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x427d24` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x427d38` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000079, 8), (unique...` | Direct function call |
| 50 | `0x427d38` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x427d38` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x427d38` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x427d38` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x427d38` | **COPY** | `(unique, 0x10000079, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 55 | `0x427d38` | **COPY** | `(unique, 0x100000b1, 8)` | `(const, 0x8387a1, 8)` | Direct copy/assignment of a value |
| 56 | `0x427d58` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8373f8, 8)` | Direct copy/assignment of a value |
| 57 | `0x427d68` | **COPY** | `(unique, 0x10000141, 4)` | `(ram, 0x9b610c, 4)` | Direct copy/assignment of a value |
| 58 | `0x427d6c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000149, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x427d6c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000141, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x427d6c` | **MULTIEQUAL** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (ram, 0x9b6108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x427d6c` | **MULTIEQUAL** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (ram, 0x9b610c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x427d6c` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x427d6c` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x427d6c` | **CAST** | `(unique, 0x10000149, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 65 | `0x427d70` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000121, 8)` | Load value from memory address |
| 66 | `0x427d70` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x427d70` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000c9, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x427d70` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x10000109, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x427d70` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x427d78` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer subtraction |
| 71 | `0x427d80` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 72 | `0x427d80` | **CBRANCH** | `` | `(ram, 0x427d88, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x427d80` | **COPY** | `(unique, 0x10000139, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 74 | `0x427d84` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000014d, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x427d84` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x427d84` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0x924d40, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x427d84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c1, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x427d84` | **CAST** | `(unique, 0x1000014d, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 79 | `0x427d88` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x10000139, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x427d98` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000081, 8), (unique...` | Direct function call |
| 81 | `0x427d98` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x427d98` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x427d98` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x427d98` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x427d98` | **COPY** | `(unique, 0x10000081, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 86 | `0x427d98` | **COPY** | `(unique, 0x100000a1, 8)` | `(const, 0x838775, 8)` | Direct copy/assignment of a value |
| 87 | `0x427d9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9b61a8, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x427da4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9b61a8, 4)` | Signed integer less-than (<) |
| 89 | `0x427da4` | **CBRANCH** | `` | `(ram, 0x427dcc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x427da8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 91 | `0x427da8` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x427db0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x427db4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 94 | `0x427db4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x427db4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9b61a0, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x427db8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 97 | `0x427dbc` | **CBRANCH** | `` | `(ram, 0x427de4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x427dc0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 99 | `0x427dc8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 100 | `0x427dc8` | **CBRANCH** | `` | `(ram, 0x427db4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x427dd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x427dd4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 103 | `0x427dd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (ram, 0x9b6108, 4)` | Integer inequality comparison (!=) |
| 104 | `0x427ddc` | **CBRANCH** | `` | `(ram, 0x427d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x427df8` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000089, 8), (unique...` | Direct function call |
| 106 | `0x427df8` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x427df8` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x427df8` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x427df8` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x427df8` | **COPY** | `(unique, 0x10000089, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 111 | `0x427df8` | **COPY** | `(unique, 0x100000a9, 8)` | `(const, 0x838793, 8)` | Direct copy/assignment of a value |
| 112 | `0x427e00` | **COPY** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4)` | Direct copy/assignment of a value |
| 113 | `0x427e00` | **COPY** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4)` | Direct copy/assignment of a value |
| 114 | `0x427e00` | **COPY** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8)` | Direct copy/assignment of a value |
| 115 | `0x427e00` | **COPY** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4)` | Direct copy/assignment of a value |
| 116 | `0x427e18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 117 | `0x427e18` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x427e18` | **COPY** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4)` | Direct copy/assignment of a value |
| 119 | `0x427e18` | **COPY** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4)` | Direct copy/assignment of a value |
| 120 | `0x427e18` | **COPY** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8)` | Direct copy/assignment of a value |
| 121 | `0x427e18` | **COPY** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4)` | Direct copy/assignment of a value |
| 122 | `0x427e18` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 123 | `0x427e18` | **COPY** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4)` | Direct copy/assignment of a value |
| 124 | `0x427e18` | **COPY** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4)` | Direct copy/assignment of a value |
| 125 | `0x427e18` | **COPY** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8)` | Direct copy/assignment of a value |
| 126 | `0x427e18` | **COPY** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4)` | Direct copy/assignment of a value |
| 127 | `0x427e18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 296 | 1110 | 814 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 159 | 859 | 700 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 364 | 820 | 456 |
| lVar4 | (register, 0x4058, 8) | ? | — | 364 | 1087 | 723 |
| lVar4 | (register, 0x4058, 8) | ? | — | 344 | 820 | 476 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 159 | 1083 | 924 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 88 | 859 | 771 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 389 | 889 | 500 |
| uVar3 | (unique, 0x10000141, 4) | ? | — | 889 | 1107 | 218 |
| uVar3 | (register, 0x4098, 4) | ? | — | 323 | 1109 | 786 |
| pcVar2 | (unique, 0x10000131, 8) | ? | — | 743 | 1105 | 362 |
| pcVar2 | (unique, 0x10000139, 8) | ? | — | 752 | 1106 | 354 |
| pcVar2 | (register, 0x4018, 8) | ? | — | 152 | 743 | 591 |
| pcVar2 | (register, 0x4018, 8) | ? | — | 145 | 743 | 598 |
| pcVar2 | (register, 0x4020, 8) | ? | — | 323 | 752 | 429 |
| pcVar2 | (register, 0x4020, 8) | ? | — | 315 | 752 | 437 |
| q | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| q | NVEventQueue * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4058, 8) | 0x427db4 | PTRADD@0x427db4, INT_ADD@0x427dc0 |
| lVar4 | (register, 0x40a8, 8) | 0x427cdc | PTRADD@0x427ce4, INT_ADD@0x427d0c |
| uVar3 | (register, 0x4098, 4) | 0x427d6c | CAST@0x427d6c, CALL@0x427d98, INT_ADD@0x427dd0 |
| pcVar2 | (register, 0x4018, 8) | 0x427cf8 | CALL@0x427d04 |
| pcVar2 | (register, 0x4020, 8) | 0x427d88 | CALL@0x427d98 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 40

## Decompiler AST

Nodes: 273 | Edges: 272

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x427c70 | — |
| block_1 | BlockNode | B1 | 0x427cb8 | — |
| block_2 | BlockNode | B2 | 0x427cdc | — |
| block_3 | BlockNode | B3 | 0x427cf4 | — |
| block_4 | BlockNode | B4 | 0x427cf8 | — |
| block_5 | BlockNode | B5 | 0x427d18 | — |
| block_6 | BlockNode | B6 | 0x427d44 | — |
| block_7 | BlockNode | B7 | 0x427d6c | — |
| block_8 | BlockNode | B8 | 0x427d84 | — |
| block_9 | BlockNode | B9 | 0x427d88 | — |
| block_10 | BlockNode | B10 | 0x427da8 | — |
| block_11 | BlockNode | B11 | 0x427db4 | — |
| block_12 | BlockNode | B12 | 0x427de4 | — |
| block_13 | BlockNode | B13 | 0x427dc0 | — |
| block_14 | BlockNode | B14 | 0x427dcc | — |
| block_15 | BlockNode | B15 | 0x427d24 | — |
| stmt_0 | StmtNode | call | 0x427ca0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000069, 8), (unique, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x427ca0 | 1 |
| expr_3 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x3c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x427ca0 | 2 |
| expr_5 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x3c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x427ca0 | 3 |
| expr_7 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0x3c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x427ca0 | 4 |
| expr_9 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0x3c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x427ca0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000069, 8) (const, 0x83740c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x427ca0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000091, 8) (const, 0x83875a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x427cb4 | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9b61a8, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x427cb4 | 8 |
| expr_17 | ExprNode | None (ram, 0x427d18, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x427cc8 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x427ccc | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (const, 0x8373f8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x427cdc | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x427cdc | 12 |
| expr_25 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x427cdc | 13 |
| expr_27 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x427cdc | 14 |
| expr_29 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x427cdc | 15 |
| expr_31 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4) | — | — |
| stmt_32 | StmtNode | load | 0x427ce4 | 16 |
| expr_33 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x427ce4 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (ram, 0x9b61a0, 8), (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x427ce8 | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x427cf0 | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x427cf0 | 20 |
| expr_41 | ExprNode | None (ram, 0x427cf8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x427cf0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000131, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x427cf4 | 22 |
| expr_45 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000145, 4) | — | — |
| stmt_46 | StmtNode | load | 0x427cf4 | 23 |
| expr_47 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x427cf4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0x924d40, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x427cf4 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b9, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_52 | StmtNode | assignment | 0x427cf4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000145, 4) (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x427cf8 | 27 |
| expr_55 | ExprNode | (register, 0x4018, 8) (unique, 0x10000131, 8), (register, 0x4018, 8) | — | — |
| stmt_56 | StmtNode | call | 0x427d04 | 28 |
| expr_57 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000071, 8), (unique, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x427d04 | 29 |
| expr_59 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x98, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x427d04 | 30 |
| expr_61 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x98, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x427d04 | 31 |
| expr_63 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0x98, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x427d04 | 32 |
| expr_65 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0x98, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x427d04 | 33 |
| expr_67 | ExprNode | (unique, 0x10000071, 8) (const, 0x83740c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x427d04 | 34 |
| expr_69 | ExprNode | (unique, 0x10000099, 8) (const, 0x838768, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x427d08 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (ram, 0x9b61a8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x427d0c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x427d14 | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x427d14 | 38 |
| expr_77 | ExprNode | None (ram, 0x427cdc, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x427d18 | 39 |
| expr_79 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x427d18 | 40 |
| expr_81 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x427d18 | 41 |
| expr_83 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x427d18 | 42 |
| expr_85 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x427d1c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (ram, 0x9b610c, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x427d20 | 44 |
| expr_89 | ExprNode | None (ram, 0x427d44, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x427d24 | 45 |
| expr_91 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x427d24 | 46 |
| expr_93 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x427d24 | 47 |
| expr_95 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x427d24 | 48 |
| expr_97 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4) | — | — |
| stmt_98 | StmtNode | call | 0x427d38 | 49 |
| expr_99 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000079, 8), (unique, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x427d38 | 50 |
| expr_101 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0xd5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x427d38 | 51 |
| expr_103 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0xd5, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x427d38 | 52 |
| expr_105 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0xd5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x427d38 | 53 |
| expr_107 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0xd5, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x427d38 | 54 |
| expr_109 | ExprNode | (unique, 0x10000079, 8) (const, 0x83740c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x427d38 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b1, 8) (const, 0x8387a1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x427d58 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (const, 0x8373f8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x427d68 | 57 |
| expr_115 | ExprNode | (unique, 0x10000141, 4) (ram, 0x9b610c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x427d6c | 58 |
| expr_117 | ExprNode | (unique, 0x6db00, 8) (unique, 0x10000149, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x427d6c | 59 |
| expr_119 | ExprNode | (register, 0x4098, 4) (unique, 0x10000141, 4), (unique, 0x24300, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x427d6c | 60 |
| expr_121 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x427d6c | 61 |
| expr_123 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x427d6c | 62 |
| expr_125 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x427d6c | 63 |
| expr_127 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x427d6c | 64 |
| expr_129 | ExprNode | (unique, 0x10000149, 4) (register, 0x4098, 4) | — | — |
| stmt_130 | StmtNode | load | 0x427d70 | 65 |
| expr_131 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000121, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x427d70 | 66 |
| expr_133 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x427d70 | 67 |
| expr_135 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000c9, 8), (const, 0xa8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x427d70 | 68 |
| expr_137 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000109, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_138 | StmtNode | assignment | 0x427d70 | 69 |
| expr_139 | ExprNode | (unique, 0x10000121, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x427d78 | 70 |
| expr_141 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49300, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x427d80 | 71 |
| expr_143 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x427d80 | 72 |
| expr_145 | ExprNode | None (ram, 0x427d88, 1), (unique, 0x1d00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x427d80 | 73 |
| expr_147 | ExprNode | (unique, 0x10000139, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x427d84 | 74 |
| expr_149 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000014d, 4) | — | — |
| stmt_150 | StmtNode | load | 0x427d84 | 75 |
| expr_151 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x427d84 | 76 |
| expr_153 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0x924d40, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x427d84 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c1, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_156 | StmtNode | assignment | 0x427d84 | 78 |
| expr_157 | ExprNode | (unique, 0x1000014d, 4) (unique, 0x78c00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x427d88 | 79 |
| expr_159 | ExprNode | (register, 0x4020, 8) (unique, 0x10000139, 8), (register, 0x4020, 8) | — | — |
| stmt_160 | StmtNode | call | 0x427d98 | 80 |
| expr_161 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000081, 8), (unique, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x427d98 | 81 |
| expr_163 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x143, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x427d98 | 82 |
| expr_165 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x143, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x427d98 | 83 |
| expr_167 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0x143, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x427d98 | 84 |
| expr_169 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0x143, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x427d98 | 85 |
| expr_171 | ExprNode | (unique, 0x10000081, 8) (const, 0x83740c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x427d98 | 86 |
| expr_173 | ExprNode | (unique, 0x100000a1, 8) (const, 0x838775, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x427d9c | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (ram, 0x9b61a8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x427da4 | 88 |
| expr_177 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9b61a8, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x427da4 | 89 |
| expr_179 | ExprNode | None (ram, 0x427dcc, 1), (unique, 0x2400, 1) | — | — |
| stmt_180 | StmtNode | load | 0x427da8 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x427da8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000129, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x427db0 | 92 |
| expr_185 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x427db4 | 93 |
| expr_187 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x427db4 | 94 |
| expr_189 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x427db4 | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (ram, 0x9b61a0, 8), (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x427db8 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x427dbc | 97 |
| expr_195 | ExprNode | None (ram, 0x427de4, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x427dc0 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x427dc8 | 99 |
| expr_199 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x427dc8 | 100 |
| expr_201 | ExprNode | None (ram, 0x427db4, 1), (unique, 0x2400, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x427dd0 | 101 |
| expr_203 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x427dd4 | 102 |
| expr_205 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x427dd8 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x427ddc | 104 |
| expr_209 | ExprNode | None (ram, 0x427d6c, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | call | 0x427df8 | 105 |
| expr_211 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000089, 8), (unique, 0... | — | — |
| stmt_212 | StmtNode | assignment | 0x427df8 | 106 |
| expr_213 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x1a7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x427df8 | 107 |
| expr_215 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x1a7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x427df8 | 108 |
| expr_217 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0x1a7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x427df8 | 109 |
| expr_219 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0x1a7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x427df8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000089, 8) (const, 0x83740c, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x427df8 | 111 |
| expr_223 | ExprNode | (unique, 0x100000a9, 8) (const, 0x838793, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x427e00 | 112 |
| expr_225 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x427e00 | 113 |
| expr_227 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x427e00 | 114 |
| expr_229 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x427e00 | 115 |
| expr_231 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4) | — | — |
| stmt_232 | StmtNode | return | 0x427e18 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x427e18 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x427e18 | 118 |
| expr_237 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x427e18 | 119 |
| expr_239 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x427e18 | 120 |
| expr_241 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x427e18 | 121 |
| expr_243 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x427e18 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x427e18 | 123 |
| expr_247 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x427e18 | 124 |
| expr_249 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x427e18 | 125 |
| expr_251 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x427e18 | 126 |
| expr_253 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4) | — | — |
| stmt_254 | StmtNode | return | 0x427e18 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427ca0 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000069, 8), (unique, 0x10000091, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000069, 8), (uniq... | inferred |
| 1 | 0x427ca0 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x3c, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x3c, 4) | inferred |
| 2 | 0x427ca0 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x3c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x3c, 4) | inferred |
| 3 | 0x427ca0 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x3c, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x3c, 4) | inferred |
| 4 | 0x427ca0 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x3c, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x3c, 4) | inferred |
| 5 | 0x427ca0 | (unique, 0x10000069, 8) = copy((const, 0x83740c, 8)) | (unique, 0x10000069, 8) | (const, 0x83740c, 8) | inferred |
| 6 | 0x427ca0 | (unique, 0x10000091, 8) = copy((const, 0x83875a, 8)) | (unique, 0x10000091, 8) | (const, 0x83875a, 8) | inferred |
| 7 | 0x427cb4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9b61a8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9b61a8, 4) | inferred |
| 8 | 0x427cb4 | if ((unique, 0x2400, 1)) goto (ram, 0x427d18, 1) |  | (ram, 0x427d18, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x427cc8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x427ccc | (unique, 0x23700, 8) = copy((const, 0x8373f8, 8)) | (unique, 0x23700, 8) | (const, 0x8373f8, 8) | inferred |
| 11 | 0x427cdc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x427cdc | (ram, 0x9b6108, 4) = phi((ram, 0x9b6108, 4), (ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | inferred |
| 13 | 0x427cdc | (ram, 0x9b610c, 4) = phi((ram, 0x9b610c, 4), (ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | inferred |
| 14 | 0x427cdc | (ram, 0x9b61a0, 8) = phi((ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8) | inferred |
| 15 | 0x427cdc | (ram, 0x9b61a8, 4) = phi((ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4) | inferred |
| 16 | 0x427ce4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x427ce4 | (unique, 0xe300, 8) = ptradd((ram, 0x9b61a0, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0x9b61a0, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 18 | 0x427ce8 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 19 | 0x427cf0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 20 | 0x427cf0 | if ((unique, 0x1d00, 1)) goto (ram, 0x427cf8, 1) |  | (ram, 0x427cf8, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x427cf0 | (unique, 0x10000131, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000131, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x427cf4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000145, 4)) | (unique, 0xb700, 8) | (unique, 0x10000145, 4) | inferred |
| 23 | 0x427cf4 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x427cf4 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0x924d40, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0x924d40, 8) | inferred |
| 25 | 0x427cf4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b9, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b9, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 26 | 0x427cf4 | (unique, 0x10000145, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000145, 4) | (unique, 0x78c00, 4) | inferred |
| 27 | 0x427cf8 | (register, 0x4018, 8) = phi((unique, 0x10000131, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (unique, 0x10000131, 8), (register, 0x4018, 8) | inferred |
| 28 | 0x427d04 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000071, 8), (unique, 0x10000099, 8), (register, 0x4018, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000071, 8), (uniq... | inferred |
| 29 | 0x427d04 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x98, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x98, 4) | inferred |
| 30 | 0x427d04 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x98, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x98, 4) | inferred |
| 31 | 0x427d04 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x98, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x98, 4) | inferred |
| 32 | 0x427d04 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x98, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x98, 4) | inferred |
| 33 | 0x427d04 | (unique, 0x10000071, 8) = copy((const, 0x83740c, 8)) | (unique, 0x10000071, 8) | (const, 0x83740c, 8) | inferred |
| 34 | 0x427d04 | (unique, 0x10000099, 8) = copy((const, 0x838768, 8)) | (unique, 0x10000099, 8) | (const, 0x838768, 8) | inferred |
| 35 | 0x427d08 | (register, 0x4040, 8) = int_sext((ram, 0x9b61a8, 4)) | (register, 0x4040, 8) | (ram, 0x9b61a8, 4) | inferred |
| 36 | 0x427d0c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 37 | 0x427d14 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 38 | 0x427d14 | if ((unique, 0x2400, 1)) goto (ram, 0x427cdc, 1) |  | (ram, 0x427cdc, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x427d18 | (ram, 0x9b6108, 4) = phi((ram, 0x9b6108, 4), (ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | inferred |
| 40 | 0x427d18 | (ram, 0x9b610c, 4) = phi((ram, 0x9b610c, 4), (ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | inferred |
| 41 | 0x427d18 | (ram, 0x9b61a0, 8) = phi((ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8) | inferred |
| 42 | 0x427d18 | (ram, 0x9b61a8, 4) = phi((ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4) | inferred |
| 43 | 0x427d1c | (register, 0x108, 1) = int_notequal((ram, 0x9b610c, 4), (ram, 0x9b6108, 4)) | (register, 0x108, 1) | (ram, 0x9b610c, 4), (ram, 0x9b6108, 4) | inferred |
| 44 | 0x427d20 | if ((register, 0x108, 1)) goto (ram, 0x427d44, 1) |  | (ram, 0x427d44, 1), (register, 0x108, 1) | inferred |
| 45 | 0x427d24 | (ram, 0x9b6108, 4) = phi((ram, 0x9b6108, 4), (ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | inferred |
| 46 | 0x427d24 | (ram, 0x9b610c, 4) = phi((ram, 0x9b610c, 4), (ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | inferred |
| 47 | 0x427d24 | (ram, 0x9b61a0, 8) = phi((ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8) | inferred |
| 48 | 0x427d24 | (ram, 0x9b61a8, 4) = phi((ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4) | inferred |
| 49 | 0x427d38 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000079, 8), (unique, 0x100000b1, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000079, 8), (uniq... | inferred |
| 50 | 0x427d38 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0xd5, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0xd5, 4) | inferred |
| 51 | 0x427d38 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0xd5, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0xd5, 4) | inferred |
| 52 | 0x427d38 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0xd5, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0xd5, 4) | inferred |
| 53 | 0x427d38 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0xd5, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0xd5, 4) | inferred |
| 54 | 0x427d38 | (unique, 0x10000079, 8) = copy((const, 0x83740c, 8)) | (unique, 0x10000079, 8) | (const, 0x83740c, 8) | inferred |
| 55 | 0x427d38 | (unique, 0x100000b1, 8) = copy((const, 0x8387a1, 8)) | (unique, 0x100000b1, 8) | (const, 0x8387a1, 8) | inferred |
| 56 | 0x427d58 | (unique, 0x23700, 8) = copy((const, 0x8373f8, 8)) | (unique, 0x23700, 8) | (const, 0x8373f8, 8) | inferred |
| 57 | 0x427d68 | (unique, 0x10000141, 4) = copy((ram, 0x9b610c, 4)) | (unique, 0x10000141, 4) | (ram, 0x9b610c, 4) | inferred |
| 58 | 0x427d6c | (unique, 0x6db00, 8) = int_sext((unique, 0x10000149, 4)) | (unique, 0x6db00, 8) | (unique, 0x10000149, 4) | inferred |
| 59 | 0x427d6c | (register, 0x4098, 4) = phi((unique, 0x10000141, 4), (unique, 0x24300, 4)) | (register, 0x4098, 4) | (unique, 0x10000141, 4), (unique, 0x24300, 4) | inferred |
| 60 | 0x427d6c | (ram, 0x9b6108, 4) = phi((ram, 0x9b6108, 4), (ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | inferred |
| 61 | 0x427d6c | (ram, 0x9b610c, 4) = phi((ram, 0x9b610c, 4), (ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | inferred |
| 62 | 0x427d6c | (ram, 0x9b61a0, 8) = phi((ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8) | inferred |
| 63 | 0x427d6c | (ram, 0x9b61a8, 4) = phi((ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4) | inferred |
| 64 | 0x427d6c | (unique, 0x10000149, 4) = cast((register, 0x4098, 4)) | (unique, 0x10000149, 4) | (register, 0x4098, 4) | inferred |
| 65 | 0x427d70 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000121, 8) | exact |
| 66 | 0x427d70 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 67 | 0x427d70 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0xa8, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000c9, 8), (const, 0xa8, 8) | inferred |
| 68 | 0x427d70 | (register, 0x40d8, 8) = ptradd((unique, 0x10000109, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (register, 0x40d8, 8) | (unique, 0x10000109, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 69 | 0x427d70 | (unique, 0x10000121, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 70 | 0x427d78 | (unique, 0x78c00, 4) = (unique, 0x49300, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x49300, 4), (const, 0x1, 4) | exact |
| 71 | 0x427d80 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 72 | 0x427d80 | if ((unique, 0x1d00, 1)) goto (ram, 0x427d88, 1) |  | (ram, 0x427d88, 1), (unique, 0x1d00, 1) | inferred |
| 73 | 0x427d80 | (unique, 0x10000139, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000139, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x427d84 | (unique, 0xb700, 8) = int_sext((unique, 0x1000014d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000014d, 4) | inferred |
| 75 | 0x427d84 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x427d84 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0x924d40, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0x924d40, 8) | inferred |
| 77 | 0x427d84 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c1, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c1, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 78 | 0x427d84 | (unique, 0x1000014d, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000014d, 4) | (unique, 0x78c00, 4) | inferred |
| 79 | 0x427d88 | (register, 0x4020, 8) = phi((unique, 0x10000139, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (unique, 0x10000139, 8), (register, 0x4020, 8) | inferred |
| 80 | 0x427d98 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000081, 8), (unique, 0x100000a1, 8), (register, 0x4098, 4), (register, 0x4020, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000081, 8), (uniq... | inferred |
| 81 | 0x427d98 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x143, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x143, 4) | inferred |
| 82 | 0x427d98 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x143, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x143, 4) | inferred |
| 83 | 0x427d98 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x143, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x143, 4) | inferred |
| 84 | 0x427d98 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x143, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x143, 4) | inferred |
| 85 | 0x427d98 | (unique, 0x10000081, 8) = copy((const, 0x83740c, 8)) | (unique, 0x10000081, 8) | (const, 0x83740c, 8) | inferred |
| 86 | 0x427d98 | (unique, 0x100000a1, 8) = copy((const, 0x838775, 8)) | (unique, 0x100000a1, 8) | (const, 0x838775, 8) | inferred |
| 87 | 0x427d9c | (register, 0x4040, 8) = int_sext((ram, 0x9b61a8, 4)) | (register, 0x4040, 8) | (ram, 0x9b61a8, 4) | inferred |
| 88 | 0x427da4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9b61a8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9b61a8, 4) | inferred |
| 89 | 0x427da4 | if ((unique, 0x2400, 1)) goto (ram, 0x427dcc, 1) |  | (ram, 0x427dcc, 1), (unique, 0x2400, 1) | inferred |
| 90 | 0x427da8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 91 | 0x427da8 | (unique, 0x10000129, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 92 | 0x427db0 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x427db4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 94 | 0x427db4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x427db4 | (unique, 0xe300, 8) = ptradd((ram, 0x9b61a0, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0x9b61a0, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 96 | 0x427db8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x49a00, 4) | inferred |
| 97 | 0x427dbc | if ((register, 0x108, 1)) goto (ram, 0x427de4, 1) |  | (ram, 0x427de4, 1), (register, 0x108, 1) | inferred |
| 98 | 0x427dc0 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 99 | 0x427dc8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 100 | 0x427dc8 | if ((unique, 0x2400, 1)) goto (ram, 0x427db4, 1) |  | (ram, 0x427db4, 1), (unique, 0x2400, 1) | inferred |
| 101 | 0x427dd0 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 102 | 0x427dd4 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 103 | 0x427dd8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (ram, 0x9b6108, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (ram, 0x9b6108, 4) | inferred |
| 104 | 0x427ddc | if ((register, 0x108, 1)) goto (ram, 0x427d6c, 1) |  | (ram, 0x427d6c, 1), (register, 0x108, 1) | inferred |
| 105 | 0x427df8 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000089, 8), (unique, 0x100000a9, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000089, 8), (uniq... | inferred |
| 106 | 0x427df8 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x1a7, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x1a7, 4) | inferred |
| 107 | 0x427df8 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x1a7, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x1a7, 4) | inferred |
| 108 | 0x427df8 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x1a7, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x1a7, 4) | inferred |
| 109 | 0x427df8 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x1a7, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x1a7, 4) | inferred |
| 110 | 0x427df8 | (unique, 0x10000089, 8) = copy((const, 0x83740c, 8)) | (unique, 0x10000089, 8) | (const, 0x83740c, 8) | inferred |
| 111 | 0x427df8 | (unique, 0x100000a9, 8) = copy((const, 0x838793, 8)) | (unique, 0x100000a9, 8) | (const, 0x838793, 8) | inferred |
| 112 | 0x427e00 | (ram, 0x9b6108, 4) = copy((ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4) | inferred |
| 113 | 0x427e00 | (ram, 0x9b610c, 4) = copy((ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4) | inferred |
| 114 | 0x427e00 | (ram, 0x9b61a0, 8) = copy((ram, 0x9b61a0, 8)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8) | inferred |
| 115 | 0x427e00 | (ram, 0x9b61a8, 4) = copy((ram, 0x9b61a8, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4) | inferred |
| 116 | 0x427e18 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 117 | 0x427e18 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x427e18 | (ram, 0x9b6108, 4) = copy((ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4) | inferred |
| 119 | 0x427e18 | (ram, 0x9b610c, 4) = copy((ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4) | inferred |
| 120 | 0x427e18 | (ram, 0x9b61a0, 8) = copy((ram, 0x9b61a0, 8)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8) | inferred |
| 121 | 0x427e18 | (ram, 0x9b61a8, 4) = copy((ram, 0x9b61a8, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4) | inferred |
| 122 | 0x427e18 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 123 | 0x427e18 | (ram, 0x9b6108, 4) = copy((ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4) | inferred |
| 124 | 0x427e18 | (ram, 0x9b610c, 4) = copy((ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4) | inferred |
| 125 | 0x427e18 | (ram, 0x9b61a0, 8) = copy((ram, 0x9b61a0, 8)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8) | inferred |
| 126 | 0x427e18 | (ram, 0x9b61a8, 4) = copy((ram, 0x9b61a8, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4) | inferred |
| 127 | 0x427e18 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x427c70\n0x427cb4"]
    BB1["Block 1\n0x427cb8\n0x427cd8"]
    BB2["Block 2\n0x427cdc\n0x427cf0"]
    BB3["Block 3\n0x427cf4\n0x427cf4"]
    BB4["Block 4\n0x427cf8\n0x427d14"]
    BB5["Block 5\n0x427d18\n0x427d20"]
    BB6["Block 6\n0x427d44\n0x427d68"]
    BB7["Block 7\n0x427d6c\n0x427d80"]
    BB8["Block 8\n0x427d84\n0x427d84"]
    BB9["Block 9\n0x427d88\n0x427da4"]
    BB10["Block 10\n0x427da8\n0x427db0"]
    BB11["Block 11\n0x427db4\n0x427dbc"]
    BB12["Block 12\n0x427de4\n0x427e18"]
    BB13["Block 13\n0x427dc0\n0x427dc8"]
    BB14["Block 14\n0x427dcc\n0x427ddc"]
    BB15["Block 15\n0x427d24\n0x427e18"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x427c70 | 0x427cb4 | 0 | 2 |
| 1 | 0x427cb8 | 0x427cd8 | 1 | 1 |
| 2 | 0x427cdc | 0x427cf0 | 2 | 2 |
| 3 | 0x427cf4 | 0x427cf4 | 1 | 1 |
| 4 | 0x427cf8 | 0x427d14 | 2 | 2 |
| 5 | 0x427d18 | 0x427d20 | 2 | 2 |
| 6 | 0x427d44 | 0x427d68 | 1 | 1 |
| 7 | 0x427d6c | 0x427d80 | 2 | 2 |
| 8 | 0x427d84 | 0x427d84 | 1 | 1 |
| 9 | 0x427d88 | 0x427da4 | 2 | 2 |
| 10 | 0x427da8 | 0x427db0 | 1 | 1 |
| 11 | 0x427db4 | 0x427dbc | 2 | 2 |
| 12 | 0x427de4 | 0x427e18 | 1 | 0 |
| 13 | 0x427dc0 | 0x427dc8 | 1 | 2 |
| 14 | 0x427dcc | 0x427ddc | 2 | 2 |
| 15 | 0x427d24 | 0x427e18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x427c70\n0x427cb7"]
    BB1["Block 1\n0x427cb8\n0x427cdb"]
    BB2["Block 2\n0x427cdc\n0x427cf3"]
    BB3["Block 3\n0x427cf4\n0x427cf7"]
    BB4["Block 4\n0x427cf8\n0x427d17"]
    BB5["Block 5\n0x427d18\n0x427d23"]
    BB6["Block 6\n0x427d24\n0x427d43"]
    BB7["Block 7\n0x427d44\n0x427d6b"]
    BB8["Block 8\n0x427d6c\n0x427d83"]
    BB9["Block 9\n0x427d84\n0x427d87"]
    BB10["Block 10\n0x427d88\n0x427da7"]
    BB11["Block 11\n0x427da8\n0x427db3"]
    BB12["Block 12\n0x427db4\n0x427dbf"]
    BB13["Block 13\n0x427dc0\n0x427dcb"]
    BB14["Block 14\n0x427dcc\n0x427ddf"]
    BB15["Block 15\n0x427de0\n0x427de3"]
    BB16["Block 16\n0x427de4\n0x427dff"]
    BB17["Block 17\n0x427e00\n0x427e1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB8
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB6
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427c70 | 0x427cb7 | 18 |
| 1 | 0x427cb8 | 0x427cdb | 9 |
| 2 | 0x427cdc | 0x427cf3 | 6 |
| 3 | 0x427cf4 | 0x427cf7 | 1 |
| 4 | 0x427cf8 | 0x427d17 | 8 |
| 5 | 0x427d18 | 0x427d23 | 3 |
| 6 | 0x427d24 | 0x427d43 | 8 |
| 7 | 0x427d44 | 0x427d6b | 10 |
| 8 | 0x427d6c | 0x427d83 | 6 |
| 9 | 0x427d84 | 0x427d87 | 1 |
| 10 | 0x427d88 | 0x427da7 | 8 |
| 11 | 0x427da8 | 0x427db3 | 3 |
| 12 | 0x427db4 | 0x427dbf | 3 |
| 13 | 0x427dc0 | 0x427dcb | 3 |
| 14 | 0x427dcc | 0x427ddf | 5 |
| 15 | 0x427de0 | 0x427de3 | 1 |
| 16 | 0x427de4 | 0x427dff | 7 |
| 17 | 0x427e00 | 0x427e1b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 9 | 14 |
| 5 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | q | NVEventQueue * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    scanForEvents["scanForEvents"]
    NVEventWaitForEvents_caller["NVEventWaitForEvents"]
    NVEventWaitForEvents_caller --> scanForEvents
    __android_log_print_callee["__android_log_print"]
    scanForEvents -->|"call"| __android_log_print_callee
    __android_log_print_callee["__android_log_print"]
    scanForEvents -->|"call"| __android_log_print_callee
    __android_log_print_callee["__android_log_print"]
    scanForEvents -->|"call"| __android_log_print_callee
    __android_log_print_callee["__android_log_print"]
    scanForEvents -->|"call"| __android_log_print_callee
    __android_log_print_callee["__android_log_print"]
    scanForEvents -->|"call"| __android_log_print_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVEventWaitForEvents` | `—` | `0x427b74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x427ca0` | No | Yes | __android_log_print |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x427d04` | No | Yes | __android_log_print |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x427d38` | No | Yes | __android_log_print |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x427d98` | No | Yes | __android_log_print |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x427df8` | No | Yes | __android_log_print |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d810` | — | — | INDIRECTION | No | Yes |
| `0x8a3278` | — | — | DATA | No | Yes |
| `0x427bd0` | NVEventWaitForEvents | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427c24` | NVEventWaitForEvents | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | scanForEvents | — | WRITE | Yes | Yes |
