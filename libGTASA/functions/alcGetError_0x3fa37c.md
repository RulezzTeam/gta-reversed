# Function: `alcGetError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fa37c` |
| **Signature** | `ALCenum alcGetError(ALCdevice * device)` |
| **Return Type** | `typedef ALCenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x3fa37c` .. `0x3fa4a3` |

## Function Metadata

**Comment:**

ALc.c:2070
DWARF DIE: 212067
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fa37c
 * Signature: ALCenum alcGetError(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: ALCdevice_DecRef @ 0x3f9e74 | (global)
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: ALCenum * | ALCenum
 * TYPE: char | char
 * TYPE: typedef ALCenum int | typedef ALCenum int
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:2070
   DWARF DIE: 212067
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCenum alcGetError(ALCdevice *device)

{
  ALCenum *pAVar1;
  RefCount RVar2;
  ALCenum AVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  ALCdevice **ppAVar7;
  ALCdevice *pAVar8;
  
                    /* Unresolved local var: ALCenum errorCode@[???] */
                    /* Begin: inline ALCdevice * VerifyDevice(ALCdevice * device)
                       Unresolved local var: ALCdevice * tmpDevice@[???] */
  if (device != (ALCdevice *)0x0) {
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar6 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x16b,
                "void EnterCriticalSection(CRITICAL_SECTION *)","ret == 0");
    }
    ppAVar7 = &DeviceList;
    do {
      pAVar8 = *ppAVar7;
      if (pAVar8 == (ALCdevice *)0x0) break;
      ppAVar7 = &pAVar8->next;
    } while (pAVar8 != device);
    if (pAVar8 != (ALCdevice *)0x0) {
      do {
                    /* Begin: inline void ALCdevice_IncRef(ALCdevice * device)
                       Begin: inline RefCount IncrementRef(RefCount * ptr) */
        RVar2 = pAVar8->ref;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pAVar8,0x10);
        if (bVar5) {
          pAVar8->ref = RVar2 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (LogTrace < LogLevel) {
        al_print("(--)","ALCdevice_IncRef","%p increasing refcount to %u\n",pAVar8,
                 (ulong)(RVar2 + 1));
      }
    }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar6 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x171,
                "void LeaveCriticalSection(CRITICAL_SECTION *)","ret == 0");
    }
    if (pAVar8 != (ALCdevice *)0x0) {
      pAVar1 = &device->LastError;
      do {
                    /* Begin: inline int ExchangeInt(int * ptr, int newval) */
        AVar3 = *pAVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar5) {
          *pAVar1 = 0;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      ALCdevice_DecRef(device);
      return AVar3;
    }
  }
  do {
                    /* Begin: inline int ExchangeInt(int * ptr, int newval) */
    AVar3 = LastNullDeviceError;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0x9b40e8,0x10);
    if (bVar5) {
      LastNullDeviceError = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  return AVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fa38c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3fa38c` | **CBRANCH** | `` | `(ram, 0x3fa440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3fa398` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x100000c1, 8)` | Direct function call |
| 3 | `0x3fa398` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3fa398` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3fa398` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3fa398` | **CAST** | `(unique, 0x100000c1, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 7 | `0x3fa39c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x3fa39c` | **CBRANCH** | `` | `(ram, 0x3fa464, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3fa3a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3fa3b0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 11 | `0x3fa3b0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3fa3b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x3fa3b4` | **CBRANCH** | `` | `(ram, 0x3fa3c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3fa3b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3fa3bc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3fa3c0` | **CBRANCH** | `` | `(ram, 0x3fa3b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3fa3c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x3fa3c4` | **CBRANCH** | `` | `(ram, 0x3fa410, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3fa3c8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 20 | `0x3fa3c8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3fa3c8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3fa3c8` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3fa3cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x3fa3d0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x3fa3d0` | **CALLOTHER** | `(unique, 0x100000c9, 1)` | `(const, 0x3f, 4), (register, 0x40a0, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x3fa3d0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3fa3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 28 | `0x3fa3d0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 29 | `0x3fa3d0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3fa3d0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3fa3d0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3fa3d0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3fa3d0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3fa3d0` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3fa3d0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000c9, 1)` | Type cast without changing bit representation |
| 36 | `0x3fa3d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x3fa3d4` | **CBRANCH** | `` | `(ram, 0x3fa3c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3fa3e4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 39 | `0x3fa3e8` | **CBRANCH** | `` | `(ram, 0x3fa410, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3fa3f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x3fa3f8` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x3fa40c` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000045, 8), (unique, 0x1000004d, 8),...` | Direct function call |
| 43 | `0x3fa40c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3fa40c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3fa40c` | **COPY** | `(unique, 0x10000045, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 46 | `0x3fa40c` | **COPY** | `(unique, 0x1000004d, 8)` | `(const, 0x833bc3, 8)` | Direct copy/assignment of a value |
| 47 | `0x3fa40c` | **COPY** | `(unique, 0x10000055, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 48 | `0x3fa410` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3fa410` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3fa418` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x100000ca, 8)` | Direct function call |
| 51 | `0x3fa418` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3fa418` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3fa418` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3fa418` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 55 | `0x3fa41c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x3fa41c` | **CBRANCH** | `` | `(ram, 0x3fa484, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3fa420` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x3fa420` | **CBRANCH** | `` | `(ram, 0x3fa440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3fa424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3fa428` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 61 | `0x3fa428` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3fa428` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3fa42c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 64 | `0x3fa42c` | **CALLOTHER** | `(unique, 0x100000d2, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 65 | `0x3fa42c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3fa42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x3fa42c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 68 | `0x3fa42c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3fa42c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3fa42c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3fa42c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3fa42c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3fa42c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000d2, 1)` | Type cast without changing bit representation |
| 74 | `0x3fa430` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 75 | `0x3fa430` | **CBRANCH** | `` | `(ram, 0x3fa428, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3fa438` | **CALL** | `` | `(ram, 0x3f9e74, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x3fa438` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3fa438` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3fa440` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3fa440` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3fa440` | **COPY** | `(unique, 0x100000bd, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 82 | `0x3fa44c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 83 | `0x3fa44c` | **CALLOTHER** | `(unique, 0x100000d3, 1)` | `(const, 0x3f, 4), (const, 0x9b40e8, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 84 | `0x3fa44c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 85 | `0x3fa44c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x3fa44c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 87 | `0x3fa44c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3fa44c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3fa44c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000d3, 1)` | Type cast without changing bit representation |
| 90 | `0x3fa450` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x3fa450` | **CBRANCH** | `` | `(ram, 0x3fa440, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3fa454` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 93 | `0x3fa454` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 94 | `0x3fa460` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 95 | `0x3fa460` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x100000bd, 4)` | Direct copy/assignment of a value |
| 96 | `0x3fa460` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 97 | `0x3fa460` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 98 | `0x3fa460` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x46200, 4)` | Direct copy/assignment of a value |
| 99 | `0x3fa460` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 100 | `0x3fa460` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 101 | `0x3fa460` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 102 | `0x3fa480` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x1000005d, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 103 | `0x3fa480` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 104 | `0x3fa480` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3fa480` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 106 | `0x3fa480` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3fa480` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 108 | `0x3fa480` | **COPY** | `(unique, 0x1000005d, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 109 | `0x3fa480` | **COPY** | `(unique, 0x1000006d, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 110 | `0x3fa480` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 111 | `0x3fa4a0` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000065, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 112 | `0x3fa4a0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 113 | `0x3fa4a0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3fa4a0` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 115 | `0x3fa4a0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3fa4a0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 117 | `0x3fa4a0` | **COPY** | `(unique, 0x10000065, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 118 | `0x3fa4a0` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 119 | `0x3fa4a0` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar6 | (register, 0x4000, 4) | ? | — | 31 | 32 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 149 | 150 | 1 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 82 | 696 | 614 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 167 | 698 | 531 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 207 | 699 | 492 |
| pAVar8 | (register, 0x40a0, 8) | ? | — | 47 | 692 | 645 |
| ppAVar7 | (unique, 0x23700, 8) | ? | — | 39 | 561 | 522 |
| ppAVar7 | (unique, 0x24100, 8) | ? | — | 561 | 690 | 129 |
| ppAVar7 | (register, 0x4048, 8) | ? | — | 47 | 561 | 514 |
| RVar2 | (unique, 0x46200, 4) | ? | — | 70 | 112 | 42 |
| device | (register, 0x4000, 8) | ? | — | 20 | 693 | 673 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 161 | 693 | 532 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 86 | 357 | 271 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 79 | 357 | 278 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 84 | 357 | 273 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 171 | 354 | 183 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 164 | 354 | 190 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 169 | 354 | 185 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 211 | 361 | 150 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 204 | 361 | 157 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 209 | 361 | 152 |
| AVar3 | (unique, 0x46200, 4) | ? | — | 161 | 675 | 514 |
| AVar3 | (unique, 0x100000bd, 4) | ? | — | 475 | 694 | 219 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppAVar7 | (register, 0x4048, 8) | 0x3fa3b0 | LOAD@0x3fa3b0 |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa3d0 | INT_NOTEQUAL@0x3fa3d4 |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa42c | INT_NOTEQUAL@0x3fa430 |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa44c | INT_NOTEQUAL@0x3fa450 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 59

## Decompiler AST

Nodes: 265 | Edges: 264

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fa37c | — |
| block_1 | BlockNode | B1 | 0x3fa390 | — |
| block_2 | BlockNode | B2 | 0x3fa464 | — |
| block_3 | BlockNode | B3 | 0x3fa3a0 | — |
| block_4 | BlockNode | B4 | 0x3fa3b0 | — |
| block_5 | BlockNode | B5 | 0x3fa3b8 | — |
| block_6 | BlockNode | B6 | 0x3fa3c4 | — |
| block_7 | BlockNode | B7 | 0x3fa3c8 | — |
| block_8 | BlockNode | B8 | 0x3fa3d0 | — |
| block_9 | BlockNode | B9 | 0x3fa3d0 | — |
| block_10 | BlockNode | B10 | 0x3fa3d8 | — |
| block_11 | BlockNode | B11 | 0x3fa3ec | — |
| block_12 | BlockNode | B12 | 0x3fa410 | — |
| block_13 | BlockNode | B13 | 0x3fa484 | — |
| block_14 | BlockNode | B14 | 0x3fa420 | — |
| block_15 | BlockNode | B15 | 0x3fa424 | — |
| block_16 | BlockNode | B16 | 0x3fa428 | — |
| block_17 | BlockNode | B17 | 0x3fa42c | — |
| block_18 | BlockNode | B18 | 0x3fa42c | — |
| block_19 | BlockNode | B19 | 0x3fa434 | — |
| block_20 | BlockNode | B20 | 0x3fa440 | — |
| block_21 | BlockNode | B21 | 0x3fa44c | — |
| block_22 | BlockNode | B22 | 0x3fa44c | — |
| block_23 | BlockNode | B23 | 0x3fa454 | — |
| stmt_0 | StmtNode | assignment | 0x3fa38c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3fa38c | 1 |
| expr_3 | ExprNode | None (ram, 0x3fa440, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3fa398 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x100000c1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fa398 | 3 |
| expr_7 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3fa398 | 4 |
| expr_9 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3fa398 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3fa398 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3fa39c | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3fa39c | 8 |
| expr_17 | ExprNode | None (ram, 0x3fa464, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3fa3a8 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9b41e8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3fa3b0 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3fa3b0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3fa3b4 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3fa3b4 | 13 |
| expr_27 | ExprNode | None (ram, 0x3fa3c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3fa3b8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3fa3bc | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (const, 0x16210, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3fa3c0 | 16 |
| expr_33 | ExprNode | None (ram, 0x3fa3b0, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3fa3c4 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3fa3c4 | 18 |
| expr_37 | ExprNode | None (ram, 0x3fa410, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x3fa3c8 | 19 |
| expr_39 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3fa3c8 | 20 |
| expr_41 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3fa3c8 | 21 |
| expr_43 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3fa3c8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a5, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3fa3cc | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3fa3d0 | 24 |
| expr_49 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | call | 0x3fa3d0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c9, 1) (const, 0x3f, 4), (register, 0x40a0, 8), (const, 0x10... | — | — |
| stmt_52 | StmtNode | branch | 0x3fa3d0 | 26 |
| expr_53 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_54 | StmtNode | store | 0x3fa3d0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ad, 8), (unique, 0x22f00, 4) | — | — |
| stmt_56 | StmtNode | call | 0x3fa3d0 | 28 |
| expr_57 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3fa3d0 | 29 |
| expr_59 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3fa3d0 | 30 |
| expr_61 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x53, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3fa3d0 | 31 |
| expr_63 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3fa3d0 | 32 |
| expr_65 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x53, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3fa3d0 | 33 |
| expr_67 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3fa3d0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ad, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3fa3d0 | 35 |
| expr_71 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000c9, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3fa3d4 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x3fa3d4 | 37 |
| expr_75 | ExprNode | None (ram, 0x3fa3c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3fa3e4 | 38 |
| expr_77 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (ram, 0x95d958, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3fa3e8 | 39 |
| expr_79 | ExprNode | None (ram, 0x3fa410, 1), (register, 0x105, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3fa3f8 | 40 |
| expr_81 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3fa3f8 | 41 |
| expr_83 | ExprNode | (register, 0x4020, 8) (unique, 0x22f00, 4) | — | — |
| stmt_84 | StmtNode | call | 0x3fa40c | 42 |
| expr_85 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000045, 8), (unique, 0x1000004d, 8), (u... | — | — |
| stmt_86 | StmtNode | assignment | 0x3fa40c | 43 |
| expr_87 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x8b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3fa40c | 44 |
| expr_89 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x8b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3fa40c | 45 |
| expr_91 | ExprNode | (unique, 0x10000045, 8) (const, 0x833bbe, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3fa40c | 46 |
| expr_93 | ExprNode | (unique, 0x1000004d, 8) (const, 0x833bc3, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3fa40c | 47 |
| expr_95 | ExprNode | (unique, 0x10000055, 8) (const, 0x833bd4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3fa410 | 48 |
| expr_97 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3fa410 | 49 |
| expr_99 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_100 | StmtNode | call | 0x3fa418 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3fa418 | 51 |
| expr_103 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x95, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3fa418 | 52 |
| expr_105 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x95, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3fa418 | 53 |
| expr_107 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3fa418 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000095, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3fa41c | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3fa41c | 56 |
| expr_113 | ExprNode | None (ram, 0x3fa484, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3fa420 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x3fa420 | 58 |
| expr_117 | ExprNode | None (ram, 0x3fa440, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3fa424 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3fa428 | 60 |
| expr_121 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3fa428 | 61 |
| expr_123 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3fa428 | 62 |
| expr_125 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3fa42c | 63 |
| expr_127 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | call | 0x3fa42c | 64 |
| expr_129 | ExprNode | (unique, 0x100000d2, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x3fa42c | 65 |
| expr_131 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_132 | StmtNode | store | 0x3fa42c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | call | 0x3fa42c | 67 |
| expr_135 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3fa42c | 68 |
| expr_137 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3fa42c | 69 |
| expr_139 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xa8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3fa42c | 70 |
| expr_141 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3fa42c | 71 |
| expr_143 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3fa42c | 72 |
| expr_145 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3fa42c | 73 |
| expr_147 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000d2, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3fa430 | 74 |
| expr_149 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x3fa430 | 75 |
| expr_151 | ExprNode | None (ram, 0x3fa428, 1), (unique, 0x31300, 1) | — | — |
| stmt_152 | StmtNode | call | 0x3fa438 | 76 |
| expr_153 | ExprNode | None (ram, 0x3f9e74, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3fa438 | 77 |
| expr_155 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xaf, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3fa438 | 78 |
| expr_157 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xaf, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3fa440 | 79 |
| expr_159 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3fa440 | 80 |
| expr_161 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3fa440 | 81 |
| expr_163 | ExprNode | (unique, 0x100000bd, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3fa44c | 82 |
| expr_165 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | call | 0x3fa44c | 83 |
| expr_167 | ExprNode | (unique, 0x100000d3, 1) (const, 0x3f, 4), (const, 0x9b40e8, 8), (const, 0x10, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x3fa44c | 84 |
| expr_169 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3fa44c | 85 |
| expr_171 | ExprNode | (ram, 0x9b40e8, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | call | 0x3fa44c | 86 |
| expr_173 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3fa44c | 87 |
| expr_175 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3fa44c | 88 |
| expr_177 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3fa44c | 89 |
| expr_179 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000d3, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3fa450 | 90 |
| expr_181 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x3fa450 | 91 |
| expr_183 | ExprNode | None (ram, 0x3fa440, 1), (unique, 0x31300, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3fa454 | 92 |
| expr_185 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3fa454 | 93 |
| expr_187 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_188 | StmtNode | return | 0x3fa460 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3fa460 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (unique, 0x100000bd, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3fa460 | 96 |
| expr_193 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3fa460 | 97 |
| expr_195 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3fa460 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (unique, 0x46200, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3fa460 | 99 |
| expr_199 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3fa460 | 100 |
| expr_201 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_202 | StmtNode | return | 0x3fa460 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | call | 0x3fa480 | 102 |
| expr_205 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x1000005d, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_206 | StmtNode | return | 0x3fa480 | 103 |
| expr_207 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3fa480 | 104 |
| expr_209 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x10c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3fa480 | 105 |
| expr_211 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3fa480 | 106 |
| expr_213 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x10c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3fa480 | 107 |
| expr_215 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3fa480 | 108 |
| expr_217 | ExprNode | (unique, 0x1000005d, 8) (const, 0x8340e5, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3fa480 | 109 |
| expr_219 | ExprNode | (unique, 0x1000006d, 8) (const, 0x834141, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3fa480 | 110 |
| expr_221 | ExprNode | (unique, 0x1000007d, 8) (const, 0x834179, 8) | — | — |
| stmt_222 | StmtNode | call | 0x3fa4a0 | 111 |
| expr_223 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000065, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_224 | StmtNode | return | 0x3fa4a0 | 112 |
| expr_225 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3fa4a0 | 113 |
| expr_227 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xef, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3fa4a0 | 114 |
| expr_229 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3fa4a0 | 115 |
| expr_231 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xef, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3fa4a0 | 116 |
| expr_233 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3fa4a0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000065, 8) (const, 0x8340e5, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3fa4a0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000075, 8) (const, 0x834141, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3fa4a0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000085, 8) (const, 0x8341a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fa38c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3fa38c | if ((unique, 0x31600, 1)) goto (ram, 0x3fa440, 1) |  | (ram, 0x3fa440, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3fa398 | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x100000c1, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x100000c1, 8) | inferred |
| 3 | 0x3fa398 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x1f, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x3fa398 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1f, 4) | inferred |
| 5 | 0x3fa398 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 6 | 0x3fa398 | (unique, 0x100000c1, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0x100000c1, 8) | (unique, 0x1000008d, 8) | inferred |
| 7 | 0x3fa39c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3fa39c | if ((unique, 0x31300, 1)) goto (ram, 0x3fa464, 1) |  | (ram, 0x3fa464, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x3fa3a8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41e8, 8) | inferred |
| 10 | 0x3fa3b0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 11 | 0x3fa3b0 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 12 | 0x3fa3b4 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3fa3b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3fa3c4, 1) |  | (ram, 0x3fa3c4, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x3fa3b8 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x3fa3bc | (unique, 0x24100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x16210, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (const, 0x16210, 8) | inferred |
| 16 | 0x3fa3c0 | if ((register, 0x108, 1)) goto (ram, 0x3fa3b0, 1) |  | (ram, 0x3fa3b0, 1), (register, 0x108, 1) | inferred |
| 17 | 0x3fa3c4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3fa3c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3fa410, 1) |  | (ram, 0x3fa410, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x3fa3c8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 20 | 0x3fa3c8 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 21 | 0x3fa3c8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 22 | 0x3fa3c8 | (unique, 0x100000a5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3fa3cc | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 24 | 0x3fa3d0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x3fa3d0 | (unique, 0x100000c9, 1) = (const, 0x3f, 4)((register, 0x40a0, 8), (const, 0x10, 1)) | (unique, 0x100000c9, 1) | (const, 0x3f, 4), (register, 0x40a0, 8), (const, 0x10, 1) | inferred |
| 26 | 0x3fa3d0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 27 | 0x3fa3d0 | *((unique, 0x100000ad, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ad, 8), (unique, 0x22f00, 4) | exact |
| 28 | 0x3fa3d0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 29 | 0x3fa3d0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 30 | 0x3fa3d0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x53, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x53, 4) | inferred |
| 31 | 0x3fa3d0 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 32 | 0x3fa3d0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x53, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x53, 4) | inferred |
| 33 | 0x3fa3d0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 34 | 0x3fa3d0 | (unique, 0x100000ad, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3fa3d0 | (unique, 0x72200, 1) = cast((unique, 0x100000c9, 1)) | (unique, 0x72200, 1) | (unique, 0x100000c9, 1) | inferred |
| 36 | 0x3fa3d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 37 | 0x3fa3d4 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa3c8, 1) |  | (ram, 0x3fa3c8, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x3fa3e4 | (register, 0x105, 1) = int_less((const, 0x3, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (ram, 0x95d958, 4) | inferred |
| 39 | 0x3fa3e8 | if ((register, 0x105, 1)) goto (ram, 0x3fa410, 1) |  | (ram, 0x3fa410, 1), (register, 0x105, 1) | inferred |
| 40 | 0x3fa3f8 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 41 | 0x3fa3f8 | (register, 0x4020, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4020, 8) | (unique, 0x22f00, 4) | inferred |
| 42 | 0x3fa40c | (ram, 0x3f9044, 8)((unique, 0x10000045, 8), (unique, 0x1000004d, 8), (unique, 0x10000055, 8), (register, 0x40a0, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000045, 8), (unique, 0x1000004d, 8... | inferred |
| 43 | 0x3fa40c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x8b, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x8b, 4) | inferred |
| 44 | 0x3fa40c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x8b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x8b, 4) | inferred |
| 45 | 0x3fa40c | (unique, 0x10000045, 8) = copy((const, 0x833bbe, 8)) | (unique, 0x10000045, 8) | (const, 0x833bbe, 8) | inferred |
| 46 | 0x3fa40c | (unique, 0x1000004d, 8) = copy((const, 0x833bc3, 8)) | (unique, 0x1000004d, 8) | (const, 0x833bc3, 8) | inferred |
| 47 | 0x3fa40c | (unique, 0x10000055, 8) = copy((const, 0x833bd4, 8)) | (unique, 0x10000055, 8) | (const, 0x833bd4, 8) | inferred |
| 48 | 0x3fa410 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 49 | 0x3fa410 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 50 | 0x3fa418 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x100000ca, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x100000ca, 8) | inferred |
| 51 | 0x3fa418 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x95, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x95, 4) | inferred |
| 52 | 0x3fa418 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x95, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x95, 4) | inferred |
| 53 | 0x3fa418 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 54 | 0x3fa418 | (unique, 0x100000ca, 8) = cast((unique, 0x10000095, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000095, 8) | inferred |
| 55 | 0x3fa41c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 56 | 0x3fa41c | if ((unique, 0x31300, 1)) goto (ram, 0x3fa484, 1) |  | (ram, 0x3fa484, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x3fa420 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 58 | 0x3fa420 | if ((unique, 0x31600, 1)) goto (ram, 0x3fa440, 1) |  | (ram, 0x3fa440, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x3fa424 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 60 | 0x3fa428 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 61 | 0x3fa428 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 62 | 0x3fa428 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 63 | 0x3fa42c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 64 | 0x3fa42c | (unique, 0x100000d2, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000d2, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 65 | 0x3fa42c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 66 | 0x3fa42c | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 67 | 0x3fa42c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 68 | 0x3fa42c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 69 | 0x3fa42c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xa8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xa8, 4) | inferred |
| 70 | 0x3fa42c | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 71 | 0x3fa42c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa8, 4) | inferred |
| 72 | 0x3fa42c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 73 | 0x3fa42c | (unique, 0x72200, 1) = cast((unique, 0x100000d2, 1)) | (unique, 0x72200, 1) | (unique, 0x100000d2, 1) | inferred |
| 74 | 0x3fa430 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 75 | 0x3fa430 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa428, 1) |  | (ram, 0x3fa428, 1), (unique, 0x31300, 1) | inferred |
| 76 | 0x3fa438 | (ram, 0x3f9e74, 8)((register, 0x4000, 8)) |  | (ram, 0x3f9e74, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x3fa438 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xaf, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xaf, 4) | inferred |
| 78 | 0x3fa438 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xaf, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xaf, 4) | inferred |
| 79 | 0x3fa440 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 80 | 0x3fa440 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 81 | 0x3fa440 | (unique, 0x100000bd, 4) = copy((ram, 0x9b40e8, 4)) | (unique, 0x100000bd, 4) | (ram, 0x9b40e8, 4) | inferred |
| 82 | 0x3fa44c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 83 | 0x3fa44c | (unique, 0x100000d3, 1) = (const, 0x3f, 4)((const, 0x9b40e8, 8), (const, 0x10, 1)) | (unique, 0x100000d3, 1) | (const, 0x3f, 4), (const, 0x9b40e8, 8), (const, 0x10, 1) | inferred |
| 84 | 0x3fa44c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 85 | 0x3fa44c | (ram, 0x9b40e8, 4) = copy((const, 0x0, 4)) | (ram, 0x9b40e8, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x3fa44c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 87 | 0x3fa44c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 88 | 0x3fa44c | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 89 | 0x3fa44c | (unique, 0x72200, 1) = cast((unique, 0x100000d3, 1)) | (unique, 0x72200, 1) | (unique, 0x100000d3, 1) | inferred |
| 90 | 0x3fa450 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 91 | 0x3fa450 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa440, 1) |  | (ram, 0x3fa440, 1), (unique, 0x31300, 1) | inferred |
| 92 | 0x3fa454 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 93 | 0x3fa454 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 94 | 0x3fa460 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 95 | 0x3fa460 | (register, 0x4000, 4) = copy((unique, 0x100000bd, 4)) | (register, 0x4000, 4) | (unique, 0x100000bd, 4) | inferred |
| 96 | 0x3fa460 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 97 | 0x3fa460 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 98 | 0x3fa460 | (register, 0x4000, 4) = copy((unique, 0x46200, 4)) | (register, 0x4000, 4) | (unique, 0x46200, 4) | inferred |
| 99 | 0x3fa460 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 100 | 0x3fa460 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 101 | 0x3fa460 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 102 | 0x3fa480 | (ram, 0x3303a0, 8)((unique, 0x1000005d, 8), (const, 0x16b, 8), (unique, 0x1000007d, 8), (unique, 0x1000006d, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x1000005d, 8), (const, 0x16b, 8), (un... | inferred |
| 103 | 0x3fa480 | return  |  | (const, 0x1, 4) | inferred |
| 104 | 0x3fa480 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x10c, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x10c, 4) | inferred |
| 105 | 0x3fa480 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 106 | 0x3fa480 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x10c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x10c, 4) | inferred |
| 107 | 0x3fa480 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 108 | 0x3fa480 | (unique, 0x1000005d, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x1000005d, 8) | (const, 0x8340e5, 8) | inferred |
| 109 | 0x3fa480 | (unique, 0x1000006d, 8) = copy((const, 0x834141, 8)) | (unique, 0x1000006d, 8) | (const, 0x834141, 8) | inferred |
| 110 | 0x3fa480 | (unique, 0x1000007d, 8) = copy((const, 0x834179, 8)) | (unique, 0x1000007d, 8) | (const, 0x834179, 8) | inferred |
| 111 | 0x3fa4a0 | (ram, 0x3303a0, 8)((unique, 0x10000065, 8), (const, 0x171, 8), (unique, 0x10000085, 8), (unique, 0x10000075, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000065, 8), (const, 0x171, 8), (un... | inferred |
| 112 | 0x3fa4a0 | return  |  | (const, 0x1, 4) | inferred |
| 113 | 0x3fa4a0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xef, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xef, 4) | inferred |
| 114 | 0x3fa4a0 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 115 | 0x3fa4a0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xef, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xef, 4) | inferred |
| 116 | 0x3fa4a0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 117 | 0x3fa4a0 | (unique, 0x10000065, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000065, 8) | (const, 0x8340e5, 8) | inferred |
| 118 | 0x3fa4a0 | (unique, 0x10000075, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000075, 8) | (const, 0x834141, 8) | inferred |
| 119 | 0x3fa4a0 | (unique, 0x10000085, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x10000085, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x3fa37c\n0x3fa38c"]
    BB1["Block 1\n0x3fa390\n0x3fa39c"]
    BB2["Block 2\n0x3fa464\n0x3fa480"]
    BB3["Block 3\n0x3fa3a0\n0x3fa3ac"]
    BB4["Block 4\n0x3fa3b0\n0x3fa3b4"]
    BB5["Block 5\n0x3fa3b8\n0x3fa3c0"]
    BB6["Block 6\n0x3fa3c4\n0x3fa3c4"]
    BB7["Block 7\n0x3fa3c8\n0x3fa3d0"]
    BB8["Block 8\n0x3fa3d0\n0x3fa3d0"]
    BB9["Block 9\n0x3fa3d0\n0x3fa3d4"]
    BB10["Block 10\n0x3fa3d8\n0x3fa3e8"]
    BB11["Block 11\n0x3fa3ec\n0x3fa40c"]
    BB12["Block 12\n0x3fa410\n0x3fa41c"]
    BB13["Block 13\n0x3fa484\n0x3fa4a0"]
    BB14["Block 14\n0x3fa420\n0x3fa420"]
    BB15["Block 15\n0x3fa424\n0x3fa424"]
    BB16["Block 16\n0x3fa428\n0x3fa42c"]
    BB17["Block 17\n0x3fa42c\n0x3fa42c"]
    BB18["Block 18\n0x3fa42c\n0x3fa430"]
    BB19["Block 19\n0x3fa434\n0x3fa460"]
    BB20["Block 20\n0x3fa440\n0x3fa44c"]
    BB21["Block 21\n0x3fa44c\n0x3fa44c"]
    BB22["Block 22\n0x3fa44c\n0x3fa450"]
    BB23["Block 23\n0x3fa454\n0x3fa460"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fa37c | 0x3fa38c | 0 | 2 |
| 1 | 0x3fa390 | 0x3fa39c | 1 | 2 |
| 2 | 0x3fa464 | 0x3fa480 | 1 | 0 |
| 3 | 0x3fa3a0 | 0x3fa3ac | 1 | 1 |
| 4 | 0x3fa3b0 | 0x3fa3b4 | 2 | 2 |
| 5 | 0x3fa3b8 | 0x3fa3c0 | 1 | 2 |
| 6 | 0x3fa3c4 | 0x3fa3c4 | 2 | 2 |
| 7 | 0x3fa3c8 | 0x3fa3d0 | 2 | 2 |
| 8 | 0x3fa3d0 | 0x3fa3d0 | 1 | 1 |
| 9 | 0x3fa3d0 | 0x3fa3d4 | 2 | 2 |
| 10 | 0x3fa3d8 | 0x3fa3e8 | 1 | 2 |
| 11 | 0x3fa3ec | 0x3fa40c | 1 | 1 |
| 12 | 0x3fa410 | 0x3fa41c | 3 | 2 |
| 13 | 0x3fa484 | 0x3fa4a0 | 1 | 0 |
| 14 | 0x3fa420 | 0x3fa420 | 1 | 2 |
| 15 | 0x3fa424 | 0x3fa424 | 1 | 1 |
| 16 | 0x3fa428 | 0x3fa42c | 2 | 2 |
| 17 | 0x3fa42c | 0x3fa42c | 1 | 1 |
| 18 | 0x3fa42c | 0x3fa430 | 2 | 2 |
| 19 | 0x3fa434 | 0x3fa460 | 1 | 0 |
| 20 | 0x3fa440 | 0x3fa44c | 3 | 2 |
| 21 | 0x3fa44c | 0x3fa44c | 1 | 1 |
| 22 | 0x3fa44c | 0x3fa450 | 2 | 2 |
| 23 | 0x3fa454 | 0x3fa460 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x3fa37c\n0x3fa38f"]
    BB1["Block 1\n0x3fa390\n0x3fa39f"]
    BB2["Block 2\n0x3fa3a0\n0x3fa3af"]
    BB3["Block 3\n0x3fa3b0\n0x3fa3b7"]
    BB4["Block 4\n0x3fa3b8\n0x3fa3c3"]
    BB5["Block 5\n0x3fa3c4\n0x3fa3c7"]
    BB6["Block 6\n0x3fa3c8\n0x3fa3d7"]
    BB7["Block 7\n0x3fa3d8\n0x3fa3eb"]
    BB8["Block 8\n0x3fa3ec\n0x3fa40f"]
    BB9["Block 9\n0x3fa410\n0x3fa41f"]
    BB10["Block 10\n0x3fa420\n0x3fa423"]
    BB11["Block 11\n0x3fa424\n0x3fa427"]
    BB12["Block 12\n0x3fa428\n0x3fa433"]
    BB13["Block 13\n0x3fa434\n0x3fa43f"]
    BB14["Block 14\n0x3fa440\n0x3fa453"]
    BB15["Block 15\n0x3fa454\n0x3fa463"]
    BB16["Block 16\n0x3fa464\n0x3fa483"]
    BB17["Block 17\n0x3fa484\n0x3fa4a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fa37c | 0x3fa38f | 5 |
| 1 | 0x3fa390 | 0x3fa39f | 4 |
| 2 | 0x3fa3a0 | 0x3fa3af | 4 |
| 3 | 0x3fa3b0 | 0x3fa3b7 | 2 |
| 4 | 0x3fa3b8 | 0x3fa3c3 | 3 |
| 5 | 0x3fa3c4 | 0x3fa3c7 | 1 |
| 6 | 0x3fa3c8 | 0x3fa3d7 | 4 |
| 7 | 0x3fa3d8 | 0x3fa3eb | 5 |
| 8 | 0x3fa3ec | 0x3fa40f | 9 |
| 9 | 0x3fa410 | 0x3fa41f | 4 |
| 10 | 0x3fa420 | 0x3fa423 | 1 |
| 11 | 0x3fa424 | 0x3fa427 | 1 |
| 12 | 0x3fa428 | 0x3fa433 | 3 |
| 13 | 0x3fa434 | 0x3fa43f | 3 |
| 14 | 0x3fa440 | 0x3fa453 | 5 |
| 15 | 0x3fa454 | 0x3fa463 | 4 |
| 16 | 0x3fa464 | 0x3fa483 | 8 |
| 17 | 0x3fa484 | 0x3fa4a3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 9 | 10 |
| 10 | 11 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 18 | 19 |
| 22 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x100000ad, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9e74, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    alcGetError["alcGetError"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcGetError -->|"call"| pthread_mutex_lock_callee
    None_callee[""]
    alcGetError -->|"call"| None_callee
    None_callee[""]
    alcGetError -->|"call"| None_callee
    al_print_callee["al_print"]
    alcGetError -->|"call"| al_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcGetError -->|"call"| pthread_mutex_unlock_callee
    None_callee[""]
    alcGetError -->|"call"| None_callee
    None_callee[""]
    alcGetError -->|"call"| None_callee
    ALCdevice_DecRef_callee["ALCdevice_DecRef"]
    alcGetError -->|"call"| ALCdevice_DecRef_callee
    None_callee[""]
    alcGetError -->|"call"| None_callee
    None_callee[""]
    alcGetError -->|"call"| None_callee
    __assert2_callee["__assert2"]
    alcGetError -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    alcGetError -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3fa398` | No | Yes | pthread_mutex_lock |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa3d0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa3d0` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3fa40c` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3fa418` | No | Yes | pthread_mutex_unlock |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa42c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa42c` | No | No |  |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` | `0x3fa438` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa44c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa44c` | No | No |  |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fa480` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fa4a0` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922d18` | — | — | DATA | No | Yes |
| `0x86c3e0` | — | — | INDIRECTION | No | Yes |
| `0x89dbd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alcGetError | — | WRITE | Yes | Yes |
