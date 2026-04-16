# Function: `NVEventWaitForEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427b74` |
| **Signature** | `int32_t NVEventWaitForEvents(int * eventTypes, int numEvents, int waitMSecs)` |
| **Return Type** | `typedef int32_t __int32_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x427b74` .. `0x427c6f` |

## Function Metadata

**Comment:**

nv_event.cpp:662
DWARF DIE: 245cfd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427b74
 * Signature: int32_t NVEventWaitForEvents(int * eventTypes, int numEvents, int waitMSecs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: scanForEvents @ 0x427c70 | (global)
 * CALLEE: pthread_cond_timedwait @ 0x32acc0 | <EXTERNAL>
 * CALLEE: pthread_cond_wait @ 0x321b10 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: /time.h/timespec
pack()
Structure timespec {
   0   __time_t   8   tv_sec   ""
   8   long   8   tv_ | /time.h/timespec
pack()
Structure timespec {
   0   __time_t   8   tv_sec   ""
   8   long   8   tv_nsec   ""
}
Length: 16 Alignment: 8
 * TYPE: NVEventQueue * | NVEventQueue
 * TYPE: uint | uint
 * TYPE: int * | int
 */

/* WARNING: Enum "NVEventType": Some values do not have unique names */
/* nv_event.cpp:662
   DWARF DIE: 245cfd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32_t NVEventWaitForEvents(int *eventTypes,int numEvents,int waitMSecs)

{
  bool bVar1;
  uint uVar2;
  NVEventQueue *pNVar3;
  timespec local_50;
  
                    /* Unresolved local var: int32_t ret@[???] */
  pthread_mutex_lock((pthread_mutex_t *)&s_eventQueue.m_mutex);
  pNVar3 = (NVEventQueue *)
           __android_log_print(3,"NVEvent","entered NVEventWaitForEvents, wait time %d",waitMSecs);
  s_eventQueue.m_waitEventTypes = eventTypes;
  s_eventQueue.m_waitEventTypeCount = numEvents;
  bVar1 = scanForEvents(pNVar3);
  pNVar3 = (NVEventQueue *)(ulong)bVar1;
  if (bVar1) {
    uVar2 = 1;
  }
  else {
                    /* Begin: inline int32_t wait(NVEventSem * sem, pthread_mutex_t * mutex, int
                       waitMS) */
    if (s_eventQueue.m_nativeSync.m_block != false) {
      if (waitMSecs < 0) {
        uVar2 = pthread_cond_wait((pthread_cond_t *)&s_eventQueue.m_nativeSync,
                                  (pthread_mutex_t *)&s_eventQueue.m_mutex);
        pNVar3 = (NVEventQueue *)(ulong)uVar2;
      }
      else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: timespec timeToWait@[???] */
        local_50.tv_sec = 5;
        local_50.tv_nsec = (long)(waitMSecs * 1000);
        uVar2 = pthread_cond_timedwait
                          ((pthread_cond_t *)&s_eventQueue.m_nativeSync,
                           (pthread_mutex_t *)&s_eventQueue.m_mutex,&local_50);
        pNVar3 = (NVEventQueue *)(ulong)uVar2;
      }
    }
    bVar1 = scanForEvents(pNVar3);
    uVar2 = (uint)bVar1;
  }
  s_eventQueue.m_waitEventTypes = (int *)0x0;
  s_eventQueue.m_waitEventTypeCount = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&s_eventQueue.m_mutex);
  __android_log_print(3,"NVEvent","exited NVEventWaitForEvents");
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427b74` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x427ba8` | **CALL** | `` | `(ram, 0x326d00, 8), (unique, 0x10000119, 8)` | Direct function call |
| 2 | `0x427ba8` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x427ba8` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x427ba8` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x427ba8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x427ba8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x427ba8` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x427ba8` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x427ba8` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 10 | `0x427bc4` | **CALL** | `(unique, 0x10000121, 8)` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000055, 8), (unique...` | Direct function call |
| 11 | `0x427bc4` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x427bc4` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x427bc4` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x427bc4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x427bc4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x427bc4` | **COPY** | `(unique, 0x10000055, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 17 | `0x427bc4` | **COPY** | `(unique, 0x10000065, 8)` | `(const, 0x837414, 8)` | Direct copy/assignment of a value |
| 18 | `0x427bc4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 19 | `0x427bd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x427c70, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x427bd0` | **INT_ZEXT** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x427bd0` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x427bd0` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(unique, 0x1000010d, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x427bd0` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(unique, 0x10000115, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x427bd0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x427bd0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x427bd0` | **COPY** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 27 | `0x427bd0` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 28 | `0x427bd0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 29 | `0x427bd4` | **CBRANCH** | `` | `(ram, 0x427be0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 30 | `0x427bd8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 31 | `0x427bdc` | **BRANCH** | `` | `(ram, 0x427c2c, 1)` | Unconditional jump to target address |
| 32 | `0x427be4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b6168, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x427be4` | **CBRANCH** | `` | `(ram, 0x427c24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x427be8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 35 | `0x427be8` | **CBRANCH** | `` | `(ram, 0x427c18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x427bf4` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 37 | `0x427bf8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4010, 4), (const, 0x3e8, 4)` | Integer multiplication |
| 38 | `0x427bfc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x427c10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32acc0, 8), (unique, 0x10000149, 8), (unique, 0x10000151, 8),...` | Direct function call |
| 40 | `0x427c10` | **INT_ZEXT** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x427c10` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x427c10` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x427c10` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x427c10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x427c10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x427c10` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x427c10` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x427c10` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x427c10` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x427c10` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 51 | `0x427c10` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 52 | `0x427c10` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |
| 53 | `0x427c14` | **BRANCH** | `` | `(ram, 0x427c24, 1)` | Unconditional jump to target address |
| 54 | `0x427c20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b10, 8), (unique, 0x10000131, 8), (unique, 0x10000139, 8)` | Direct function call |
| 55 | `0x427c20` | **INT_ZEXT** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x427c20` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x427c20` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x427c20` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x427c20` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x427c20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x427c20` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x427c20` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x427c20` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x427c20` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000c5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x427c20` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0x100000cd, 8)` | Type cast without changing bit representation |
| 66 | `0x427c20` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 67 | `0x427c20` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 68 | `0x427c24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x427c70, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x427c24` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x427c24` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x427c24` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x427c24` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x427c24` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x427c24` | **MULTIEQUAL** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x427c24` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x427c24` | **MULTIEQUAL** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x427c24` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x427c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x427c24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x427c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x427c2c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x427c2c` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x427c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x427c2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x427c30` | **COPY** | `(ram, 0x9b61a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 86 | `0x427c34` | **COPY** | `(ram, 0x9b61a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x427c38` | **CALL** | `` | `(ram, 0x31c990, 8), (unique, 0x10000161, 8)` | Direct function call |
| 88 | `0x427c38` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x427c38` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x427c38` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x427c38` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x427c38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x427c38` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x427c38` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x427c38` | **CAST** | `(unique, 0x10000161, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 96 | `0x427c50` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000005d, 8), (unique...` | Direct function call |
| 97 | `0x427c50` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x427c50` | **INDIRECT** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x427c50` | **INDIRECT** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x427c50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x427c50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x427c50` | **COPY** | `(unique, 0x1000005d, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 103 | `0x427c50` | **COPY** | `(unique, 0x1000006d, 8)` | `(const, 0x83743f, 8)` | Direct copy/assignment of a value |
| 104 | `0x427c6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 105 | `0x427c6c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 106 | `0x427c6c` | **COPY** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1)` | Direct copy/assignment of a value |
| 107 | `0x427c6c` | **COPY** | `(ram, 0x9b61a0, 8)` | `(ram, 0x9b61a0, 8)` | Direct copy/assignment of a value |
| 108 | `0x427c6c` | **COPY** | `(ram, 0x9b61a8, 4)` | `(ram, 0x9b61a8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 76 | 307 | 231 |
| bVar1 | (register, 0x4000, 1) | ? | — | 182 | 309 | 127 |
| local_50 | (register, 0x4040, 8) | ? | — | 160 | 451 | 291 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 447 | 447 | 0 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 447 | 448 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 448 | 449 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 449 | 456 | 7 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 451 | 455 | 4 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 450 | 455 | 5 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 452 | 456 | 4 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 452 | 455 | 3 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 453 | 456 | 3 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 453 | 454 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | ? | — | 454 | 454 | 0 |
| pNVar3 | (register, 0x4000, 8) | ? | — | 76 | 555 | 479 |
| pNVar3 | (register, 0x4000, 8) | ? | — | 182 | 326 | 144 |
| pNVar3 | (register, 0x4000, 8) | ? | — | 326 | 556 | 230 |
| pNVar3 | (register, 0x4000, 8) | ? | — | 326 | 562 | 236 |
| pNVar3 | (register, 0x4000, 8) | ? | — | 326 | 559 | 233 |
| uVar2 | (register, 0x4000, 4) | ? | — | 200 | 315 | 115 |
| uVar2 | (register, 0x4000, 4) | ? | — | 179 | 313 | 134 |
| uVar2 | (register, 0x4000, 4) | ? | — | 309 | 398 | 89 |
| uVar2 | (register, 0x40a0, 4) | ? | — | 301 | 398 | 97 |
| uVar2 | (register, 0x40a0, 4) | ? | — | 398 | 402 | 4 |
| eventTypes | (register, 0x4000, 8) | ? | — | 552 | 552 | 0 |
| numEvents | (register, 0x4008, 4) | ? | — | 553 | 553 | 0 |
| waitMSecs | (register, 0x4010, 4) | ? | — | 70 | 158 | 88 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| eventTypes | int * | 1 |
| numEvents | int | 1 |
| waitMSecs | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb8, 8) | 0x427c24 | INDIRECT@0x427c24 |
| local_50 | (stack, 0xffffffffffffffb8, 8) | 0x427c2c | INDIRECT@0x427c38 |
| pNVar3 | (register, 0x4000, 8) | 0x427c24 | CALL@0x427c24 |
| uVar2 | (register, 0x40a0, 4) | 0x427c2c | COPY@0x427c6c |

### SSA Def-Use Graph

Nodes: 27 | Edges: 54

## Decompiler AST

Nodes: 227 | Edges: 226

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x427b74 | — |
| block_1 | BlockNode | B1 | 0x427be0 | — |
| block_2 | BlockNode | B2 | 0x427be8 | — |
| block_3 | BlockNode | B3 | 0x427c18 | — |
| block_4 | BlockNode | B4 | 0x427bec | — |
| block_5 | BlockNode | B5 | 0x427c24 | — |
| block_6 | BlockNode | B6 | 0x427bd8 | — |
| block_7 | BlockNode | B7 | 0x427c2c | — |
| stmt_0 | StmtNode | assignment | 0x427b74 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x427ba8 | 1 |
| expr_3 | ExprNode | None (ram, 0x326d00, 8), (unique, 0x10000119, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x427ba8 | 2 |
| expr_5 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x427ba8 | 3 |
| expr_7 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x427ba8 | 4 |
| expr_9 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x427ba8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x427ba8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x427ba8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x427ba8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x427ba8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000119, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_20 | StmtNode | call | 0x427bc4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000121, 8) (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000... | — | — |
| stmt_22 | StmtNode | assignment | 0x427bc4 | 11 |
| expr_23 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x427bc4 | 12 |
| expr_25 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x427bc4 | 13 |
| expr_27 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x427bc4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x427bc4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x427bc4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000055, 8) (const, 0x83740c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x427bc4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000065, 8) (const, 0x837414, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x427bc4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x10000121, 8) | — | — |
| stmt_38 | StmtNode | call | 0x427bd0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x427c70, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x427bd0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x427bd0 | 21 |
| expr_43 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x4c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x427bd0 | 22 |
| expr_45 | ExprNode | (ram, 0x9b61a0, 8) (unique, 0x1000010d, 8), (const, 0x4c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x427bd0 | 23 |
| expr_47 | ExprNode | (ram, 0x9b61a8, 4) (unique, 0x10000115, 4), (const, 0x4c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x427bd0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x4c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x427bd0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x4c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x427bd0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x427bd0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000115, 4) (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x427bd0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (unique, 0x10000129, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x427bd4 | 29 |
| expr_59 | ExprNode | None (ram, 0x427be0, 1), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x427bd8 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x427bdc | 31 |
| expr_63 | ExprNode | None (ram, 0x427c2c, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x427be4 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b6168, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x427be4 | 33 |
| expr_67 | ExprNode | None (ram, 0x427c24, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x427be8 | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x427be8 | 35 |
| expr_71 | ExprNode | None (ram, 0x427c18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x427bf4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x5, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x427bf8 | 37 |
| expr_75 | ExprNode | (unique, 0x55e00, 4) (register, 0x4010, 4), (const, 0x3e8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x427bfc | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x55e00, 4) | — | — |
| stmt_78 | StmtNode | call | 0x427c10 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x32acc0, 8), (unique, 0x10000149, 8), (unique, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x427c10 | 40 |
| expr_81 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x427c10 | 41 |
| expr_83 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0xb3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x427c10 | 42 |
| expr_85 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0xb3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x427c10 | 43 |
| expr_87 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0xb3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x427c10 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xb3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x427c10 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0xb3, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x427c10 | 46 |
| expr_93 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x427c10 | 47 |
| expr_95 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x427c10 | 48 |
| expr_97 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000095, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x427c10 | 49 |
| expr_99 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000b5, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x427c10 | 50 |
| expr_101 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x427c10 | 51 |
| expr_103 | ExprNode | (unique, 0x10000151, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x427c10 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (unique, 0x10000159, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x427c14 | 53 |
| expr_107 | ExprNode | None (ram, 0x427c24, 1) | — | — |
| stmt_108 | StmtNode | call | 0x427c20 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x321b10, 8), (unique, 0x10000131, 8), (unique, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x427c20 | 55 |
| expr_111 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x427c20 | 56 |
| expr_113 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0xc8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x427c20 | 57 |
| expr_115 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0xc8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x427c20 | 58 |
| expr_117 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0xc8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x427c20 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xc8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x427c20 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xc8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x427c20 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x427c20 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x427c20 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x427c20 | 64 |
| expr_129 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000c5, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x427c20 | 65 |
| expr_131 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000cd, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x427c20 | 66 |
| expr_133 | ExprNode | (unique, 0x10000139, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x427c20 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (unique, 0x10000141, 8) | — | — |
| stmt_136 | StmtNode | call | 0x427c24 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (ram, 0x427c70, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x427c24 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x427c24 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_142 | StmtNode | assignment | 0x427c24 | 71 |
| expr_143 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0xb6, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x427c24 | 72 |
| expr_145 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x427c24 | 73 |
| expr_147 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0xb6, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x427c24 | 74 |
| expr_149 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x427c24 | 75 |
| expr_151 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0xb6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x427c24 | 76 |
| expr_153 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x427c24 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xb6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x427c24 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x427c24 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x427c24 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x427c2c | 81 |
| expr_163 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x427c2c | 82 |
| expr_165 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (ram, 0x9b6168, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x427c2c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x427c2c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x427c30 | 85 |
| expr_171 | ExprNode | (ram, 0x9b61a0, 8) (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x427c34 | 86 |
| expr_173 | ExprNode | (ram, 0x9b61a8, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | call | 0x427c38 | 87 |
| expr_175 | ExprNode | None (ram, 0x31c990, 8), (unique, 0x10000161, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x427c38 | 88 |
| expr_177 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x5c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x427c38 | 89 |
| expr_179 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0x5c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x427c38 | 90 |
| expr_181 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0x5c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x427c38 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x5c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x427c38 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x427c38 | 93 |
| expr_187 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x427c38 | 94 |
| expr_189 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x427c38 | 95 |
| expr_191 | ExprNode | (unique, 0x10000161, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_192 | StmtNode | call | 0x427c50 | 96 |
| expr_193 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000005d, 8), (unique, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x427c50 | 97 |
| expr_195 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x71, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x427c50 | 98 |
| expr_197 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8), (const, 0x71, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x427c50 | 99 |
| expr_199 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4), (const, 0x71, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x427c50 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x71, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x427c50 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x71, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x427c50 | 102 |
| expr_205 | ExprNode | (unique, 0x1000005d, 8) (const, 0x83740c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x427c50 | 103 |
| expr_207 | ExprNode | (unique, 0x1000006d, 8) (const, 0x83743f, 8) | — | — |
| stmt_208 | StmtNode | return | 0x427c6c | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x427c6c | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (register, 0x40a0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x427c6c | 106 |
| expr_213 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x427c6c | 107 |
| expr_215 | ExprNode | (ram, 0x9b61a0, 8) (ram, 0x9b61a0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x427c6c | 108 |
| expr_217 | ExprNode | (ram, 0x9b61a8, 4) (ram, 0x9b61a8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427b74 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x427ba8 | (ram, 0x326d00, 8)((unique, 0x10000119, 8)) |  | (ram, 0x326d00, 8), (unique, 0x10000119, 8) | inferred |
| 2 | 0x427ba8 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x30, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x30, 4) | inferred |
| 3 | 0x427ba8 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x30, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x30, 4) | inferred |
| 4 | 0x427ba8 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x30, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x30, 4) | inferred |
| 5 | 0x427ba8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x30, 4) | inferred |
| 6 | 0x427ba8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x30, 4) | inferred |
| 7 | 0x427ba8 | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 8 | 0x427ba8 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x8, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x8, 8) | inferred |
| 9 | 0x427ba8 | (unique, 0x10000119, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0x10000119, 8) | (unique, 0x1000007d, 8) | inferred |
| 10 | 0x427bc4 | (unique, 0x10000121, 8) = (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000055, 8), (unique, 0x10000065, 8), (register, 0x4010, 4)) | (unique, 0x10000121, 8) | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000055, 8), (uniq... | inferred |
| 11 | 0x427bc4 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x46, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x46, 4) | inferred |
| 12 | 0x427bc4 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x46, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x46, 4) | inferred |
| 13 | 0x427bc4 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x46, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x46, 4) | inferred |
| 14 | 0x427bc4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x46, 4) | inferred |
| 15 | 0x427bc4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x46, 4) | inferred |
| 16 | 0x427bc4 | (unique, 0x10000055, 8) = copy((const, 0x83740c, 8)) | (unique, 0x10000055, 8) | (const, 0x83740c, 8) | inferred |
| 17 | 0x427bc4 | (unique, 0x10000065, 8) = copy((const, 0x837414, 8)) | (unique, 0x10000065, 8) | (const, 0x837414, 8) | inferred |
| 18 | 0x427bc4 | (register, 0x4000, 8) = cast((unique, 0x10000121, 8)) | (register, 0x4000, 8) | (unique, 0x10000121, 8) | inferred |
| 19 | 0x427bd0 | (register, 0x4000, 1) = (ram, 0x427c70, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x427c70, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x427bd0 | (unique, 0x10000129, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000129, 8) | (register, 0x4000, 1) | inferred |
| 21 | 0x427bd0 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x4c, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x4c, 4) | inferred |
| 22 | 0x427bd0 | (ram, 0x9b61a0, 8) = indirect((unique, 0x1000010d, 8), (const, 0x4c, 4)) | (ram, 0x9b61a0, 8) | (unique, 0x1000010d, 8), (const, 0x4c, 4) | inferred |
| 23 | 0x427bd0 | (ram, 0x9b61a8, 4) = indirect((unique, 0x10000115, 4), (const, 0x4c, 4)) | (ram, 0x9b61a8, 4) | (unique, 0x10000115, 4), (const, 0x4c, 4) | inferred |
| 24 | 0x427bd0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x4c, 4) | inferred |
| 25 | 0x427bd0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4c, 4) | inferred |
| 26 | 0x427bd0 | (unique, 0x1000010d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x427bd0 | (unique, 0x10000115, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000115, 4) | (register, 0x4008, 4) | inferred |
| 28 | 0x427bd0 | (register, 0x4000, 8) = cast((unique, 0x10000129, 8)) | (register, 0x4000, 8) | (unique, 0x10000129, 8) | inferred |
| 29 | 0x427bd4 | if ((register, 0x4000, 1)) goto (ram, 0x427be0, 1) |  | (ram, 0x427be0, 1), (register, 0x4000, 1) | inferred |
| 30 | 0x427bd8 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 31 | 0x427bdc | branch((ram, 0x427c2c, 1)) |  | (ram, 0x427c2c, 1) | inferred |
| 32 | 0x427be4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b6168, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b6168, 1), (const, 0x0, 1) | inferred |
| 33 | 0x427be4 | if ((unique, 0x31500, 1)) goto (ram, 0x427c24, 1) |  | (ram, 0x427c24, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x427be8 | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 35 | 0x427be8 | if ((unique, 0x30c00, 1)) goto (ram, 0x427c18, 1) |  | (ram, 0x427c18, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x427bf4 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x5, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x5, 8) | inferred |
| 37 | 0x427bf8 | (unique, 0x55e00, 4) = int_mult((register, 0x4010, 4), (const, 0x3e8, 4)) | (unique, 0x55e00, 4) | (register, 0x4010, 4), (const, 0x3e8, 4) | inferred |
| 38 | 0x427bfc | (register, 0x4040, 8) = int_sext((unique, 0x55e00, 4)) | (register, 0x4040, 8) | (unique, 0x55e00, 4) | inferred |
| 39 | 0x427c10 | (register, 0x4000, 4) = (ram, 0x32acc0, 8)((unique, 0x10000149, 8), (unique, 0x10000151, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x32acc0, 8), (unique, 0x10000149, 8), (unique, 0x10000151, 8... | inferred |
| 40 | 0x427c10 | (unique, 0x10000159, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000159, 8) | (register, 0x4000, 4) | inferred |
| 41 | 0x427c10 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0xb3, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0xb3, 4) | inferred |
| 42 | 0x427c10 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0xb3, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0xb3, 4) | inferred |
| 43 | 0x427c10 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0xb3, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0xb3, 4) | inferred |
| 44 | 0x427c10 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xb3, 4) | inferred |
| 45 | 0x427c10 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0xb3, 4) | inferred |
| 46 | 0x427c10 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 47 | 0x427c10 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 48 | 0x427c10 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x8, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000095, 8), (const, 0x8, 8) | inferred |
| 49 | 0x427c10 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x30, 8)) | (unique, 0x100000bd, 8) | (unique, 0x100000b5, 8), (const, 0x30, 8) | inferred |
| 50 | 0x427c10 | (unique, 0x10000149, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0x10000149, 8) | (unique, 0x100000bd, 8) | inferred |
| 51 | 0x427c10 | (unique, 0x10000151, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0x10000151, 8) | (unique, 0x1000009d, 8) | inferred |
| 52 | 0x427c10 | (register, 0x4000, 8) = cast((unique, 0x10000159, 8)) | (register, 0x4000, 8) | (unique, 0x10000159, 8) | inferred |
| 53 | 0x427c14 | branch((ram, 0x427c24, 1)) |  | (ram, 0x427c24, 1) | inferred |
| 54 | 0x427c20 | (register, 0x4000, 4) = (ram, 0x321b10, 8)((unique, 0x10000131, 8), (unique, 0x10000139, 8)) | (register, 0x4000, 4) | (ram, 0x321b10, 8), (unique, 0x10000131, 8), (unique, 0x10000139, 8) | inferred |
| 55 | 0x427c20 | (unique, 0x10000141, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000141, 8) | (register, 0x4000, 4) | inferred |
| 56 | 0x427c20 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0xc8, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0xc8, 4) | inferred |
| 57 | 0x427c20 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0xc8, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0xc8, 4) | inferred |
| 58 | 0x427c20 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0xc8, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0xc8, 4) | inferred |
| 59 | 0x427c20 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc8, 4) | inferred |
| 60 | 0x427c20 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xc8, 4) | inferred |
| 61 | 0x427c20 | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 62 | 0x427c20 | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 63 | 0x427c20 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x8, 8)) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x8, 8) | inferred |
| 64 | 0x427c20 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x30, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000c5, 8), (const, 0x30, 8) | inferred |
| 65 | 0x427c20 | (unique, 0x10000131, 8) = cast((unique, 0x100000cd, 8)) | (unique, 0x10000131, 8) | (unique, 0x100000cd, 8) | inferred |
| 66 | 0x427c20 | (unique, 0x10000139, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0x10000139, 8) | (unique, 0x100000ad, 8) | inferred |
| 67 | 0x427c20 | (register, 0x4000, 8) = cast((unique, 0x10000141, 8)) | (register, 0x4000, 8) | (unique, 0x10000141, 8) | inferred |
| 68 | 0x427c24 | (register, 0x4000, 1) = (ram, 0x427c70, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x427c70, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x427c24 | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 70 | 0x427c24 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x427c24 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0xb6, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0xb6, 4) | inferred |
| 72 | 0x427c24 | (ram, 0x9b6168, 1) = phi((ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1) | inferred |
| 73 | 0x427c24 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0xb6, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0xb6, 4) | inferred |
| 74 | 0x427c24 | (ram, 0x9b61a0, 8) = phi((ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8), (ram, 0x9b61a0, 8) | inferred |
| 75 | 0x427c24 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0xb6, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0xb6, 4) | inferred |
| 76 | 0x427c24 | (ram, 0x9b61a8, 4) = phi((ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4), (ram, 0x9b61a8, 4) | inferred |
| 77 | 0x427c24 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xb6, 4) | inferred |
| 78 | 0x427c24 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 79 | 0x427c24 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb6, 4) | inferred |
| 80 | 0x427c24 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 81 | 0x427c2c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x4000, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x4000, 4) | inferred |
| 82 | 0x427c2c | (ram, 0x9b6168, 1) = phi((ram, 0x9b6168, 1), (ram, 0x9b6168, 1)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (ram, 0x9b6168, 1) | inferred |
| 83 | 0x427c2c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 84 | 0x427c2c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 85 | 0x427c30 | (ram, 0x9b61a0, 8) = copy((const, 0x0, 8)) | (ram, 0x9b61a0, 8) | (const, 0x0, 8) | inferred |
| 86 | 0x427c34 | (ram, 0x9b61a8, 4) = copy((const, 0x0, 4)) | (ram, 0x9b61a8, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x427c38 | (ram, 0x31c990, 8)((unique, 0x10000161, 8)) |  | (ram, 0x31c990, 8), (unique, 0x10000161, 8) | inferred |
| 88 | 0x427c38 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x5c, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x5c, 4) | inferred |
| 89 | 0x427c38 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x5c, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x5c, 4) | inferred |
| 90 | 0x427c38 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x5c, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x5c, 4) | inferred |
| 91 | 0x427c38 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x5c, 4) | inferred |
| 92 | 0x427c38 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5c, 4) | inferred |
| 93 | 0x427c38 | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 94 | 0x427c38 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x8, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x8, 8) | inferred |
| 95 | 0x427c38 | (unique, 0x10000161, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0x10000161, 8) | (unique, 0x1000008d, 8) | inferred |
| 96 | 0x427c50 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000005d, 8), (unique, 0x1000006d, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000005d, 8), (uniq... | inferred |
| 97 | 0x427c50 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x71, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x71, 4) | inferred |
| 98 | 0x427c50 | (ram, 0x9b61a0, 8) = indirect((ram, 0x9b61a0, 8), (const, 0x71, 4)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8), (const, 0x71, 4) | inferred |
| 99 | 0x427c50 | (ram, 0x9b61a8, 4) = indirect((ram, 0x9b61a8, 4), (const, 0x71, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4), (const, 0x71, 4) | inferred |
| 100 | 0x427c50 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x71, 4) | inferred |
| 101 | 0x427c50 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x71, 4) | inferred |
| 102 | 0x427c50 | (unique, 0x1000005d, 8) = copy((const, 0x83740c, 8)) | (unique, 0x1000005d, 8) | (const, 0x83740c, 8) | inferred |
| 103 | 0x427c50 | (unique, 0x1000006d, 8) = copy((const, 0x83743f, 8)) | (unique, 0x1000006d, 8) | (const, 0x83743f, 8) | inferred |
| 104 | 0x427c6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 105 | 0x427c6c | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |
| 106 | 0x427c6c | (ram, 0x9b6168, 1) = copy((ram, 0x9b6168, 1)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1) | inferred |
| 107 | 0x427c6c | (ram, 0x9b61a0, 8) = copy((ram, 0x9b61a0, 8)) | (ram, 0x9b61a0, 8) | (ram, 0x9b61a0, 8) | inferred |
| 108 | 0x427c6c | (ram, 0x9b61a8, 4) = copy((ram, 0x9b61a8, 4)) | (ram, 0x9b61a8, 4) | (ram, 0x9b61a8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x427b74\n0x427bd4"]
    BB1["Block 1\n0x427be0\n0x427be4"]
    BB2["Block 2\n0x427be8\n0x427be8"]
    BB3["Block 3\n0x427c18\n0x427c20"]
    BB4["Block 4\n0x427bec\n0x427c14"]
    BB5["Block 5\n0x427c24\n0x427c28"]
    BB6["Block 6\n0x427bd8\n0x427bdc"]
    BB7["Block 7\n0x427c2c\n0x427c6c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x427b74 | 0x427bd4 | 0 | 2 |
| 1 | 0x427be0 | 0x427be4 | 1 | 2 |
| 2 | 0x427be8 | 0x427be8 | 1 | 2 |
| 3 | 0x427c18 | 0x427c20 | 1 | 1 |
| 4 | 0x427bec | 0x427c14 | 1 | 1 |
| 5 | 0x427c24 | 0x427c28 | 3 | 1 |
| 6 | 0x427bd8 | 0x427bdc | 1 | 1 |
| 7 | 0x427c2c | 0x427c6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x427b74\n0x427bd7"]
    BB1["Block 1\n0x427bd8\n0x427bdf"]
    BB2["Block 2\n0x427be0\n0x427be7"]
    BB3["Block 3\n0x427be8\n0x427beb"]
    BB4["Block 4\n0x427bec\n0x427c17"]
    BB5["Block 5\n0x427c18\n0x427c23"]
    BB6["Block 6\n0x427c24\n0x427c2b"]
    BB7["Block 7\n0x427c2c\n0x427c6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427b74 | 0x427bd7 | 25 |
| 1 | 0x427bd8 | 0x427bdf | 2 |
| 2 | 0x427be0 | 0x427be7 | 2 |
| 3 | 0x427be8 | 0x427beb | 1 |
| 4 | 0x427bec | 0x427c17 | 11 |
| 5 | 0x427c18 | 0x427c23 | 3 |
| 6 | 0x427c24 | 0x427c2b | 2 |
| 7 | 0x427c2c | 0x427c6f | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | eventTypes | int * |
| parameter | numEvents | int |
| parameter | waitMSecs | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x427c70, 8) |
| call_arg | callee: (ram, 0x32acc0, 8) |
| call_arg | callee: (ram, 0x321b10, 8) |
| call_arg | callee: (ram, 0x427c70, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NVEventWaitForEvents["NVEventWaitForEvents"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    NVEventWaitForEvents -->|"call"| pthread_mutex_lock_callee
    __android_log_print_callee["__android_log_print"]
    NVEventWaitForEvents -->|"call"| __android_log_print_callee
    scanForEvents_callee["scanForEvents"]
    NVEventWaitForEvents -->|"call"| scanForEvents_callee
    pthread_cond_timedwait_callee["pthread_cond_timedwait"]
    NVEventWaitForEvents -->|"call"| pthread_cond_timedwait_callee
    pthread_cond_wait_callee["pthread_cond_wait"]
    NVEventWaitForEvents -->|"call"| pthread_cond_wait_callee
    scanForEvents_callee["scanForEvents"]
    NVEventWaitForEvents -->|"call"| scanForEvents_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    NVEventWaitForEvents -->|"call"| pthread_mutex_unlock_callee
    __android_log_print_callee["__android_log_print"]
    NVEventWaitForEvents -->|"call"| __android_log_print_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x427ba8` | No | Yes | pthread_mutex_lock |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x427bc4` | No | Yes | __android_log_print |
| `scanForEvents` | `—` | `0x427c70` | `0x427bd0` | No | No |  |
| `pthread_cond_timedwait` | `<EXTERNAL>` | `0x32acc0` | `0x427c10` | No | Yes | pthread_cond_timedwait |
| `pthread_cond_wait` | `<EXTERNAL>` | `0x321b10` | `0x427c20` | No | Yes | pthread_cond_wait |
| `scanForEvents` | `—` | `0x427c70` | `0x427c24` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x427c38` | No | Yes | pthread_mutex_unlock |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x427c50` | No | Yes | __android_log_print |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d808` | — | — | INDIRECTION | No | Yes |
| `0x8a3250` | — | — | DATA | No | Yes |
