# Function: `NVEventInsertNewest`

| Property | Value |
| -------- | ----- |
| **Address** | `0x435044` |
| **Signature** | `void NVEventInsertNewest(NVEventQueue * q, NVEvent * ev)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 183 |
| **Body Range** | `0x435044` .. `0x43531f` |

## Function Metadata

**Comment:**

nv_event.cpp:574
DWARF DIE: 251ffb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x435044
 * Signature: void NVEventInsertNewest(NVEventQueue * q, NVEvent * ev)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: pthread_cond_signal @ 0x326b50 | <EXTERNAL>
 * CALLEE: pthread_cond_wait @ 0x321b10 | <EXTERNAL>
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: NVEventQueue * | NVEventQueue
 * TYPE: NVEvent * | NVEvent
 */

/* WARNING: Enum "NVEventType": Some values do not have unique names */
/* nv_event.cpp:574
   DWARF DIE: 251ffb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NVEventInsertNewest(NVEventQueue *q,NVEvent *ev)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  
  if ((s_alreadyFinishing & 1) != 0) {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)&s_eventQueue.m_mutex);
  if (s_eventQueue.m_waitEventTypes != (int *)0x0) {
                    /* Begin: inline bool isEventType(NVEventQueue * q, NVEvent * event)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32_t i@[???] */
    if (0 < s_eventQueue.m_waitEventTypeCount) {
      lVar5 = 0;
      do {
        if (q->m_nextInsertIndex == s_eventQueue.m_waitEventTypes[lVar5]) goto LAB_004351ec;
        lVar5 = lVar5 + 1;
      } while (lVar5 < s_eventQueue.m_waitEventTypeCount);
    }
                    /* Begin: inline void insert(NVEventQueue * q, NVEvent * ev)
                       Unresolved local var: int32_t nextNext@[???] */
    uVar1 = s_eventQueue.m_nextInsertIndex + 1U & 0xff;
    lVar5 = (long)s_eventQueue.m_nextInsertIndex;
    if ((uVar1 == s_eventQueue.m_headIndex) && (uVar1 != s_eventQueue.m_nextInsertIndex)) {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int32_t cur@[???] */
      uVar2 = s_eventQueue.m_nextInsertIndex + 2U & 0xff;
      uVar3 = s_eventQueue.m_events[uVar1].m_type - NV_EVENT_WINDOW_SIZE;
      uVar4 = uVar1;
      if (uVar3 < 4) {
        uVar4 = uVar2;
      }
      if (((uVar2 != s_eventQueue.m_nextInsertIndex) && (uVar3 < 4)) &&
         (uVar4 = uVar2, s_eventQueue.m_events[uVar2].m_type - NV_EVENT_WINDOW_SIZE < 4)) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (uVar4 != s_eventQueue.m_nextInsertIndex) {
        *(undefined8 *)((long)&s_eventQueue.m_events[uVar4].m_data + 0xc) =
             *(undefined8 *)((q->m_mutex).__private + 2);
        uVar6 = *(undefined8 *)q;
        *(undefined8 *)((long)&s_eventQueue.m_events[uVar4].m_data + 4) =
             *(undefined8 *)(q->m_mutex).__private;
        *(undefined8 *)(s_eventQueue.m_events + uVar4) = uVar6;
        goto LAB_00435310;
      }
    }
    *(undefined8 *)((long)&s_eventQueue.m_events[lVar5].m_data + 0xc) =
         *(undefined8 *)((q->m_mutex).__private + 2);
    uVar6 = *(undefined8 *)q;
    *(undefined8 *)((long)&s_eventQueue.m_events[lVar5].m_data + 4) =
         *(undefined8 *)(q->m_mutex).__private;
    *(undefined8 *)(s_eventQueue.m_events + lVar5) = uVar6;
    s_eventQueue.m_nextInsertIndex = uVar1;
    goto LAB_00435310;
  }
  if (q->m_nextInsertIndex == 8) {
                    /* Begin: inline void insert(NVEventQueue * q, NVEvent * ev)
                       Unresolved local var: int32_t nextNext@[???] */
    uVar1 = s_eventQueue.m_nextInsertIndex + 1U & 0xff;
    lVar5 = (long)s_eventQueue.m_nextInsertIndex;
    if ((uVar1 == s_eventQueue.m_headIndex) && (uVar1 != s_eventQueue.m_nextInsertIndex)) {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: int32_t cur@[???] */
      uVar2 = s_eventQueue.m_nextInsertIndex + 2U & 0xff;
      uVar3 = s_eventQueue.m_events[uVar1].m_type - NV_EVENT_WINDOW_SIZE;
      uVar4 = uVar1;
      if (uVar3 < 4) {
        uVar4 = uVar2;
      }
      if (((uVar2 != s_eventQueue.m_nextInsertIndex) && (uVar3 < 4)) &&
         (uVar4 = uVar2, s_eventQueue.m_events[uVar2].m_type - NV_EVENT_WINDOW_SIZE < 4)) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (uVar4 == s_eventQueue.m_nextInsertIndex) goto LAB_004351c8;
      *(undefined8 *)((long)&s_eventQueue.m_events[uVar4].m_data + 0xc) =
           *(undefined8 *)((q->m_mutex).__private + 2);
      uVar6 = *(undefined8 *)q;
      *(undefined8 *)((long)&s_eventQueue.m_events[uVar4].m_data + 4) =
           *(undefined8 *)(q->m_mutex).__private;
      *(undefined8 *)(s_eventQueue.m_events + uVar4) = uVar6;
    }
    else {
LAB_004351c8:
      *(undefined8 *)((long)&s_eventQueue.m_events[lVar5].m_data + 0xc) =
           *(undefined8 *)((q->m_mutex).__private + 2);
      uVar6 = *(undefined8 *)q;
      *(undefined8 *)((long)&s_eventQueue.m_events[lVar5].m_data + 4) =
           *(undefined8 *)(q->m_mutex).__private;
      *(undefined8 *)(s_eventQueue.m_events + lVar5) = uVar6;
      s_eventQueue.m_nextInsertIndex = uVar1;
    }
                    /* Begin: inline void signal(NVEventSem * sem) */
    pthread_cond_signal((pthread_cond_t *)&s_eventQueue.m_nativeSync);
                    /* Begin: inline int32_t wait(NVEventSem * sem, pthread_mutex_t * mutex, int
                       waitMS) */
    if (s_eventQueue.m_javaSync.m_block != false) {
      pthread_cond_wait((pthread_cond_t *)&s_eventQueue.m_javaSync,
                        (pthread_mutex_t *)&s_eventQueue.m_mutex);
    }
    __android_log_print(3,"NVEvent","java unblocking from native handling pause");
    goto LAB_00435310;
  }
LAB_004351ec:
                    /* Begin: inline void insert(NVEventQueue * q, NVEvent * ev)
                       Unresolved local var: int32_t nextNext@[???] */
  uVar1 = s_eventQueue.m_nextInsertIndex + 1U & 0xff;
  lVar5 = (long)s_eventQueue.m_nextInsertIndex;
  if ((uVar1 == s_eventQueue.m_headIndex) && (uVar1 != s_eventQueue.m_nextInsertIndex)) {
                    /* Begin: lexical_block_5_0 - Disjoint
                       Unresolved local var: int32_t cur@[???] */
    uVar2 = s_eventQueue.m_nextInsertIndex + 2U & 0xff;
    uVar3 = s_eventQueue.m_events[uVar1].m_type - NV_EVENT_WINDOW_SIZE;
    uVar4 = uVar1;
    if (uVar3 < 4) {
      uVar4 = uVar2;
    }
    if (((uVar2 != s_eventQueue.m_nextInsertIndex) && (uVar3 < 4)) &&
       (uVar4 = uVar2, s_eventQueue.m_events[uVar2].m_type - NV_EVENT_WINDOW_SIZE < 4)) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (uVar4 == s_eventQueue.m_nextInsertIndex) goto LAB_00435260;
    *(undefined8 *)((long)&s_eventQueue.m_events[uVar4].m_data + 0xc) =
         *(undefined8 *)((q->m_mutex).__private + 2);
    uVar6 = *(undefined8 *)q;
    *(undefined8 *)((long)&s_eventQueue.m_events[uVar4].m_data + 4) =
         *(undefined8 *)(q->m_mutex).__private;
    *(undefined8 *)(s_eventQueue.m_events + uVar4) = uVar6;
  }
  else {
LAB_00435260:
    *(undefined8 *)((long)&s_eventQueue.m_events[lVar5].m_data + 0xc) =
         *(undefined8 *)((q->m_mutex).__private + 2);
    uVar6 = *(undefined8 *)q;
    *(undefined8 *)((long)&s_eventQueue.m_events[lVar5].m_data + 4) =
         *(undefined8 *)(q->m_mutex).__private;
    *(undefined8 *)(s_eventQueue.m_events + lVar5) = uVar6;
    s_eventQueue.m_nextInsertIndex = uVar1;
  }
                    /* Begin: inline void signal(NVEventSem * sem) */
  pthread_cond_signal((pthread_cond_t *)&s_eventQueue.m_nativeSync);
LAB_00435310:
  pthread_mutex_unlock((pthread_mutex_t *)&s_eventQueue.m_mutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43505c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x43505c` | **CBRANCH** | `` | `(ram, 0x43506c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x43505c` | **INT_AND** | `(unique, 0x1000011e, 1)` | `(ram, 0x9bddd8, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x435068` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x435068` | **COPY** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4)` | Direct copy/assignment of a value |
