# Function: `GetContextRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ebe80` |
| **Signature** | `ALCcontext * GetContextRef(void)` |
| **Return Type** | `ALCcontext *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x3ebe80` .. `0x3ebfaf` |

## Function Metadata

**Comment:**

ALc.c:2042
DWARF DIE: 200f17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ebe80
 * Signature: ALCcontext * GetContextRef(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_getspecific @ 0x329160 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: int | int
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* ALc.c:2042
   DWARF DIE: 200f17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCcontext * GetContextRef(void)

{
  RefCount RVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  ALCcontext *pAVar5;
  
                    /* Unresolved local var: ALCcontext * context@[???] */
  pAVar5 = pthread_getspecific(LocalContext);
  if (pAVar5 == (ALCcontext *)0x0) {
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
    pAVar5 = GlobalContext;
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x16b,
                "void EnterCriticalSection(CRITICAL_SECTION *)","ret == 0");
    }
    if (GlobalContext != (ALCcontext *)0x0) {
      do {
                    /* Begin: inline void ALCcontext_IncRef(ALCcontext * context)
                       Begin: inline RefCount IncrementRef(RefCount * ptr) */
        RVar1 = pAVar5->ref;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar5,0x10);
        if (bVar3) {
          pAVar5->ref = RVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (LogTrace < LogLevel) {
        al_print("(--)","ALCcontext_IncRef","%p increasing refcount to %u\n",pAVar5,
                 (ulong)(RVar1 + 1));
      }
    }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x171,
                "void LeaveCriticalSection(CRITICAL_SECTION *)","ret == 0");
    }
  }
  else {
    do {
                    /* Begin: inline void ALCcontext_IncRef(ALCcontext * context)
                       Begin: inline RefCount IncrementRef(RefCount * ptr) */
      RVar1 = pAVar5->ref;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar5,0x10);
      if (bVar3) {
        pAVar5->ref = RVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (LogTrace < LogLevel) {
      al_print("(--)","ALCcontext_IncRef","%p increasing refcount to %u\n",pAVar5,(ulong)(RVar1 + 1)
              );
    }
  }
  return pAVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ebe94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329160, 8), (ram, 0x9b3f70, 4)` | Direct function call |
| 1 | `0x3ebe94` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3ebe94` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3ebe94` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3ebe9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3ebe9c` | **CBRANCH** | `` | `(ram, 0x3ebeec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3ebea0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 7 | `0x3ebea0` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3ebea0` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3ebea0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3ebea0` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3ebea4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x3ebea8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x3ebea8` | **CALLOTHER** | `(unique, 0x100000ed, 1)` | `(const, 0x3f, 4), (register, 0x4000, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 14 | `0x3ebea8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3ebea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 16 | `0x3ebea8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 17 | `0x3ebea8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3ebea8` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3ebea8` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3ebea8` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3ebea8` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3ebea8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3ebea8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3ebea8` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ebea8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000ed, 1)` | Type cast without changing bit representation |
| 26 | `0x3ebeac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x3ebeac` | **CBRANCH** | `` | `(ram, 0x3ebea0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3ebebc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 29 | `0x3ebec0` | **CBRANCH** | `` | `(ram, 0x3ebf60, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3ebed0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 31 | `0x3ebed0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x3ebee4` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000044, 8), (unique, 0x10000064, 8),...` | Direct function call |
| 33 | `0x3ebee4` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3ebee4` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3ebee4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3ebee4` | **COPY** | `(unique, 0x10000044, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 37 | `0x3ebee4` | **COPY** | `(unique, 0x10000054, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 38 | `0x3ebee4` | **COPY** | `(unique, 0x10000064, 8)` | `(const, 0x833c21, 8)` | Direct copy/assignment of a value |
| 39 | `0x3ebee8` | **BRANCH** | `` | `(ram, 0x3ebf60, 1)` | Unconditional jump to target address |
| 40 | `0x3ebef4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x100000dc, 8)` | Direct function call |
| 41 | `0x3ebef4` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3ebef4` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3ebef4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3ebef4` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3ebef4` | **COPY** | `(unique, 0x100000d4, 8)` | `(ram, 0x9b40e0, 8)` | Direct copy/assignment of a value |
| 46 | `0x3ebef4` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 47 | `0x3ebef8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x3ebef8` | **CBRANCH** | `` | `(ram, 0x3ebf70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3ebf04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b40e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x3ebf04` | **CBRANCH** | `` | `(ram, 0x3ebf50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3ebf08` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8)` | Load value from memory address |
| 52 | `0x3ebf08` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3ebf08` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3ebf08` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3ebf08` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3ebf0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x3ebf10` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x3ebf10` | **CALLOTHER** | `(unique, 0x100000e4, 1)` | `(const, 0x3f, 4), (unique, 0x100000d4, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x3ebf10` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3ebf10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 61 | `0x3ebf10` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 62 | `0x3ebf10` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3ebf10` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3ebf10` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3ebf10` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3ebf10` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3ebf10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3ebf10` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3ebf10` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3ebf10` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000e4, 1)` | Type cast without changing bit representation |
| 71 | `0x3ebf14` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 72 | `0x3ebf14` | **CBRANCH** | `` | `(ram, 0x3ebf08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3ebf24` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 74 | `0x3ebf28` | **CBRANCH** | `` | `(ram, 0x3ebf50, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3ebf38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x3ebf38` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x3ebf4c` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000004c, 8), (unique, 0x1000006c, 8),...` | Direct function call |
| 78 | `0x3ebf4c` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3ebf4c` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3ebf4c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3ebf4c` | **COPY** | `(unique, 0x1000004c, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 82 | `0x3ebf4c` | **COPY** | `(unique, 0x1000005c, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 83 | `0x3ebf4c` | **COPY** | `(unique, 0x1000006c, 8)` | `(const, 0x833c21, 8)` | Direct copy/assignment of a value |
| 84 | `0x3ebf50` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3ebf50` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3ebf50` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3ebf58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x100000e5, 8)` | Direct function call |
| 88 | `0x3ebf58` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3ebf58` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3ebf58` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3ebf58` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3ebf58` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 93 | `0x3ebf5c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x3ebf5c` | **CBRANCH** | `` | `(ram, 0x3ebf90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3ebf60` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3ebf60` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3ebf60` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3ebf60` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3ebf64` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 100 | `0x3ebf6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 101 | `0x3ebf6c` | **COPY** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4)` | Direct copy/assignment of a value |
| 102 | `0x3ebf6c` | **COPY** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8)` | Direct copy/assignment of a value |
| 103 | `0x3ebf6c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 104 | `0x3ebf8c` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000074, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 105 | `0x3ebf8c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 106 | `0x3ebf8c` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3ebf8c` | **COPY** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4)` | Direct copy/assignment of a value |
| 108 | `0x3ebf8c` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3ebf8c` | **COPY** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8)` | Direct copy/assignment of a value |
| 110 | `0x3ebf8c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3ebf8c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 112 | `0x3ebf8c` | **COPY** | `(unique, 0x10000074, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 113 | `0x3ebf8c` | **COPY** | `(unique, 0x10000084, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 114 | `0x3ebf8c` | **COPY** | `(unique, 0x10000094, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 115 | `0x3ebfac` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x1000007c, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 116 | `0x3ebfac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 117 | `0x3ebfac` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3ebfac` | **COPY** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4)` | Direct copy/assignment of a value |
| 119 | `0x3ebfac` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3ebfac` | **COPY** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8)` | Direct copy/assignment of a value |
| 121 | `0x3ebfac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3ebfac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 123 | `0x3ebfac` | **COPY** | `(unique, 0x1000007c, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 124 | `0x3ebfac` | **COPY** | `(unique, 0x1000008c, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 125 | `0x3ebfac` | **COPY** | `(unique, 0x1000009c, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 137 | 643 | 506 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 37 | 645 | 608 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 141 | 314 | 173 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 134 | 314 | 180 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 139 | 314 | 175 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 41 | 318 | 277 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 34 | 318 | 284 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 39 | 318 | 279 |
| pAVar5 | (unique, 0x100000d4, 8) | ? | — | 135 | 641 | 506 |
| pAVar5 | (register, 0x4000, 8) | ? | — | 21 | 638 | 617 |
| pAVar5 | (register, 0x4098, 8) | ? | — | 102 | 525 | 423 |
| iVar4 | (register, 0x4000, 4) | ? | — | 117 | 118 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 204 | 205 | 1 |
| RVar1 | (unique, 0x46200, 4) | ? | — | 125 | 167 | 42 |
| RVar1 | (unique, 0x46200, 4) | ? | — | 25 | 67 | 42 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAVar5 | ALCcontext * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x3ebf10 | INT_NOTEQUAL@0x3ebf14 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ebea8 | INT_NOTEQUAL@0x3ebeac |
| pAVar5 | (register, 0x4098, 8) | 0x3ebf60 | COPY@0x3ebf64 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 42

## Decompiler AST

Nodes: 270 | Edges: 269

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ebe80 | — |
| block_1 | BlockNode | B1 | 0x3ebeec | — |
| block_2 | BlockNode | B2 | 0x3ebf70 | — |
| block_3 | BlockNode | B3 | 0x3ebefc | — |
| block_4 | BlockNode | B4 | 0x3ebf08 | — |
| block_5 | BlockNode | B5 | 0x3ebf10 | — |
| block_6 | BlockNode | B6 | 0x3ebf10 | — |
| block_7 | BlockNode | B7 | 0x3ebf18 | — |
| block_8 | BlockNode | B8 | 0x3ebf2c | — |
| block_9 | BlockNode | B9 | 0x3ebf50 | — |
| block_10 | BlockNode | B10 | 0x3ebf90 | — |
| block_11 | BlockNode | B11 | 0x3ebea0 | — |
| block_12 | BlockNode | B12 | 0x3ebea8 | — |
| block_13 | BlockNode | B13 | 0x3ebea8 | — |
| block_14 | BlockNode | B14 | 0x3ebeb0 | — |
| block_15 | BlockNode | B15 | 0x3ebec4 | — |
| block_16 | BlockNode | B16 | 0x3ebf60 | — |
| stmt_0 | StmtNode | call | 0x3ebe94 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x329160, 8), (ram, 0x9b3f70, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ebe94 | 1 |
| expr_3 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ebe94 | 2 |
| expr_5 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ebe94 | 3 |
| expr_7 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ebe9c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3ebe9c | 5 |
| expr_11 | ExprNode | None (ram, 0x3ebeec, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3ebea0 | 6 |
| expr_13 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ebea0 | 7 |
| expr_15 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ebea0 | 8 |
| expr_17 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ebea0 | 9 |
| expr_19 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ebea0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ebea4 | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ebea8 | 12 |
| expr_25 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | call | 0x3ebea8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ed, 1) (const, 0x3f, 4), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_28 | StmtNode | branch | 0x3ebea8 | 14 |
| expr_29 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_30 | StmtNode | store | 0x3ebea8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | call | 0x3ebea8 | 16 |
| expr_33 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ebea8 | 17 |
| expr_35 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ebea8 | 18 |
| expr_37 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x26, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ebea8 | 19 |
| expr_39 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ebea8 | 20 |
| expr_41 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0x26, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ebea8 | 21 |
| expr_43 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ebea8 | 22 |
| expr_45 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x26, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ebea8 | 23 |
| expr_47 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ebea8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ebea8 | 25 |
| expr_51 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000ed, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ebeac | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x3ebeac | 27 |
| expr_55 | ExprNode | None (ram, 0x3ebea0, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ebebc | 28 |
| expr_57 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (ram, 0x95d958, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3ebec0 | 29 |
| expr_59 | ExprNode | None (ram, 0x3ebf60, 1), (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ebed0 | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ebed0 | 31 |
| expr_63 | ExprNode | (register, 0x4020, 8) (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | call | 0x3ebee4 | 32 |
| expr_65 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000044, 8), (unique, 0x10000064, 8), (u... | — | — |
| stmt_66 | StmtNode | assignment | 0x3ebee4 | 33 |
| expr_67 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x5e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ebee4 | 34 |
| expr_69 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0x5e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ebee4 | 35 |
| expr_71 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ebee4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000044, 8) (const, 0x833bbe, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ebee4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000054, 8) (const, 0x833bd4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ebee4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000064, 8) (const, 0x833c21, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x3ebee8 | 39 |
| expr_79 | ExprNode | None (ram, 0x3ebf60, 1) | — | — |
| stmt_80 | StmtNode | call | 0x3ebef4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ebef4 | 41 |
| expr_83 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x75, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ebef4 | 42 |
| expr_85 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0x75, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ebef4 | 43 |
| expr_87 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x75, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ebef4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ebef4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d4, 8) (ram, 0x9b40e0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ebef4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ebef8 | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3ebef8 | 48 |
| expr_97 | ExprNode | None (ram, 0x3ebf70, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ebf04 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b40e0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x3ebf04 | 50 |
| expr_101 | ExprNode | None (ram, 0x3ebf50, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | load | 0x3ebf08 | 51 |
| expr_103 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ebf08 | 52 |
| expr_105 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ebf08 | 53 |
| expr_107 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ebf08 | 54 |
| expr_109 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ebf08 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ebf0c | 56 |
| expr_113 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ebf10 | 57 |
| expr_115 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | call | 0x3ebf10 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e4, 1) (const, 0x3f, 4), (unique, 0x100000d4, 8), (const, 0x... | — | — |
| stmt_118 | StmtNode | branch | 0x3ebf10 | 59 |
| expr_119 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_120 | StmtNode | store | 0x3ebf10 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x22f00, 4) | — | — |
| stmt_122 | StmtNode | call | 0x3ebf10 | 61 |
| expr_123 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ebf10 | 62 |
| expr_125 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ebf10 | 63 |
| expr_127 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x8a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ebf10 | 64 |
| expr_129 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ebf10 | 65 |
| expr_131 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0x8a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ebf10 | 66 |
| expr_133 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ebf10 | 67 |
| expr_135 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x8a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ebf10 | 68 |
| expr_137 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ebf10 | 69 |
| expr_139 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ebf10 | 70 |
| expr_141 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000e4, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ebf14 | 71 |
| expr_143 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x3ebf14 | 72 |
| expr_145 | ExprNode | None (ram, 0x3ebf08, 1), (unique, 0x31300, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ebf24 | 73 |
| expr_147 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (ram, 0x95d958, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x3ebf28 | 74 |
| expr_149 | ExprNode | None (ram, 0x3ebf50, 1), (register, 0x105, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ebf38 | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ebf38 | 76 |
| expr_153 | ExprNode | (register, 0x4020, 8) (unique, 0x22f00, 4) | — | — |
| stmt_154 | StmtNode | call | 0x3ebf4c | 77 |
| expr_155 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x1000004c, 8), (unique, 0x1000006c, 8), (u... | — | — |
| stmt_156 | StmtNode | assignment | 0x3ebf4c | 78 |
| expr_157 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0xc2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ebf4c | 79 |
| expr_159 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0xc2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ebf4c | 80 |
| expr_161 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xc2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ebf4c | 81 |
| expr_163 | ExprNode | (unique, 0x1000004c, 8) (const, 0x833bbe, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ebf4c | 82 |
| expr_165 | ExprNode | (unique, 0x1000005c, 8) (const, 0x833bd4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ebf4c | 83 |
| expr_167 | ExprNode | (unique, 0x1000006c, 8) (const, 0x833c21, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ebf50 | 84 |
| expr_169 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ebf50 | 85 |
| expr_171 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ebf50 | 86 |
| expr_173 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_174 | StmtNode | call | 0x3ebf58 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x100000e5, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ebf58 | 88 |
| expr_177 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0xcc, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ebf58 | 89 |
| expr_179 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0xcc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ebf58 | 90 |
| expr_181 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xcc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ebf58 | 91 |
| expr_183 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ebf58 | 92 |
| expr_185 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ebf5c | 93 |
| expr_187 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x3ebf5c | 94 |
| expr_189 | ExprNode | None (ram, 0x3ebf90, 1), (unique, 0x31300, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ebf60 | 95 |
| expr_191 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_192 | StmtNode | assignment | 0x3ebf60 | 96 |
| expr_193 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ebf60 | 97 |
| expr_195 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ebf60 | 98 |
| expr_197 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ebf64 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_200 | StmtNode | return | 0x3ebf6c | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ebf6c | 101 |
| expr_203 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ebf6c | 102 |
| expr_205 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ebf6c | 103 |
| expr_207 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_208 | StmtNode | call | 0x3ebf8c | 104 |
| expr_209 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000074, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_210 | StmtNode | return | 0x3ebf8c | 105 |
| expr_211 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ebf8c | 106 |
| expr_213 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x106, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ebf8c | 107 |
| expr_215 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ebf8c | 108 |
| expr_217 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0x106, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ebf8c | 109 |
| expr_219 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ebf8c | 110 |
| expr_221 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x106, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ebf8c | 111 |
| expr_223 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ebf8c | 112 |
| expr_225 | ExprNode | (unique, 0x10000074, 8) (const, 0x8340e5, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ebf8c | 113 |
| expr_227 | ExprNode | (unique, 0x10000084, 8) (const, 0x834141, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ebf8c | 114 |
| expr_229 | ExprNode | (unique, 0x10000094, 8) (const, 0x834179, 8) | — | — |
| stmt_230 | StmtNode | call | 0x3ebfac | 115 |
| expr_231 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x1000007c, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_232 | StmtNode | return | 0x3ebfac | 116 |
| expr_233 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ebfac | 117 |
| expr_235 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0xe9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ebfac | 118 |
| expr_237 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ebfac | 119 |
| expr_239 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0xe9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ebfac | 120 |
| expr_241 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ebfac | 121 |
| expr_243 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xe9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ebfac | 122 |
| expr_245 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ebfac | 123 |
| expr_247 | ExprNode | (unique, 0x1000007c, 8) (const, 0x8340e5, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ebfac | 124 |
| expr_249 | ExprNode | (unique, 0x1000008c, 8) (const, 0x834141, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ebfac | 125 |
| expr_251 | ExprNode | (unique, 0x1000009c, 8) (const, 0x8341a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ebe94 | (register, 0x4000, 8) = (ram, 0x329160, 8)((ram, 0x9b3f70, 4)) | (register, 0x4000, 8) | (ram, 0x329160, 8), (ram, 0x9b3f70, 4) | inferred |
| 1 | 0x3ebe94 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x15, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x15, 4) | inferred |
| 2 | 0x3ebe94 | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0x15, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0x15, 4) | inferred |
| 3 | 0x3ebe94 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x15, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x15, 4) | inferred |
| 4 | 0x3ebe9c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3ebe9c | if ((unique, 0x31600, 1)) goto (ram, 0x3ebeec, 1) |  | (ram, 0x3ebeec, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3ebea0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 7 | 0x3ebea0 | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 8 | 0x3ebea0 | (ram, 0x9b40e0, 8) = phi((ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | inferred |
| 9 | 0x3ebea0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 10 | 0x3ebea0 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3ebea4 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 12 | 0x3ebea8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x3ebea8 | (unique, 0x100000ed, 1) = (const, 0x3f, 4)((register, 0x4000, 8), (const, 0x10, 1)) | (unique, 0x100000ed, 1) | (const, 0x3f, 4), (register, 0x4000, 8), (const, 0x10, 1) | inferred |
| 14 | 0x3ebea8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 15 | 0x3ebea8 | *((unique, 0x100000bc, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x22f00, 4) | exact |
| 16 | 0x3ebea8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 17 | 0x3ebea8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 18 | 0x3ebea8 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x26, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x26, 4) | inferred |
| 19 | 0x3ebea8 | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 20 | 0x3ebea8 | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0x26, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0x26, 4) | inferred |
| 21 | 0x3ebea8 | (ram, 0x9b40e0, 8) = phi((ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | inferred |
| 22 | 0x3ebea8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x26, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x26, 4) | inferred |
| 23 | 0x3ebea8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 24 | 0x3ebea8 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3ebea8 | (unique, 0x72200, 1) = cast((unique, 0x100000ed, 1)) | (unique, 0x72200, 1) | (unique, 0x100000ed, 1) | inferred |
| 26 | 0x3ebeac | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 27 | 0x3ebeac | if ((unique, 0x31300, 1)) goto (ram, 0x3ebea0, 1) |  | (ram, 0x3ebea0, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x3ebebc | (register, 0x105, 1) = int_less((const, 0x3, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (ram, 0x95d958, 4) | inferred |
| 29 | 0x3ebec0 | if ((register, 0x105, 1)) goto (ram, 0x3ebf60, 1) |  | (ram, 0x3ebf60, 1), (register, 0x105, 1) | inferred |
| 30 | 0x3ebed0 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 31 | 0x3ebed0 | (register, 0x4020, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4020, 8) | (unique, 0x22f00, 4) | inferred |
| 32 | 0x3ebee4 | (ram, 0x3f9044, 8)((unique, 0x10000044, 8), (unique, 0x10000064, 8), (unique, 0x10000054, 8), (register, 0x4000, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000044, 8), (unique, 0x10000064, 8... | inferred |
| 33 | 0x3ebee4 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x5e, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x5e, 4) | inferred |
| 34 | 0x3ebee4 | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0x5e, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0x5e, 4) | inferred |
| 35 | 0x3ebee4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5e, 4) | inferred |
| 36 | 0x3ebee4 | (unique, 0x10000044, 8) = copy((const, 0x833bbe, 8)) | (unique, 0x10000044, 8) | (const, 0x833bbe, 8) | inferred |
| 37 | 0x3ebee4 | (unique, 0x10000054, 8) = copy((const, 0x833bd4, 8)) | (unique, 0x10000054, 8) | (const, 0x833bd4, 8) | inferred |
| 38 | 0x3ebee4 | (unique, 0x10000064, 8) = copy((const, 0x833c21, 8)) | (unique, 0x10000064, 8) | (const, 0x833c21, 8) | inferred |
| 39 | 0x3ebee8 | branch((ram, 0x3ebf60, 1)) |  | (ram, 0x3ebf60, 1) | inferred |
| 40 | 0x3ebef4 | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x100000dc, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x100000dc, 8) | inferred |
| 41 | 0x3ebef4 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x75, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x75, 4) | inferred |
| 42 | 0x3ebef4 | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0x75, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0x75, 4) | inferred |
| 43 | 0x3ebef4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x75, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x75, 4) | inferred |
| 44 | 0x3ebef4 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 45 | 0x3ebef4 | (unique, 0x100000d4, 8) = copy((ram, 0x9b40e0, 8)) | (unique, 0x100000d4, 8) | (ram, 0x9b40e0, 8) | inferred |
| 46 | 0x3ebef4 | (unique, 0x100000dc, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000a4, 8) | inferred |
| 47 | 0x3ebef8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x3ebef8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ebf70, 1) |  | (ram, 0x3ebf70, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x3ebf04 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b40e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b40e0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3ebf04 | if ((unique, 0x31600, 1)) goto (ram, 0x3ebf50, 1) |  | (ram, 0x3ebf50, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x3ebf08 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x100000c4, 8) | exact |
| 52 | 0x3ebf08 | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 53 | 0x3ebf08 | (ram, 0x9b40e0, 8) = phi((ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | inferred |
| 54 | 0x3ebf08 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 55 | 0x3ebf08 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3ebf0c | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 57 | 0x3ebf10 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x3ebf10 | (unique, 0x100000e4, 1) = (const, 0x3f, 4)((unique, 0x100000d4, 8), (const, 0x10, 1)) | (unique, 0x100000e4, 1) | (const, 0x3f, 4), (unique, 0x100000d4, 8), (const, 0x10, 1) | inferred |
| 59 | 0x3ebf10 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 60 | 0x3ebf10 | *((unique, 0x100000cc, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x22f00, 4) | exact |
| 61 | 0x3ebf10 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 62 | 0x3ebf10 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 63 | 0x3ebf10 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x8a, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x8a, 4) | inferred |
| 64 | 0x3ebf10 | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 65 | 0x3ebf10 | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0x8a, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0x8a, 4) | inferred |
| 66 | 0x3ebf10 | (ram, 0x9b40e0, 8) = phi((ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | inferred |
| 67 | 0x3ebf10 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x8a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x8a, 4) | inferred |
| 68 | 0x3ebf10 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 69 | 0x3ebf10 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3ebf10 | (unique, 0x72200, 1) = cast((unique, 0x100000e4, 1)) | (unique, 0x72200, 1) | (unique, 0x100000e4, 1) | inferred |
| 71 | 0x3ebf14 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 72 | 0x3ebf14 | if ((unique, 0x31300, 1)) goto (ram, 0x3ebf08, 1) |  | (ram, 0x3ebf08, 1), (unique, 0x31300, 1) | inferred |
| 73 | 0x3ebf24 | (register, 0x105, 1) = int_less((const, 0x3, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (ram, 0x95d958, 4) | inferred |
| 74 | 0x3ebf28 | if ((register, 0x105, 1)) goto (ram, 0x3ebf50, 1) |  | (ram, 0x3ebf50, 1), (register, 0x105, 1) | inferred |
| 75 | 0x3ebf38 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 76 | 0x3ebf38 | (register, 0x4020, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4020, 8) | (unique, 0x22f00, 4) | inferred |
| 77 | 0x3ebf4c | (ram, 0x3f9044, 8)((unique, 0x1000004c, 8), (unique, 0x1000006c, 8), (unique, 0x1000005c, 8), (unique, 0x100000d4, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000004c, 8), (unique, 0x1000006c, 8... | inferred |
| 78 | 0x3ebf4c | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0xc2, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0xc2, 4) | inferred |
| 79 | 0x3ebf4c | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0xc2, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0xc2, 4) | inferred |
| 80 | 0x3ebf4c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xc2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xc2, 4) | inferred |
| 81 | 0x3ebf4c | (unique, 0x1000004c, 8) = copy((const, 0x833bbe, 8)) | (unique, 0x1000004c, 8) | (const, 0x833bbe, 8) | inferred |
| 82 | 0x3ebf4c | (unique, 0x1000005c, 8) = copy((const, 0x833bd4, 8)) | (unique, 0x1000005c, 8) | (const, 0x833bd4, 8) | inferred |
| 83 | 0x3ebf4c | (unique, 0x1000006c, 8) = copy((const, 0x833c21, 8)) | (unique, 0x1000006c, 8) | (const, 0x833c21, 8) | inferred |
| 84 | 0x3ebf50 | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 85 | 0x3ebf50 | (ram, 0x9b40e0, 8) = phi((ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | inferred |
| 86 | 0x3ebf50 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 87 | 0x3ebf58 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x100000e5, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x100000e5, 8) | inferred |
| 88 | 0x3ebf58 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0xcc, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0xcc, 4) | inferred |
| 89 | 0x3ebf58 | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0xcc, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0xcc, 4) | inferred |
| 90 | 0x3ebf58 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xcc, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xcc, 4) | inferred |
| 91 | 0x3ebf58 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 92 | 0x3ebf58 | (unique, 0x100000e5, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000ac, 8) | inferred |
| 93 | 0x3ebf5c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 94 | 0x3ebf5c | if ((unique, 0x31300, 1)) goto (ram, 0x3ebf90, 1) |  | (ram, 0x3ebf90, 1), (unique, 0x31300, 1) | inferred |
| 95 | 0x3ebf60 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000d4, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000d4, 8) | inferred |
| 96 | 0x3ebf60 | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 97 | 0x3ebf60 | (ram, 0x9b40e0, 8) = phi((ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | inferred |
| 98 | 0x3ebf60 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 99 | 0x3ebf64 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 100 | 0x3ebf6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x3ebf6c | (ram, 0x9b3f70, 4) = copy((ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4) | inferred |
| 102 | 0x3ebf6c | (ram, 0x9b40e0, 8) = copy((ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8) | inferred |
| 103 | 0x3ebf6c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 104 | 0x3ebf8c | (ram, 0x3303a0, 8)((unique, 0x10000074, 8), (const, 0x16b, 8), (unique, 0x10000094, 8), (unique, 0x10000084, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000074, 8), (const, 0x16b, 8), (un... | inferred |
| 105 | 0x3ebf8c | return  |  | (const, 0x1, 4) | inferred |
| 106 | 0x3ebf8c | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x106, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x106, 4) | inferred |
| 107 | 0x3ebf8c | (ram, 0x9b3f70, 4) = copy((ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4) | inferred |
| 108 | 0x3ebf8c | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0x106, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0x106, 4) | inferred |
| 109 | 0x3ebf8c | (ram, 0x9b40e0, 8) = copy((ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8) | inferred |
| 110 | 0x3ebf8c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x106, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x106, 4) | inferred |
| 111 | 0x3ebf8c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 112 | 0x3ebf8c | (unique, 0x10000074, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000074, 8) | (const, 0x8340e5, 8) | inferred |
| 113 | 0x3ebf8c | (unique, 0x10000084, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000084, 8) | (const, 0x834141, 8) | inferred |
| 114 | 0x3ebf8c | (unique, 0x10000094, 8) = copy((const, 0x834179, 8)) | (unique, 0x10000094, 8) | (const, 0x834179, 8) | inferred |
| 115 | 0x3ebfac | (ram, 0x3303a0, 8)((unique, 0x1000007c, 8), (const, 0x171, 8), (unique, 0x1000009c, 8), (unique, 0x1000008c, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x1000007c, 8), (const, 0x171, 8), (un... | inferred |
| 116 | 0x3ebfac | return  |  | (const, 0x1, 4) | inferred |
| 117 | 0x3ebfac | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0xe9, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0xe9, 4) | inferred |
| 118 | 0x3ebfac | (ram, 0x9b3f70, 4) = copy((ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4) | inferred |
| 119 | 0x3ebfac | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0xe9, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0xe9, 4) | inferred |
| 120 | 0x3ebfac | (ram, 0x9b40e0, 8) = copy((ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8) | inferred |
| 121 | 0x3ebfac | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe9, 4) | inferred |
| 122 | 0x3ebfac | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 123 | 0x3ebfac | (unique, 0x1000007c, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x1000007c, 8) | (const, 0x8340e5, 8) | inferred |
| 124 | 0x3ebfac | (unique, 0x1000008c, 8) = copy((const, 0x834141, 8)) | (unique, 0x1000008c, 8) | (const, 0x834141, 8) | inferred |
| 125 | 0x3ebfac | (unique, 0x1000009c, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x1000009c, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3ebe80\n0x3ebe9c"]
    BB1["Block 1\n0x3ebeec\n0x3ebef8"]
    BB2["Block 2\n0x3ebf70\n0x3ebf8c"]
    BB3["Block 3\n0x3ebefc\n0x3ebf04"]
    BB4["Block 4\n0x3ebf08\n0x3ebf10"]
    BB5["Block 5\n0x3ebf10\n0x3ebf10"]
    BB6["Block 6\n0x3ebf10\n0x3ebf14"]
    BB7["Block 7\n0x3ebf18\n0x3ebf28"]
    BB8["Block 8\n0x3ebf2c\n0x3ebf4c"]
    BB9["Block 9\n0x3ebf50\n0x3ebf5c"]
    BB10["Block 10\n0x3ebf90\n0x3ebfac"]
    BB11["Block 11\n0x3ebea0\n0x3ebea8"]
    BB12["Block 12\n0x3ebea8\n0x3ebea8"]
    BB13["Block 13\n0x3ebea8\n0x3ebeac"]
    BB14["Block 14\n0x3ebeb0\n0x3ebec0"]
    BB15["Block 15\n0x3ebec4\n0x3ebee8"]
    BB16["Block 16\n0x3ebf60\n0x3ebf6c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ebe80 | 0x3ebe9c | 0 | 2 |
| 1 | 0x3ebeec | 0x3ebef8 | 1 | 2 |
| 2 | 0x3ebf70 | 0x3ebf8c | 1 | 0 |
| 3 | 0x3ebefc | 0x3ebf04 | 1 | 2 |
| 4 | 0x3ebf08 | 0x3ebf10 | 2 | 2 |
| 5 | 0x3ebf10 | 0x3ebf10 | 1 | 1 |
| 6 | 0x3ebf10 | 0x3ebf14 | 2 | 2 |
| 7 | 0x3ebf18 | 0x3ebf28 | 1 | 2 |
| 8 | 0x3ebf2c | 0x3ebf4c | 1 | 1 |
| 9 | 0x3ebf50 | 0x3ebf5c | 3 | 2 |
| 10 | 0x3ebf90 | 0x3ebfac | 1 | 0 |
| 11 | 0x3ebea0 | 0x3ebea8 | 2 | 2 |
| 12 | 0x3ebea8 | 0x3ebea8 | 1 | 1 |
| 13 | 0x3ebea8 | 0x3ebeac | 2 | 2 |
| 14 | 0x3ebeb0 | 0x3ebec0 | 1 | 2 |
| 15 | 0x3ebec4 | 0x3ebee8 | 1 | 1 |
| 16 | 0x3ebf60 | 0x3ebf6c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3ebe80\n0x3ebe9f"]
    BB1["Block 1\n0x3ebea0\n0x3ebeaf"]
    BB2["Block 2\n0x3ebeb0\n0x3ebec3"]
    BB3["Block 3\n0x3ebec4\n0x3ebeeb"]
    BB4["Block 4\n0x3ebeec\n0x3ebefb"]
    BB5["Block 5\n0x3ebefc\n0x3ebf07"]
    BB6["Block 6\n0x3ebf08\n0x3ebf17"]
    BB7["Block 7\n0x3ebf18\n0x3ebf2b"]
    BB8["Block 8\n0x3ebf2c\n0x3ebf4f"]
    BB9["Block 9\n0x3ebf50\n0x3ebf5f"]
    BB10["Block 10\n0x3ebf60\n0x3ebf6f"]
    BB11["Block 11\n0x3ebf70\n0x3ebf8f"]
    BB12["Block 12\n0x3ebf90\n0x3ebfaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ebe80 | 0x3ebe9f | 8 |
| 1 | 0x3ebea0 | 0x3ebeaf | 4 |
| 2 | 0x3ebeb0 | 0x3ebec3 | 5 |
| 3 | 0x3ebec4 | 0x3ebeeb | 10 |
| 4 | 0x3ebeec | 0x3ebefb | 4 |
| 5 | 0x3ebefc | 0x3ebf07 | 3 |
| 6 | 0x3ebf08 | 0x3ebf17 | 4 |
| 7 | 0x3ebf18 | 0x3ebf2b | 5 |
| 8 | 0x3ebf2c | 0x3ebf4f | 9 |
| 9 | 0x3ebf50 | 0x3ebf5f | 4 |
| 10 | 0x3ebf60 | 0x3ebf6f | 4 |
| 11 | 0x3ebf70 | 0x3ebf8f | 8 |
| 12 | 0x3ebf90 | 0x3ebfaf | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 6 | 7 |
| 7 | 8 |
| 9 | 10 |
| 13 | 14 |
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329160, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x100000bc, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x100000cc, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    GetContextRef["GetContextRef"]
    alAuxiliaryEffectSloti_caller["alAuxiliaryEffectSloti"]
    alAuxiliaryEffectSloti_caller --> GetContextRef
    alGetFilteriv_caller["alGetFilteriv"]
    alGetFilteriv_caller --> GetContextRef
    alGetSourcedvSOFT_caller["alGetSourcedvSOFT"]
    alGetSourcedvSOFT_caller --> GetContextRef
    alBufferSamplesSOFT_caller["alBufferSamplesSOFT"]
    alBufferSamplesSOFT_caller --> GetContextRef
    alSpeedOfSound_caller["alSpeedOfSound"]
    alSpeedOfSound_caller --> GetContextRef
    alGetError_caller["alGetError"]
    alGetError_caller --> GetContextRef
    alDeleteFilters_caller["alDeleteFilters"]
    alDeleteFilters_caller --> GetContextRef
    alGetEffecti_caller["alGetEffecti"]
    alGetEffecti_caller --> GetContextRef
    alSource3i_caller["alSource3i"]
    alSource3i_caller --> GetContextRef
    alDeleteBuffers_caller["alDeleteBuffers"]
    alDeleteBuffers_caller --> GetContextRef
    alBufferiv_caller["alBufferiv"]
    alBufferiv_caller --> GetContextRef
    alIsAuxiliaryEffectSlot_caller["alIsAuxiliaryEffectSlot"]
    alIsAuxiliaryEffectSlot_caller --> GetContextRef
    alListeneriv_caller["alListeneriv"]
    alListeneriv_caller --> GetContextRef
    alIsEffect_caller["alIsEffect"]
    alIsEffect_caller --> GetContextRef
    alSourcef_caller["alSourcef"]
    alSourcef_caller --> GetContextRef
    alGetSource3i64SOFT_caller["alGetSource3i64SOFT"]
    alGetSource3i64SOFT_caller --> GetContextRef
    alGenAuxiliaryEffectSlots_caller["alGenAuxiliaryEffectSlots"]
    alGenAuxiliaryEffectSlots_caller --> GetContextRef
    alDeferUpdatesSOFT_caller["alDeferUpdatesSOFT"]
    alDeferUpdatesSOFT_caller --> GetContextRef
    alGetListenerf_caller["alGetListenerf"]
    alGetListenerf_caller --> GetContextRef
    alGetAuxiliaryEffectSloti_caller["alGetAuxiliaryEffectSloti"]
    alGetAuxiliaryEffectSloti_caller --> GetContextRef
    alBufferf_caller["alBufferf"]
    alBufferf_caller --> GetContextRef
    alListenerfv_caller["alListenerfv"]
    alListenerfv_caller --> GetContextRef
    alBuffer3i_caller["alBuffer3i"]
    alBuffer3i_caller --> GetContextRef
    alGetBufferi_caller["alGetBufferi"]
    alGetBufferi_caller --> GetContextRef
    alBufferi_caller["alBufferi"]
    alBufferi_caller --> GetContextRef
    alSourceRewindv_caller["alSourceRewindv"]
    alSourceRewindv_caller --> GetContextRef
    alListeneri_caller["alListeneri"]
    alListeneri_caller --> GetContextRef
    alSource3f_caller["alSource3f"]
    alSource3f_caller --> GetContextRef
    alGetAuxiliaryEffectSlotf_caller["alGetAuxiliaryEffectSlotf"]
    alGetAuxiliaryEffectSlotf_caller --> GetContextRef
    alDeleteSources_caller["alDeleteSources"]
    alDeleteSources_caller --> GetContextRef
    alGetSource3i_caller["alGetSource3i"]
    alGetSource3i_caller --> GetContextRef
    alGetFilteri_caller["alGetFilteri"]
    alGetFilteri_caller --> GetContextRef
    alGetAuxiliaryEffectSlotiv_caller["alGetAuxiliaryEffectSlotiv"]
    alGetAuxiliaryEffectSlotiv_caller --> GetContextRef
    alGetEffectiv_caller["alGetEffectiv"]
    alGetEffectiv_caller --> GetContextRef
    alGetSource3dSOFT_caller["alGetSource3dSOFT"]
    alGetSource3dSOFT_caller --> GetContextRef
    alDopplerFactor_caller["alDopplerFactor"]
    alDopplerFactor_caller --> GetContextRef
    alSourcedvSOFT_caller["alSourcedvSOFT"]
    alSourcedvSOFT_caller --> GetContextRef
    alGetBufferf_caller["alGetBufferf"]
    alGetBufferf_caller --> GetContextRef
    alGetBoolean_caller["alGetBoolean"]
    alGetBoolean_caller --> GetContextRef
    alSourceQueueBuffers_caller["alSourceQueueBuffers"]
    alSourceQueueBuffers_caller --> GetContextRef
    alBufferSubSamplesSOFT_caller["alBufferSubSamplesSOFT"]
    alBufferSubSamplesSOFT_caller --> GetContextRef
    alSource3i64SOFT_caller["alSource3i64SOFT"]
    alSource3i64SOFT_caller --> GetContextRef
    alGetInteger_caller["alGetInteger"]
    alGetInteger_caller --> GetContextRef
    alGetFilterf_caller["alGetFilterf"]
    alGetFilterf_caller --> GetContextRef
    alProcessUpdatesSOFT_caller["alProcessUpdatesSOFT"]
    alProcessUpdatesSOFT_caller --> GetContextRef
    alGetSourcef_caller["alGetSourcef"]
    alGetSourcef_caller --> GetContextRef
    alAuxiliaryEffectSlotiv_caller["alAuxiliaryEffectSlotiv"]
    alAuxiliaryEffectSlotiv_caller --> GetContextRef
    alBufferData_caller["alBufferData"]
    alBufferData_caller --> GetContextRef
    alGetListeneri_caller["alGetListeneri"]
    alGetListeneri_caller --> GetContextRef
    alListener3i_caller["alListener3i"]
    alListener3i_caller --> GetContextRef
    alGetSourcedSOFT_caller["alGetSourcedSOFT"]
    alGetSourcedSOFT_caller --> GetContextRef
    alBufferSubDataSOFT_caller["alBufferSubDataSOFT"]
    alBufferSubDataSOFT_caller --> GetContextRef
    alGenSources_caller["alGenSources"]
    alGenSources_caller --> GetContextRef
    alGetString_caller["alGetString"]
    alGetString_caller --> GetContextRef
    alSourcei64vSOFT_caller["alSourcei64vSOFT"]
    alSourcei64vSOFT_caller --> GetContextRef
    alGetFloat_caller["alGetFloat"]
    alGetFloat_caller --> GetContextRef
    alGetSourcei_caller["alGetSourcei"]
    alGetSourcei_caller --> GetContextRef
    alGenFilters_caller["alGenFilters"]
    alGenFilters_caller --> GetContextRef
    alGetSource3f_caller["alGetSource3f"]
    alGetSource3f_caller --> GetContextRef
    alEffecti_caller["alEffecti"]
    alEffecti_caller --> GetContextRef
    alSourcePausev_caller["alSourcePausev"]
    alSourcePausev_caller --> GetContextRef
    alDisable_caller["alDisable"]
    alDisable_caller --> GetContextRef
    alGetBufferSamplesSOFT_caller["alGetBufferSamplesSOFT"]
    alGetBufferSamplesSOFT_caller --> GetContextRef
    alBuffer3f_caller["alBuffer3f"]
    alBuffer3f_caller --> GetContextRef
    alSourcedSOFT_caller["alSourcedSOFT"]
    alSourcedSOFT_caller --> GetContextRef
    alGetBooleanv_caller["alGetBooleanv"]
    alGetBooleanv_caller --> GetContextRef
    alGetBuffer3f_caller["alGetBuffer3f"]
    alGetBuffer3f_caller --> GetContextRef
    pthread_getspecific_callee["pthread_getspecific"]
    GetContextRef -->|"call"| pthread_getspecific_callee
    None_callee[""]
    GetContextRef -->|"call"| None_callee
    None_callee[""]
    GetContextRef -->|"call"| None_callee
    al_print_callee["al_print"]
    GetContextRef -->|"call"| al_print_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    GetContextRef -->|"call"| pthread_mutex_lock_callee
    None_callee[""]
    GetContextRef -->|"call"| None_callee
    None_callee[""]
    GetContextRef -->|"call"| None_callee
    al_print_callee["al_print"]
    GetContextRef -->|"call"| al_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    GetContextRef -->|"call"| pthread_mutex_unlock_callee
    __assert2_callee["__assert2"]
    GetContextRef -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    GetContextRef -->|"call"| __assert2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alAuxiliaryEffectSloti` | `—` | `0x3ed228` |
| `alGetFilteriv` | `—` | `0x407708` |
| `alGetSourcedvSOFT` | `—` | `0x40c618` |
| `alBufferSamplesSOFT` | `—` | `0x3f7194` |
| `alSpeedOfSound` | `—` | `0x411348` |
| `alGetError` | `—` | `0x4069f0` |
| `alDeleteFilters` | `—` | `0x406f68` |
| `alGetEffecti` | `—` | `0x4060f0` |
| `alSource3i` | `—` | `0x40b0b0` |
| `alDeleteBuffers` | `—` | `0x3ee554` |
| `alBufferiv` | `—` | `0x3f8054` |
| `alIsAuxiliaryEffectSlot` | `—` | `0x3ed1d8` |
| `alListeneriv` | `—` | `0x408218` |
| `alIsEffect` | `—` | `0x405958` |
| `alSourcef` | `—` | `0x4093ac` |
| `alGetSource3i64SOFT` | `—` | `0x40d3b8` |
| `alGenAuxiliaryEffectSlots` | `—` | `0x3eb9a8` |
| `alDeferUpdatesSOFT` | `—` | `0x41148c` |
| `alGetListenerf` | `—` | `0x408334` |
| `alGetAuxiliaryEffectSloti` | `—` | `0x3ed9ec` |
| `alBufferf` | `—` | `0x3f7cb8` |
| `alListenerfv` | `—` | `0x407ec4` |
| `alBuffer3i` | `—` | `0x3f7fa8` |
| `alGetBufferi` | `—` | `0x3f8798` |
| `alBufferi` | `—` | `0x3f7efc` |
| `alSourceRewindv` | `—` | `0x40de30` |
| `alListeneri` | `—` | `0x408118` |
| `alSource3f` | `—` | `0x409e6c` |
| `alGetAuxiliaryEffectSlotf` | `—` | `0x3edba0` |
| `alDeleteSources` | `—` | `0x408fb0` |
| `alGetSource3i` | `—` | `0x40cc18` |
| `alGetFilteri` | `—` | `0x407640` |
| `alGetAuxiliaryEffectSlotiv` | `—` | `0x3edadc` |
| `alGetEffectiv` | `—` | `0x4061b8` |
| `alGetSource3dSOFT` | `—` | `0x40c4c4` |
| `alDopplerFactor` | `—` | `0x4111f8` |
| `alSourcedvSOFT` | `—` | `0x40a354` |
| `alGetBufferf` | `—` | `0x3f832c` |
| `alGetBoolean` | `—` | `0x410724` |
| `alSourceQueueBuffers` | `—` | `0x40dfac` |
| `alBufferSubSamplesSOFT` | `—` | `0x3f733c` |
| `alSource3i64SOFT` | `—` | `0x40b768` |
| `alGetInteger` | `—` | `0x4109d4` |
| `alGetFilterf` | `—` | `0x407824` |
| `alProcessUpdatesSOFT` | `—` | `0x411614` |
| `alGetSourcef` | `—` | `0x40ba3c` |
| `alAuxiliaryEffectSlotiv` | `—` | `0x3ed72c` |
| `alBufferData` | `—` | `0x3ee86c` |
| `alGetListeneri` | `—` | `0x4087ec` |
| `alListener3i` | `—` | `0x408184` |
| `alGetSourcedSOFT` | `—` | `0x40c348` |
| `alBufferSubDataSOFT` | `—` | `0x3ef21c` |
| `alGenSources` | `—` | `0x408b94` |
| `alGetString` | `—` | `0x4110c4` |
| `alSourcei64vSOFT` | `—` | `0x40b88c` |
| `alGetFloat` | `—` | `0x4108fc` |
| `alGetSourcei` | `—` | `0x40c7b8` |
| `alGenFilters` | `—` | `0x406c08` |
| `alGetSource3f` | `—` | `0x40c010` |
| `alEffecti` | `—` | `0x4059b8` |
| `alSourcePausev` | `—` | `0x40dacc` |
| `alDisable` | `—` | `0x410614` |
| `alGetBufferSamplesSOFT` | `—` | `0x3f76c0` |
| `alBuffer3f` | `—` | `0x3f7d64` |
| `alSourcedSOFT` | `—` | `0x40a0f0` |
| `alGetBooleanv` | `—` | `0x410aa8` |
| `alGetBuffer3f` | `—` | `0x3f857c` |
| `alGetEffectf` | `—` | `0x4062d4` |
| `alFilterf` | `—` | `0x4074d4` |
| `alListenerf` | `—` | `0x407b74` |
| `alGenEffects` | `—` | `0x405318` |
| `alEffectfv` | `—` | `0x406040` |
| `alGetListeneriv` | `—` | `0x408a14` |
| `alIsBufferFormatSupportedSOFT` | `—` | `0x3f7c30` |
| `alSourcei64SOFT` | `—` | `0x40b350` |
| `alGetBufferiv` | `—` | `0x3f8bc4` |
| `alGetDouble` | `—` | `0x410814` |
| `alGetListener3i` | `—` | `0x408888` |
| `alDeleteAuxiliaryEffectSlots` | `—` | `0x3ec85c` |
| `alSourcei` | `—` | `0x40a544` |
| `alFilteriv` | `—` | `0x4073fc` |
| `alListener3f` | `—` | `0x407cd4` |
| `alIsFilter` | `—` | `0x4071dc` |
| `alBufferfv` | `—` | `0x3f7e10` |
| `alEffectf` | `—` | `0x405f84` |
| `alIsExtensionPresent` | `—` | `0x406a48` |
| `alGetSourceiv` | `—` | `0x40cd90` |
| `alGetSourcei64vSOFT` | `—` | `0x40d530` |
| `alGetBufferfv` | `—` | `0x3f8684` |
| `alGetSourcefv` | `—` | `0x40c170` |
| `alGetEffectfv` | `—` | `0x406384` |
| `alAuxiliaryEffectSlotfv` | `—` | `0x3ed928` |
| `alGetListener3f` | `—` | `0x408428` |
| `alGetListenerfv` | `—` | `0x4085a0` |
| `alSource3dSOFT` | `—` | `0x40a240` |
| `alSourcePlayv` | `—` | `0x40d708` |
| `alGetFilterfv` | `—` | `0x4078d4` |
| `alSourcefv` | `—` | `0x409f74` |
| `alGetAuxiliaryEffectSlotfv` | `—` | `0x3edc7c` |
| `alGetDoublev` | `—` | `0x410c3c` |
| `alGetSourcei64SOFT` | `—` | `0x40cf20` |
| `alIsBuffer` | `—` | `0x3ee80c` |
| `alDistanceModel` | `—` | `0x4113f0` |
| `alSourceUnqueueBuffers` | `—` | `0x40ff84` |
| `alGetIntegerv` | `—` | `0x410f4c` |
| `alAuxiliaryEffectSlotf` | `—` | `0x3ed7f4` |
| `alGenBuffers` | `—` | `0x3ee240` |
| `alFilteri` | `—` | `0x40723c` |
| `alFilterfv` | `—` | `0x407590` |
| `alGetFloatv` | `—` | `0x410dcc` |
| `alDopplerVelocity` | `—` | `0x4112a0` |
| `alDeleteEffects` | `—` | `0x4056e4` |
| `alSourceStopv` | `—` | `0x40dc7c` |
| `alEnable` | `—` | `0x41058c` |
| `alIsEnabled` | `—` | `0x41069c` |
| `alGetBuffer3i` | `—` | `0x3f8abc` |
| `alSourceiv` | `—` | `0x40b1c0` |
| `alEffectiv` | `—` | `0x405eac` |
| `alIsSource` | `—` | `0x40935c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_getspecific` | `<EXTERNAL>` | `0x329160` | `0x3ebe94` | No | Yes | pthread_getspecific |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebea8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebea8` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3ebee4` | No | No |  |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3ebef4` | No | Yes | pthread_mutex_lock |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebf10` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebf10` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3ebf4c` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3ebf58` | No | Yes | pthread_mutex_unlock |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3ebf8c` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3ebfac` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 130 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c0f0` | — | — | INDIRECTION | No | Yes |
| `0x89cf38` | — | — | DATA | No | Yes |
| `0x3eb9d0` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec880` | alDeleteAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed1e8` | alIsAuxiliaryEffectSlot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed248` | alAuxiliaryEffectSloti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed75c` | alAuxiliaryEffectSlotiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed814` | alAuxiliaryEffectSlotf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed954` | alAuxiliaryEffectSlotfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eda08` | alGetAuxiliaryEffectSloti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edb08` | alGetAuxiliaryEffectSlotiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edbbc` | alGetAuxiliaryEffectSlotf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edc9c` | alGetAuxiliaryEffectSlotfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edcc4` | alGetAuxiliaryEffectSlotfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee268` | alGenBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee578` | alDeleteBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee81c` | alIsBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee894` | alBufferData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ef24c` | alBufferSubDataSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f71c8` | alBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7370` | alBufferSubSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f76f8` | alGetBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7c40` | alIsBufferFormatSupportedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7cc8` | alBufferf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7d74` | alBuffer3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7e28` | alBufferfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7f0c` | alBufferi | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7fb8` | alBuffer3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8074` | alBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8350` | alGetBufferf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f85a0` | alGetBuffer3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f86c4` | alGetBufferfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f87bc` | alGetBufferi | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8ae0` | alGetBuffer3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8c30` | alGetBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405340` | alGenEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405708` | alDeleteEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405968` | alIsEffect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4059d4` | alEffecti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405ef0` | alEffectiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405fa4` | alEffectf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40605c` | alEffectfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40610c` | alGetEffecti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4061e0` | alGetEffectiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40620c` | alGetEffectiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4062f0` | alGetEffectf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4063a0` | alGetEffectfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4069fc` | alGetError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406a60` | alIsExtensionPresent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406c30` | alGenFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406f8c` | alDeleteFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4071ec` | alIsFilter | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407258` | alFilteri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407440` | alFilteriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4074f4` | alFilterf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4075ac` | alFilterfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40765c` | alGetFilteri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407730` | alGetFilteriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40775c` | alGetFilteriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407840` | alGetFilterf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4078f0` | alGetFilterfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407b8c` | alListenerf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407cf8` | alListener3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407f54` | alListenerfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408124` | alListeneri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4081b8` | alListener3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408270` | alListeneriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40834c` | alGetListenerf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40844c` | alGetListener3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408618` | alGetListenerfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408654` | alGetListenerfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4087fc` | alGetListeneri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4088ac` | alGetListener3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408a5c` | alGetListeneriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408bbc` | alGenSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408fd4` | alDeleteSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40936c` | alIsSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4093c8` | alSourcef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409e9c` | alSource3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409f90` | alSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a114` | alSourcedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a270` | alSource3dSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a374` | alSourcedvSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a560` | alSourcei | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b0dc` | alSource3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b1dc` | alSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b36c` | alSourcei64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b794` | alSource3i64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b8a8` | alSourcei64vSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ba5c` | alGetSourcef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c03c` | alGetSource3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c194` | alGetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c364` | alGetSourcedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c4f0` | alGetSource3dSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c634` | alGetSourcedvSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c7d4` | alGetSourcei | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cc44` | alGetSource3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cdac` | alGetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cf3c` | alGetSourcei64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d3e4` | alGetSource3i64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d54c` | alGetSourcei64vSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d724` | alSourcePlayv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40dae8` | alSourcePausev | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40dc9c` | alSourceStopv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40de4c` | alSourceRewindv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40dfdc` | alSourceQueueBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ffa8` | alSourceUnqueueBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41059c` | alEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410624` | alDisable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4106ac` | alIsEnabled | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410734` | alGetBoolean | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410828` | alGetDouble | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410910` | alGetFloat | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4109e4` | alGetInteger | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410ad0` | alGetBooleanv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410b10` | alGetBooleanv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410c68` | alGetDoublev | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410ca4` | alGetDoublev | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410df8` | alGetFloatv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410e30` | alGetFloatv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410f74` | alGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410fb0` | alGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4110d4` | alGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41120c` | alDopplerFactor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4112b4` | alDopplerVelocity | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41135c` | alSpeedOfSound | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x411400` | alDistanceModel | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4114a4` | alDeferUpdatesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x411628` | alProcessUpdatesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | GetContextRef | — | WRITE | Yes | Yes |
