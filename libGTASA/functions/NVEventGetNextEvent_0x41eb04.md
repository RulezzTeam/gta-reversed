# Function: `NVEventGetNextEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41eb04` |
| **Signature** | `int32_t NVEventGetNextEvent(NVEvent * ev, int waitMSecs)` |
| **Return Type** | `typedef int32_t __int32_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x41eb04` .. `0x41ec0b` |

## Function Metadata

**Comment:**

nv_event.cpp:657
DWARF DIE: 23aa0f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41eb04
 * Signature: int32_t NVEventGetNextEvent(NVEvent * ev, int waitMSecs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: pthread_cond_signal @ 0x326b50 | <EXTERNAL>
 * CALLEE: pthread_cond_timedwait @ 0x32acc0 | <EXTERNAL>
 * CALLEE: pthread_cond_wait @ 0x321b10 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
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
 * TYPE: NVEventType | NVEventType
 * TYPE: long | long
 * TYPE: typedef int32_t __int32_t | typedef int32_t __int32_t
 * TYPE: undefined8 | undefined8
 * TYPE: NVEvent * | NVEvent
 * TYPE: int | int
 */

/* WARNING: Enum "NVEventType": Some values do not have unique names */
/* nv_event.cpp:657
   DWARF DIE: 23aa0f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32_t NVEventGetNextEvent(NVEvent *ev,int waitMSecs)

{
  NVEventType NVar1;
  long lVar2;
  int32_t iVar3;
  undefined8 uVar4;
  timespec local_40;
  
                    /* Begin: inline int32_t NVEventRemoveOldest(NVEventQueue * q, NVEvent * ev, int
                       waitMSecs)
                       Unresolved local var: int retVal@[???] */
  pthread_mutex_lock((pthread_mutex_t *)&s_eventQueue.m_mutex);
  if (s_eventQueue.m_processingPause != false) {
                    /* Begin: inline void signal(NVEventSem * sem) */
    s_eventQueue.m_processingPause = false;
    pthread_cond_signal((pthread_cond_t *)&s_eventQueue.m_javaSync);
  }
  if (s_eventQueue.m_nextInsertIndex == s_eventQueue.m_headIndex) {
    if (waitMSecs != 0) {
                    /* Begin: inline int32_t wait(NVEventSem * sem, pthread_mutex_t * mutex, int
                       waitMS) */
      if (s_eventQueue.m_nativeSync.m_block != false) {
        if (waitMSecs < 0) {
          pthread_cond_wait((pthread_cond_t *)&s_eventQueue.m_nativeSync,
                            (pthread_mutex_t *)&s_eventQueue.m_mutex);
        }
        else {
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: timespec timeToWait@[???] */
          local_40.tv_sec = 5;
          local_40.tv_nsec = (long)(waitMSecs * 1000);
          pthread_cond_timedwait
                    ((pthread_cond_t *)&s_eventQueue.m_nativeSync,
                     (pthread_mutex_t *)&s_eventQueue.m_mutex,&local_40);
        }
      }
      if (s_eventQueue.m_nextInsertIndex != s_eventQueue.m_headIndex) goto LAB_0041ebac;
    }
    iVar3 = 0;
  }
  else {
LAB_0041ebac:
    lVar2 = (long)s_eventQueue.m_headIndex;
    uVar4 = *(undefined8 *)(s_eventQueue.m_events + lVar2);
    *(undefined8 *)((long)&ev->m_data + 4) =
         *(undefined8 *)((long)&s_eventQueue.m_events[lVar2].m_data + 4);
    *(undefined8 *)ev = uVar4;
    NVar1 = ev->m_type;
    *(undefined8 *)((long)&ev->m_data + 0xc) =
         *(undefined8 *)((long)&s_eventQueue.m_events[lVar2].m_data + 0xc);
    if (NVar1 == NV_EVENT_PAUSE) {
      s_eventQueue.m_processingPause = true;
    }
    iVar3 = 1;
    s_eventQueue.m_headIndex = s_eventQueue.m_headIndex + 1U & 0xff;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&s_eventQueue.m_mutex);
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41eb04` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x41eb2c` | **CALL** | `` | `(ram, 0x326d00, 8), (unique, 0x100001f9, 8)` | Direct function call |
| 2 | `0x41eb2c` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41eb2c` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41eb2c` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41eb2c` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41eb2c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41eb2c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x41eb2c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x41eb2c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x41eb2c` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 11 | `0x41eb34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b61ac, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x41eb34` | **CBRANCH** | `` | `(ram, 0x41eb44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x41eb3c` | **COPY** | `(ram, 0x9b61ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x41eb40` | **CALL** | `` | `(ram, 0x326b50, 8), (unique, 0x10000201, 8)` | Direct function call |
| 15 | `0x41eb40` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41eb40` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41eb40` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x41eb40` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x41eb40` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x41eb40` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x41eb40` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x41eb40` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x41eb40` | **CAST** | `(unique, 0x10000201, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 24 | `0x41eb44` | **MULTIEQUAL** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (ram, 0x9b6108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x41eb44` | **MULTIEQUAL** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (ram, 0x9b610c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x41eb44` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x41eb44` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x41eb44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x41eb44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x41eb48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b6108, 4), (ram, 0x9b610c, 4)` | Integer equality comparison (==) |
| 31 | `0x41eb4c` | **CBRANCH** | `` | `(ram, 0x41ebac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x41eb50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x41eb50` | **CBRANCH** | `` | `(ram, 0x41eba4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x41eb58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b6168, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x41eb58` | **CBRANCH** | `` | `(ram, 0x41eb98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x41eb5c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 37 | `0x41eb5c` | **CBRANCH** | `` | `(ram, 0x41eb8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x41eb68` | **COPY** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 39 | `0x41eb6c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4008, 4), (const, 0x3e8, 4)` | Integer multiplication |
| 40 | `0x41eb70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x41eb84` | **CALL** | `` | `(ram, 0x32acc0, 8), (unique, 0x10000219, 8), (unique, 0x10000221, 8),...` | Direct function call |
| 42 | `0x41eb84` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x41eb84` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x41eb84` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x41eb84` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x41eb84` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x41eb84` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x41eb84` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x41eb84` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x41eb84` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x41eb84` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x41eb84` | **CAST** | `(unique, 0x10000219, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 53 | `0x41eb84` | **CAST** | `(unique, 0x10000221, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 54 | `0x41eb88` | **BRANCH** | `` | `(ram, 0x41eb98, 1)` | Unconditional jump to target address |
| 55 | `0x41eb94` | **CALL** | `` | `(ram, 0x321b10, 8), (unique, 0x10000209, 8), (unique, 0x10000211, 8)` | Direct function call |
| 56 | `0x41eb94` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x41eb94` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x41eb94` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x41eb94` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x41eb94` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x41eb94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x41eb94` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x41eb94` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x41eb94` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000089, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x41eb94` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x41eb94` | **CAST** | `(unique, 0x10000209, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 67 | `0x41eb94` | **CAST** | `(unique, 0x10000211, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 68 | `0x41eb98` | **MULTIEQUAL** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (ram, 0x9b6108, 4), (ram, 0x9b6108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x41eb98` | **MULTIEQUAL** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (ram, 0x9b610c, 4), (ram, 0x9b610c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x41eb98` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x41eb98` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x41eb98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x41eb98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x41eb9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b6108, 4), (ram, 0x9b610c, 4)` | Integer inequality comparison (!=) |
| 75 | `0x41eba0` | **CBRANCH** | `` | `(ram, 0x41ebac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x41eba4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x41eba4` | **MULTIEQUAL** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (ram, 0x9b6108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x41eba4` | **MULTIEQUAL** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (ram, 0x9b610c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x41eba4` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x41eba4` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x41eba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x41eba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x41eba8` | **BRANCH** | `` | `(ram, 0x41ebec, 1)` | Unconditional jump to target address |
| 84 | `0x41ebac` | **MULTIEQUAL** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (ram, 0x9b6108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x41ebac` | **MULTIEQUAL** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (ram, 0x9b610c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x41ebac` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x41ebac` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x41ebac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x41ebac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x41ebb0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(ram, 0x9b610c, 4)` | Sign-extend integer to a larger bit-width |
| 91 | `0x41ebb4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 92 | `0x41ebb4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 93 | `0x41ebb4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x41ebb4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x41ebb4` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x100000c9, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x41ebb4` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x100000d9, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x41ebb4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000181, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x41ebb4` | **PTRADD** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000199, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x41ebb4` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x41ebb4` | **INT_ADD** | `(unique, 0x10000231, 8)` | `(unique, 0x10000229, 8), (const, 0x4, 8)` | Integer addition |
| 101 | `0x41ebb4` | **CAST** | `(unique, 0x10000229, 8)` | `(unique, 0x100001d1, 8)` | Type cast without changing bit representation |
| 102 | `0x41ebb4` | **CAST** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000231, 8)` | Type cast without changing bit representation |
| 103 | `0x41ebb4` | **CAST** | `(unique, 0x10000239, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 104 | `0x41ebb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000035, 8), (register, 0x5008, 8)` | Store value to memory address |
| 105 | `0x41ebb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000251, 8), (register, 0x5000, 8)` | Store value to memory address |
| 106 | `0x41ebb8` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x41ebb8` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x41ebb8` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x41ebb8` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x41ebb8` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x41ebb8` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x41ebb8` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x41ebb8` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x41ebb8` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x41ebb8` | **INT_ADD** | `(unique, 0x10000249, 8)` | `(unique, 0x10000241, 8), (const, 0x4, 8)` | Integer addition |
| 116 | `0x41ebb8` | **CAST** | `(unique, 0x10000241, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 117 | `0x41ebb8` | **CAST** | `(unique, 0x10000035, 8)` | `(unique, 0x10000249, 8)` | Type cast without changing bit representation |
| 118 | `0x41ebb8` | **CAST** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 119 | `0x41ebbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 120 | `0x41ebbc` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x41ebc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x41ebc0` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x41ebc0` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100000e9, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x41ebc0` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001b1, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x41ebc0` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x41ebc0` | **INT_ADD** | `(unique, 0x10000261, 8)` | `(unique, 0x10000259, 8), (const, 0xc, 8)` | Integer addition |
| 127 | `0x41ebc0` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0x100001e9, 8)` | Type cast without changing bit representation |
| 128 | `0x41ebc0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000261, 8)` | Type cast without changing bit representation |
| 129 | `0x41ebc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 130 | `0x41ebc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 131 | `0x41ebc8` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x41ebc8` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x41ebc8` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x41ebc8` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x41ebc8` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x41ebc8` | **INT_ADD** | `(unique, 0x10000271, 8)` | `(unique, 0x10000269, 8), (const, 0xc, 8)` | Integer addition |
| 137 | `0x41ebc8` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 138 | `0x41ebc8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000271, 8)` | Type cast without changing bit representation |
| 139 | `0x41ebcc` | **CBRANCH** | `` | `(ram, 0x41ebd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x41ebd4` | **COPY** | `(ram, 0x9b61ac, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 141 | `0x41ebd8` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x41ebdc` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 143 | `0x41ebe0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b610c, 4), (const, 0x1, 4)` | Integer addition |
| 144 | `0x41ebe4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 145 | `0x41ebec` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x41ebec` | **MULTIEQUAL** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (ram, 0x9b6108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x41ebec` | **MULTIEQUAL** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x41ebec` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x41ebec` | **MULTIEQUAL** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x41ebec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x41ebec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x41ebf0` | **CALL** | `` | `(ram, 0x31c990, 8), (unique, 0x10000279, 8)` | Direct function call |
| 153 | `0x41ebf0` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x41ebf0` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x41ebf0` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x41ebf0` | **INDIRECT** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x41ebf0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x41ebf0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x41ebf0` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x41ebf0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x41ebf0` | **CAST** | `(unique, 0x10000279, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 162 | `0x41ec08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 163 | `0x41ec08` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 164 | `0x41ec08` | **COPY** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4)` | Direct copy/assignment of a value |
| 165 | `0x41ec08` | **COPY** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4)` | Direct copy/assignment of a value |
| 166 | `0x41ec08` | **COPY** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1)` | Direct copy/assignment of a value |
| 167 | `0x41ec08` | **COPY** | `(ram, 0x9b61ac, 1)` | `(ram, 0x9b61ac, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (register, 0x4040, 8) | ? | — | 96 | 689 | 593 |
| local_40 | (stack, 0xffffffffffffffc8, 8) | ? | — | 686 | 686 | 0 |
| local_40 | (stack, 0xffffffffffffffc8, 8) | ? | — | 686 | 695 | 9 |
| local_40 | (stack, 0xffffffffffffffc8, 8) | ? | — | 687 | 695 | 8 |
| local_40 | (stack, 0xffffffffffffffc8, 8) | ? | — | 688 | 695 | 7 |
| local_40 | (stack, 0xffffffffffffffc8, 8) | ? | — | 689 | 691 | 2 |
| local_40 | (stack, 0xffffffffffffffc8, 8) | ? | — | 688 | 691 | 3 |
| local_40 | (stack, 0xffffffffffffffc8, 8) | ? | — | 691 | 693 | 2 |
| local_40 | (stack, 0xffffffffffffffc8, 8) | ? | — | 693 | 694 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 8) | ? | — | 692 | 694 | 2 |
| local_40 | (stack, 0xffffffffffffffc8, 8) | ? | — | 690 | 694 | 4 |
| local_40 | (stack, 0xffffffffffffffc8, 8) | ? | — | 690 | 690 | 0 |
| NVar1 | (unique, 0x48f00, 4) | ? | — | 186 | 195 | 9 |
| lVar2 | (unique, 0x6db00, 8) | ? | — | 175 | 799 | 624 |
| iVar3 | (register, 0x4098, 4) | ? | — | 446 | 607 | 161 |
| iVar3 | (register, 0x4098, 4) | ? | — | 606 | 607 | 1 |
| iVar3 | (register, 0x4098, 4) | ? | — | 607 | 608 | 1 |
| uVar4 | (register, 0x5000, 8) | ? | — | 256 | 259 | 3 |
| ev | (register, 0x4000, 8) | ? | — | 779 | 813 | 34 |
| waitMSecs | (register, 0x4008, 4) | ? | — | 78 | 94 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ev | NVEvent * | 1 |
| waitMSecs | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc8, 8) | 0x41eb44 | INDIRECT@0x41eb94, MULTIEQUAL@0x41eb98, MULTIEQUAL@0x41ebac, MULTIEQUAL@0x41eba4 |
| local_40 | (stack, 0xffffffffffffffc8, 8) | 0x41eb98 | MULTIEQUAL@0x41ebac, MULTIEQUAL@0x41eba4 |
| local_40 | (stack, 0xffffffffffffffc8, 8) | 0x41eba4 | MULTIEQUAL@0x41ebec |
| local_40 | (stack, 0xffffffffffffffc8, 8) | 0x41ebac | MULTIEQUAL@0x41ebec |
| local_40 | (stack, 0xffffffffffffffc8, 8) | 0x41ebec | INDIRECT@0x41ebf0 |
| iVar3 | (register, 0x4098, 4) | 0x41ebec | COPY@0x41ec08 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 48

## Decompiler AST

Nodes: 351 | Edges: 350

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41eb04 | — |
| block_1 | BlockNode | B1 | 0x41eb38 | — |
| block_2 | BlockNode | B2 | 0x41eb44 | — |
| block_3 | BlockNode | B3 | 0x41eb50 | — |
| block_4 | BlockNode | B4 | 0x41eb54 | — |
| block_5 | BlockNode | B5 | 0x41eb5c | — |
| block_6 | BlockNode | B6 | 0x41eb8c | — |
| block_7 | BlockNode | B7 | 0x41eb60 | — |
| block_8 | BlockNode | B8 | 0x41eb98 | — |
| block_9 | BlockNode | B9 | 0x41ebac | — |
| block_10 | BlockNode | B10 | 0x41ebd0 | — |
| block_11 | BlockNode | B11 | 0x41ebd8 | — |
| block_12 | BlockNode | B12 | 0x41eba4 | — |
| block_13 | BlockNode | B13 | 0x41ebec | — |
| stmt_0 | StmtNode | assignment | 0x41eb04 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x41eb2c | 1 |
| expr_3 | ExprNode | None (ram, 0x326d00, 8), (unique, 0x100001f9, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41eb2c | 2 |
| expr_5 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x28, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41eb2c | 3 |
| expr_7 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x28, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41eb2c | 4 |
| expr_9 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41eb2c | 5 |
| expr_11 | ExprNode | (ram, 0x9b61ac, 1) (ram, 0x9b61ac, 1), (const, 0x28, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41eb2c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x28, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41eb2c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41eb2c | 8 |
| expr_17 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41eb2c | 9 |
| expr_19 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41eb2c | 10 |
| expr_21 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000061, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41eb34 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b61ac, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x41eb34 | 12 |
| expr_25 | ExprNode | None (ram, 0x41eb44, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x41eb3c | 13 |
| expr_27 | ExprNode | (ram, 0x9b61ac, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | call | 0x41eb40 | 14 |
| expr_29 | ExprNode | None (ram, 0x326b50, 8), (unique, 0x10000201, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x41eb40 | 15 |
| expr_31 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41eb40 | 16 |
| expr_33 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41eb40 | 17 |
| expr_35 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41eb40 | 18 |
| expr_37 | ExprNode | (ram, 0x9b61ac, 1) (ram, 0x9b61ac, 1), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41eb40 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x3a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41eb40 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x41eb40 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x41eb40 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x64, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x41eb40 | 23 |
| expr_47 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x41eb44 | 24 |
| expr_49 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41eb44 | 25 |
| expr_51 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41eb44 | 26 |
| expr_53 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (ram, 0x9b6168, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x41eb44 | 27 |
| expr_55 | ExprNode | (ram, 0x9b61ac, 1) (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x41eb44 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x41eb44 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x41eb48 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (ram, 0x9b6108, 4), (ram, 0x9b610c, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x41eb4c | 31 |
| expr_63 | ExprNode | None (ram, 0x41ebac, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x41eb50 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x41eb50 | 33 |
| expr_67 | ExprNode | None (ram, 0x41eba4, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x41eb58 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b6168, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x41eb58 | 35 |
| expr_71 | ExprNode | None (ram, 0x41eb98, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x41eb5c | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x41eb5c | 37 |
| expr_75 | ExprNode | None (ram, 0x41eb8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x41eb68 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x5, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x41eb6c | 39 |
| expr_79 | ExprNode | (unique, 0x55e00, 4) (register, 0x4008, 4), (const, 0x3e8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x41eb70 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x55e00, 4) | — | — |
| stmt_82 | StmtNode | call | 0x41eb84 | 41 |
| expr_83 | ExprNode | None (ram, 0x32acc0, 8), (unique, 0x10000219, 8), (unique, 0x10000221, 8), (r... | — | — |
| stmt_84 | StmtNode | assignment | 0x41eb84 | 42 |
| expr_85 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x73, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x41eb84 | 43 |
| expr_87 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x73, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x41eb84 | 44 |
| expr_89 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x73, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x41eb84 | 45 |
| expr_91 | ExprNode | (ram, 0x9b61ac, 1) (ram, 0x9b61ac, 1), (const, 0x73, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x41eb84 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x73, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x41eb84 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x73, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x41eb84 | 48 |
| expr_97 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x41eb84 | 49 |
| expr_99 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x41eb84 | 50 |
| expr_101 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x41eb84 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x41eb84 | 52 |
| expr_105 | ExprNode | (unique, 0x10000219, 8) (unique, 0x100000a1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x41eb84 | 53 |
| expr_107 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000081, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x41eb88 | 54 |
| expr_109 | ExprNode | None (ram, 0x41eb98, 1) | — | — |
| stmt_110 | StmtNode | call | 0x41eb94 | 55 |
| expr_111 | ExprNode | None (ram, 0x321b10, 8), (unique, 0x10000209, 8), (unique, 0x10000211, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x41eb94 | 56 |
| expr_113 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0xee, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x41eb94 | 57 |
| expr_115 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0xee, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x41eb94 | 58 |
| expr_117 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0xee, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x41eb94 | 59 |
| expr_119 | ExprNode | (ram, 0x9b61ac, 1) (ram, 0x9b61ac, 1), (const, 0xee, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x41eb94 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xee, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x41eb94 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xee, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x41eb94 | 62 |
| expr_125 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x41eb94 | 63 |
| expr_127 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x41eb94 | 64 |
| expr_129 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000089, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x41eb94 | 65 |
| expr_131 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x41eb94 | 66 |
| expr_133 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x41eb94 | 67 |
| expr_135 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000091, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x41eb98 | 68 |
| expr_137 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x41eb98 | 69 |
| expr_139 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x41eb98 | 70 |
| expr_141 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x41eb98 | 71 |
| expr_143 | ExprNode | (ram, 0x9b61ac, 1) (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x41eb98 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x41eb98 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x41eb9c | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (ram, 0x9b6108, 4), (ram, 0x9b610c, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x41eba0 | 75 |
| expr_151 | ExprNode | None (ram, 0x41ebac, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x41eba4 | 76 |
| expr_153 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x41eba4 | 77 |
| expr_155 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x41eba4 | 78 |
| expr_157 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x41eba4 | 79 |
| expr_159 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (ram, 0x9b6168, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x41eba4 | 80 |
| expr_161 | ExprNode | (ram, 0x9b61ac, 1) (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x41eba4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x41eba4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | branch | 0x41eba8 | 83 |
| expr_167 | ExprNode | None (ram, 0x41ebec, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x41ebac | 84 |
| expr_169 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x41ebac | 85 |
| expr_171 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x41ebac | 86 |
| expr_173 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (ram, 0x9b6168, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x41ebac | 87 |
| expr_175 | ExprNode | (ram, 0x9b61ac, 1) (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x41ebac | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x41ebac | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x41ebb0 | 90 |
| expr_181 | ExprNode | (unique, 0x6db00, 8) (ram, 0x9b610c, 4) | — | — |
| stmt_182 | StmtNode | load | 0x41ebb4 | 91 |
| expr_183 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_184 | StmtNode | load | 0x41ebb4 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000239, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x41ebb4 | 93 |
| expr_187 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x41ebb4 | 94 |
| expr_189 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x41ebb4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000181, 8) (unique, 0x100000c9, 8), (const, 0xa8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x41ebb4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000199, 8) (unique, 0x100000d9, 8), (const, 0xa8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x41ebb4 | 97 |
| expr_195 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000181, 8), (unique, 0x6db00, 8), (const, 0x... | — | — |
| stmt_196 | StmtNode | assignment | 0x41ebb4 | 98 |
| expr_197 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x10000199, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_198 | StmtNode | assignment | 0x41ebb4 | 99 |
| expr_199 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c9, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x41ebb4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000229, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x41ebb4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000229, 8) (unique, 0x100001d1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x41ebb4 | 102 |
| expr_205 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000231, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x41ebb4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000239, 8) (unique, 0xcb00, 8) | — | — |
| stmt_208 | StmtNode | store | 0x41ebb8 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000035, 8), (register, 0x5008, 8) | — | — |
| stmt_210 | StmtNode | store | 0x41ebb8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000251, 8), (register, 0x5000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x41ebb8 | 106 |
| expr_213 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x102, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x41ebb8 | 107 |
| expr_215 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x103, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x41ebb8 | 108 |
| expr_217 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x102, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x41ebb8 | 109 |
| expr_219 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x103, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x41ebb8 | 110 |
| expr_221 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x102, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x41ebb8 | 111 |
| expr_223 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x103, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x41ebb8 | 112 |
| expr_225 | ExprNode | (ram, 0x9b61ac, 1) (ram, 0x9b61ac, 1), (const, 0x102, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x41ebb8 | 113 |
| expr_227 | ExprNode | (ram, 0x9b61ac, 1) (ram, 0x9b61ac, 1), (const, 0x103, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x41ebb8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x41ebb8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000241, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x41ebb8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000141, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x41ebb8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000035, 8) (unique, 0x10000249, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x41ebb8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | load | 0x41ebbc | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x41ebbc | 120 |
| expr_241 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | load | 0x41ebc0 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x41ebc0 | 122 |
| expr_245 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x41ebc0 | 123 |
| expr_247 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100000e9, 8), (const, 0xa8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x41ebc0 | 124 |
| expr_249 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001b1, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_250 | StmtNode | assignment | 0x41ebc0 | 125 |
| expr_251 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001e1, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x41ebc0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000259, 8), (const, 0xc, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x41ebc0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000259, 8) (unique, 0x100001e9, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x41ebc0 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000261, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x41ebc4 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_260 | StmtNode | store | 0x41ebc8 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x41ebc8 | 131 |
| expr_263 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0xc9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x41ebc8 | 132 |
| expr_265 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0xc9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x41ebc8 | 133 |
| expr_267 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0xc9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x41ebc8 | 134 |
| expr_269 | ExprNode | (ram, 0x9b61ac, 1) (ram, 0x9b61ac, 1), (const, 0xc9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x41ebc8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x41ebc8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000269, 8), (const, 0xc, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x41ebc8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000161, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x41ebc8 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000271, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x41ebcc | 139 |
| expr_279 | ExprNode | None (ram, 0x41ebd8, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x41ebd4 | 140 |
| expr_281 | ExprNode | (ram, 0x9b61ac, 1) (const, 0x1, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x41ebd8 | 141 |
| expr_283 | ExprNode | (ram, 0x9b61ac, 1) (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x41ebdc | 142 |
| expr_285 | ExprNode | (register, 0x4098, 4) (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x41ebe0 | 143 |
| expr_287 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b610c, 4), (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x41ebe4 | 144 |
| expr_289 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x41ebec | 145 |
| expr_291 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x41ebec | 146 |
| expr_293 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x41ebec | 147 |
| expr_295 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (unique, 0x24300, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x41ebec | 148 |
| expr_297 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (ram, 0x9b6168, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x41ebec | 149 |
| expr_299 | ExprNode | (ram, 0x9b61ac, 1) (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x41ebec | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x41ebec | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | call | 0x41ebf0 | 152 |
| expr_305 | ExprNode | None (ram, 0x31c990, 8), (unique, 0x10000279, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x41ebf0 | 153 |
| expr_307 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x93, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x41ebf0 | 154 |
| expr_309 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x93, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x41ebf0 | 155 |
| expr_311 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x93, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x41ebf0 | 156 |
| expr_313 | ExprNode | (ram, 0x9b61ac, 1) (ram, 0x9b61ac, 1), (const, 0x93, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x41ebf0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x93, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x41ebf0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x93, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x41ebf0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x41ebf0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x41ebf0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000071, 8) | — | — |
| stmt_324 | StmtNode | return | 0x41ec08 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x41ec08 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x41ec08 | 164 |
| expr_329 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x41ec08 | 165 |
| expr_331 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x41ec08 | 166 |
| expr_333 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x41ec08 | 167 |
| expr_335 | ExprNode | (ram, 0x9b61ac, 1) (ram, 0x9b61ac, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41eb04 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x41eb2c | (ram, 0x326d00, 8)((unique, 0x100001f9, 8)) |  | (ram, 0x326d00, 8), (unique, 0x100001f9, 8) | inferred |
| 2 | 0x41eb2c | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x28, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x28, 4) | inferred |
| 3 | 0x41eb2c | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x28, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x28, 4) | inferred |
| 4 | 0x41eb2c | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x28, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x28, 4) | inferred |
| 5 | 0x41eb2c | (ram, 0x9b61ac, 1) = indirect((ram, 0x9b61ac, 1), (const, 0x28, 4)) | (ram, 0x9b61ac, 1) | (ram, 0x9b61ac, 1), (const, 0x28, 4) | inferred |
| 6 | 0x41eb2c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x28, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x28, 4) | inferred |
| 7 | 0x41eb2c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x28, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x28, 4) | inferred |
| 8 | 0x41eb2c | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 9 | 0x41eb2c | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 10 | 0x41eb2c | (unique, 0x100001f9, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000061, 8) | inferred |
| 11 | 0x41eb34 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b61ac, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b61ac, 1), (const, 0x0, 1) | inferred |
| 12 | 0x41eb34 | if ((unique, 0x31500, 1)) goto (ram, 0x41eb44, 1) |  | (ram, 0x41eb44, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x41eb3c | (ram, 0x9b61ac, 1) = copy((const, 0x0, 1)) | (ram, 0x9b61ac, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x41eb40 | (ram, 0x326b50, 8)((unique, 0x10000201, 8)) |  | (ram, 0x326b50, 8), (unique, 0x10000201, 8) | inferred |
| 15 | 0x41eb40 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x3a, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x3a, 4) | inferred |
| 16 | 0x41eb40 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x3a, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x3a, 4) | inferred |
| 17 | 0x41eb40 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x3a, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x3a, 4) | inferred |
| 18 | 0x41eb40 | (ram, 0x9b61ac, 1) = indirect((ram, 0x9b61ac, 1), (const, 0x3a, 4)) | (ram, 0x9b61ac, 1) | (ram, 0x9b61ac, 1), (const, 0x3a, 4) | inferred |
| 19 | 0x41eb40 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x3a, 4) | inferred |
| 20 | 0x41eb40 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3a, 4) | inferred |
| 21 | 0x41eb40 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 22 | 0x41eb40 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x64, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x64, 8) | inferred |
| 23 | 0x41eb40 | (unique, 0x10000201, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0x10000201, 8) | (unique, 0x100000c1, 8) | inferred |
| 24 | 0x41eb44 | (ram, 0x9b6108, 4) = phi((ram, 0x9b6108, 4), (ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | inferred |
| 25 | 0x41eb44 | (ram, 0x9b610c, 4) = phi((ram, 0x9b610c, 4), (ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | inferred |
| 26 | 0x41eb44 | (ram, 0x9b6168, 1) = phi((ram, 0x9b6168, 1), (ram, 0x9b6168, 1)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (ram, 0x9b6168, 1) | inferred |
| 27 | 0x41eb44 | (ram, 0x9b61ac, 1) = phi((ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)) | (ram, 0x9b61ac, 1) | (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1) | inferred |
| 28 | 0x41eb44 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 29 | 0x41eb44 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 30 | 0x41eb48 | (register, 0x108, 1) = int_equal((ram, 0x9b6108, 4), (ram, 0x9b610c, 4)) | (register, 0x108, 1) | (ram, 0x9b6108, 4), (ram, 0x9b610c, 4) | inferred |
| 31 | 0x41eb4c | if ((register, 0x108, 1)) goto (ram, 0x41ebac, 1) |  | (ram, 0x41ebac, 1), (register, 0x108, 1) | inferred |
| 32 | 0x41eb50 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 33 | 0x41eb50 | if ((unique, 0x31500, 1)) goto (ram, 0x41eba4, 1) |  | (ram, 0x41eba4, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x41eb58 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b6168, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b6168, 1), (const, 0x0, 1) | inferred |
| 35 | 0x41eb58 | if ((unique, 0x31500, 1)) goto (ram, 0x41eb98, 1) |  | (ram, 0x41eb98, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x41eb5c | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 37 | 0x41eb5c | if ((unique, 0x30c00, 1)) goto (ram, 0x41eb8c, 1) |  | (ram, 0x41eb8c, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x41eb68 | (stack, 0xffffffffffffffc0, 8) = copy((const, 0x5, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x5, 8) | inferred |
| 39 | 0x41eb6c | (unique, 0x55e00, 4) = int_mult((register, 0x4008, 4), (const, 0x3e8, 4)) | (unique, 0x55e00, 4) | (register, 0x4008, 4), (const, 0x3e8, 4) | inferred |
| 40 | 0x41eb70 | (register, 0x4040, 8) = int_sext((unique, 0x55e00, 4)) | (register, 0x4040, 8) | (unique, 0x55e00, 4) | inferred |
| 41 | 0x41eb84 | (ram, 0x32acc0, 8)((unique, 0x10000219, 8), (unique, 0x10000221, 8), (register, 0x8, 8)) |  | (ram, 0x32acc0, 8), (unique, 0x10000219, 8), (unique, 0x10000221, 8... | inferred |
| 42 | 0x41eb84 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x73, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x73, 4) | inferred |
| 43 | 0x41eb84 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x73, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x73, 4) | inferred |
| 44 | 0x41eb84 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x73, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x73, 4) | inferred |
| 45 | 0x41eb84 | (ram, 0x9b61ac, 1) = indirect((ram, 0x9b61ac, 1), (const, 0x73, 4)) | (ram, 0x9b61ac, 1) | (ram, 0x9b61ac, 1), (const, 0x73, 4) | inferred |
| 46 | 0x41eb84 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x73, 4) | inferred |
| 47 | 0x41eb84 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x73, 4) | inferred |
| 48 | 0x41eb84 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 49 | 0x41eb84 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 50 | 0x41eb84 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 51 | 0x41eb84 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x30, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0x30, 8) | inferred |
| 52 | 0x41eb84 | (unique, 0x10000219, 8) = cast((unique, 0x100000a1, 8)) | (unique, 0x10000219, 8) | (unique, 0x100000a1, 8) | inferred |
| 53 | 0x41eb84 | (unique, 0x10000221, 8) = cast((unique, 0x10000081, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000081, 8) | inferred |
| 54 | 0x41eb88 | branch((ram, 0x41eb98, 1)) |  | (ram, 0x41eb98, 1) | inferred |
| 55 | 0x41eb94 | (ram, 0x321b10, 8)((unique, 0x10000209, 8), (unique, 0x10000211, 8)) |  | (ram, 0x321b10, 8), (unique, 0x10000209, 8), (unique, 0x10000211, 8) | inferred |
| 56 | 0x41eb94 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0xee, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0xee, 4) | inferred |
| 57 | 0x41eb94 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0xee, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0xee, 4) | inferred |
| 58 | 0x41eb94 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0xee, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0xee, 4) | inferred |
| 59 | 0x41eb94 | (ram, 0x9b61ac, 1) = indirect((ram, 0x9b61ac, 1), (const, 0xee, 4)) | (ram, 0x9b61ac, 1) | (ram, 0x9b61ac, 1), (const, 0xee, 4) | inferred |
| 60 | 0x41eb94 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xee, 4) | inferred |
| 61 | 0x41eb94 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xee, 4) | inferred |
| 62 | 0x41eb94 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 63 | 0x41eb94 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 64 | 0x41eb94 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x8, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000089, 8), (const, 0x8, 8) | inferred |
| 65 | 0x41eb94 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x30, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (const, 0x30, 8) | inferred |
| 66 | 0x41eb94 | (unique, 0x10000209, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0x10000209, 8) | (unique, 0x100000b1, 8) | inferred |
| 67 | 0x41eb94 | (unique, 0x10000211, 8) = cast((unique, 0x10000091, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000091, 8) | inferred |
| 68 | 0x41eb98 | (ram, 0x9b6108, 4) = phi((ram, 0x9b6108, 4), (ram, 0x9b6108, 4), (ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | inferred |
| 69 | 0x41eb98 | (ram, 0x9b610c, 4) = phi((ram, 0x9b610c, 4), (ram, 0x9b610c, 4), (ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | inferred |
| 70 | 0x41eb98 | (ram, 0x9b6168, 1) = phi((ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (ram, 0x9b6168, 1), (ram, 0x9b6168, 1) | inferred |
| 71 | 0x41eb98 | (ram, 0x9b61ac, 1) = phi((ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)) | (ram, 0x9b61ac, 1) | (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1) | inferred |
| 72 | 0x41eb98 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 73 | 0x41eb98 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 74 | 0x41eb9c | (register, 0x108, 1) = int_notequal((ram, 0x9b6108, 4), (ram, 0x9b610c, 4)) | (register, 0x108, 1) | (ram, 0x9b6108, 4), (ram, 0x9b610c, 4) | inferred |
| 75 | 0x41eba0 | if ((register, 0x108, 1)) goto (ram, 0x41ebac, 1) |  | (ram, 0x41ebac, 1), (register, 0x108, 1) | inferred |
| 76 | 0x41eba4 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x41eba4 | (ram, 0x9b6108, 4) = phi((ram, 0x9b6108, 4), (ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | inferred |
| 78 | 0x41eba4 | (ram, 0x9b610c, 4) = phi((ram, 0x9b610c, 4), (ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | inferred |
| 79 | 0x41eba4 | (ram, 0x9b6168, 1) = phi((ram, 0x9b6168, 1), (ram, 0x9b6168, 1)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (ram, 0x9b6168, 1) | inferred |
| 80 | 0x41eba4 | (ram, 0x9b61ac, 1) = phi((ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)) | (ram, 0x9b61ac, 1) | (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1) | inferred |
| 81 | 0x41eba4 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 82 | 0x41eba4 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 83 | 0x41eba8 | branch((ram, 0x41ebec, 1)) |  | (ram, 0x41ebec, 1) | inferred |
| 84 | 0x41ebac | (ram, 0x9b6108, 4) = phi((ram, 0x9b6108, 4), (ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | inferred |
| 85 | 0x41ebac | (ram, 0x9b610c, 4) = phi((ram, 0x9b610c, 4), (ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | inferred |
| 86 | 0x41ebac | (ram, 0x9b6168, 1) = phi((ram, 0x9b6168, 1), (ram, 0x9b6168, 1)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (ram, 0x9b6168, 1) | inferred |
| 87 | 0x41ebac | (ram, 0x9b61ac, 1) = phi((ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)) | (ram, 0x9b61ac, 1) | (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1) | inferred |
| 88 | 0x41ebac | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 89 | 0x41ebac | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 90 | 0x41ebb0 | (unique, 0x6db00, 8) = int_sext((ram, 0x9b610c, 4)) | (unique, 0x6db00, 8) | (ram, 0x9b610c, 4) | inferred |
| 91 | 0x41ebb4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 92 | 0x41ebb4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 93 | 0x41ebb4 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 94 | 0x41ebb4 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 95 | 0x41ebb4 | (unique, 0x10000181, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0xa8, 8)) | (unique, 0x10000181, 8) | (unique, 0x100000c9, 8), (const, 0xa8, 8) | inferred |
| 96 | 0x41ebb4 | (unique, 0x10000199, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0xa8, 8)) | (unique, 0x10000199, 8) | (unique, 0x100000d9, 8), (const, 0xa8, 8) | inferred |
| 97 | 0x41ebb4 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000181, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000181, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 98 | 0x41ebb4 | (unique, 0x100001c9, 8) = ptradd((unique, 0x10000199, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000199, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 99 | 0x41ebb4 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x4, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001c9, 8), (const, 0x4, 8) | inferred |
| 100 | 0x41ebb4 | (unique, 0x10000231, 8) = (unique, 0x10000229, 8) + (const, 0x4, 8) | (unique, 0x10000231, 8) | (unique, 0x10000229, 8), (const, 0x4, 8) | exact |
| 101 | 0x41ebb4 | (unique, 0x10000229, 8) = cast((unique, 0x100001d1, 8)) | (unique, 0x10000229, 8) | (unique, 0x100001d1, 8) | inferred |
| 102 | 0x41ebb4 | (unique, 0x1000002d, 8) = cast((unique, 0x10000231, 8)) | (unique, 0x1000002d, 8) | (unique, 0x10000231, 8) | inferred |
| 103 | 0x41ebb4 | (unique, 0x10000239, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000239, 8) | (unique, 0xcb00, 8) | inferred |
| 104 | 0x41ebb8 | *((unique, 0x10000035, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000035, 8), (register, 0x5008, 8) | exact |
| 105 | 0x41ebb8 | *((unique, 0x10000251, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000251, 8), (register, 0x5000, 8) | exact |
| 106 | 0x41ebb8 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x102, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x102, 4) | inferred |
| 107 | 0x41ebb8 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x103, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x103, 4) | inferred |
| 108 | 0x41ebb8 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x102, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x102, 4) | inferred |
| 109 | 0x41ebb8 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x103, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x103, 4) | inferred |
| 110 | 0x41ebb8 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x102, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x102, 4) | inferred |
| 111 | 0x41ebb8 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x103, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x103, 4) | inferred |
| 112 | 0x41ebb8 | (ram, 0x9b61ac, 1) = indirect((ram, 0x9b61ac, 1), (const, 0x102, 4)) | (ram, 0x9b61ac, 1) | (ram, 0x9b61ac, 1), (const, 0x102, 4) | inferred |
| 113 | 0x41ebb8 | (ram, 0x9b61ac, 1) = indirect((ram, 0x9b61ac, 1), (const, 0x103, 4)) | (ram, 0x9b61ac, 1) | (ram, 0x9b61ac, 1), (const, 0x103, 4) | inferred |
| 114 | 0x41ebb8 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 115 | 0x41ebb8 | (unique, 0x10000249, 8) = (unique, 0x10000241, 8) + (const, 0x4, 8) | (unique, 0x10000249, 8) | (unique, 0x10000241, 8), (const, 0x4, 8) | exact |
| 116 | 0x41ebb8 | (unique, 0x10000241, 8) = cast((unique, 0x10000141, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000141, 8) | inferred |
| 117 | 0x41ebb8 | (unique, 0x10000035, 8) = cast((unique, 0x10000249, 8)) | (unique, 0x10000035, 8) | (unique, 0x10000249, 8) | inferred |
| 118 | 0x41ebb8 | (unique, 0x10000251, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8) | inferred |
| 119 | 0x41ebbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 120 | 0x41ebbc | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x41ebc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x41ebc0 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 123 | 0x41ebc0 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0xa8, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100000e9, 8), (const, 0xa8, 8) | inferred |
| 124 | 0x41ebc0 | (unique, 0x100001e1, 8) = ptradd((unique, 0x100001b1, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001b1, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 125 | 0x41ebc0 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x4, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001e1, 8), (const, 0x4, 8) | inferred |
| 126 | 0x41ebc0 | (unique, 0x10000261, 8) = (unique, 0x10000259, 8) + (const, 0xc, 8) | (unique, 0x10000261, 8) | (unique, 0x10000259, 8), (const, 0xc, 8) | exact |
| 127 | 0x41ebc0 | (unique, 0x10000259, 8) = cast((unique, 0x100001e9, 8)) | (unique, 0x10000259, 8) | (unique, 0x100001e9, 8) | inferred |
| 128 | 0x41ebc0 | (unique, 0xc200, 8) = cast((unique, 0x10000261, 8)) | (unique, 0xc200, 8) | (unique, 0x10000261, 8) | inferred |
| 129 | 0x41ebc4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 130 | 0x41ebc8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 131 | 0x41ebc8 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0xc9, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0xc9, 4) | inferred |
| 132 | 0x41ebc8 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0xc9, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0xc9, 4) | inferred |
| 133 | 0x41ebc8 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0xc9, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0xc9, 4) | inferred |
| 134 | 0x41ebc8 | (ram, 0x9b61ac, 1) = indirect((ram, 0x9b61ac, 1), (const, 0xc9, 4)) | (ram, 0x9b61ac, 1) | (ram, 0x9b61ac, 1), (const, 0xc9, 4) | inferred |
| 135 | 0x41ebc8 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 136 | 0x41ebc8 | (unique, 0x10000271, 8) = (unique, 0x10000269, 8) + (const, 0xc, 8) | (unique, 0x10000271, 8) | (unique, 0x10000269, 8), (const, 0xc, 8) | exact |
| 137 | 0x41ebc8 | (unique, 0x10000269, 8) = cast((unique, 0x10000161, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000161, 8) | inferred |
| 138 | 0x41ebc8 | (unique, 0xc200, 8) = cast((unique, 0x10000271, 8)) | (unique, 0xc200, 8) | (unique, 0x10000271, 8) | inferred |
| 139 | 0x41ebcc | if ((register, 0x108, 1)) goto (ram, 0x41ebd8, 1) |  | (ram, 0x41ebd8, 1), (register, 0x108, 1) | inferred |
| 140 | 0x41ebd4 | (ram, 0x9b61ac, 1) = copy((const, 0x1, 1)) | (ram, 0x9b61ac, 1) | (const, 0x1, 1) | inferred |
| 141 | 0x41ebd8 | (ram, 0x9b61ac, 1) = phi((ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)) | (ram, 0x9b61ac, 1) | (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1) | inferred |
| 142 | 0x41ebdc | (register, 0x4098, 4) = copy((const, 0x1, 4)) | (register, 0x4098, 4) | (const, 0x1, 4) | inferred |
| 143 | 0x41ebe0 | (unique, 0x22f00, 4) = (ram, 0x9b610c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b610c, 4), (const, 0x1, 4) | exact |
| 144 | 0x41ebe4 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 145 | 0x41ebec | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 146 | 0x41ebec | (ram, 0x9b6108, 4) = phi((ram, 0x9b6108, 4), (ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | inferred |
| 147 | 0x41ebec | (ram, 0x9b610c, 4) = phi((ram, 0x9b610c, 4), (unique, 0x24300, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (unique, 0x24300, 4) | inferred |
| 148 | 0x41ebec | (ram, 0x9b6168, 1) = phi((ram, 0x9b6168, 1), (ram, 0x9b6168, 1)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (ram, 0x9b6168, 1) | inferred |
| 149 | 0x41ebec | (ram, 0x9b61ac, 1) = phi((ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1)) | (ram, 0x9b61ac, 1) | (ram, 0x9b61ac, 1), (ram, 0x9b61ac, 1) | inferred |
| 150 | 0x41ebec | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 151 | 0x41ebec | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 152 | 0x41ebf0 | (ram, 0x31c990, 8)((unique, 0x10000279, 8)) |  | (ram, 0x31c990, 8), (unique, 0x10000279, 8) | inferred |
| 153 | 0x41ebf0 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x93, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x93, 4) | inferred |
| 154 | 0x41ebf0 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x93, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x93, 4) | inferred |
| 155 | 0x41ebf0 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x93, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x93, 4) | inferred |
| 156 | 0x41ebf0 | (ram, 0x9b61ac, 1) = indirect((ram, 0x9b61ac, 1), (const, 0x93, 4)) | (ram, 0x9b61ac, 1) | (ram, 0x9b61ac, 1), (const, 0x93, 4) | inferred |
| 157 | 0x41ebf0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x93, 4) | inferred |
| 158 | 0x41ebf0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x93, 4) | inferred |
| 159 | 0x41ebf0 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 160 | 0x41ebf0 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x8, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x8, 8) | inferred |
| 161 | 0x41ebf0 | (unique, 0x10000279, 8) = cast((unique, 0x10000071, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000071, 8) | inferred |
| 162 | 0x41ec08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 163 | 0x41ec08 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 164 | 0x41ec08 | (ram, 0x9b6108, 4) = copy((ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4) | inferred |
| 165 | 0x41ec08 | (ram, 0x9b610c, 4) = copy((ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4) | inferred |
| 166 | 0x41ec08 | (ram, 0x9b6168, 1) = copy((ram, 0x9b6168, 1)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1) | inferred |
| 167 | 0x41ec08 | (ram, 0x9b61ac, 1) = copy((ram, 0x9b61ac, 1)) | (ram, 0x9b61ac, 1) | (ram, 0x9b61ac, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x41eb04\n0x41eb34"]
    BB1["Block 1\n0x41eb38\n0x41eb40"]
    BB2["Block 2\n0x41eb44\n0x41eb4c"]
    BB3["Block 3\n0x41eb50\n0x41eb50"]
    BB4["Block 4\n0x41eb54\n0x41eb58"]
    BB5["Block 5\n0x41eb5c\n0x41eb5c"]
    BB6["Block 6\n0x41eb8c\n0x41eb94"]
    BB7["Block 7\n0x41eb60\n0x41eb88"]
    BB8["Block 8\n0x41eb98\n0x41eba0"]
    BB9["Block 9\n0x41ebac\n0x41ebcc"]
    BB10["Block 10\n0x41ebd0\n0x41ebd4"]
    BB11["Block 11\n0x41ebd8\n0x41ebe8"]
    BB12["Block 12\n0x41eba4\n0x41eba8"]
    BB13["Block 13\n0x41ebec\n0x41ec08"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41eb04 | 0x41eb34 | 0 | 2 |
| 1 | 0x41eb38 | 0x41eb40 | 1 | 1 |
| 2 | 0x41eb44 | 0x41eb4c | 2 | 2 |
| 3 | 0x41eb50 | 0x41eb50 | 1 | 2 |
| 4 | 0x41eb54 | 0x41eb58 | 1 | 2 |
| 5 | 0x41eb5c | 0x41eb5c | 1 | 2 |
| 6 | 0x41eb8c | 0x41eb94 | 1 | 1 |
| 7 | 0x41eb60 | 0x41eb88 | 1 | 1 |
| 8 | 0x41eb98 | 0x41eba0 | 3 | 2 |
| 9 | 0x41ebac | 0x41ebcc | 2 | 2 |
| 10 | 0x41ebd0 | 0x41ebd4 | 1 | 1 |
| 11 | 0x41ebd8 | 0x41ebe8 | 2 | 1 |
| 12 | 0x41eba4 | 0x41eba8 | 2 | 1 |
| 13 | 0x41ebec | 0x41ec08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x41eb04\n0x41eb37"]
    BB1["Block 1\n0x41eb38\n0x41eb43"]
    BB2["Block 2\n0x41eb44\n0x41eb4f"]
    BB3["Block 3\n0x41eb50\n0x41eb53"]
    BB4["Block 4\n0x41eb54\n0x41eb5b"]
    BB5["Block 5\n0x41eb5c\n0x41eb5f"]
    BB6["Block 6\n0x41eb60\n0x41eb8b"]
    BB7["Block 7\n0x41eb8c\n0x41eb97"]
    BB8["Block 8\n0x41eb98\n0x41eba3"]
    BB9["Block 9\n0x41eba4\n0x41ebab"]
    BB10["Block 10\n0x41ebac\n0x41ebcf"]
    BB11["Block 11\n0x41ebd0\n0x41ebd7"]
    BB12["Block 12\n0x41ebd8\n0x41ebeb"]
    BB13["Block 13\n0x41ebec\n0x41ec0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41eb04 | 0x41eb37 | 13 |
| 1 | 0x41eb38 | 0x41eb43 | 3 |
| 2 | 0x41eb44 | 0x41eb4f | 3 |
| 3 | 0x41eb50 | 0x41eb53 | 1 |
| 4 | 0x41eb54 | 0x41eb5b | 2 |
| 5 | 0x41eb5c | 0x41eb5f | 1 |
| 6 | 0x41eb60 | 0x41eb8b | 11 |
| 7 | 0x41eb8c | 0x41eb97 | 3 |
| 8 | 0x41eb98 | 0x41eba3 | 3 |
| 9 | 0x41eba4 | 0x41ebab | 2 |
| 10 | 0x41ebac | 0x41ebcf | 9 |
| 11 | 0x41ebd0 | 0x41ebd7 | 2 |
| 12 | 0x41ebd8 | 0x41ebeb | 5 |
| 13 | 0x41ebec | 0x41ec0b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |
| 3 | 12 |
| 2 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ev | NVEvent * |
| parameter | waitMSecs | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x326b50, 8) |
| call_arg | callee: (ram, 0x32acc0, 8) |
| call_arg | callee: (ram, 0x321b10, 8) |
| global_write | addr: (unique, 0x10000035, 8) |
| global_write | addr: (unique, 0x10000251, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NVEventGetNextEvent["NVEventGetNextEvent"]
    ProcessEvents_caller["ProcessEvents"]
    ProcessEvents_caller --> NVEventGetNextEvent
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    NVEventGetNextEvent -->|"call"| pthread_mutex_lock_callee
    pthread_cond_signal_callee["pthread_cond_signal"]
    NVEventGetNextEvent -->|"call"| pthread_cond_signal_callee
    pthread_cond_timedwait_callee["pthread_cond_timedwait"]
    NVEventGetNextEvent -->|"call"| pthread_cond_timedwait_callee
    pthread_cond_wait_callee["pthread_cond_wait"]
    NVEventGetNextEvent -->|"call"| pthread_cond_wait_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    NVEventGetNextEvent -->|"call"| pthread_mutex_unlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessEvents` | `—` | `0x41e778` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x41eb2c` | No | Yes | pthread_mutex_lock |
| `pthread_cond_signal` | `<EXTERNAL>` | `0x326b50` | `0x41eb40` | No | Yes | pthread_cond_signal |
| `pthread_cond_timedwait` | `<EXTERNAL>` | `0x32acc0` | `0x41eb84` | No | Yes | pthread_cond_timedwait |
| `pthread_cond_wait` | `<EXTERNAL>` | `0x321b10` | `0x41eb94` | No | Yes | pthread_cond_wait |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x41ebf0` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d0e8` | — | — | INDIRECTION | No | Yes |
| `0x8a1408` | — | — | DATA | No | Yes |
| `0x41e7cc` | ProcessEvents | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41eadc` | ProcessEvents | — | UNCONDITIONAL_CALL | Yes | Yes |