| 5 | `0x435068` | **COPY** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4)` | Direct copy/assignment of a value |
| 6 | `0x435068` | **COPY** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1)` | Direct copy/assignment of a value |
| 7 | `0x435068` | **COPY** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8)` | Direct copy/assignment of a value |
| 8 | `0x435068` | **COPY** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4)` | Direct copy/assignment of a value |
| 9 | `0x435068` | **COPY** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1)` | Direct copy/assignment of a value |
| 10 | `0x435078` | **CALL** | `` | `(ram, 0x326d00, 8), (unique, 0x10000a05, 8)` | Direct function call |
| 11 | `0x435078` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x435078` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x435078` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x435078` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x435078` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x435078` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x435078` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x435078` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x435078` | **CAST** | `(unique, 0x10000a05, 8)` | `(unique, 0x10000149, 8)` | Type cast without changing bit representation |
| 20 | `0x435080` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b61a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x435080` | **CBRANCH** | `` | `(ram, 0x435148, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x435084` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9b61a8, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x43508c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9b61a8, 4)` | Signed integer less-than (<) |
| 24 | `0x43508c` | **CBRANCH** | `` | `(ram, 0x4350b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x435090` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000329, 8)` | Load value from memory address |
| 26 | `0x435090` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x435094` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x435098` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x435098` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x435098` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9b61a0, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x43509c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 32 | `0x4350a0` | **CBRANCH** | `` | `(ram, 0x4351ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4350a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 34 | `0x4350ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 35 | `0x4350ac` | **CBRANCH** | `` | `(ram, 0x435098, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4350b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b6108, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x4350b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 38 | `0x4350bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (ram, 0x9b610c, 4)` | Integer equality comparison (==) |
| 39 | `0x4350c0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9b6108, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x4350c4` | **CBRANCH** | `` | `(ram, 0x435124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4350c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (ram, 0x9b6108, 4)` | Integer inequality comparison (!=) |
| 42 | `0x4350cc` | **CBRANCH** | `` | `(ram, 0x435124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4350d4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x4350d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000909, 8)` | Load value from memory address |
| 45 | `0x4350d8` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4350d8` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x100001a1, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4350d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004f1, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4350d8` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4350dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b6108, 4), (const, 0x2, 4)` | Integer addition |
| 50 | `0x4350e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 51 | `0x4350e4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer subtraction |
| 52 | `0x4350ec` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 53 | `0x4350ec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4350ec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100009b9, 4), (unique, 0x100009bd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4350ec` | **COPY** | `(unique, 0x100009b9, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 56 | `0x4350ec` | **COPY** | `(unique, 0x100009bd, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 57 | `0x4350f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (ram, 0x9b6108, 4)` | Integer inequality comparison (!=) |
| 58 | `0x4350f4` | **CBRANCH** | `` | `(ram, 0x43511c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4350f4` | **COPY** | `(unique, 0x100009c9, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 60 | `0x4350fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 61 | `0x4350fc` | **CBRANCH** | `` | `(ram, 0x43511c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4350fc` | **COPY** | `(unique, 0x100009cd, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 63 | `0x435104` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x435108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000911, 8)` | Load value from memory address |
| 65 | `0x435108` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x435108` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x100001b1, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x435108` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000509, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x435108` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x43510c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer subtraction |
| 70 | `0x435118` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 71 | `0x435118` | **CBRANCH** | `` | `(ram, 0x435144, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 72 | `0x435118` | **COPY** | `(unique, 0x100009d1, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 73 | `0x43511c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (ram, 0x9b6108, 4)` | Integer inequality comparison (!=) |
| 74 | `0x43511c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100009c9, 4), (unique, 0x100009cd, 4), (unique, 0x100009d1...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x435120` | **CBRANCH** | `` | `(ram, 0x435284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x435124` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b6d, 8)` | Load value from memory address |
| 77 | `0x435124` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x435124` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x435124` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000739, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x435124` | **CAST** | `(unique, 0x10000b6d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 81 | `0x435130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 82 | `0x435130` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x435130` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x435130` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x435130` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x435130` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x435130` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x435130` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x100002c1, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x435130` | **PTRADD** | `(unique, 0x10000749, 8)` | `(unique, 0x10000521, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x435130` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(unique, 0x10000749, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x435130` | **INT_ADD** | `(unique, 0x10000b7d, 8)` | `(unique, 0x10000b75, 8), (const, 0xc, 8)` | Integer addition |
| 92 | `0x435130` | **CAST** | `(unique, 0x10000b75, 8)` | `(unique, 0x10000751, 8)` | Type cast without changing bit representation |
| 93 | `0x435130` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b7d, 8)` | Type cast without changing bit representation |
| 94 | `0x435134` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b85, 8)` | Load value from memory address |
| 95 | `0x435134` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b8d, 8)` | Load value from memory address |
| 96 | `0x435134` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x435134` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x435134` | **CAST** | `(unique, 0x10000b85, 8)` | `(unique, 0x10000361, 8)` | Type cast without changing bit representation |
| 99 | `0x435134` | **CAST** | `(unique, 0x10000b8d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x435138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000066, 8), (register, 0x5008, 8)` | Store value to memory address |
| 101 | `0x435138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ba5, 8), (register, 0x5000, 8)` | Store value to memory address |
| 102 | `0x435138` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x435138` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x435138` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x435138` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x435138` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x435138` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x435138` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x435138` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x435138` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x435138` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x435138` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x435138` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x435138` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x10000201, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x435138` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000261, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x435138` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000539, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x435138` | **PTRADD** | `(unique, 0x10000769, 8)` | `(unique, 0x10000551, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x435138` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x10000769, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x435138` | **INT_ADD** | `(unique, 0x10000b9d, 8)` | `(unique, 0x10000b95, 8), (const, 0x4, 8)` | Integer addition |
| 120 | `0x435138` | **CAST** | `(unique, 0x10000b95, 8)` | `(unique, 0x10000771, 8)` | Type cast without changing bit representation |
| 121 | `0x435138` | **CAST** | `(unique, 0x10000066, 8)` | `(unique, 0x10000b9d, 8)` | Type cast without changing bit representation |
| 122 | `0x435138` | **CAST** | `(unique, 0x10000ba5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 123 | `0x435140` | **BRANCH** | `` | `(ram, 0x435310, 1)` | Unconditional jump to target address |
| 124 | `0x435140` | **COPY** | `(unique, 0x100009f1, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 125 | `0x435144` | **BRANCH** | `` | `(ram, 0x435144, 1)` | Unconditional jump to target address |
| 126 | `0x435148` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000381, 8)` | Load value from memory address |
| 127 | `0x435148` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x43514c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 129 | `0x435150` | **CBRANCH** | `` | `(ram, 0x4351ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x435158` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b6108, 4), (const, 0x1, 4)` | Integer addition |
| 131 | `0x43515c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 132 | `0x435160` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (ram, 0x9b610c, 4)` | Integer equality comparison (==) |
| 133 | `0x435164` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9b6108, 4)` | Sign-extend integer to a larger bit-width |
| 134 | `0x435168` | **CBRANCH** | `` | `(ram, 0x4351c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x43516c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (ram, 0x9b6108, 4)` | Integer inequality comparison (!=) |
| 136 | `0x435170` | **CBRANCH** | `` | `(ram, 0x4351c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x435178` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 138 | `0x43517c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000921, 8)` | Load value from memory address |
| 139 | `0x43517c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x43517c` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x100001c1, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x43517c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000569, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x43517c` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x435180` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b6108, 4), (const, 0x2, 4)` | Integer addition |
| 144 | `0x435184` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 145 | `0x435188` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer subtraction |
| 146 | `0x435190` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 147 | `0x435190` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x435190` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100009b1, 4), (unique, 0x100009b5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x435190` | **COPY** | `(unique, 0x100009b1, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 150 | `0x435190` | **COPY** | `(unique, 0x100009b5, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 151 | `0x435194` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (ram, 0x9b6108, 4)` | Integer inequality comparison (!=) |
| 152 | `0x435198` | **CBRANCH** | `` | `(ram, 0x4351c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x435198` | **COPY** | `(unique, 0x100009d5, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 154 | `0x4351a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 155 | `0x4351a0` | **CBRANCH** | `` | `(ram, 0x4351c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x4351a0` | **COPY** | `(unique, 0x100009d9, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 157 | `0x4351a8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 158 | `0x4351ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000929, 8)` | Load value from memory address |
| 159 | `0x4351ac` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4351ac` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x100001d1, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4351ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000581, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x4351ac` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4351b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer subtraction |
| 164 | `0x4351bc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 165 | `0x4351bc` | **CBRANCH** | `` | `(ram, 0x4351e8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 166 | `0x4351bc` | **COPY** | `(unique, 0x100009dd, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 167 | `0x4351c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (ram, 0x9b6108, 4)` | Integer equality comparison (==) |
| 168 | `0x4351c0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100009d5, 4), (unique, 0x100009d9, 4), (unique, 0x100009dd...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4351c4` | **CBRANCH** | `` | `(ram, 0x4352c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x4351c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a4d, 8)` | Load value from memory address |
| 171 | `0x4351c8` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4351c8` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(unique, 0x10000399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4351c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000791, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x4351c8` | **CAST** | `(unique, 0x10000a4d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 175 | `0x4351d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 176 | `0x4351d4` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4351d4` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4351d4` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4351d4` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4351d4` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4351d4` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4351d4` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(unique, 0x100002d1, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4351d4` | **PTRADD** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000599, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x4351d4` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(unique, 0x100007a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4351d4` | **INT_ADD** | `(unique, 0x10000a5d, 8)` | `(unique, 0x10000a55, 8), (const, 0xc, 8)` | Integer addition |
| 186 | `0x4351d4` | **CAST** | `(unique, 0x10000a55, 8)` | `(unique, 0x100007a9, 8)` | Type cast without changing bit representation |
| 187 | `0x4351d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a5d, 8)` | Type cast without changing bit representation |
| 188 | `0x4351d8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a65, 8)` | Load value from memory address |
| 189 | `0x4351d8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a6d, 8)` | Load value from memory address |
| 190 | `0x4351d8` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4351d8` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4351d8` | **CAST** | `(unique, 0x10000a65, 8)` | `(unique, 0x100003b1, 8)` | Type cast without changing bit representation |
| 193 | `0x4351d8` | **CAST** | `(unique, 0x10000a6d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 194 | `0x4351dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (register, 0x5008, 8)` | Store value to memory address |
| 195 | `0x4351dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a85, 8), (register, 0x5000, 8)` | Store value to memory address |
| 196 | `0x4351dc` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4351dc` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4351dc` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4351dc` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4351dc` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4351dc` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4351dc` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4351dc` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4351dc` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4351dc` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4351dc` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4351dc` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4351dc` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(unique, 0x10000211, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4351dc` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x10000271, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4351dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100005b1, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x4351dc` | **PTRADD** | `(unique, 0x100007c1, 8)` | `(unique, 0x100005c9, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x4351dc` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(unique, 0x100007c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4351dc` | **INT_ADD** | `(unique, 0x10000a7d, 8)` | `(unique, 0x10000a75, 8), (const, 0x4, 8)` | Integer addition |
| 214 | `0x4351dc` | **CAST** | `(unique, 0x10000a75, 8)` | `(unique, 0x100007c9, 8)` | Type cast without changing bit representation |
| 215 | `0x4351dc` | **CAST** | `(unique, 0x10000086, 8)` | `(unique, 0x10000a7d, 8)` | Type cast without changing bit representation |
| 216 | `0x4351dc` | **CAST** | `(unique, 0x10000a85, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 217 | `0x4351e4` | **BRANCH** | `` | `(ram, 0x4352dc, 1)` | Unconditional jump to target address |
| 218 | `0x4351e4` | **COPY** | `(unique, 0x100009ed, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 219 | `0x4351e8` | **BRANCH** | `` | `(ram, 0x4351e8, 1)` | Unconditional jump to target address |
| 220 | `0x4351f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b6108, 4), (const, 0x1, 4)` | Integer addition |
| 221 | `0x4351f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 222 | `0x4351f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (ram, 0x9b610c, 4)` | Integer equality comparison (==) |
| 223 | `0x4351fc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9b6108, 4)` | Sign-extend integer to a larger bit-width |
| 224 | `0x435200` | **CBRANCH** | `` | `(ram, 0x435260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x435204` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (ram, 0x9b6108, 4)` | Integer inequality comparison (!=) |
| 226 | `0x435208` | **CBRANCH** | `` | `(ram, 0x435260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x435210` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 228 | `0x435214` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000939, 8)` | Load value from memory address |
| 229 | `0x435214` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x435214` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x100001e1, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x435214` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005e1, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x435214` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x435218` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b6108, 4), (const, 0x2, 4)` | Integer addition |
| 234 | `0x43521c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 235 | `0x435220` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer subtraction |
| 236 | `0x435228` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 237 | `0x435228` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 238 | `0x435228` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100009c1, 4), (unique, 0x100009c5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x435228` | **COPY** | `(unique, 0x100009c1, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 240 | `0x435228` | **COPY** | `(unique, 0x100009c5, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 241 | `0x43522c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (ram, 0x9b6108, 4)` | Integer inequality comparison (!=) |
| 242 | `0x435230` | **CBRANCH** | `` | `(ram, 0x435258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x435230` | **COPY** | `(unique, 0x100009e1, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 244 | `0x435238` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 245 | `0x435238` | **CBRANCH** | `` | `(ram, 0x435258, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 246 | `0x435238` | **COPY** | `(unique, 0x100009e5, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 247 | `0x435240` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 248 | `0x435244` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000941, 8)` | Load value from memory address |
| 249 | `0x435244` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x435244` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x100001f1, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x435244` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005f9, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x435244` | **PTRSUB** | `(unique, 0x10000941, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x435248` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer subtraction |
| 254 | `0x435254` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 255 | `0x435254` | **CBRANCH** | `` | `(ram, 0x435280, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 256 | `0x435254` | **COPY** | `(unique, 0x100009e9, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 257 | `0x435258` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (ram, 0x9b6108, 4)` | Integer equality comparison (==) |
| 258 | `0x435258` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100009e1, 4), (unique, 0x100009e5, 4), (unique, 0x100009e9...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x43525c` | **CBRANCH** | `` | `(ram, 0x4352a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x435260` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ae5, 8)` | Load value from memory address |
| 261 | `0x435260` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x435260` | **PTRSUB** | `(unique, 0x100007e9, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x435260` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100007e9, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x435260` | **CAST** | `(unique, 0x10000ae5, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 265 | `0x43526c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 266 | `0x43526c` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x43526c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x43526c` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x43526c` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x43526c` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x43526c` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x43526c` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x100002e1, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x43526c` | **PTRADD** | `(unique, 0x100007f9, 8)` | `(unique, 0x10000611, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x43526c` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x100007f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x43526c` | **INT_ADD** | `(unique, 0x10000af5, 8)` | `(unique, 0x10000aed, 8), (const, 0xc, 8)` | Integer addition |
| 276 | `0x43526c` | **CAST** | `(unique, 0x10000aed, 8)` | `(unique, 0x10000801, 8)` | Type cast without changing bit representation |
| 277 | `0x43526c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000af5, 8)` | Type cast without changing bit representation |
| 278 | `0x435270` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000afd, 8)` | Load value from memory address |
| 279 | `0x435270` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b05, 8)` | Load value from memory address |
| 280 | `0x435270` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x435270` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x435270` | **CAST** | `(unique, 0x10000afd, 8)` | `(unique, 0x100003f9, 8)` | Type cast without changing bit representation |
| 283 | `0x435270` | **CAST** | `(unique, 0x10000b05, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 284 | `0x435274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000076, 8), (register, 0x5008, 8)` | Store value to memory address |
| 285 | `0x435274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b1d, 8), (register, 0x5000, 8)` | Store value to memory address |
| 286 | `0x435274` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x435274` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x435274` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x435274` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x435274` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x435274` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x435274` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x435274` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x435274` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x435274` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x435274` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x435274` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x435274` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x10000221, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x435274` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x10000281, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x435274` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000629, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x435274` | **PTRADD** | `(unique, 0x10000819, 8)` | `(unique, 0x10000641, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x435274` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(unique, 0x10000819, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x435274` | **INT_ADD** | `(unique, 0x10000b15, 8)` | `(unique, 0x10000b0d, 8), (const, 0x4, 8)` | Integer addition |
| 304 | `0x435274` | **CAST** | `(unique, 0x10000b0d, 8)` | `(unique, 0x10000821, 8)` | Type cast without changing bit representation |
| 305 | `0x435274` | **CAST** | `(unique, 0x10000076, 8)` | `(unique, 0x10000b15, 8)` | Type cast without changing bit representation |
| 306 | `0x435274` | **CAST** | `(unique, 0x10000b1d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 307 | `0x43527c` | **BRANCH** | `` | `(ram, 0x4352b8, 1)` | Unconditional jump to target address |
| 308 | `0x43527c` | **COPY** | `(unique, 0x100009f5, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 309 | `0x435280` | **BRANCH** | `` | `(ram, 0x435280, 1)` | Unconditional jump to target address |
| 310 | `0x435284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b2d, 8)` | Load value from memory address |
| 311 | `0x435284` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x435284` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x435284` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000831, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x435284` | **CAST** | `(unique, 0x10000b2d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 315 | `0x43528c` | **INT_ZEXT** | `(unique, 0x10000969, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 316 | `0x43528c` | **INT_ZEXT** | `(unique, 0x10000971, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 317 | `0x43528c` | **INT_ZEXT** | `(unique, 0x10000979, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 318 | `0x435290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 319 | `0x435290` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x435290` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x435290` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x435290` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x435290` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x435290` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x435290` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x435290` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x100002f1, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x435290` | **PTRADD** | `(unique, 0x10000841, 8)` | `(unique, 0x10000659, 8), (unique, 0x10000969, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x435290` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x10000841, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x435290` | **INT_ADD** | `(unique, 0x10000b3d, 8)` | `(unique, 0x10000b35, 8), (const, 0xc, 8)` | Integer addition |
| 330 | `0x435290` | **CAST** | `(unique, 0x10000b35, 8)` | `(unique, 0x10000849, 8)` | Type cast without changing bit representation |
| 331 | `0x435290` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b3d, 8)` | Type cast without changing bit representation |
| 332 | `0x435294` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b45, 8)` | Load value from memory address |
| 333 | `0x435294` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b4d, 8)` | Load value from memory address |
| 334 | `0x435294` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x435294` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x435294` | **CAST** | `(unique, 0x10000b45, 8)` | `(unique, 0x10000431, 8)` | Type cast without changing bit representation |
| 337 | `0x435294` | **CAST** | `(unique, 0x10000b4d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 338 | `0x435298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8), (register, 0x5008, 8)` | Store value to memory address |
| 339 | `0x435298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b65, 8), (register, 0x5000, 8)` | Store value to memory address |
| 340 | `0x435298` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x435298` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x435298` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x435298` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x435298` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x435298` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x435298` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x435298` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x435298` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x435298` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x435298` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x435298` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x435298` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x435298` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x435298` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x10000231, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x435298` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x10000291, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x435298` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000671, 8), (unique, 0x10000971, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x435298` | **PTRADD** | `(unique, 0x10000861, 8)` | `(unique, 0x10000689, 8), (unique, 0x10000979, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x435298` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(unique, 0x10000861, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x435298` | **INT_ADD** | `(unique, 0x10000b5d, 8)` | `(unique, 0x10000b55, 8), (const, 0x4, 8)` | Integer addition |
| 360 | `0x435298` | **CAST** | `(unique, 0x10000b55, 8)` | `(unique, 0x10000869, 8)` | Type cast without changing bit representation |
| 361 | `0x435298` | **CAST** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000b5d, 8)` | Type cast without changing bit representation |
| 362 | `0x435298` | **CAST** | `(unique, 0x10000b65, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 363 | `0x43529c` | **BRANCH** | `` | `(ram, 0x435310, 1)` | Unconditional jump to target address |
| 364 | `0x4352a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aa5, 8)` | Load value from memory address |
| 365 | `0x4352a0` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x4352a0` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x4352a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000879, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x4352a0` | **CAST** | `(unique, 0x10000aa5, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 369 | `0x4352a8` | **INT_ZEXT** | `(unique, 0x10000981, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 370 | `0x4352a8` | **INT_ZEXT** | `(unique, 0x10000989, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 371 | `0x4352a8` | **INT_ZEXT** | `(unique, 0x10000991, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 372 | `0x4352ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 373 | `0x4352ac` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4352ac` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4352ac` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4352ac` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4352ac` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4352ac` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4352ac` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4352ac` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x10000301, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4352ac` | **PTRADD** | `(unique, 0x10000889, 8)` | `(unique, 0x100006a1, 8), (unique, 0x10000981, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x4352ac` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(unique, 0x10000889, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4352ac` | **INT_ADD** | `(unique, 0x10000ab5, 8)` | `(unique, 0x10000aad, 8), (const, 0xc, 8)` | Integer addition |
| 384 | `0x4352ac` | **CAST** | `(unique, 0x10000aad, 8)` | `(unique, 0x10000891, 8)` | Type cast without changing bit representation |
| 385 | `0x4352ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ab5, 8)` | Type cast without changing bit representation |
| 386 | `0x4352b0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000abd, 8)` | Load value from memory address |
| 387 | `0x4352b0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ac5, 8)` | Load value from memory address |
| 388 | `0x4352b0` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x4352b0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4352b0` | **CAST** | `(unique, 0x10000abd, 8)` | `(unique, 0x10000469, 8)` | Type cast without changing bit representation |
| 391 | `0x4352b0` | **CAST** | `(unique, 0x10000ac5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 392 | `0x4352b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8), (register, 0x5008, 8)` | Store value to memory address |
| 393 | `0x4352b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000add, 8), (register, 0x5000, 8)` | Store value to memory address |
| 394 | `0x4352b4` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4352b4` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4352b4` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4352b4` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4352b4` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4352b4` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4352b4` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4352b4` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4352b4` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4352b4` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4352b4` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4352b4` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4352b4` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4352b4` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x4352b4` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x10000241, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x4352b4` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x100002a1, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4352b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100006b9, 8), (unique, 0x10000989, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x4352b4` | **PTRADD** | `(unique, 0x100008a9, 8)` | `(unique, 0x100006d1, 8), (unique, 0x10000991, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x4352b4` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x100008a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x4352b4` | **INT_ADD** | `(unique, 0x10000ad5, 8)` | `(unique, 0x10000acd, 8), (const, 0x4, 8)` | Integer addition |
| 414 | `0x4352b4` | **CAST** | `(unique, 0x10000acd, 8)` | `(unique, 0x100008b1, 8)` | Type cast without changing bit representation |
| 415 | `0x4352b4` | **CAST** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000ad5, 8)` | Type cast without changing bit representation |
| 416 | `0x4352b4` | **CAST** | `(unique, 0x10000add, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 417 | `0x4352b8` | **MULTIEQUAL** | `(ram, 0x9b6108, 4)` | `(unique, 0x100009f5, 4), (ram, 0x9b6108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x4352b8` | **MULTIEQUAL** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (ram, 0x9b610c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x4352b8` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x4352b8` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x4352b8` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x4352b8` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x4352bc` | **CALL** | `` | `(ram, 0x326b50, 8), (unique, 0x10000b25, 8)` | Direct function call |
| 424 | `0x4352bc` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4352bc` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4352bc` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4352bc` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4352bc` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4352bc` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4352bc` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4352bc` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4352bc` | **CAST** | `(unique, 0x10000b25, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 433 | `0x4352c0` | **BRANCH** | `` | `(ram, 0x435310, 1)` | Unconditional jump to target address |
| 434 | `0x4352c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a0d, 8)` | Load value from memory address |
| 435 | `0x4352c4` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x4352c4` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x10000491, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x4352c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100008c1, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x4352c4` | **CAST** | `(unique, 0x10000a0d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 439 | `0x4352cc` | **INT_ZEXT** | `(unique, 0x10000999, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 440 | `0x4352cc` | **INT_ZEXT** | `(unique, 0x100009a1, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 441 | `0x4352cc` | **INT_ZEXT** | `(unique, 0x100009a9, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 442 | `0x4352d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 443 | `0x4352d0` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4352d0` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4352d0` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4352d0` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4352d0` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4352d0` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4352d0` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x4352d0` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0x10000311, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x4352d0` | **PTRADD** | `(unique, 0x100008d1, 8)` | `(unique, 0x100006e9, 8), (unique, 0x10000999, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x4352d0` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(unique, 0x100008d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4352d0` | **INT_ADD** | `(unique, 0x10000a1d, 8)` | `(unique, 0x10000a15, 8), (const, 0xc, 8)` | Integer addition |
| 454 | `0x4352d0` | **CAST** | `(unique, 0x10000a15, 8)` | `(unique, 0x100008d9, 8)` | Type cast without changing bit representation |
| 455 | `0x4352d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a1d, 8)` | Type cast without changing bit representation |
| 456 | `0x4352d4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a25, 8)` | Load value from memory address |
| 457 | `0x4352d4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a2d, 8)` | Load value from memory address |
| 458 | `0x4352d4` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4352d4` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x4352d4` | **CAST** | `(unique, 0x10000a25, 8)` | `(unique, 0x100004a9, 8)` | Type cast without changing bit representation |
| 461 | `0x4352d4` | **CAST** | `(unique, 0x10000a2d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 462 | `0x4352d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8), (register, 0x5008, 8)` | Store value to memory address |
| 463 | `0x4352d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a45, 8), (register, 0x5000, 8)` | Store value to memory address |
| 464 | `0x4352d8` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4352d8` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4352d8` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4352d8` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4352d8` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4352d8` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4352d8` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4352d8` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4352d8` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4352d8` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4352d8` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4352d8` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4352d8` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x4352d8` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x4352d8` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x10000251, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x4352d8` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x100002b1, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x4352d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000701, 8), (unique, 0x100009a1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x4352d8` | **PTRADD** | `(unique, 0x100008f1, 8)` | `(unique, 0x10000719, 8), (unique, 0x100009a9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x4352d8` | **PTRSUB** | `(unique, 0x100008f9, 8)` | `(unique, 0x100008f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x4352d8` | **INT_ADD** | `(unique, 0x10000a3d, 8)` | `(unique, 0x10000a35, 8), (const, 0x4, 8)` | Integer addition |
| 484 | `0x4352d8` | **CAST** | `(unique, 0x10000a35, 8)` | `(unique, 0x100008f9, 8)` | Type cast without changing bit representation |
| 485 | `0x4352d8` | **CAST** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000a3d, 8)` | Type cast without changing bit representation |
| 486 | `0x4352d8` | **CAST** | `(unique, 0x10000a45, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 487 | `0x4352dc` | **MULTIEQUAL** | `(ram, 0x9b6108, 4)` | `(unique, 0x100009ed, 4), (ram, 0x9b6108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x4352dc` | **MULTIEQUAL** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (ram, 0x9b610c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x4352dc` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x4352dc` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x4352dc` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x4352dc` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x4352e0` | **CALL** | `` | `(ram, 0x326b50, 8), (unique, 0x10000a8d, 8)` | Direct function call |
| 494 | `0x4352e0` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4352e0` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4352e0` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4352e0` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4352e0` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4352e0` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4352e0` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4352e0` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x4352e0` | **CAST** | `(unique, 0x10000a8d, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 503 | `0x4352e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b619c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 504 | `0x4352e8` | **CBRANCH** | `` | `(ram, 0x4352f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 505 | `0x4352f4` | **CALL** | `` | `(ram, 0x321b10, 8), (unique, 0x10000a95, 8), (unique, 0x10000a9d, 8)` | Direct function call |
| 506 | `0x4352f4` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4352f4` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4352f4` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4352f4` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4352f4` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4352f4` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4352f4` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x4352f4` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x4352f4` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000161, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x4352f4` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4352f4` | **CAST** | `(unique, 0x10000a95, 8)` | `(unique, 0x10000199, 8)` | Type cast without changing bit representation |
| 517 | `0x4352f4` | **CAST** | `(unique, 0x10000a9d, 8)` | `(unique, 0x10000169, 8)` | Type cast without changing bit representation |
| 518 | `0x4352f8` | **MULTIEQUAL** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (ram, 0x9b6108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x4352f8` | **MULTIEQUAL** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (ram, 0x9b610c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x4352f8` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x4352f8` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4352f8` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x4352f8` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x43530c` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000131, 8), (unique...` | Direct function call |
| 525 | `0x43530c` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x43530c` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x43530c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x43530c` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x43530c` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x43530c` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x43530c` | **COPY** | `(unique, 0x10000131, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 532 | `0x43530c` | **COPY** | `(unique, 0x10000139, 8)` | `(const, 0x838d78, 8)` | Direct copy/assignment of a value |
| 533 | `0x435310` | **MULTIEQUAL** | `(ram, 0x9b6108, 4)` | `(unique, 0x100009f1, 4), (ram, 0x9b6108, 4), (ram, 0x9b6108, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x435310` | **MULTIEQUAL** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (ram, 0x9b610c, 4), (ram, 0x9b610c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x435310` | **MULTIEQUAL** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9b619c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x435310` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x435310` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x435310` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x43531c` | **CALL** | `` | `(ram, 0x31c990, 8), (unique, 0x10000bad, 8)` | Direct function call |
| 540 | `0x43531c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 541 | `0x43531c` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x43531c` | **COPY** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4)` | Direct copy/assignment of a value |
| 543 | `0x43531c` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x43531c` | **COPY** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4)` | Direct copy/assignment of a value |
| 545 | `0x43531c` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x43531c` | **COPY** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1)` | Direct copy/assignment of a value |
| 547 | `0x43531c` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x43531c` | **COPY** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8)` | Direct copy/assignment of a value |
| 549 | `0x43531c` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x43531c` | **COPY** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4)` | Direct copy/assignment of a value |
| 551 | `0x43531c` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x43531c` | **COPY** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1)` | Direct copy/assignment of a value |
| 553 | `0x43531c` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x43531c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000151, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x43531c` | **CAST** | `(unique, 0x10000bad, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x23700, 8) | ? | — | 103 | 1440 | 1337 |
| lVar5 | (register, 0x4048, 8) | ? | — | 536 | 2053 | 1517 |
| lVar5 | (register, 0x4048, 8) | ? | — | 339 | 2064 | 1725 |
| lVar5 | (register, 0x4048, 8) | ? | — | 144 | 2042 | 1898 |
| lVar5 | (register, 0x4058, 8) | ? | — | 103 | 1907 | 1804 |
| lVar5 | (register, 0x4058, 8) | ? | — | 83 | 1440 | 1357 |
| uVar6 | (register, 0x5000, 8) | ? | — | 766 | 784 | 18 |
| uVar6 | (register, 0x5000, 8) | ? | — | 754 | 781 | 27 |
| uVar6 | (register, 0x5000, 8) | ? | — | 763 | 778 | 15 |
| uVar6 | (register, 0x5000, 8) | ? | — | 757 | 775 | 18 |
| uVar6 | (register, 0x5000, 8) | ? | — | 760 | 772 | 12 |
| uVar6 | (register, 0x5000, 8) | ? | — | 751 | 769 | 18 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 525 | 2130 | 1605 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 328 | 2132 | 1804 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 133 | 2131 | 1998 |
| q | (register, 0x4000, 8) | ? | — | 1906 | 2185 | 279 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 566 | 2126 | 1560 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 369 | 2129 | 1760 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 174 | 2123 | 1949 |
| ev | (register, 0x4008, 8) | ? | — | — | — | — |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 568 | 607 | 39 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 371 | 410 | 39 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 176 | 215 | 39 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 954 | 2125 | 1171 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 960 | 2128 | 1168 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 957 | 2122 | 1165 |
| uVar4 | (unique, 0x100009b1, 4) | ? | — | 954 | 2115 | 1161 |
| uVar4 | (unique, 0x100009b5, 4) | ? | — | 954 | 2116 | 1162 |
| uVar4 | (unique, 0x100009b9, 4) | ? | — | 957 | 2117 | 1160 |
| uVar4 | (unique, 0x100009bd, 4) | ? | — | 957 | 2118 | 1161 |
| uVar4 | (unique, 0x100009c1, 4) | ? | — | 960 | 2119 | 1159 |
| uVar4 | (unique, 0x100009c5, 4) | ? | — | 960 | 2120 | 1160 |
| uVar4 | (unique, 0x100009c9, 4) | ? | — | 1545 | 2121 | 576 |
| uVar4 | (unique, 0x100009cd, 4) | ? | — | 1545 | 2122 | 577 |
| uVar4 | (unique, 0x100009d1, 4) | ? | — | 1545 | 2123 | 578 |
| uVar4 | (unique, 0x100009d5, 4) | ? | — | 1573 | 2124 | 551 |
| uVar4 | (unique, 0x100009d9, 4) | ? | — | 1573 | 2125 | 552 |
| uVar4 | (unique, 0x100009dd, 4) | ? | — | 1573 | 2126 | 553 |
| uVar4 | (unique, 0x100009e1, 4) | ? | — | 1599 | 2127 | 528 |
| uVar4 | (unique, 0x100009e5, 4) | ? | — | 1599 | 2128 | 529 |
| uVar4 | (unique, 0x100009e9, 4) | ? | — | 1599 | 2129 | 530 |
| uVar4 | (register, 0x4050, 4) | ? | — | 639 | 2114 | 1475 |
| uVar4 | (register, 0x4050, 4) | ? | — | 442 | 2111 | 1669 |
| uVar4 | (register, 0x4050, 4) | ? | — | 247 | 2108 | 1861 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| q | NVEventQueue * | 1 |
| ev | NVEvent * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4058, 8) | 0x435098 | PTRADD@0x435098, INT_ADD@0x4350a4 |
| uVar4 | (unique, 0x3b200, 4) | 0x435190 | COPY@0x435198, COPY@0x4351a0 |
| uVar4 | (unique, 0x3b200, 4) | 0x435228 | COPY@0x435230, COPY@0x435238 |
| uVar4 | (unique, 0x3b200, 4) | 0x4350ec | COPY@0x4350f4, COPY@0x4350fc |
| uVar4 | (register, 0x4050, 4) | 0x4351c0 | INT_EQUAL@0x4351c0, INT_ZEXT@0x4352cc, INT_ZEXT@0x4352cc, INT_ZEXT@0x4352cc |
| uVar4 | (register, 0x4050, 4) | 0x435258 | INT_EQUAL@0x435258, INT_ZEXT@0x4352a8, INT_ZEXT@0x4352a8, INT_ZEXT@0x4352a8 |
| uVar4 | (register, 0x4050, 4) | 0x43511c | INT_NOTEQUAL@0x43511c, INT_ZEXT@0x43528c, INT_ZEXT@0x43528c, INT_ZEXT@0x43528c |

### SSA Def-Use Graph

Nodes: 44 | Edges: 148

## Decompiler AST

Nodes: 1159 | Edges: 1158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x435044 | — |
| block_1 | BlockNode | B1 | 0x43506c | — |
| block_2 | BlockNode | B2 | 0x435148 | — |
| block_3 | BlockNode | B3 | 0x435154 | — |
| block_4 | BlockNode | B4 | 0x43516c | — |
| block_5 | BlockNode | B5 | 0x435174 | — |
| block_6 | BlockNode | B6 | 0x435190 | — |
| block_7 | BlockNode | B7 | 0x435190 | — |
| block_8 | BlockNode | B8 | 0x43519c | — |
| block_9 | BlockNode | B9 | 0x4351a4 | — |
| block_10 | BlockNode | B10 | 0x4351e8 | — |
| block_11 | BlockNode | B11 | 0x4351c0 | — |
| block_12 | BlockNode | B12 | 0x4352c4 | — |
| block_13 | BlockNode | B13 | 0x4351c8 | — |
| block_14 | BlockNode | B14 | 0x4352dc | — |
| block_15 | BlockNode | B15 | 0x4352ec | — |
| block_16 | BlockNode | B16 | 0x4352f8 | — |
| block_17 | BlockNode | B17 | 0x435084 | — |
| block_18 | BlockNode | B18 | 0x435090 | — |
| block_19 | BlockNode | B19 | 0x435098 | — |
| block_20 | BlockNode | B20 | 0x4351ec | — |
| block_21 | BlockNode | B21 | 0x435204 | — |
| block_22 | BlockNode | B22 | 0x43520c | — |
| block_23 | BlockNode | B23 | 0x435228 | — |
| block_24 | BlockNode | B24 | 0x435228 | — |
| block_25 | BlockNode | B25 | 0x435234 | — |
| block_26 | BlockNode | B26 | 0x43523c | — |
| block_27 | BlockNode | B27 | 0x435280 | — |
| block_28 | BlockNode | B28 | 0x435258 | — |
| block_29 | BlockNode | B29 | 0x4352a0 | — |
| block_30 | BlockNode | B30 | 0x435260 | — |
| block_31 | BlockNode | B31 | 0x4352b8 | — |
| block_32 | BlockNode | B32 | 0x4350a4 | — |
| block_33 | BlockNode | B33 | 0x4350b0 | — |
| block_34 | BlockNode | B34 | 0x4350c8 | — |
| block_35 | BlockNode | B35 | 0x4350d0 | — |
| block_36 | BlockNode | B36 | 0x4350ec | — |
| block_37 | BlockNode | B37 | 0x4350ec | — |
| block_38 | BlockNode | B38 | 0x4350f8 | — |
| block_39 | BlockNode | B39 | 0x435100 | — |
| block_40 | BlockNode | B40 | 0x435144 | — |
| block_41 | BlockNode | B41 | 0x43511c | — |
| block_42 | BlockNode | B42 | 0x435284 | — |
| block_43 | BlockNode | B43 | 0x435124 | — |
| block_44 | BlockNode | B44 | 0x435310 | — |
| block_45 | BlockNode | B45 | 0x435060 | — |
| stmt_0 | StmtNode | assignment | 0x43505c | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000011e, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x43505c | 1 |
| expr_3 | ExprNode | None (ram, 0x43506c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x43505c | 2 |
| expr_5 | ExprNode | (unique, 0x1000011e, 1) (ram, 0x9bddd8, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | return | 0x435068 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x435068 | 4 |
| expr_9 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x435068 | 5 |
| expr_11 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x435068 | 6 |
| expr_13 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x435068 | 7 |
| expr_15 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x435068 | 8 |
| expr_17 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x435068 | 9 |
| expr_19 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1) | — | — |
| stmt_20 | StmtNode | call | 0x435078 | 10 |
| expr_21 | ExprNode | None (ram, 0x326d00, 8), (unique, 0x10000a05, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x435078 | 11 |
| expr_23 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x435078 | 12 |
| expr_25 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x435078 | 13 |
| expr_27 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x435078 | 14 |
| expr_29 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x435078 | 15 |
| expr_31 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x435078 | 16 |
| expr_33 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x435078 | 17 |
| expr_35 | ExprNode | (unique, 0x10000141, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x435078 | 18 |
| expr_37 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x435078 | 19 |
| expr_39 | ExprNode | (unique, 0x10000a05, 8) (unique, 0x10000149, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x435080 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b61a0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x435080 | 21 |
| expr_43 | ExprNode | None (ram, 0x435148, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x435084 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (ram, 0x9b61a8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43508c | 23 |
| expr_47 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9b61a8, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x43508c | 24 |
| expr_49 | ExprNode | None (ram, 0x4350b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_50 | StmtNode | load | 0x435090 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000329, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x435090 | 26 |
| expr_53 | ExprNode | (unique, 0x10000329, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x435094 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x435098 | 28 |
| expr_57 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x435098 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x435098 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (ram, 0x9b61a0, 8), (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43509c | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4350a0 | 32 |
| expr_65 | ExprNode | None (ram, 0x4351ec, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4350a4 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4350ac | 34 |
| expr_69 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4350ac | 35 |
| expr_71 | ExprNode | None (ram, 0x435098, 1), (unique, 0x2400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4350b4 | 36 |
| expr_73 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b6108, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4350b8 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4350bc | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (ram, 0x9b610c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4350c0 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (ram, 0x9b6108, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4350c4 | 40 |
| expr_81 | ExprNode | None (ram, 0x435124, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4350c8 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4350cc | 42 |
| expr_85 | ExprNode | None (ram, 0x435124, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4350d4 | 43 |
| expr_87 | ExprNode | (unique, 0x83300, 8) (unique, 0x24300, 4) | — | — |
| stmt_88 | StmtNode | load | 0x4350d8 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000909, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4350d8 | 45 |
| expr_91 | ExprNode | (unique, 0x100001a1, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4350d8 | 46 |
| expr_93 | ExprNode | (unique, 0x100004f1, 8) (unique, 0x100001a1, 8), (const, 0xa8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4350d8 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f1, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_96 | StmtNode | assignment | 0x4350d8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000909, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4350dc | 49 |
| expr_99 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b6108, 4), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4350e0 | 50 |
| expr_101 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4350e4 | 51 |
| expr_103 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4350ec | 52 |
| expr_105 | ExprNode | (unique, 0x3600, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4350ec | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4350ec | 54 |
| expr_109 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100009b9, 4), (unique, 0x100009bd, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4350ec | 55 |
| expr_111 | ExprNode | (unique, 0x100009b9, 4) (unique, 0x24300, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4350ec | 56 |
| expr_113 | ExprNode | (unique, 0x100009bd, 4) (unique, 0x24300, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4350f0 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4350f4 | 58 |
| expr_117 | ExprNode | None (ram, 0x43511c, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4350f4 | 59 |
| expr_119 | ExprNode | (unique, 0x100009c9, 4) (unique, 0x3b200, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4350fc | 60 |
| expr_121 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4350fc | 61 |
| expr_123 | ExprNode | None (ram, 0x43511c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4350fc | 62 |
| expr_125 | ExprNode | (unique, 0x100009cd, 4) (unique, 0x3b200, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x435104 | 63 |
| expr_127 | ExprNode | (unique, 0x83300, 8) (unique, 0x24300, 4) | — | — |
| stmt_128 | StmtNode | load | 0x435108 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000911, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x435108 | 65 |
| expr_131 | ExprNode | (unique, 0x100001b1, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x435108 | 66 |
| expr_133 | ExprNode | (unique, 0x10000509, 8) (unique, 0x100001b1, 8), (const, 0xa8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x435108 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000509, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_136 | StmtNode | assignment | 0x435108 | 68 |
| expr_137 | ExprNode | (unique, 0x10000911, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x43510c | 69 |
| expr_139 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x435118 | 70 |
| expr_141 | ExprNode | (unique, 0x2000, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x435118 | 71 |
| expr_143 | ExprNode | None (ram, 0x435144, 1), (unique, 0x2000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x435118 | 72 |
| expr_145 | ExprNode | (unique, 0x100009d1, 4) (unique, 0x24300, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x43511c | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x43511c | 74 |
| expr_149 | ExprNode | (register, 0x4050, 4) (unique, 0x100009c9, 4), (unique, 0x100009cd, 4), (uniq... | — | — |
| stmt_150 | StmtNode | branch | 0x435120 | 75 |
| expr_151 | ExprNode | None (ram, 0x435284, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x435124 | 76 |
| expr_153 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000b6d, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x435124 | 77 |
| expr_155 | ExprNode | (unique, 0x10000349, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x435124 | 78 |
| expr_157 | ExprNode | (unique, 0x10000739, 8) (unique, 0x10000349, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x435124 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000739, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x435124 | 80 |
| expr_161 | ExprNode | (unique, 0x10000b6d, 8) (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | store | 0x435130 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x435130 | 82 |
| expr_165 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x106, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x435130 | 83 |
| expr_167 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x106, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x435130 | 84 |
| expr_169 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0x106, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x435130 | 85 |
| expr_171 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0x106, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x435130 | 86 |
| expr_173 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1), (const, 0x106, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x435130 | 87 |
| expr_175 | ExprNode | (unique, 0x100002c1, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x435130 | 88 |
| expr_177 | ExprNode | (unique, 0x10000521, 8) (unique, 0x100002c1, 8), (const, 0xa8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x435130 | 89 |
| expr_179 | ExprNode | (unique, 0x10000749, 8) (unique, 0x10000521, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_180 | StmtNode | assignment | 0x435130 | 90 |
| expr_181 | ExprNode | (unique, 0x10000751, 8) (unique, 0x10000749, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x435130 | 91 |
| expr_183 | ExprNode | (unique, 0x10000b7d, 8) (unique, 0x10000b75, 8), (const, 0xc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x435130 | 92 |
| expr_185 | ExprNode | (unique, 0x10000b75, 8) (unique, 0x10000751, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x435130 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b7d, 8) | — | — |
| stmt_188 | StmtNode | load | 0x435134 | 94 |
| expr_189 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000b85, 8) | — | — |
| stmt_190 | StmtNode | load | 0x435134 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000b8d, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x435134 | 96 |
| expr_193 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x435134 | 97 |
| expr_195 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x435134 | 98 |
| expr_197 | ExprNode | (unique, 0x10000b85, 8) (unique, 0x10000361, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x435134 | 99 |
| expr_199 | ExprNode | (unique, 0x10000b8d, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | store | 0x435138 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000066, 8), (register, 0x5008, 8) | — | — |
| stmt_202 | StmtNode | store | 0x435138 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ba5, 8), (register, 0x5000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x435138 | 102 |
| expr_205 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x300, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x435138 | 103 |
| expr_207 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x301, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x435138 | 104 |
| expr_209 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x300, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x435138 | 105 |
| expr_211 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x301, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x435138 | 106 |
| expr_213 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0x300, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x435138 | 107 |
| expr_215 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0x301, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x435138 | 108 |
| expr_217 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0x300, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x435138 | 109 |
| expr_219 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0x301, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x435138 | 110 |
| expr_221 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1), (const, 0x300, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x435138 | 111 |
| expr_223 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1), (const, 0x301, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x435138 | 112 |
| expr_225 | ExprNode | (unique, 0x10000201, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x435138 | 113 |
| expr_227 | ExprNode | (unique, 0x10000261, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x435138 | 114 |
| expr_229 | ExprNode | (unique, 0x10000539, 8) (unique, 0x10000201, 8), (const, 0xa8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x435138 | 115 |
| expr_231 | ExprNode | (unique, 0x10000551, 8) (unique, 0x10000261, 8), (const, 0xa8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x435138 | 116 |
| expr_233 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000539, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_234 | StmtNode | assignment | 0x435138 | 117 |
| expr_235 | ExprNode | (unique, 0x10000769, 8) (unique, 0x10000551, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_236 | StmtNode | assignment | 0x435138 | 118 |
| expr_237 | ExprNode | (unique, 0x10000771, 8) (unique, 0x10000769, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x435138 | 119 |
| expr_239 | ExprNode | (unique, 0x10000b9d, 8) (unique, 0x10000b95, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x435138 | 120 |
| expr_241 | ExprNode | (unique, 0x10000b95, 8) (unique, 0x10000771, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x435138 | 121 |
| expr_243 | ExprNode | (unique, 0x10000066, 8) (unique, 0x10000b9d, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x435138 | 122 |
| expr_245 | ExprNode | (unique, 0x10000ba5, 8) (unique, 0xcb00, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x435140 | 123 |
| expr_247 | ExprNode | None (ram, 0x435310, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x435140 | 124 |
| expr_249 | ExprNode | (unique, 0x100009f1, 4) (unique, 0x24300, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x435144 | 125 |
| expr_251 | ExprNode | None (ram, 0x435144, 1) | — | — |
| stmt_252 | StmtNode | load | 0x435148 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000381, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x435148 | 127 |
| expr_255 | ExprNode | (unique, 0x10000381, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x43514c | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x435150 | 129 |
| expr_259 | ExprNode | None (ram, 0x4351ec, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x435158 | 130 |
| expr_261 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b6108, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x43515c | 131 |
| expr_263 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x435160 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (ram, 0x9b610c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x435164 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (ram, 0x9b6108, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x435168 | 134 |
| expr_269 | ExprNode | None (ram, 0x4351c8, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x43516c | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x435170 | 136 |
| expr_273 | ExprNode | None (ram, 0x4351c8, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x435178 | 137 |
| expr_275 | ExprNode | (unique, 0x83300, 8) (unique, 0x24300, 4) | — | — |
| stmt_276 | StmtNode | load | 0x43517c | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000921, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x43517c | 139 |
| expr_279 | ExprNode | (unique, 0x100001c1, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x43517c | 140 |
| expr_281 | ExprNode | (unique, 0x10000569, 8) (unique, 0x100001c1, 8), (const, 0xa8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x43517c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000569, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_284 | StmtNode | assignment | 0x43517c | 142 |
| expr_285 | ExprNode | (unique, 0x10000921, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x435180 | 143 |
| expr_287 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b6108, 4), (const, 0x2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x435184 | 144 |
| expr_289 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x435188 | 145 |
| expr_291 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x435190 | 146 |
| expr_293 | ExprNode | (unique, 0x3600, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x435190 | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x435190 | 148 |
| expr_297 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100009b1, 4), (unique, 0x100009b5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x435190 | 149 |
| expr_299 | ExprNode | (unique, 0x100009b1, 4) (unique, 0x24300, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x435190 | 150 |
| expr_301 | ExprNode | (unique, 0x100009b5, 4) (unique, 0x24300, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x435194 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x435198 | 152 |
| expr_305 | ExprNode | None (ram, 0x4351c0, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x435198 | 153 |
| expr_307 | ExprNode | (unique, 0x100009d5, 4) (unique, 0x3b200, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4351a0 | 154 |
| expr_309 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x4351a0 | 155 |
| expr_311 | ExprNode | None (ram, 0x4351c0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4351a0 | 156 |
| expr_313 | ExprNode | (unique, 0x100009d9, 4) (unique, 0x3b200, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4351a8 | 157 |
| expr_315 | ExprNode | (unique, 0x83300, 8) (unique, 0x24300, 4) | — | — |
| stmt_316 | StmtNode | load | 0x4351ac | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000929, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4351ac | 159 |
| expr_319 | ExprNode | (unique, 0x100001d1, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4351ac | 160 |
| expr_321 | ExprNode | (unique, 0x10000581, 8) (unique, 0x100001d1, 8), (const, 0xa8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4351ac | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000581, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_324 | StmtNode | assignment | 0x4351ac | 162 |
| expr_325 | ExprNode | (unique, 0x10000929, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4351b0 | 163 |
| expr_327 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4351bc | 164 |
| expr_329 | ExprNode | (unique, 0x2000, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x4351bc | 165 |
| expr_331 | ExprNode | None (ram, 0x4351e8, 1), (unique, 0x2000, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x4351bc | 166 |
| expr_333 | ExprNode | (unique, 0x100009dd, 4) (unique, 0x24300, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4351c0 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4351c0 | 168 |
| expr_337 | ExprNode | (register, 0x4050, 4) (unique, 0x100009d5, 4), (unique, 0x100009d9, 4), (uniq... | — | — |
| stmt_338 | StmtNode | branch | 0x4351c4 | 169 |
| expr_339 | ExprNode | None (ram, 0x4352c4, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | load | 0x4351c8 | 170 |
| expr_341 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000a4d, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4351c8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000399, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4351c8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000791, 8) (unique, 0x10000399, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4351c8 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000791, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4351c8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000a4d, 8) (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | store | 0x4351d4 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4351d4 | 176 |
| expr_353 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x28e, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4351d4 | 177 |
| expr_355 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x28e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4351d4 | 178 |
| expr_357 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0x28e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4351d4 | 179 |
| expr_359 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0x28e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4351d4 | 180 |
| expr_361 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1), (const, 0x28e, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4351d4 | 181 |
| expr_363 | ExprNode | (unique, 0x100002d1, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4351d4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000599, 8) (unique, 0x100002d1, 8), (const, 0xa8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4351d4 | 183 |
| expr_367 | ExprNode | (unique, 0x100007a1, 8) (unique, 0x10000599, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_368 | StmtNode | assignment | 0x4351d4 | 184 |
| expr_369 | ExprNode | (unique, 0x100007a9, 8) (unique, 0x100007a1, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4351d4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000a5d, 8) (unique, 0x10000a55, 8), (const, 0xc, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4351d4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000a55, 8) (unique, 0x100007a9, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4351d4 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a5d, 8) | — | — |
| stmt_376 | StmtNode | load | 0x4351d8 | 188 |
| expr_377 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000a65, 8) | — | — |
| stmt_378 | StmtNode | load | 0x4351d8 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000a6d, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4351d8 | 190 |
| expr_381 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4351d8 | 191 |
| expr_383 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4351d8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000a65, 8) (unique, 0x100003b1, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4351d8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000a6d, 8) (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | store | 0x4351dc | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000086, 8), (register, 0x5008, 8) | — | — |
| stmt_390 | StmtNode | store | 0x4351dc | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a85, 8), (register, 0x5000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4351dc | 196 |
| expr_393 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x30c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4351dc | 197 |
| expr_395 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x30d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4351dc | 198 |
| expr_397 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x30c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4351dc | 199 |
| expr_399 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x30d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4351dc | 200 |
| expr_401 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0x30c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4351dc | 201 |
| expr_403 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0x30d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4351dc | 202 |
| expr_405 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0x30c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4351dc | 203 |
| expr_407 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0x30d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4351dc | 204 |
| expr_409 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1), (const, 0x30c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4351dc | 205 |
| expr_411 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1), (const, 0x30d, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4351dc | 206 |
| expr_413 | ExprNode | (unique, 0x10000211, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4351dc | 207 |
| expr_415 | ExprNode | (unique, 0x10000271, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4351dc | 208 |
| expr_417 | ExprNode | (unique, 0x100005b1, 8) (unique, 0x10000211, 8), (const, 0xa8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4351dc | 209 |
| expr_419 | ExprNode | (unique, 0x100005c9, 8) (unique, 0x10000271, 8), (const, 0xa8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4351dc | 210 |
| expr_421 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005b1, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_422 | StmtNode | assignment | 0x4351dc | 211 |
| expr_423 | ExprNode | (unique, 0x100007c1, 8) (unique, 0x100005c9, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_424 | StmtNode | assignment | 0x4351dc | 212 |
| expr_425 | ExprNode | (unique, 0x100007c9, 8) (unique, 0x100007c1, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4351dc | 213 |
| expr_427 | ExprNode | (unique, 0x10000a7d, 8) (unique, 0x10000a75, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4351dc | 214 |
| expr_429 | ExprNode | (unique, 0x10000a75, 8) (unique, 0x100007c9, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4351dc | 215 |
| expr_431 | ExprNode | (unique, 0x10000086, 8) (unique, 0x10000a7d, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4351dc | 216 |
| expr_433 | ExprNode | (unique, 0x10000a85, 8) (unique, 0xcb00, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x4351e4 | 217 |
| expr_435 | ExprNode | None (ram, 0x4352dc, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x4351e4 | 218 |
| expr_437 | ExprNode | (unique, 0x100009ed, 4) (unique, 0x24300, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x4351e8 | 219 |
| expr_439 | ExprNode | None (ram, 0x4351e8, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x4351f0 | 220 |
| expr_441 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b6108, 4), (const, 0x1, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4351f4 | 221 |
| expr_443 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4351f8 | 222 |
| expr_445 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (ram, 0x9b610c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4351fc | 223 |
| expr_447 | ExprNode | (register, 0x4048, 8) (ram, 0x9b6108, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x435200 | 224 |
| expr_449 | ExprNode | None (ram, 0x435260, 1), (register, 0x108, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x435204 | 225 |
| expr_451 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x435208 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43505c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000011e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000011e, 1), (const, 0x0, 1) | inferred |
| 1 | 0x43505c | if ((unique, 0x30c00, 1)) goto (ram, 0x43506c, 1) |  | (ram, 0x43506c, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x43505c | (unique, 0x1000011e, 1) = int_and((ram, 0x9bddd8, 1), (const, 0x1, 1)) | (unique, 0x1000011e, 1) | (ram, 0x9bddd8, 1), (const, 0x1, 1) | inferred |
| 3 | 0x435068 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x435068 | (ram, 0x9b6108, 4) = copy((ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4) | inferred |
| 5 | 0x435068 | (ram, 0x9b610c, 4) = copy((ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4) | inferred |
| 6 | 0x435068 | (ram, 0x9b619c, 1) = copy((ram, 0x9b619c, 1)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1) | inferred |
| 7 | 0x435068 | (ram, 0x9b61a0, 8) = copy((ram, 0x9b61a0, 8)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8) | inferred |
| 8 | 0x435068 | (ram, 0x9b61a8, 4) = copy((ram, 0x9b61a8, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4) | inferred |
| 9 | 0x435068 | (ram, 0x9bddd8, 1) = copy((ram, 0x9bddd8, 1)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1) | inferred |
| 10 | 0x435078 | (ram, 0x326d00, 8)((unique, 0x10000a05, 8)) |  | (ram, 0x326d00, 8), (unique, 0x10000a05, 8) | inferred |
| 11 | 0x435078 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x3c, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x3c, 4) | inferred |
| 12 | 0x435078 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x3c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x3c, 4) | inferred |
| 13 | 0x435078 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x3c, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x3c, 4) | inferred |
| 14 | 0x435078 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x3c, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x3c, 4) | inferred |
| 15 | 0x435078 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x3c, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x3c, 4) | inferred |
| 16 | 0x435078 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x3c, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x3c, 4) | inferred |
| 17 | 0x435078 | (unique, 0x10000141, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000141, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 18 | 0x435078 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x8, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x8, 8) | inferred |
| 19 | 0x435078 | (unique, 0x10000a05, 8) = cast((unique, 0x10000149, 8)) | (unique, 0x10000a05, 8) | (unique, 0x10000149, 8) | inferred |
| 20 | 0x435080 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b61a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b61a0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x435080 | if ((unique, 0x31600, 1)) goto (ram, 0x435148, 1) |  | (ram, 0x435148, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x435084 | (register, 0x4048, 8) = int_sext((ram, 0x9b61a8, 4)) | (register, 0x4048, 8) | (ram, 0x9b61a8, 4) | inferred |
| 23 | 0x43508c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9b61a8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9b61a8, 4) | inferred |
| 24 | 0x43508c | if ((unique, 0x2400, 1)) goto (ram, 0x4350b0, 1) |  | (ram, 0x4350b0, 1), (unique, 0x2400, 1) | inferred |
| 25 | 0x435090 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000329, 8) | exact |
| 26 | 0x435090 | (unique, 0x10000329, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x435094 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x435098 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x435098 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x435098 | (unique, 0xe300, 8) = ptradd((ram, 0x9b61a0, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0x9b61a0, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 31 | 0x43509c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x49a00, 4) | inferred |
| 32 | 0x4350a0 | if ((register, 0x108, 1)) goto (ram, 0x4351ec, 1) |  | (ram, 0x4351ec, 1), (register, 0x108, 1) | inferred |
| 33 | 0x4350a4 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 34 | 0x4350ac | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 35 | 0x4350ac | if ((unique, 0x2400, 1)) goto (ram, 0x435098, 1) |  | (ram, 0x435098, 1), (unique, 0x2400, 1) | inferred |
| 36 | 0x4350b4 | (unique, 0x22f00, 4) = (ram, 0x9b6108, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b6108, 4), (const, 0x1, 4) | exact |
| 37 | 0x4350b8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 38 | 0x4350bc | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (ram, 0x9b610c, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (ram, 0x9b610c, 4) | inferred |
| 39 | 0x4350c0 | (register, 0x4048, 8) = int_sext((ram, 0x9b6108, 4)) | (register, 0x4048, 8) | (ram, 0x9b6108, 4) | inferred |
| 40 | 0x4350c4 | if ((register, 0x108, 1)) goto (ram, 0x435124, 1) |  | (ram, 0x435124, 1), (register, 0x108, 1) | inferred |
| 41 | 0x4350c8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (ram, 0x9b6108, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (ram, 0x9b6108, 4) | inferred |
| 42 | 0x4350cc | if ((register, 0x108, 1)) goto (ram, 0x435124, 1) |  | (ram, 0x435124, 1), (register, 0x108, 1) | inferred |
| 43 | 0x4350d4 | (unique, 0x83300, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x83300, 8) | (unique, 0x24300, 4) | inferred |
| 44 | 0x4350d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000909, 8) | exact |
| 45 | 0x4350d8 | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 46 | 0x4350d8 | (unique, 0x100004f1, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0xa8, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100001a1, 8), (const, 0xa8, 8) | inferred |
| 47 | 0x4350d8 | (unique, 0xc000, 8) = ptradd((unique, 0x100004f1, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f1, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 48 | 0x4350d8 | (unique, 0x10000909, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000909, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4350dc | (unique, 0x22f00, 4) = (ram, 0x9b6108, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0x9b6108, 4), (const, 0x2, 4) | exact |
| 50 | 0x4350e0 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 51 | 0x4350e4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | exact |
| 52 | 0x4350ec | (unique, 0x3600, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x3600, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 53 | 0x4350ec | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 54 | 0x4350ec | (unique, 0x3b200, 4) = phi((unique, 0x100009b9, 4), (unique, 0x100009bd, 4)) | (unique, 0x3b200, 4) | (unique, 0x100009b9, 4), (unique, 0x100009bd, 4) | inferred |
| 55 | 0x4350ec | (unique, 0x100009b9, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100009b9, 4) | (unique, 0x24300, 4) | inferred |
| 56 | 0x4350ec | (unique, 0x100009bd, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100009bd, 4) | (unique, 0x24300, 4) | inferred |
| 57 | 0x4350f0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (ram, 0x9b6108, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (ram, 0x9b6108, 4) | inferred |
| 58 | 0x4350f4 | if ((register, 0x108, 1)) goto (ram, 0x43511c, 1) |  | (ram, 0x43511c, 1), (register, 0x108, 1) | inferred |
| 59 | 0x4350f4 | (unique, 0x100009c9, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100009c9, 4) | (unique, 0x3b200, 4) | inferred |
| 60 | 0x4350fc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 61 | 0x4350fc | if ((unique, 0x1d00, 1)) goto (ram, 0x43511c, 1) |  | (ram, 0x43511c, 1), (unique, 0x1d00, 1) | inferred |
| 62 | 0x4350fc | (unique, 0x100009cd, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100009cd, 4) | (unique, 0x3b200, 4) | inferred |
| 63 | 0x435104 | (unique, 0x83300, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x83300, 8) | (unique, 0x24300, 4) | inferred |
| 64 | 0x435108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000911, 8) | exact |
| 65 | 0x435108 | (unique, 0x100001b1, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100001b1, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 66 | 0x435108 | (unique, 0x10000509, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0xa8, 8)) | (unique, 0x10000509, 8) | (unique, 0x100001b1, 8), (const, 0xa8, 8) | inferred |
| 67 | 0x435108 | (unique, 0xc000, 8) = ptradd((unique, 0x10000509, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000509, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 68 | 0x435108 | (unique, 0x10000911, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000911, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x43510c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | exact |
| 70 | 0x435118 | (unique, 0x2000, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x2000, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 71 | 0x435118 | if ((unique, 0x2000, 1)) goto (ram, 0x435144, 1) |  | (ram, 0x435144, 1), (unique, 0x2000, 1) | inferred |
| 72 | 0x435118 | (unique, 0x100009d1, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100009d1, 4) | (unique, 0x24300, 4) | inferred |
| 73 | 0x43511c | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (ram, 0x9b6108, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (ram, 0x9b6108, 4) | inferred |
| 74 | 0x43511c | (register, 0x4050, 4) = phi((unique, 0x100009c9, 4), (unique, 0x100009cd, 4), (unique, 0x100009d1, 4)) | (register, 0x4050, 4) | (unique, 0x100009c9, 4), (unique, 0x100009cd, 4), (unique, 0x100009... | inferred |
| 75 | 0x435120 | if ((register, 0x108, 1)) goto (ram, 0x435284, 1) |  | (ram, 0x435284, 1), (register, 0x108, 1) | inferred |
| 76 | 0x435124 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000b6d, 8) | exact |
| 77 | 0x435124 | (unique, 0x10000349, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000349, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 78 | 0x435124 | (unique, 0x10000739, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000739, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 79 | 0x435124 | (unique, 0xc200, 8) = ptradd((unique, 0x10000739, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x10000739, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 80 | 0x435124 | (unique, 0x10000b6d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000b6d, 8) | (unique, 0xc200, 8) | inferred |
| 81 | 0x435130 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 82 | 0x435130 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x106, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x106, 4) | inferred |
| 83 | 0x435130 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x106, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x106, 4) | inferred |
| 84 | 0x435130 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x106, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x106, 4) | inferred |
| 85 | 0x435130 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x106, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x106, 4) | inferred |
| 86 | 0x435130 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x106, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x106, 4) | inferred |
| 87 | 0x435130 | (unique, 0x100002c1, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100002c1, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 88 | 0x435130 | (unique, 0x10000521, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0xa8, 8)) | (unique, 0x10000521, 8) | (unique, 0x100002c1, 8), (const, 0xa8, 8) | inferred |
| 89 | 0x435130 | (unique, 0x10000749, 8) = ptradd((unique, 0x10000521, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000749, 8) | (unique, 0x10000521, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 90 | 0x435130 | (unique, 0x10000751, 8) = ptrsub((unique, 0x10000749, 8), (const, 0x4, 8)) | (unique, 0x10000751, 8) | (unique, 0x10000749, 8), (const, 0x4, 8) | inferred |
| 91 | 0x435130 | (unique, 0x10000b7d, 8) = (unique, 0x10000b75, 8) + (const, 0xc, 8) | (unique, 0x10000b7d, 8) | (unique, 0x10000b75, 8), (const, 0xc, 8) | exact |
| 92 | 0x435130 | (unique, 0x10000b75, 8) = cast((unique, 0x10000751, 8)) | (unique, 0x10000b75, 8) | (unique, 0x10000751, 8) | inferred |
| 93 | 0x435130 | (unique, 0xc200, 8) = cast((unique, 0x10000b7d, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b7d, 8) | inferred |
| 94 | 0x435134 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000b85, 8) | exact |
| 95 | 0x435134 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000b8d, 8) | exact |
| 96 | 0x435134 | (unique, 0x10000361, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 97 | 0x435134 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 98 | 0x435134 | (unique, 0x10000b85, 8) = cast((unique, 0x10000361, 8)) | (unique, 0x10000b85, 8) | (unique, 0x10000361, 8) | inferred |
| 99 | 0x435134 | (unique, 0x10000b8d, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b8d, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x435138 | *((unique, 0x10000066, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000066, 8), (register, 0x5008, 8) | exact |
| 101 | 0x435138 | *((unique, 0x10000ba5, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000ba5, 8), (register, 0x5000, 8) | exact |
| 102 | 0x435138 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x300, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x300, 4) | inferred |
| 103 | 0x435138 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x301, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x301, 4) | inferred |
| 104 | 0x435138 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x300, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x300, 4) | inferred |
| 105 | 0x435138 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x301, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x301, 4) | inferred |
| 106 | 0x435138 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x300, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x300, 4) | inferred |
| 107 | 0x435138 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x301, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x301, 4) | inferred |
| 108 | 0x435138 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x300, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x300, 4) | inferred |
| 109 | 0x435138 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x301, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x301, 4) | inferred |
| 110 | 0x435138 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x300, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x300, 4) | inferred |
| 111 | 0x435138 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x301, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x301, 4) | inferred |
| 112 | 0x435138 | (unique, 0x10000201, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000201, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 113 | 0x435138 | (unique, 0x10000261, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000261, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 114 | 0x435138 | (unique, 0x10000539, 8) = ptrsub((unique, 0x10000201, 8), (const, 0xa8, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000201, 8), (const, 0xa8, 8) | inferred |
| 115 | 0x435138 | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000261, 8), (const, 0xa8, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000261, 8), (const, 0xa8, 8) | inferred |
| 116 | 0x435138 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000539, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000539, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 117 | 0x435138 | (unique, 0x10000769, 8) = ptradd((unique, 0x10000551, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000769, 8) | (unique, 0x10000551, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 118 | 0x435138 | (unique, 0x10000771, 8) = ptrsub((unique, 0x10000769, 8), (const, 0x4, 8)) | (unique, 0x10000771, 8) | (unique, 0x10000769, 8), (const, 0x4, 8) | inferred |
| 119 | 0x435138 | (unique, 0x10000b9d, 8) = (unique, 0x10000b95, 8) + (const, 0x4, 8) | (unique, 0x10000b9d, 8) | (unique, 0x10000b95, 8), (const, 0x4, 8) | exact |
| 120 | 0x435138 | (unique, 0x10000b95, 8) = cast((unique, 0x10000771, 8)) | (unique, 0x10000b95, 8) | (unique, 0x10000771, 8) | inferred |
| 121 | 0x435138 | (unique, 0x10000066, 8) = cast((unique, 0x10000b9d, 8)) | (unique, 0x10000066, 8) | (unique, 0x10000b9d, 8) | inferred |
| 122 | 0x435138 | (unique, 0x10000ba5, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000ba5, 8) | (unique, 0xcb00, 8) | inferred |
| 123 | 0x435140 | branch((ram, 0x435310, 1)) |  | (ram, 0x435310, 1) | inferred |
| 124 | 0x435140 | (unique, 0x100009f1, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100009f1, 4) | (unique, 0x24300, 4) | inferred |
| 125 | 0x435144 | branch((ram, 0x435144, 1)) |  | (ram, 0x435144, 1) | inferred |
| 126 | 0x435148 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000381, 8) | exact |
| 127 | 0x435148 | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x43514c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 129 | 0x435150 | if ((register, 0x108, 1)) goto (ram, 0x4351ec, 1) |  | (ram, 0x4351ec, 1), (register, 0x108, 1) | inferred |
| 130 | 0x435158 | (unique, 0x22f00, 4) = (ram, 0x9b6108, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b6108, 4), (const, 0x1, 4) | exact |
| 131 | 0x43515c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 132 | 0x435160 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (ram, 0x9b610c, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (ram, 0x9b610c, 4) | inferred |
| 133 | 0x435164 | (register, 0x4048, 8) = int_sext((ram, 0x9b6108, 4)) | (register, 0x4048, 8) | (ram, 0x9b6108, 4) | inferred |
| 134 | 0x435168 | if ((register, 0x108, 1)) goto (ram, 0x4351c8, 1) |  | (ram, 0x4351c8, 1), (register, 0x108, 1) | inferred |
| 135 | 0x43516c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (ram, 0x9b6108, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (ram, 0x9b6108, 4) | inferred |
| 136 | 0x435170 | if ((register, 0x108, 1)) goto (ram, 0x4351c8, 1) |  | (ram, 0x4351c8, 1), (register, 0x108, 1) | inferred |
| 137 | 0x435178 | (unique, 0x83300, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x83300, 8) | (unique, 0x24300, 4) | inferred |
| 138 | 0x43517c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000921, 8) | exact |
| 139 | 0x43517c | (unique, 0x100001c1, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100001c1, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 140 | 0x43517c | (unique, 0x10000569, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0xa8, 8)) | (unique, 0x10000569, 8) | (unique, 0x100001c1, 8), (const, 0xa8, 8) | inferred |
| 141 | 0x43517c | (unique, 0xc000, 8) = ptradd((unique, 0x10000569, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000569, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 142 | 0x43517c | (unique, 0x10000921, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000921, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x435180 | (unique, 0x22f00, 4) = (ram, 0x9b6108, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0x9b6108, 4), (const, 0x2, 4) | exact |
| 144 | 0x435184 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 145 | 0x435188 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | exact |
| 146 | 0x435190 | (unique, 0x3600, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x3600, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 147 | 0x435190 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 148 | 0x435190 | (unique, 0x3b200, 4) = phi((unique, 0x100009b1, 4), (unique, 0x100009b5, 4)) | (unique, 0x3b200, 4) | (unique, 0x100009b1, 4), (unique, 0x100009b5, 4) | inferred |
| 149 | 0x435190 | (unique, 0x100009b1, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100009b1, 4) | (unique, 0x24300, 4) | inferred |
| 150 | 0x435190 | (unique, 0x100009b5, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100009b5, 4) | (unique, 0x24300, 4) | inferred |
| 151 | 0x435194 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (ram, 0x9b6108, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (ram, 0x9b6108, 4) | inferred |
| 152 | 0x435198 | if ((register, 0x108, 1)) goto (ram, 0x4351c0, 1) |  | (ram, 0x4351c0, 1), (register, 0x108, 1) | inferred |
| 153 | 0x435198 | (unique, 0x100009d5, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100009d5, 4) | (unique, 0x3b200, 4) | inferred |
| 154 | 0x4351a0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 155 | 0x4351a0 | if ((unique, 0x1d00, 1)) goto (ram, 0x4351c0, 1) |  | (ram, 0x4351c0, 1), (unique, 0x1d00, 1) | inferred |
| 156 | 0x4351a0 | (unique, 0x100009d9, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100009d9, 4) | (unique, 0x3b200, 4) | inferred |
| 157 | 0x4351a8 | (unique, 0x83300, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x83300, 8) | (unique, 0x24300, 4) | inferred |
| 158 | 0x4351ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000929, 8) | exact |
| 159 | 0x4351ac | (unique, 0x100001d1, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100001d1, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 160 | 0x4351ac | (unique, 0x10000581, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0xa8, 8)) | (unique, 0x10000581, 8) | (unique, 0x100001d1, 8), (const, 0xa8, 8) | inferred |
| 161 | 0x4351ac | (unique, 0xc000, 8) = ptradd((unique, 0x10000581, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000581, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 162 | 0x4351ac | (unique, 0x10000929, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000929, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x4351b0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | exact |
| 164 | 0x4351bc | (unique, 0x2000, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x2000, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 165 | 0x4351bc | if ((unique, 0x2000, 1)) goto (ram, 0x4351e8, 1) |  | (ram, 0x4351e8, 1), (unique, 0x2000, 1) | inferred |
| 166 | 0x4351bc | (unique, 0x100009dd, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100009dd, 4) | (unique, 0x24300, 4) | inferred |
| 167 | 0x4351c0 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (ram, 0x9b6108, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (ram, 0x9b6108, 4) | inferred |
| 168 | 0x4351c0 | (register, 0x4050, 4) = phi((unique, 0x100009d5, 4), (unique, 0x100009d9, 4), (unique, 0x100009dd, 4)) | (register, 0x4050, 4) | (unique, 0x100009d5, 4), (unique, 0x100009d9, 4), (unique, 0x100009... | inferred |
| 169 | 0x4351c4 | if ((register, 0x108, 1)) goto (ram, 0x4352c4, 1) |  | (ram, 0x4352c4, 1), (register, 0x108, 1) | inferred |
| 170 | 0x4351c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000a4d, 8) | exact |
| 171 | 0x4351c8 | (unique, 0x10000399, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000399, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 172 | 0x4351c8 | (unique, 0x10000791, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x0, 8)) | (unique, 0x10000791, 8) | (unique, 0x10000399, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4351c8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000791, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x10000791, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 174 | 0x4351c8 | (unique, 0x10000a4d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000a4d, 8) | (unique, 0xc200, 8) | inferred |
| 175 | 0x4351d4 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 176 | 0x4351d4 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x28e, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x28e, 4) | inferred |
| 177 | 0x4351d4 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x28e, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x28e, 4) | inferred |
| 178 | 0x4351d4 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x28e, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x28e, 4) | inferred |
| 179 | 0x4351d4 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x28e, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x28e, 4) | inferred |
| 180 | 0x4351d4 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x28e, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x28e, 4) | inferred |
| 181 | 0x4351d4 | (unique, 0x100002d1, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100002d1, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 182 | 0x4351d4 | (unique, 0x10000599, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0xa8, 8)) | (unique, 0x10000599, 8) | (unique, 0x100002d1, 8), (const, 0xa8, 8) | inferred |
| 183 | 0x4351d4 | (unique, 0x100007a1, 8) = ptradd((unique, 0x10000599, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x100007a1, 8) | (unique, 0x10000599, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 184 | 0x4351d4 | (unique, 0x100007a9, 8) = ptrsub((unique, 0x100007a1, 8), (const, 0x4, 8)) | (unique, 0x100007a9, 8) | (unique, 0x100007a1, 8), (const, 0x4, 8) | inferred |
| 185 | 0x4351d4 | (unique, 0x10000a5d, 8) = (unique, 0x10000a55, 8) + (const, 0xc, 8) | (unique, 0x10000a5d, 8) | (unique, 0x10000a55, 8), (const, 0xc, 8) | exact |
| 186 | 0x4351d4 | (unique, 0x10000a55, 8) = cast((unique, 0x100007a9, 8)) | (unique, 0x10000a55, 8) | (unique, 0x100007a9, 8) | inferred |
| 187 | 0x4351d4 | (unique, 0xc200, 8) = cast((unique, 0x10000a5d, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a5d, 8) | inferred |
| 188 | 0x4351d8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000a65, 8) | exact |
| 189 | 0x4351d8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000a6d, 8) | exact |
| 190 | 0x4351d8 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 191 | 0x4351d8 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 192 | 0x4351d8 | (unique, 0x10000a65, 8) = cast((unique, 0x100003b1, 8)) | (unique, 0x10000a65, 8) | (unique, 0x100003b1, 8) | inferred |
| 193 | 0x4351d8 | (unique, 0x10000a6d, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a6d, 8) | (register, 0x4000, 8) | inferred |
| 194 | 0x4351dc | *((unique, 0x10000086, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000086, 8), (register, 0x5008, 8) | exact |
| 195 | 0x4351dc | *((unique, 0x10000a85, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a85, 8), (register, 0x5000, 8) | exact |
| 196 | 0x4351dc | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x30c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x30c, 4) | inferred |
| 197 | 0x4351dc | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x30d, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x30d, 4) | inferred |
| 198 | 0x4351dc | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x30c, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x30c, 4) | inferred |
| 199 | 0x4351dc | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x30d, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x30d, 4) | inferred |
| 200 | 0x4351dc | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x30c, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x30c, 4) | inferred |
| 201 | 0x4351dc | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x30d, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x30d, 4) | inferred |
| 202 | 0x4351dc | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x30c, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x30c, 4) | inferred |
| 203 | 0x4351dc | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x30d, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x30d, 4) | inferred |
| 204 | 0x4351dc | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x30c, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x30c, 4) | inferred |
| 205 | 0x4351dc | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x30d, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x30d, 4) | inferred |
| 206 | 0x4351dc | (unique, 0x10000211, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000211, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 207 | 0x4351dc | (unique, 0x10000271, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000271, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 208 | 0x4351dc | (unique, 0x100005b1, 8) = ptrsub((unique, 0x10000211, 8), (const, 0xa8, 8)) | (unique, 0x100005b1, 8) | (unique, 0x10000211, 8), (const, 0xa8, 8) | inferred |
| 209 | 0x4351dc | (unique, 0x100005c9, 8) = ptrsub((unique, 0x10000271, 8), (const, 0xa8, 8)) | (unique, 0x100005c9, 8) | (unique, 0x10000271, 8), (const, 0xa8, 8) | inferred |
| 210 | 0x4351dc | (unique, 0xcb00, 8) = ptradd((unique, 0x100005b1, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005b1, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 211 | 0x4351dc | (unique, 0x100007c1, 8) = ptradd((unique, 0x100005c9, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x100007c1, 8) | (unique, 0x100005c9, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 212 | 0x4351dc | (unique, 0x100007c9, 8) = ptrsub((unique, 0x100007c1, 8), (const, 0x4, 8)) | (unique, 0x100007c9, 8) | (unique, 0x100007c1, 8), (const, 0x4, 8) | inferred |
| 213 | 0x4351dc | (unique, 0x10000a7d, 8) = (unique, 0x10000a75, 8) + (const, 0x4, 8) | (unique, 0x10000a7d, 8) | (unique, 0x10000a75, 8), (const, 0x4, 8) | exact |
| 214 | 0x4351dc | (unique, 0x10000a75, 8) = cast((unique, 0x100007c9, 8)) | (unique, 0x10000a75, 8) | (unique, 0x100007c9, 8) | inferred |
| 215 | 0x4351dc | (unique, 0x10000086, 8) = cast((unique, 0x10000a7d, 8)) | (unique, 0x10000086, 8) | (unique, 0x10000a7d, 8) | inferred |
| 216 | 0x4351dc | (unique, 0x10000a85, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000a85, 8) | (unique, 0xcb00, 8) | inferred |
| 217 | 0x4351e4 | branch((ram, 0x4352dc, 1)) |  | (ram, 0x4352dc, 1) | inferred |
| 218 | 0x4351e4 | (unique, 0x100009ed, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100009ed, 4) | (unique, 0x24300, 4) | inferred |
| 219 | 0x4351e8 | branch((ram, 0x4351e8, 1)) |  | (ram, 0x4351e8, 1) | inferred |
| 220 | 0x4351f0 | (unique, 0x22f00, 4) = (ram, 0x9b6108, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b6108, 4), (const, 0x1, 4) | exact |
| 221 | 0x4351f4 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 222 | 0x4351f8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (ram, 0x9b610c, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (ram, 0x9b610c, 4) | inferred |
| 223 | 0x4351fc | (register, 0x4048, 8) = int_sext((ram, 0x9b6108, 4)) | (register, 0x4048, 8) | (ram, 0x9b6108, 4) | inferred |
| 224 | 0x435200 | if ((register, 0x108, 1)) goto (ram, 0x435260, 1) |  | (ram, 0x435260, 1), (register, 0x108, 1) | inferred |
| 225 | 0x435204 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (ram, 0x9b6108, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (ram, 0x9b6108, 4) | inferred |
| 226 | 0x435208 | if ((register, 0x108, 1)) goto (ram, 0x435260, 1) |  | (ram, 0x435260, 1), (register, 0x108, 1) | inferred |
| 227 | 0x435210 | (unique, 0x83300, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x83300, 8) | (unique, 0x24300, 4) | inferred |
| 228 | 0x435214 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000939, 8) | exact |
| 229 | 0x435214 | (unique, 0x100001e1, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100001e1, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 230 | 0x435214 | (unique, 0x100005e1, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0xa8, 8)) | (unique, 0x100005e1, 8) | (unique, 0x100001e1, 8), (const, 0xa8, 8) | inferred |
| 231 | 0x435214 | (unique, 0xc000, 8) = ptradd((unique, 0x100005e1, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e1, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 232 | 0x435214 | (unique, 0x10000939, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000939, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x435218 | (unique, 0x22f00, 4) = (ram, 0x9b6108, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0x9b6108, 4), (const, 0x2, 4) | exact |
| 234 | 0x43521c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 235 | 0x435220 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | exact |
| 236 | 0x435228 | (unique, 0x3600, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x3600, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 237 | 0x435228 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 238 | 0x435228 | (unique, 0x3b200, 4) = phi((unique, 0x100009c1, 4), (unique, 0x100009c5, 4)) | (unique, 0x3b200, 4) | (unique, 0x100009c1, 4), (unique, 0x100009c5, 4) | inferred |
| 239 | 0x435228 | (unique, 0x100009c1, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100009c1, 4) | (unique, 0x24300, 4) | inferred |
| 240 | 0x435228 | (unique, 0x100009c5, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100009c5, 4) | (unique, 0x24300, 4) | inferred |
| 241 | 0x43522c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (ram, 0x9b6108, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (ram, 0x9b6108, 4) | inferred |
| 242 | 0x435230 | if ((register, 0x108, 1)) goto (ram, 0x435258, 1) |  | (ram, 0x435258, 1), (register, 0x108, 1) | inferred |
| 243 | 0x435230 | (unique, 0x100009e1, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100009e1, 4) | (unique, 0x3b200, 4) | inferred |
| 244 | 0x435238 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 245 | 0x435238 | if ((unique, 0x1d00, 1)) goto (ram, 0x435258, 1) |  | (ram, 0x435258, 1), (unique, 0x1d00, 1) | inferred |
| 246 | 0x435238 | (unique, 0x100009e5, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100009e5, 4) | (unique, 0x3b200, 4) | inferred |
| 247 | 0x435240 | (unique, 0x83300, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x83300, 8) | (unique, 0x24300, 4) | inferred |
| 248 | 0x435244 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000941, 8) | exact |
| 249 | 0x435244 | (unique, 0x100001f1, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100001f1, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 250 | 0x435244 | (unique, 0x100005f9, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0xa8, 8)) | (unique, 0x100005f9, 8) | (unique, 0x100001f1, 8), (const, 0xa8, 8) | inferred |
| 251 | 0x435244 | (unique, 0xc000, 8) = ptradd((unique, 0x100005f9, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f9, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 252 | 0x435244 | (unique, 0x10000941, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000941, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x435248 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | exact |
| 254 | 0x435254 | (unique, 0x2000, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x2000, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 255 | 0x435254 | if ((unique, 0x2000, 1)) goto (ram, 0x435280, 1) |  | (ram, 0x435280, 1), (unique, 0x2000, 1) | inferred |
| 256 | 0x435254 | (unique, 0x100009e9, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100009e9, 4) | (unique, 0x24300, 4) | inferred |
| 257 | 0x435258 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (ram, 0x9b6108, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (ram, 0x9b6108, 4) | inferred |
| 258 | 0x435258 | (register, 0x4050, 4) = phi((unique, 0x100009e1, 4), (unique, 0x100009e5, 4), (unique, 0x100009e9, 4)) | (register, 0x4050, 4) | (unique, 0x100009e1, 4), (unique, 0x100009e5, 4), (unique, 0x100009... | inferred |
| 259 | 0x43525c | if ((register, 0x108, 1)) goto (ram, 0x4352a0, 1) |  | (ram, 0x4352a0, 1), (register, 0x108, 1) | inferred |
| 260 | 0x435260 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000ae5, 8) | exact |
| 261 | 0x435260 | (unique, 0x100003e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003e1, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 262 | 0x435260 | (unique, 0x100007e9, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x100007e9, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 263 | 0x435260 | (unique, 0xc200, 8) = ptradd((unique, 0x100007e9, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x100007e9, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 264 | 0x435260 | (unique, 0x10000ae5, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000ae5, 8) | (unique, 0xc200, 8) | inferred |
| 265 | 0x43526c | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 266 | 0x43526c | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x1c9, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x1c9, 4) | inferred |
| 267 | 0x43526c | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x1c9, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x1c9, 4) | inferred |
| 268 | 0x43526c | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x1c9, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x1c9, 4) | inferred |
| 269 | 0x43526c | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x1c9, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x1c9, 4) | inferred |
| 270 | 0x43526c | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x1c9, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x1c9, 4) | inferred |
| 271 | 0x43526c | (unique, 0x100002e1, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100002e1, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 272 | 0x43526c | (unique, 0x10000611, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0xa8, 8)) | (unique, 0x10000611, 8) | (unique, 0x100002e1, 8), (const, 0xa8, 8) | inferred |
| 273 | 0x43526c | (unique, 0x100007f9, 8) = ptradd((unique, 0x10000611, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x100007f9, 8) | (unique, 0x10000611, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 274 | 0x43526c | (unique, 0x10000801, 8) = ptrsub((unique, 0x100007f9, 8), (const, 0x4, 8)) | (unique, 0x10000801, 8) | (unique, 0x100007f9, 8), (const, 0x4, 8) | inferred |
| 275 | 0x43526c | (unique, 0x10000af5, 8) = (unique, 0x10000aed, 8) + (const, 0xc, 8) | (unique, 0x10000af5, 8) | (unique, 0x10000aed, 8), (const, 0xc, 8) | exact |
| 276 | 0x43526c | (unique, 0x10000aed, 8) = cast((unique, 0x10000801, 8)) | (unique, 0x10000aed, 8) | (unique, 0x10000801, 8) | inferred |
| 277 | 0x43526c | (unique, 0xc200, 8) = cast((unique, 0x10000af5, 8)) | (unique, 0xc200, 8) | (unique, 0x10000af5, 8) | inferred |
| 278 | 0x435270 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000afd, 8) | exact |
| 279 | 0x435270 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000b05, 8) | exact |
| 280 | 0x435270 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 281 | 0x435270 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 282 | 0x435270 | (unique, 0x10000afd, 8) = cast((unique, 0x100003f9, 8)) | (unique, 0x10000afd, 8) | (unique, 0x100003f9, 8) | inferred |
| 283 | 0x435270 | (unique, 0x10000b05, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b05, 8) | (register, 0x4000, 8) | inferred |
| 284 | 0x435274 | *((unique, 0x10000076, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000076, 8), (register, 0x5008, 8) | exact |
| 285 | 0x435274 | *((unique, 0x10000b1d, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b1d, 8), (register, 0x5000, 8) | exact |
| 286 | 0x435274 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x306, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x306, 4) | inferred |
| 287 | 0x435274 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x307, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x307, 4) | inferred |
| 288 | 0x435274 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x306, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x306, 4) | inferred |
| 289 | 0x435274 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x307, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x307, 4) | inferred |
| 290 | 0x435274 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x306, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x306, 4) | inferred |
| 291 | 0x435274 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x307, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x307, 4) | inferred |
| 292 | 0x435274 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x306, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x306, 4) | inferred |
| 293 | 0x435274 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x307, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x307, 4) | inferred |
| 294 | 0x435274 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x306, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x306, 4) | inferred |
| 295 | 0x435274 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x307, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x307, 4) | inferred |
| 296 | 0x435274 | (unique, 0x10000221, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000221, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 297 | 0x435274 | (unique, 0x10000281, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000281, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 298 | 0x435274 | (unique, 0x10000629, 8) = ptrsub((unique, 0x10000221, 8), (const, 0xa8, 8)) | (unique, 0x10000629, 8) | (unique, 0x10000221, 8), (const, 0xa8, 8) | inferred |
| 299 | 0x435274 | (unique, 0x10000641, 8) = ptrsub((unique, 0x10000281, 8), (const, 0xa8, 8)) | (unique, 0x10000641, 8) | (unique, 0x10000281, 8), (const, 0xa8, 8) | inferred |
| 300 | 0x435274 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000629, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000629, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 301 | 0x435274 | (unique, 0x10000819, 8) = ptradd((unique, 0x10000641, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000819, 8) | (unique, 0x10000641, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 302 | 0x435274 | (unique, 0x10000821, 8) = ptrsub((unique, 0x10000819, 8), (const, 0x4, 8)) | (unique, 0x10000821, 8) | (unique, 0x10000819, 8), (const, 0x4, 8) | inferred |
| 303 | 0x435274 | (unique, 0x10000b15, 8) = (unique, 0x10000b0d, 8) + (const, 0x4, 8) | (unique, 0x10000b15, 8) | (unique, 0x10000b0d, 8), (const, 0x4, 8) | exact |
| 304 | 0x435274 | (unique, 0x10000b0d, 8) = cast((unique, 0x10000821, 8)) | (unique, 0x10000b0d, 8) | (unique, 0x10000821, 8) | inferred |
| 305 | 0x435274 | (unique, 0x10000076, 8) = cast((unique, 0x10000b15, 8)) | (unique, 0x10000076, 8) | (unique, 0x10000b15, 8) | inferred |
| 306 | 0x435274 | (unique, 0x10000b1d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000b1d, 8) | (unique, 0xcb00, 8) | inferred |
| 307 | 0x43527c | branch((ram, 0x4352b8, 1)) |  | (ram, 0x4352b8, 1) | inferred |
| 308 | 0x43527c | (unique, 0x100009f5, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100009f5, 4) | (unique, 0x24300, 4) | inferred |
| 309 | 0x435280 | branch((ram, 0x435280, 1)) |  | (ram, 0x435280, 1) | inferred |
| 310 | 0x435284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000b2d, 8) | exact |
| 311 | 0x435284 | (unique, 0x10000419, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000419, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 312 | 0x435284 | (unique, 0x10000831, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x0, 8)) | (unique, 0x10000831, 8) | (unique, 0x10000419, 8), (const, 0x0, 8) | inferred |
| 313 | 0x435284 | (unique, 0xc200, 8) = ptradd((unique, 0x10000831, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x10000831, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 314 | 0x435284 | (unique, 0x10000b2d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000b2d, 8) | (unique, 0xc200, 8) | inferred |
| 315 | 0x43528c | (unique, 0x10000969, 8) = int_zext((register, 0x4050, 4)) | (unique, 0x10000969, 8) | (register, 0x4050, 4) | inferred |
| 316 | 0x43528c | (unique, 0x10000971, 8) = int_zext((register, 0x4050, 4)) | (unique, 0x10000971, 8) | (register, 0x4050, 4) | inferred |
| 317 | 0x43528c | (unique, 0x10000979, 8) = int_zext((register, 0x4050, 4)) | (unique, 0x10000979, 8) | (register, 0x4050, 4) | inferred |
| 318 | 0x435290 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 319 | 0x435290 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x130, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x130, 4) | inferred |
| 320 | 0x435290 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x130, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x130, 4) | inferred |
| 321 | 0x435290 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x130, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x130, 4) | inferred |
| 322 | 0x435290 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x130, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x130, 4) | inferred |
| 323 | 0x435290 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x130, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x130, 4) | inferred |
| 324 | 0x435290 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x130, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x130, 4) | inferred |
| 325 | 0x435290 | (unique, 0x100002f1, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100002f1, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 326 | 0x435290 | (unique, 0x10000659, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0xa8, 8)) | (unique, 0x10000659, 8) | (unique, 0x100002f1, 8), (const, 0xa8, 8) | inferred |
| 327 | 0x435290 | (unique, 0x10000841, 8) = ptradd((unique, 0x10000659, 8), (unique, 0x10000969, 8), (const, 0x18, 8)) | (unique, 0x10000841, 8) | (unique, 0x10000659, 8), (unique, 0x10000969, 8), (const, 0x18, 8) | inferred |
| 328 | 0x435290 | (unique, 0x10000849, 8) = ptrsub((unique, 0x10000841, 8), (const, 0x4, 8)) | (unique, 0x10000849, 8) | (unique, 0x10000841, 8), (const, 0x4, 8) | inferred |
| 329 | 0x435290 | (unique, 0x10000b3d, 8) = (unique, 0x10000b35, 8) + (const, 0xc, 8) | (unique, 0x10000b3d, 8) | (unique, 0x10000b35, 8), (const, 0xc, 8) | exact |
| 330 | 0x435290 | (unique, 0x10000b35, 8) = cast((unique, 0x10000849, 8)) | (unique, 0x10000b35, 8) | (unique, 0x10000849, 8) | inferred |
| 331 | 0x435290 | (unique, 0xc200, 8) = cast((unique, 0x10000b3d, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b3d, 8) | inferred |
| 332 | 0x435294 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000b45, 8) | exact |
| 333 | 0x435294 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000b4d, 8) | exact |
| 334 | 0x435294 | (unique, 0x10000431, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 335 | 0x435294 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 336 | 0x435294 | (unique, 0x10000b45, 8) = cast((unique, 0x10000431, 8)) | (unique, 0x10000b45, 8) | (unique, 0x10000431, 8) | inferred |
| 337 | 0x435294 | (unique, 0x10000b4d, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b4d, 8) | (register, 0x4000, 8) | inferred |
| 338 | 0x435298 | *((unique, 0x1000006e, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006e, 8), (register, 0x5008, 8) | exact |
| 339 | 0x435298 | *((unique, 0x10000b65, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b65, 8), (register, 0x5000, 8) | exact |
| 340 | 0x435298 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x303, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x303, 4) | inferred |
| 341 | 0x435298 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x304, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x304, 4) | inferred |
| 342 | 0x435298 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x303, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x303, 4) | inferred |
| 343 | 0x435298 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x304, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x304, 4) | inferred |
| 344 | 0x435298 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x303, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x303, 4) | inferred |
| 345 | 0x435298 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x304, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x304, 4) | inferred |
| 346 | 0x435298 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x303, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x303, 4) | inferred |
| 347 | 0x435298 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x304, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x304, 4) | inferred |
| 348 | 0x435298 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x303, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x303, 4) | inferred |
| 349 | 0x435298 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x304, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x304, 4) | inferred |
| 350 | 0x435298 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x303, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x303, 4) | inferred |
| 351 | 0x435298 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x304, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x304, 4) | inferred |
| 352 | 0x435298 | (unique, 0x10000231, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000231, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 353 | 0x435298 | (unique, 0x10000291, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000291, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 354 | 0x435298 | (unique, 0x10000671, 8) = ptrsub((unique, 0x10000231, 8), (const, 0xa8, 8)) | (unique, 0x10000671, 8) | (unique, 0x10000231, 8), (const, 0xa8, 8) | inferred |
| 355 | 0x435298 | (unique, 0x10000689, 8) = ptrsub((unique, 0x10000291, 8), (const, 0xa8, 8)) | (unique, 0x10000689, 8) | (unique, 0x10000291, 8), (const, 0xa8, 8) | inferred |
| 356 | 0x435298 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000671, 8), (unique, 0x10000971, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000671, 8), (unique, 0x10000971, 8), (const, 0x18, 8) | inferred |
| 357 | 0x435298 | (unique, 0x10000861, 8) = ptradd((unique, 0x10000689, 8), (unique, 0x10000979, 8), (const, 0x18, 8)) | (unique, 0x10000861, 8) | (unique, 0x10000689, 8), (unique, 0x10000979, 8), (const, 0x18, 8) | inferred |
| 358 | 0x435298 | (unique, 0x10000869, 8) = ptrsub((unique, 0x10000861, 8), (const, 0x4, 8)) | (unique, 0x10000869, 8) | (unique, 0x10000861, 8), (const, 0x4, 8) | inferred |
| 359 | 0x435298 | (unique, 0x10000b5d, 8) = (unique, 0x10000b55, 8) + (const, 0x4, 8) | (unique, 0x10000b5d, 8) | (unique, 0x10000b55, 8), (const, 0x4, 8) | exact |
| 360 | 0x435298 | (unique, 0x10000b55, 8) = cast((unique, 0x10000869, 8)) | (unique, 0x10000b55, 8) | (unique, 0x10000869, 8) | inferred |
| 361 | 0x435298 | (unique, 0x1000006e, 8) = cast((unique, 0x10000b5d, 8)) | (unique, 0x1000006e, 8) | (unique, 0x10000b5d, 8) | inferred |
| 362 | 0x435298 | (unique, 0x10000b65, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000b65, 8) | (unique, 0xcb00, 8) | inferred |
| 363 | 0x43529c | branch((ram, 0x435310, 1)) |  | (ram, 0x435310, 1) | inferred |
| 364 | 0x4352a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000aa5, 8) | exact |
| 365 | 0x4352a0 | (unique, 0x10000451, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000451, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 366 | 0x4352a0 | (unique, 0x10000879, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x10000879, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 367 | 0x4352a0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000879, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x10000879, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 368 | 0x4352a0 | (unique, 0x10000aa5, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000aa5, 8) | (unique, 0xc200, 8) | inferred |
| 369 | 0x4352a8 | (unique, 0x10000981, 8) = int_zext((register, 0x4050, 4)) | (unique, 0x10000981, 8) | (register, 0x4050, 4) | inferred |
| 370 | 0x4352a8 | (unique, 0x10000989, 8) = int_zext((register, 0x4050, 4)) | (unique, 0x10000989, 8) | (register, 0x4050, 4) | inferred |
| 371 | 0x4352a8 | (unique, 0x10000991, 8) = int_zext((register, 0x4050, 4)) | (unique, 0x10000991, 8) | (register, 0x4050, 4) | inferred |
| 372 | 0x4352ac | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 373 | 0x4352ac | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x1e7, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x1e7, 4) | inferred |
| 374 | 0x4352ac | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x1e7, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x1e7, 4) | inferred |
| 375 | 0x4352ac | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x1e7, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x1e7, 4) | inferred |
| 376 | 0x4352ac | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x1e7, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x1e7, 4) | inferred |
| 377 | 0x4352ac | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x1e7, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x1e7, 4) | inferred |
| 378 | 0x4352ac | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x1e7, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x1e7, 4) | inferred |
| 379 | 0x4352ac | (unique, 0x10000301, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000301, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 380 | 0x4352ac | (unique, 0x100006a1, 8) = ptrsub((unique, 0x10000301, 8), (const, 0xa8, 8)) | (unique, 0x100006a1, 8) | (unique, 0x10000301, 8), (const, 0xa8, 8) | inferred |
| 381 | 0x4352ac | (unique, 0x10000889, 8) = ptradd((unique, 0x100006a1, 8), (unique, 0x10000981, 8), (const, 0x18, 8)) | (unique, 0x10000889, 8) | (unique, 0x100006a1, 8), (unique, 0x10000981, 8), (const, 0x18, 8) | inferred |
| 382 | 0x4352ac | (unique, 0x10000891, 8) = ptrsub((unique, 0x10000889, 8), (const, 0x4, 8)) | (unique, 0x10000891, 8) | (unique, 0x10000889, 8), (const, 0x4, 8) | inferred |
| 383 | 0x4352ac | (unique, 0x10000ab5, 8) = (unique, 0x10000aad, 8) + (const, 0xc, 8) | (unique, 0x10000ab5, 8) | (unique, 0x10000aad, 8), (const, 0xc, 8) | exact |
| 384 | 0x4352ac | (unique, 0x10000aad, 8) = cast((unique, 0x10000891, 8)) | (unique, 0x10000aad, 8) | (unique, 0x10000891, 8) | inferred |
| 385 | 0x4352ac | (unique, 0xc200, 8) = cast((unique, 0x10000ab5, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ab5, 8) | inferred |
| 386 | 0x4352b0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000abd, 8) | exact |
| 387 | 0x4352b0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000ac5, 8) | exact |
| 388 | 0x4352b0 | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 389 | 0x4352b0 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 390 | 0x4352b0 | (unique, 0x10000abd, 8) = cast((unique, 0x10000469, 8)) | (unique, 0x10000abd, 8) | (unique, 0x10000469, 8) | inferred |
| 391 | 0x4352b0 | (unique, 0x10000ac5, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ac5, 8) | (register, 0x4000, 8) | inferred |
| 392 | 0x4352b4 | *((unique, 0x1000007e, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007e, 8), (register, 0x5008, 8) | exact |
| 393 | 0x4352b4 | *((unique, 0x10000add, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000add, 8), (register, 0x5000, 8) | exact |
| 394 | 0x4352b4 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x309, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x309, 4) | inferred |
| 395 | 0x4352b4 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x30a, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x30a, 4) | inferred |
| 396 | 0x4352b4 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x309, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x309, 4) | inferred |
| 397 | 0x4352b4 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x30a, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x30a, 4) | inferred |
| 398 | 0x4352b4 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x309, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x309, 4) | inferred |
| 399 | 0x4352b4 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x30a, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x30a, 4) | inferred |
| 400 | 0x4352b4 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x309, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x309, 4) | inferred |
| 401 | 0x4352b4 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x30a, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x30a, 4) | inferred |
| 402 | 0x4352b4 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x309, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x309, 4) | inferred |
| 403 | 0x4352b4 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x30a, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x30a, 4) | inferred |
| 404 | 0x4352b4 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x309, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x309, 4) | inferred |
| 405 | 0x4352b4 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x30a, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x30a, 4) | inferred |
| 406 | 0x4352b4 | (unique, 0x10000241, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000241, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 407 | 0x4352b4 | (unique, 0x100002a1, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100002a1, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 408 | 0x4352b4 | (unique, 0x100006b9, 8) = ptrsub((unique, 0x10000241, 8), (const, 0xa8, 8)) | (unique, 0x100006b9, 8) | (unique, 0x10000241, 8), (const, 0xa8, 8) | inferred |
| 409 | 0x4352b4 | (unique, 0x100006d1, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0xa8, 8)) | (unique, 0x100006d1, 8) | (unique, 0x100002a1, 8), (const, 0xa8, 8) | inferred |
| 410 | 0x4352b4 | (unique, 0xcb00, 8) = ptradd((unique, 0x100006b9, 8), (unique, 0x10000989, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006b9, 8), (unique, 0x10000989, 8), (const, 0x18, 8) | inferred |
| 411 | 0x4352b4 | (unique, 0x100008a9, 8) = ptradd((unique, 0x100006d1, 8), (unique, 0x10000991, 8), (const, 0x18, 8)) | (unique, 0x100008a9, 8) | (unique, 0x100006d1, 8), (unique, 0x10000991, 8), (const, 0x18, 8) | inferred |
| 412 | 0x4352b4 | (unique, 0x100008b1, 8) = ptrsub((unique, 0x100008a9, 8), (const, 0x4, 8)) | (unique, 0x100008b1, 8) | (unique, 0x100008a9, 8), (const, 0x4, 8) | inferred |
| 413 | 0x4352b4 | (unique, 0x10000ad5, 8) = (unique, 0x10000acd, 8) + (const, 0x4, 8) | (unique, 0x10000ad5, 8) | (unique, 0x10000acd, 8), (const, 0x4, 8) | exact |
| 414 | 0x4352b4 | (unique, 0x10000acd, 8) = cast((unique, 0x100008b1, 8)) | (unique, 0x10000acd, 8) | (unique, 0x100008b1, 8) | inferred |
| 415 | 0x4352b4 | (unique, 0x1000007e, 8) = cast((unique, 0x10000ad5, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000ad5, 8) | inferred |
| 416 | 0x4352b4 | (unique, 0x10000add, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000add, 8) | (unique, 0xcb00, 8) | inferred |
| 417 | 0x4352b8 | (ram, 0x9b6108, 4) = phi((unique, 0x100009f5, 4), (ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (unique, 0x100009f5, 4), (ram, 0x9b6108, 4) | inferred |
| 418 | 0x4352b8 | (ram, 0x9b610c, 4) = phi((ram, 0x9b610c, 4), (ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | inferred |
| 419 | 0x4352b8 | (ram, 0x9b619c, 1) = phi((ram, 0x9b619c, 1), (ram, 0x9b619c, 1)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (ram, 0x9b619c, 1) | inferred |
| 420 | 0x4352b8 | (ram, 0x9b61a0, 8) = phi((ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8) | inferred |
| 421 | 0x4352b8 | (ram, 0x9b61a8, 4) = phi((ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4) | inferred |
| 422 | 0x4352b8 | (ram, 0x9bddd8, 1) = phi((ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1) | inferred |
| 423 | 0x4352bc | (ram, 0x326b50, 8)((unique, 0x10000b25, 8)) |  | (ram, 0x326b50, 8), (unique, 0x10000b25, 8) | inferred |
| 424 | 0x4352bc | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x1db, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x1db, 4) | inferred |
| 425 | 0x4352bc | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x1db, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x1db, 4) | inferred |
| 426 | 0x4352bc | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x1db, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x1db, 4) | inferred |
| 427 | 0x4352bc | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x1db, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x1db, 4) | inferred |
| 428 | 0x4352bc | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x1db, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x1db, 4) | inferred |
| 429 | 0x4352bc | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x1db, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x1db, 4) | inferred |
| 430 | 0x4352bc | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 431 | 0x4352bc | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x30, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (const, 0x30, 8) | inferred |
| 432 | 0x4352bc | (unique, 0x10000b25, 8) = cast((unique, 0x10000179, 8)) | (unique, 0x10000b25, 8) | (unique, 0x10000179, 8) | inferred |
| 433 | 0x4352c0 | branch((ram, 0x435310, 1)) |  | (ram, 0x435310, 1) | inferred |
| 434 | 0x4352c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000a0d, 8) | exact |
| 435 | 0x4352c4 | (unique, 0x10000491, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000491, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 436 | 0x4352c4 | (unique, 0x100008c1, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x0, 8)) | (unique, 0x100008c1, 8) | (unique, 0x10000491, 8), (const, 0x0, 8) | inferred |
| 437 | 0x4352c4 | (unique, 0xc200, 8) = ptradd((unique, 0x100008c1, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x100008c1, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 438 | 0x4352c4 | (unique, 0x10000a0d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000a0d, 8) | (unique, 0xc200, 8) | inferred |
| 439 | 0x4352cc | (unique, 0x10000999, 8) = int_zext((register, 0x4050, 4)) | (unique, 0x10000999, 8) | (register, 0x4050, 4) | inferred |
| 440 | 0x4352cc | (unique, 0x100009a1, 8) = int_zext((register, 0x4050, 4)) | (unique, 0x100009a1, 8) | (register, 0x4050, 4) | inferred |
| 441 | 0x4352cc | (unique, 0x100009a9, 8) = int_zext((register, 0x4050, 4)) | (unique, 0x100009a9, 8) | (register, 0x4050, 4) | inferred |
| 442 | 0x4352d0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 443 | 0x4352d0 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x2d5, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x2d5, 4) | inferred |
| 444 | 0x4352d0 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x2d5, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x2d5, 4) | inferred |
| 445 | 0x4352d0 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x2d5, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x2d5, 4) | inferred |
| 446 | 0x4352d0 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x2d5, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x2d5, 4) | inferred |
| 447 | 0x4352d0 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x2d5, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x2d5, 4) | inferred |
| 448 | 0x4352d0 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x2d5, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x2d5, 4) | inferred |
| 449 | 0x4352d0 | (unique, 0x10000311, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000311, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 450 | 0x4352d0 | (unique, 0x100006e9, 8) = ptrsub((unique, 0x10000311, 8), (const, 0xa8, 8)) | (unique, 0x100006e9, 8) | (unique, 0x10000311, 8), (const, 0xa8, 8) | inferred |
| 451 | 0x4352d0 | (unique, 0x100008d1, 8) = ptradd((unique, 0x100006e9, 8), (unique, 0x10000999, 8), (const, 0x18, 8)) | (unique, 0x100008d1, 8) | (unique, 0x100006e9, 8), (unique, 0x10000999, 8), (const, 0x18, 8) | inferred |
| 452 | 0x4352d0 | (unique, 0x100008d9, 8) = ptrsub((unique, 0x100008d1, 8), (const, 0x4, 8)) | (unique, 0x100008d9, 8) | (unique, 0x100008d1, 8), (const, 0x4, 8) | inferred |
| 453 | 0x4352d0 | (unique, 0x10000a1d, 8) = (unique, 0x10000a15, 8) + (const, 0xc, 8) | (unique, 0x10000a1d, 8) | (unique, 0x10000a15, 8), (const, 0xc, 8) | exact |
| 454 | 0x4352d0 | (unique, 0x10000a15, 8) = cast((unique, 0x100008d9, 8)) | (unique, 0x10000a15, 8) | (unique, 0x100008d9, 8) | inferred |
| 455 | 0x4352d0 | (unique, 0xc200, 8) = cast((unique, 0x10000a1d, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a1d, 8) | inferred |
| 456 | 0x4352d4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000a25, 8) | exact |
| 457 | 0x4352d4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000a2d, 8) | exact |
| 458 | 0x4352d4 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 459 | 0x4352d4 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 460 | 0x4352d4 | (unique, 0x10000a25, 8) = cast((unique, 0x100004a9, 8)) | (unique, 0x10000a25, 8) | (unique, 0x100004a9, 8) | inferred |
| 461 | 0x4352d4 | (unique, 0x10000a2d, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a2d, 8) | (register, 0x4000, 8) | inferred |
| 462 | 0x4352d8 | *((unique, 0x1000008e, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008e, 8), (register, 0x5008, 8) | exact |
| 463 | 0x4352d8 | *((unique, 0x10000a45, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a45, 8), (register, 0x5000, 8) | exact |
| 464 | 0x4352d8 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x30f, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x30f, 4) | inferred |
| 465 | 0x4352d8 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x310, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x310, 4) | inferred |
| 466 | 0x4352d8 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x30f, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x30f, 4) | inferred |
| 467 | 0x4352d8 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x310, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x310, 4) | inferred |
| 468 | 0x4352d8 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x30f, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x30f, 4) | inferred |
| 469 | 0x4352d8 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x310, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x310, 4) | inferred |
| 470 | 0x4352d8 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x30f, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x30f, 4) | inferred |
| 471 | 0x4352d8 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x310, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x310, 4) | inferred |
| 472 | 0x4352d8 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x30f, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x30f, 4) | inferred |
| 473 | 0x4352d8 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x310, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x310, 4) | inferred |
| 474 | 0x4352d8 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x30f, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x30f, 4) | inferred |
| 475 | 0x4352d8 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x310, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x310, 4) | inferred |
| 476 | 0x4352d8 | (unique, 0x10000251, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000251, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 477 | 0x4352d8 | (unique, 0x100002b1, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100002b1, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 478 | 0x4352d8 | (unique, 0x10000701, 8) = ptrsub((unique, 0x10000251, 8), (const, 0xa8, 8)) | (unique, 0x10000701, 8) | (unique, 0x10000251, 8), (const, 0xa8, 8) | inferred |
| 479 | 0x4352d8 | (unique, 0x10000719, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0xa8, 8)) | (unique, 0x10000719, 8) | (unique, 0x100002b1, 8), (const, 0xa8, 8) | inferred |
| 480 | 0x4352d8 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000701, 8), (unique, 0x100009a1, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000701, 8), (unique, 0x100009a1, 8), (const, 0x18, 8) | inferred |
| 481 | 0x4352d8 | (unique, 0x100008f1, 8) = ptradd((unique, 0x10000719, 8), (unique, 0x100009a9, 8), (const, 0x18, 8)) | (unique, 0x100008f1, 8) | (unique, 0x10000719, 8), (unique, 0x100009a9, 8), (const, 0x18, 8) | inferred |
| 482 | 0x4352d8 | (unique, 0x100008f9, 8) = ptrsub((unique, 0x100008f1, 8), (const, 0x4, 8)) | (unique, 0x100008f9, 8) | (unique, 0x100008f1, 8), (const, 0x4, 8) | inferred |
| 483 | 0x4352d8 | (unique, 0x10000a3d, 8) = (unique, 0x10000a35, 8) + (const, 0x4, 8) | (unique, 0x10000a3d, 8) | (unique, 0x10000a35, 8), (const, 0x4, 8) | exact |
| 484 | 0x4352d8 | (unique, 0x10000a35, 8) = cast((unique, 0x100008f9, 8)) | (unique, 0x10000a35, 8) | (unique, 0x100008f9, 8) | inferred |
| 485 | 0x4352d8 | (unique, 0x1000008e, 8) = cast((unique, 0x10000a3d, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000a3d, 8) | inferred |
| 486 | 0x4352d8 | (unique, 0x10000a45, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000a45, 8) | (unique, 0xcb00, 8) | inferred |
| 487 | 0x4352dc | (ram, 0x9b6108, 4) = phi((unique, 0x100009ed, 4), (ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (unique, 0x100009ed, 4), (ram, 0x9b6108, 4) | inferred |
| 488 | 0x4352dc | (ram, 0x9b610c, 4) = phi((ram, 0x9b610c, 4), (ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | inferred |
| 489 | 0x4352dc | (ram, 0x9b619c, 1) = phi((ram, 0x9b619c, 1), (ram, 0x9b619c, 1)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (ram, 0x9b619c, 1) | inferred |
| 490 | 0x4352dc | (ram, 0x9b61a0, 8) = phi((ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8) | inferred |
| 491 | 0x4352dc | (ram, 0x9b61a8, 4) = phi((ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4) | inferred |
| 492 | 0x4352dc | (ram, 0x9bddd8, 1) = phi((ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1) | inferred |
| 493 | 0x4352e0 | (ram, 0x326b50, 8)((unique, 0x10000a8d, 8)) |  | (ram, 0x326b50, 8), (unique, 0x10000a8d, 8) | inferred |
| 494 | 0x4352e0 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x2a0, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x2a0, 4) | inferred |
| 495 | 0x4352e0 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x2a0, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x2a0, 4) | inferred |
| 496 | 0x4352e0 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x2a0, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x2a0, 4) | inferred |
| 497 | 0x4352e0 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x2a0, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x2a0, 4) | inferred |
| 498 | 0x4352e0 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x2a0, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x2a0, 4) | inferred |
| 499 | 0x4352e0 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x2a0, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x2a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x435044\n0x43505c"]
    BB1["Block 1\n0x43506c\n0x435080"]
    BB2["Block 2\n0x435148\n0x435150"]
    BB3["Block 3\n0x435154\n0x435168"]
    BB4["Block 4\n0x43516c\n0x435170"]
    BB5["Block 5\n0x435174\n0x435190"]
    BB6["Block 6\n0x435190\n0x435190"]
    BB7["Block 7\n0x435190\n0x435198"]
    BB8["Block 8\n0x43519c\n0x4351a0"]
    BB9["Block 9\n0x4351a4\n0x4351bc"]
    BB10["Block 10\n0x4351e8\n0x4351e8"]
    BB11["Block 11\n0x4351c0\n0x4351c4"]
    BB12["Block 12\n0x4352c4\n0x4352d8"]
    BB13["Block 13\n0x4351c8\n0x4351e4"]
    BB14["Block 14\n0x4352dc\n0x4352e8"]
    BB15["Block 15\n0x4352ec\n0x4352f4"]
    BB16["Block 16\n0x4352f8\n0x43530c"]
    BB17["Block 17\n0x435084\n0x43508c"]
    BB18["Block 18\n0x435090\n0x435094"]
    BB19["Block 19\n0x435098\n0x4350a0"]
    BB20["Block 20\n0x4351ec\n0x435200"]
    BB21["Block 21\n0x435204\n0x435208"]
    BB22["Block 22\n0x43520c\n0x435228"]
    BB23["Block 23\n0x435228\n0x435228"]
    BB24["Block 24\n0x435228\n0x435230"]
    BB25["Block 25\n0x435234\n0x435238"]
    BB26["Block 26\n0x43523c\n0x435254"]
    BB27["Block 27\n0x435280\n0x435280"]
    BB28["Block 28\n0x435258\n0x43525c"]
    BB29["Block 29\n0x4352a0\n0x4352b4"]
    BB30["Block 30\n0x435260\n0x43527c"]
    BB31["Block 31\n0x4352b8\n0x4352c0"]
    BB32["Block 32\n0x4350a4\n0x4350ac"]
    BB33["Block 33\n0x4350b0\n0x4350c4"]
    BB34["Block 34\n0x4350c8\n0x4350cc"]
    BB35["Block 35\n0x4350d0\n0x4350ec"]
    BB36["Block 36\n0x4350ec\n0x4350ec"]
    BB37["Block 37\n0x4350ec\n0x4350f4"]
    BB38["Block 38\n0x4350f8\n0x4350fc"]
    BB39["Block 39\n0x435100\n0x435118"]
    BB40["Block 40\n0x435144\n0x435144"]
    BB41["Block 41\n0x43511c\n0x435120"]
    BB42["Block 42\n0x435284\n0x43529c"]
    BB43["Block 43\n0x435124\n0x435140"]
    BB44["Block 44\n0x435310\n0x43531c"]
    BB45["Block 45\n0x435060\n0x435068"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB45
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB17
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB44
    BB17 -->|"branch false"| BB33
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB32
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB44
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB19
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB40
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x435044 | 0x43505c | 0 | 2 |
| 1 | 0x43506c | 0x435080 | 1 | 2 |
| 2 | 0x435148 | 0x435150 | 1 | 2 |
| 3 | 0x435154 | 0x435168 | 1 | 2 |
| 4 | 0x43516c | 0x435170 | 1 | 2 |
| 5 | 0x435174 | 0x435190 | 1 | 2 |
| 6 | 0x435190 | 0x435190 | 1 | 1 |
| 7 | 0x435190 | 0x435198 | 2 | 2 |
| 8 | 0x43519c | 0x4351a0 | 1 | 2 |
| 9 | 0x4351a4 | 0x4351bc | 1 | 2 |
| 10 | 0x4351e8 | 0x4351e8 | 2 | 1 |
| 11 | 0x4351c0 | 0x4351c4 | 3 | 2 |
| 12 | 0x4352c4 | 0x4352d8 | 1 | 1 |
| 13 | 0x4351c8 | 0x4351e4 | 3 | 1 |
| 14 | 0x4352dc | 0x4352e8 | 2 | 2 |
| 15 | 0x4352ec | 0x4352f4 | 1 | 1 |
| 16 | 0x4352f8 | 0x43530c | 2 | 1 |
| 17 | 0x435084 | 0x43508c | 1 | 2 |
| 18 | 0x435090 | 0x435094 | 1 | 1 |
| 19 | 0x435098 | 0x4350a0 | 2 | 2 |
| 20 | 0x4351ec | 0x435200 | 2 | 2 |
| 21 | 0x435204 | 0x435208 | 1 | 2 |
| 22 | 0x43520c | 0x435228 | 1 | 2 |
| 23 | 0x435228 | 0x435228 | 1 | 1 |
| 24 | 0x435228 | 0x435230 | 2 | 2 |
| 25 | 0x435234 | 0x435238 | 1 | 2 |
| 26 | 0x43523c | 0x435254 | 1 | 2 |
| 27 | 0x435280 | 0x435280 | 2 | 1 |
| 28 | 0x435258 | 0x43525c | 3 | 2 |
| 29 | 0x4352a0 | 0x4352b4 | 1 | 1 |
| 30 | 0x435260 | 0x43527c | 3 | 1 |
| 31 | 0x4352b8 | 0x4352c0 | 2 | 1 |
| 32 | 0x4350a4 | 0x4350ac | 1 | 2 |
| 33 | 0x4350b0 | 0x4350c4 | 2 | 2 |
| 34 | 0x4350c8 | 0x4350cc | 1 | 2 |
| 35 | 0x4350d0 | 0x4350ec | 1 | 2 |
| 36 | 0x4350ec | 0x4350ec | 1 | 1 |
| 37 | 0x4350ec | 0x4350f4 | 2 | 2 |
| 38 | 0x4350f8 | 0x4350fc | 1 | 2 |
| 39 | 0x435100 | 0x435118 | 1 | 2 |
| 40 | 0x435144 | 0x435144 | 2 | 1 |
| 41 | 0x43511c | 0x435120 | 3 | 2 |
| 42 | 0x435284 | 0x43529c | 1 | 1 |
| 43 | 0x435124 | 0x435140 | 3 | 1 |
| 44 | 0x435310 | 0x43531c | 4 | 0 |
| 45 | 0x435060 | 0x435068 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x435044\n0x43505f"]
    BB1["Block 1\n0x435060\n0x43506b"]
    BB2["Block 2\n0x43506c\n0x435083"]
    BB3["Block 3\n0x435084\n0x43508f"]
    BB4["Block 4\n0x435090\n0x435097"]
    BB5["Block 5\n0x435098\n0x4350a3"]
    BB6["Block 6\n0x4350a4\n0x4350af"]
    BB7["Block 7\n0x4350b0\n0x4350c7"]
    BB8["Block 8\n0x4350c8\n0x4350cf"]
    BB9["Block 9\n0x4350d0\n0x4350f7"]
    BB10["Block 10\n0x4350f8\n0x4350ff"]
    BB11["Block 11\n0x435100\n0x43511b"]
    BB12["Block 12\n0x43511c\n0x435123"]
    BB13["Block 13\n0x435124\n0x435143"]
    BB14["Block 14\n0x435144\n0x435147"]
    BB15["Block 15\n0x435148\n0x435153"]
    BB16["Block 16\n0x435154\n0x43516b"]
    BB17["Block 17\n0x43516c\n0x435173"]
    BB18["Block 18\n0x435174\n0x43519b"]
    BB19["Block 19\n0x43519c\n0x4351a3"]
    BB20["Block 20\n0x4351a4\n0x4351bf"]
    BB21["Block 21\n0x4351c0\n0x4351c7"]
    BB22["Block 22\n0x4351c8\n0x4351e7"]
    BB23["Block 23\n0x4351e8\n0x4351eb"]
    BB24["Block 24\n0x4351ec\n0x435203"]
    BB25["Block 25\n0x435204\n0x43520b"]
    BB26["Block 26\n0x43520c\n0x435233"]
    BB27["Block 27\n0x435234\n0x43523b"]
    BB28["Block 28\n0x43523c\n0x435257"]
    BB29["Block 29\n0x435258\n0x43525f"]
    BB30["Block 30\n0x435260\n0x43527f"]
    BB31["Block 31\n0x435280\n0x435283"]
    BB32["Block 32\n0x435284\n0x43529f"]
    BB33["Block 33\n0x4352a0\n0x4352b7"]
    BB34["Block 34\n0x4352b8\n0x4352c3"]
    BB35["Block 35\n0x4352c4\n0x4352db"]
    BB36["Block 36\n0x4352dc\n0x4352eb"]
    BB37["Block 37\n0x4352ec\n0x4352f7"]
    BB38["Block 38\n0x4352f8\n0x43530f"]
    BB39["Block 39\n0x435310\n0x43531f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB24
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB32
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB39
    BB14 -->|"UNCONDITIONAL JUMP"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB35
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB36
    BB23 -->|"UNCONDITIONAL JUMP"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB34
    BB31 -->|"UNCONDITIONAL JUMP"| BB31
    BB32 -->|"UNCONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x435044 | 0x43505f | 7 |
| 1 | 0x435060 | 0x43506b | 3 |
| 2 | 0x43506c | 0x435083 | 6 |
| 3 | 0x435084 | 0x43508f | 3 |
| 4 | 0x435090 | 0x435097 | 2 |
| 5 | 0x435098 | 0x4350a3 | 3 |
| 6 | 0x4350a4 | 0x4350af | 3 |
| 7 | 0x4350b0 | 0x4350c7 | 6 |
| 8 | 0x4350c8 | 0x4350cf | 2 |
| 9 | 0x4350d0 | 0x4350f7 | 10 |
| 10 | 0x4350f8 | 0x4350ff | 2 |
| 11 | 0x435100 | 0x43511b | 7 |
| 12 | 0x43511c | 0x435123 | 2 |
| 13 | 0x435124 | 0x435143 | 8 |
| 14 | 0x435144 | 0x435147 | 1 |
| 15 | 0x435148 | 0x435153 | 3 |
| 16 | 0x435154 | 0x43516b | 6 |
| 17 | 0x43516c | 0x435173 | 2 |
| 18 | 0x435174 | 0x43519b | 10 |
| 19 | 0x43519c | 0x4351a3 | 2 |
| 20 | 0x4351a4 | 0x4351bf | 7 |
| 21 | 0x4351c0 | 0x4351c7 | 2 |
| 22 | 0x4351c8 | 0x4351e7 | 8 |
| 23 | 0x4351e8 | 0x4351eb | 1 |
| 24 | 0x4351ec | 0x435203 | 6 |
| 25 | 0x435204 | 0x43520b | 2 |
| 26 | 0x43520c | 0x435233 | 10 |
| 27 | 0x435234 | 0x43523b | 2 |
| 28 | 0x43523c | 0x435257 | 7 |
| 29 | 0x435258 | 0x43525f | 2 |
| 30 | 0x435260 | 0x43527f | 8 |
| 31 | 0x435280 | 0x435283 | 1 |
| 32 | 0x435284 | 0x43529f | 7 |
| 33 | 0x4352a0 | 0x4352b7 | 6 |
| 34 | 0x4352b8 | 0x4352c3 | 3 |
| 35 | 0x4352c4 | 0x4352db | 6 |
| 36 | 0x4352dc | 0x4352eb | 4 |
| 37 | 0x4352ec | 0x4352f7 | 3 |
| 38 | 0x4352f8 | 0x43530f | 6 |
| 39 | 0x435310 | 0x43531f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 11 | 12 |
| 14 | 15 |
| 14 | 16 |
| 1 | 17 |
| 17 | 18 |
| 18 | 19 |
| 1 | 20 |
| 20 | 21 |
| 21 | 22 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 24 | 28 |
| 28 | 29 |
| 19 | 32 |
| 17 | 33 |
| 33 | 34 |
| 34 | 35 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 37 | 41 |
| 41 | 42 |
| 0 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | q | NVEventQueue * |
| parameter | ev | NVEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x326d00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000066, 8) |
| global_write | addr: (unique, 0x10000ba5, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000086, 8) |
| global_write | addr: (unique, 0x10000a85, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000076, 8) |
| global_write | addr: (unique, 0x10000b1d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000006e, 8) |
| global_write | addr: (unique, 0x10000b65, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000007e, 8) |
| global_write | addr: (unique, 0x10000add, 8) |
| call_arg | callee: (ram, 0x326b50, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000008e, 8) |
| global_write | addr: (unique, 0x10000a45, 8) |
| call_arg | callee: (ram, 0x326b50, 8) |
| call_arg | callee: (ram, 0x321b10, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NVEventInsertNewest["NVEventInsertNewest"]
    NVEventMultiTouchEvent_caller["NVEventMultiTouchEvent"]
    NVEventMultiTouchEvent_caller --> NVEventInsertNewest
    NVEventKeyEvent_caller["NVEventKeyEvent"]
    NVEventKeyEvent_caller --> NVEventInsertNewest
    NVEventQuitAndWait_caller["NVEventQuitAndWait"]
    NVEventQuitAndWait_caller --> NVEventInsertNewest
    NVEventPauseEvent_caller["NVEventPauseEvent"]
    NVEventPauseEvent_caller --> NVEventInsertNewest
    NVEventAccelerometerEvent_caller["NVEventAccelerometerEvent"]
    NVEventAccelerometerEvent_caller --> NVEventInsertNewest
    NVEventSetWindowSize_caller["NVEventSetWindowSize"]
    NVEventSetWindowSize_caller --> NVEventInsertNewest
    NVLowMemory_caller["NVLowMemory"]
    NVLowMemory_caller --> NVEventInsertNewest
    NVEventTouchEvent_caller["NVEventTouchEvent"]
    NVEventTouchEvent_caller --> NVEventInsertNewest
    NVEventResumeEvent_caller["NVEventResumeEvent"]
    NVEventResumeEvent_caller --> NVEventInsertNewest
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    NVEventInsertNewest -->|"call"| pthread_mutex_lock_callee
    pthread_cond_signal_callee["pthread_cond_signal"]
    NVEventInsertNewest -->|"call"| pthread_cond_signal_callee
    pthread_cond_signal_callee["pthread_cond_signal"]
    NVEventInsertNewest -->|"call"| pthread_cond_signal_callee
    pthread_cond_wait_callee["pthread_cond_wait"]
    NVEventInsertNewest -->|"call"| pthread_cond_wait_callee
    __android_log_print_callee["__android_log_print"]
    NVEventInsertNewest -->|"call"| __android_log_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    NVEventInsertNewest -->|"call"| pthread_mutex_unlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVEventMultiTouchEvent` | `—` | `0x42a6d4` |
| `NVEventKeyEvent` | `—` | `0x42ab18` |
| `NVEventQuitAndWait` | `—` | `0x42ae44` |
| `NVEventPauseEvent` | `—` | `0x42af90` |
| `NVEventAccelerometerEvent` | `—` | `0x42ad18` |
| `NVEventSetWindowSize` | `—` | `0x42ae18` |
| `NVLowMemory` | `—` | `0x42b030` |
| `NVEventTouchEvent` | `—` | `0x42a4a0` |
| `NVEventResumeEvent` | `—` | `0x42aef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x435078` | No | Yes | pthread_mutex_lock |
| `pthread_cond_signal` | `<EXTERNAL>` | `0x326b50` | `0x4352bc` | No | Yes | pthread_cond_signal |
| `pthread_cond_signal` | `<EXTERNAL>` | `0x326b50` | `0x4352e0` | No | Yes | pthread_cond_signal |
| `pthread_cond_wait` | `<EXTERNAL>` | `0x321b10` | `0x4352f4` | No | Yes | pthread_cond_wait |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x43530c` | No | Yes | __android_log_print |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x43531c` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86dd70` | — | — | INDIRECTION | No | Yes |
| `0x8a4960` | — | — | DATA | No | Yes |
| `0x42a6b8` | NVEventTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42aaec` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42acc4` | NVEventKeyEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42acf8` | NVEventKeyEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ad50` | NVEventAccelerometerEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ae34` | NVEventSetWindowSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ae98` | NVEventQuitAndWait | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42af7c` | NVEventResumeEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b01c` | NVEventPauseEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b0bc` | NVLowMemory | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | NVEventInsertNewest | — | WRITE | Yes | Yes |
