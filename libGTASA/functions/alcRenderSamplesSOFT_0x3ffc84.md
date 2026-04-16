# Function: `alcRenderSamplesSOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ffc84` |
| **Signature** | `void alcRenderSamplesSOFT(ALCdevice * device, ALCvoid * buffer, ALCsizei samples)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x3ffc84` .. `0x3ffe3b` |

## Function Metadata

**Comment:**

ALc.c:3254
DWARF DIE: 2156bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ffc84
 * Signature: void alcRenderSamplesSOFT(ALCdevice * device, ALCvoid * buffer, ALCsizei samples)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: aluMixData @ 0x3ffe3c | (global)
 * CALLEE: ALCdevice_DecRef @ 0x3f9e74 | (global)
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: ALCdevice * * | ALCdevice
 * TYPE: ALCvoid * | ALCvoid
 * TYPE: typedef ALCsizei int | typedef ALCsizei int
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: char | char
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:3254
   DWARF DIE: 2156bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alcRenderSamplesSOFT(ALCdevice *device,ALCvoid *buffer,ALCsizei samples)

{
  RefCount RVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  ALCdevice **ppAVar5;
  ALCdevice *device_00;
  
                    /* Begin: inline ALCdevice * VerifyDevice(ALCdevice * device)
                       Unresolved local var: ALCdevice * tmpDevice@[???] */
  if (device == (ALCdevice *)0x0) {
    bVar3 = false;
    device_00 = (ALCdevice *)0x0;
  }
  else {
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x16b,
                "void EnterCriticalSection(CRITICAL_SECTION *)","ret == 0");
    }
    ppAVar5 = &DeviceList;
    do {
      device_00 = *ppAVar5;
      if (device_00 == (ALCdevice *)0x0) break;
      ppAVar5 = &device_00->next;
    } while (device_00 != device);
    if (device_00 != (ALCdevice *)0x0) {
      do {
                    /* Begin: inline void ALCdevice_IncRef(ALCdevice * device)
                       Begin: inline RefCount IncrementRef(RefCount * ptr) */
        RVar1 = device_00->ref;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(device_00,0x10);
        if (bVar3) {
          device_00->ref = RVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (LogTrace < LogLevel) {
        al_print("(--)","ALCdevice_IncRef","%p increasing refcount to %u\n",device_00,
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
    if (device_00 == (ALCdevice *)0x0) {
      bVar3 = false;
    }
    else {
      if (device_00->Type == Loopback) {
        if ((samples < 0) || ((buffer == (ALCvoid *)0x0 && (samples != 0)))) {
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
          if (TrapALCError != '\0') {
            raise(5);
          }
          device_00->LastError = 0xa004;
        }
        else {
          aluMixData(device_00,buffer,samples);
        }
        goto LAB_003ffde8;
      }
      bVar3 = true;
    }
  }
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
  if (TrapALCError != '\0') {
    raise(5);
  }
  if (device_00 == (ALCdevice *)0x0) {
    LastNullDeviceError = 0xa001;
    if (!bVar3) {
      LastNullDeviceError = 0xa001;
      return;
    }
    device_00 = (ALCdevice *)0x0;
  }
  else {
    device_00->LastError = 0xa001;
    if (!bVar3) {
      return;
    }
  }
LAB_003ffde8:
  ALCdevice_DecRef(device_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ffca0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3ffca0` | **CBRANCH** | `` | `(ram, 0x3ffd70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ffcac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x100000f7, 8)` | Direct function call |
| 3 | `0x3ffcac` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3ffcac` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3ffcac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3ffcac` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ffcac` | **CAST** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 8 | `0x3ffcb0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3ffcb0` | **CBRANCH** | `` | `(ram, 0x3ffdfc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ffcbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3ffcc4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 12 | `0x3ffcc4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3ffcc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x3ffcc8` | **CBRANCH** | `` | `(ram, 0x3ffcd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3ffccc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3ffcd0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3ffcd4` | **CBRANCH** | `` | `(ram, 0x3ffcc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3ffcd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x3ffcd8` | **CBRANCH** | `` | `(ram, 0x3ffd24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3ffcdc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 21 | `0x3ffcdc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3ffcdc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3ffcdc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3ffcdc` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ffce0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x3ffce4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x3ffce4` | **CALLOTHER** | `(unique, 0x100000ff, 1)` | `(const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x3ffce4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3ffce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 30 | `0x3ffce4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x3ffce4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3ffce4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3ffce4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3ffce4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3ffce4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3ffce4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3ffce4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3ffce4` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3ffce4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000ff, 1)` | Type cast without changing bit representation |
| 40 | `0x3ffce8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x3ffce8` | **CBRANCH** | `` | `(ram, 0x3ffcdc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3ffcf8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 43 | `0x3ffcfc` | **CBRANCH** | `` | `(ram, 0x3ffd24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3ffd0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x3ffd0c` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x3ffd20` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000006f, 8), (unique, 0x10000077, 8),...` | Direct function call |
| 47 | `0x3ffd20` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3ffd20` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3ffd20` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3ffd20` | **COPY** | `(unique, 0x1000006f, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 51 | `0x3ffd20` | **COPY** | `(unique, 0x10000077, 8)` | `(const, 0x833bc3, 8)` | Direct copy/assignment of a value |
| 52 | `0x3ffd20` | **COPY** | `(unique, 0x1000007f, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 53 | `0x3ffd24` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3ffd24` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3ffd24` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3ffd2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x10000100, 8)` | Direct function call |
| 57 | `0x3ffd2c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3ffd2c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3ffd2c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3ffd2c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3ffd2c` | **CAST** | `(unique, 0x10000100, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 62 | `0x3ffd30` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x3ffd30` | **CBRANCH** | `` | `(ram, 0x3ffe1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3ffd34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x3ffd34` | **CBRANCH** | `` | `(ram, 0x3ffd7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3ffd38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x3ffd38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3ffd3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 69 | `0x3ffd40` | **CBRANCH** | `` | `(ram, 0x3ffd84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3ffd44` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 71 | `0x3ffd44` | **CBRANCH** | `` | `(ram, 0x3ffd50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3ffd48` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x3ffd48` | **CBRANCH** | `` | `(ram, 0x3ffdd8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3ffd4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x3ffd4c` | **CBRANCH** | `` | `(ram, 0x3ffdd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3ffd58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x3ffd58` | **CBRANCH** | `` | `(ram, 0x3ffd64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3ffd60` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 79 | `0x3ffd60` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3ffd60` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3ffd60` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3ffd64` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3ffd64` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3ffd64` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3ffd68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa004, 4)` | Store value to memory address |
| 86 | `0x3ffd68` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3ffd68` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3ffd68` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3ffd68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3ffd6c` | **BRANCH** | `` | `(ram, 0x3ffde8, 1)` | Unconditional jump to target address |
| 91 | `0x3ffd70` | **COPY** | `(unique, 0x1000006c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 92 | `0x3ffd74` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x3ffd78` | **BRANCH** | `` | `(ram, 0x3ffd88, 1)` | Unconditional jump to target address |
| 94 | `0x3ffd7c` | **COPY** | `(unique, 0x1000006d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 95 | `0x3ffd80` | **BRANCH** | `` | `(ram, 0x3ffd88, 1)` | Unconditional jump to target address |
| 96 | `0x3ffd84` | **COPY** | `(unique, 0x1000006e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 97 | `0x3ffd88` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3ffd88` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3ffd88` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3ffd88` | **MULTIEQUAL** | `(unique, 0x10000069, 1)` | `(unique, 0x1000006e, 1), (unique, 0x1000006d, 1), (unique, 0x1000006c...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3ffd88` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3ffd90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 103 | `0x3ffd90` | **CBRANCH** | `` | `(ram, 0x3ffd9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3ffd98` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 105 | `0x3ffd98` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3ffd98` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3ffd98` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3ffd9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 109 | `0x3ffd9c` | **CBRANCH** | `` | `(ram, 0x3ffdb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3ffd9c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3ffd9c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3ffd9c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3ffda4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4)` | Store value to memory address |
| 114 | `0x3ffda4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3ffda4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3ffda4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3ffda4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3ffda8` | **CBRANCH** | `` | `(ram, 0x3ffdc8, 1), (unique, 0x1000006a, 1)` | Conditional branch based on boolean condition |
| 119 | `0x3ffda8` | **BOOL_NEGATE** | `(unique, 0x1000006a, 1)` | `(unique, 0x10000069, 1)` | Boolean NOT (logical negation) |
| 120 | `0x3ffdb8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa001, 4)` | Direct copy/assignment of a value |
| 121 | `0x3ffdbc` | **CBRANCH** | `` | `(ram, 0x3ffdc8, 1), (unique, 0x1000006b, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3ffdbc` | **BOOL_NEGATE** | `(unique, 0x1000006b, 1)` | `(unique, 0x10000069, 1)` | Boolean NOT (logical negation) |
| 123 | `0x3ffdc0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 124 | `0x3ffdc4` | **BRANCH** | `` | `(ram, 0x3ffde8, 1)` | Unconditional jump to target address |
| 125 | `0x3ffdc8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 126 | `0x3ffdc8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 127 | `0x3ffdc8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 128 | `0x3ffdd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x3ffdd4` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 130 | `0x3ffdd4` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 131 | `0x3ffdd4` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 132 | `0x3ffdd4` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa001, 4)` | Direct copy/assignment of a value |
| 133 | `0x3ffdd4` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 134 | `0x3ffdd4` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 135 | `0x3ffdd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x3ffde4` | **CALL** | `` | `(ram, 0x3ffe3c, 8), (register, 0x4098, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 137 | `0x3ffde4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3ffde4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3ffde4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3ffde8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3ffde8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3ffde8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3ffde8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3ffdf8` | **CALL** | `` | `(ram, 0x3f9e74, 8), (register, 0x4098, 8)` | Direct function call |
| 145 | `0x3ffdf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 146 | `0x3ffdf8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3ffdf8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 148 | `0x3ffdf8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3ffdf8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 150 | `0x3ffdf8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3ffdf8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 152 | `0x3ffe18` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000087, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 153 | `0x3ffe18` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 154 | `0x3ffe18` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3ffe18` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 156 | `0x3ffe18` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3ffe18` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 158 | `0x3ffe18` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3ffe18` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 160 | `0x3ffe18` | **COPY** | `(unique, 0x10000087, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 161 | `0x3ffe18` | **COPY** | `(unique, 0x10000097, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 162 | `0x3ffe18` | **COPY** | `(unique, 0x100000a7, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 163 | `0x3ffe38` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x1000008f, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 164 | `0x3ffe38` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 165 | `0x3ffe38` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3ffe38` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 167 | `0x3ffe38` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3ffe38` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 169 | `0x3ffe38` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3ffe38` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 171 | `0x3ffe38` | **COPY** | `(unique, 0x1000008f, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 172 | `0x3ffe38` | **COPY** | `(unique, 0x1000009f, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 173 | `0x3ffe38` | **COPY** | `(unique, 0x100000af, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 90 | 991 | 901 |
| bVar3 | (unique, 0x10000069, 1) | ? | — | 936 | 938 | 2 |
| bVar3 | (unique, 0x1000006c, 1) | ? | — | 936 | 939 | 3 |
| bVar3 | (unique, 0x1000006d, 1) | ? | — | 936 | 940 | 4 |
| bVar3 | (unique, 0x1000006e, 1) | ? | — | 936 | 941 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 39 | 40 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 157 | 158 | 1 |
| ppAVar5 | (unique, 0x23700, 8) | ? | — | 47 | 746 | 699 |
| ppAVar5 | (unique, 0x24100, 8) | ? | — | 746 | 977 | 231 |
| ppAVar5 | (register, 0x4048, 8) | ? | — | 55 | 746 | 691 |
| device | (register, 0x4000, 8) | ? | — | 28 | 62 | 34 |
| device_00 | (register, 0x4098, 8) | ? | — | 219 | 766 | 547 |
| device_00 | (register, 0x4098, 8) | ? | — | 55 | 981 | 926 |
| device_00 | (register, 0x4098, 8) | ? | — | 274 | 766 | 492 |
| device_00 | (register, 0x4098, 8) | ? | — | 236 | 982 | 746 |
| device_00 | (register, 0x4098, 8) | ? | — | 339 | 768 | 429 |
| buffer | (register, 0x4008, 8) | ? | — | 182 | 225 | 43 |
| samples | (register, 0x4010, 4) | ? | — | 179 | 225 | 46 |
| RVar1 | (unique, 0x46200, 4) | ? | — | 78 | 120 | 42 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 94 | 447 | 353 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 87 | 447 | 360 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 92 | 447 | 355 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |
| buffer | ALCvoid * | 1 |
| samples | typedef ALCsizei int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000069, 1) | 0x3ffd88 | BOOL_NEGATE@0x3ffdbc, BOOL_NEGATE@0x3ffda8 |
| ppAVar5 | (register, 0x4048, 8) | 0x3ffcc4 | LOAD@0x3ffcc4 |
| device_00 | (register, 0x4098, 8) | 0x3ffde8 | CALL@0x3ffdf8 |
| device_00 | (register, 0x4098, 8) | 0x3ffd88 | INT_EQUAL@0x3ffd9c, PTRSUB@0x3ffda4, MULTIEQUAL@0x3ffde8 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ffce4 | INT_NOTEQUAL@0x3ffce8 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 64

## Decompiler AST

Nodes: 384 | Edges: 383

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ffc84 | — |
| block_1 | BlockNode | B1 | 0x3ffd70 | — |
| block_2 | BlockNode | B2 | 0x3ffca4 | — |
| block_3 | BlockNode | B3 | 0x3ffdfc | — |
| block_4 | BlockNode | B4 | 0x3ffcb4 | — |
| block_5 | BlockNode | B5 | 0x3ffcc4 | — |
| block_6 | BlockNode | B6 | 0x3ffccc | — |
| block_7 | BlockNode | B7 | 0x3ffcd8 | — |
| block_8 | BlockNode | B8 | 0x3ffcdc | — |
| block_9 | BlockNode | B9 | 0x3ffce4 | — |
| block_10 | BlockNode | B10 | 0x3ffce4 | — |
| block_11 | BlockNode | B11 | 0x3ffcec | — |
| block_12 | BlockNode | B12 | 0x3ffd00 | — |
| block_13 | BlockNode | B13 | 0x3ffd24 | — |
| block_14 | BlockNode | B14 | 0x3ffe1c | — |
| block_15 | BlockNode | B15 | 0x3ffd34 | — |
| block_16 | BlockNode | B16 | 0x3ffd7c | — |
| block_17 | BlockNode | B17 | 0x3ffd38 | — |
| block_18 | BlockNode | B18 | 0x3ffd44 | — |
| block_19 | BlockNode | B19 | 0x3ffd48 | — |
| block_20 | BlockNode | B20 | 0x3ffd4c | — |
| block_21 | BlockNode | B21 | 0x3ffd50 | — |
| block_22 | BlockNode | B22 | 0x3ffd5c | — |
| block_23 | BlockNode | B23 | 0x3ffd64 | — |
| block_24 | BlockNode | B24 | 0x3ffdd8 | — |
| block_25 | BlockNode | B25 | 0x3ffd84 | — |
| block_26 | BlockNode | B26 | 0x3ffd88 | — |
| block_27 | BlockNode | B27 | 0x3ffd94 | — |
| block_28 | BlockNode | B28 | 0x3ffd9c | — |
| block_29 | BlockNode | B29 | 0x3ffdb0 | — |
| block_30 | BlockNode | B30 | 0x3ffdc8 | — |
| block_31 | BlockNode | B31 | 0x3ffdc0 | — |
| block_32 | BlockNode | B32 | 0x3ffda0 | — |
| block_33 | BlockNode | B33 | 0x3ffdc8 | — |
| block_34 | BlockNode | B34 | 0x3ffde8 | — |
| stmt_0 | StmtNode | assignment | 0x3ffca0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ffca0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3ffd70, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3ffcac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x100000f7, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ffcac | 3 |
| expr_7 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x27, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ffcac | 4 |
| expr_9 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ffcac | 5 |
| expr_11 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ffcac | 6 |
| expr_13 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ffcac | 7 |
| expr_15 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ffcb0 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3ffcb0 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ffdfc, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ffcbc | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9b41e8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3ffcc4 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ffcc4 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ffcc8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3ffcc8 | 14 |
| expr_29 | ExprNode | None (ram, 0x3ffcd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ffccc | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ffcd0 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (const, 0x16210, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3ffcd4 | 17 |
| expr_35 | ExprNode | None (ram, 0x3ffcc4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ffcd8 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3ffcd8 | 19 |
| expr_39 | ExprNode | None (ram, 0x3ffd24, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3ffcdc | 20 |
| expr_41 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ffcdc | 21 |
| expr_43 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ffcdc | 22 |
| expr_45 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ffcdc | 23 |
| expr_47 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ffcdc | 24 |
| expr_49 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ffce0 | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ffce4 | 26 |
| expr_53 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | call | 0x3ffce4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ff, 1) (const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10... | — | — |
| stmt_56 | StmtNode | branch | 0x3ffce4 | 28 |
| expr_57 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_58 | StmtNode | store | 0x3ffce4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | call | 0x3ffce4 | 30 |
| expr_61 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ffce4 | 31 |
| expr_63 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ffce4 | 32 |
| expr_65 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x5b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ffce4 | 33 |
| expr_67 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ffce4 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x5b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ffce4 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ffce4 | 36 |
| expr_73 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ffce4 | 37 |
| expr_75 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ffce4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ffce4 | 39 |
| expr_79 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000ff, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ffce8 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x3ffce8 | 41 |
| expr_83 | ExprNode | None (ram, 0x3ffcdc, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ffcf8 | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (ram, 0x95d958, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3ffcfc | 43 |
| expr_87 | ExprNode | None (ram, 0x3ffd24, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ffd0c | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ffd0c | 45 |
| expr_91 | ExprNode | (register, 0x4020, 8) (unique, 0x22f00, 4) | — | — |
| stmt_92 | StmtNode | call | 0x3ffd20 | 46 |
| expr_93 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x1000006f, 8), (unique, 0x10000077, 8), (u... | — | — |
| stmt_94 | StmtNode | assignment | 0x3ffd20 | 47 |
| expr_95 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x93, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ffd20 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x93, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ffd20 | 49 |
| expr_99 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x93, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ffd20 | 50 |
| expr_101 | ExprNode | (unique, 0x1000006f, 8) (const, 0x833bbe, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ffd20 | 51 |
| expr_103 | ExprNode | (unique, 0x10000077, 8) (const, 0x833bc3, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ffd20 | 52 |
| expr_105 | ExprNode | (unique, 0x1000007f, 8) (const, 0x833bd4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ffd24 | 53 |
| expr_107 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ffd24 | 54 |
| expr_109 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ffd24 | 55 |
| expr_111 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_112 | StmtNode | call | 0x3ffd2c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x10000100, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ffd2c | 57 |
| expr_115 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x9d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ffd2c | 58 |
| expr_117 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x9d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ffd2c | 59 |
| expr_119 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x9d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ffd2c | 60 |
| expr_121 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ffd2c | 61 |
| expr_123 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ffd30 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3ffd30 | 63 |
| expr_127 | ExprNode | None (ram, 0x3ffe1c, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ffd34 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3ffd34 | 65 |
| expr_131 | ExprNode | None (ram, 0x3ffd7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x3ffd38 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ffd38 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ffd3c | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x3ffd40 | 69 |
| expr_139 | ExprNode | None (ram, 0x3ffd84, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ffd44 | 70 |
| expr_141 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x3ffd44 | 71 |
| expr_143 | ExprNode | None (ram, 0x3ffd50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ffd48 | 72 |
| expr_145 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x3ffd48 | 73 |
| expr_147 | ExprNode | None (ram, 0x3ffdd8, 1), (unique, 0x31400, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ffd4c | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x3ffd4c | 75 |
| expr_151 | ExprNode | None (ram, 0x3ffdd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ffd58 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x3ffd58 | 77 |
| expr_155 | ExprNode | None (ram, 0x3ffd64, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | call | 0x3ffd60 | 78 |
| expr_157 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ffd60 | 79 |
| expr_159 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xc2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ffd60 | 80 |
| expr_161 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xc2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ffd60 | 81 |
| expr_163 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xc2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ffd64 | 82 |
| expr_165 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ffd64 | 83 |
| expr_167 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ffd64 | 84 |
| expr_169 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_170 | StmtNode | store | 0x3ffd68 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa004, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ffd68 | 86 |
| expr_173 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xc5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ffd68 | 87 |
| expr_175 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xc5, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ffd68 | 88 |
| expr_177 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xc5, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ffd68 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x3ffd6c | 90 |
| expr_181 | ExprNode | None (ram, 0x3ffde8, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ffd70 | 91 |
| expr_183 | ExprNode | (unique, 0x1000006c, 1) (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ffd74 | 92 |
| expr_185 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x3ffd78 | 93 |
| expr_187 | ExprNode | None (ram, 0x3ffd88, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ffd7c | 94 |
| expr_189 | ExprNode | (unique, 0x1000006d, 1) (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x3ffd80 | 95 |
| expr_191 | ExprNode | None (ram, 0x3ffd88, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ffd84 | 96 |
| expr_193 | ExprNode | (unique, 0x1000006e, 1) (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ffd88 | 97 |
| expr_195 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_196 | StmtNode | assignment | 0x3ffd88 | 98 |
| expr_197 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ffd88 | 99 |
| expr_199 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ffd88 | 100 |
| expr_201 | ExprNode | (unique, 0x10000069, 1) (unique, 0x1000006e, 1), (unique, 0x1000006d, 1), (un... | — | — |
| stmt_202 | StmtNode | assignment | 0x3ffd88 | 101 |
| expr_203 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ffd90 | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x3ffd90 | 103 |
| expr_207 | ExprNode | None (ram, 0x3ffd9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | call | 0x3ffd98 | 104 |
| expr_209 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ffd98 | 105 |
| expr_211 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xeb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ffd98 | 106 |
| expr_213 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xeb, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ffd98 | 107 |
| expr_215 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xeb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ffd9c | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x3ffd9c | 109 |
| expr_219 | ExprNode | None (ram, 0x3ffdb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ffd9c | 110 |
| expr_221 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ffd9c | 111 |
| expr_223 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ffd9c | 112 |
| expr_225 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_226 | StmtNode | store | 0x3ffda4 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ffda4 | 114 |
| expr_229 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xf0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ffda4 | 115 |
| expr_231 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xf0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ffda4 | 116 |
| expr_233 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xf0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ffda4 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x3ffda8 | 118 |
| expr_237 | ExprNode | None (ram, 0x3ffdc8, 1), (unique, 0x1000006a, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ffda8 | 119 |
| expr_239 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x10000069, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ffdb8 | 120 |
| expr_241 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa001, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x3ffdbc | 121 |
| expr_243 | ExprNode | None (ram, 0x3ffdc8, 1), (unique, 0x1000006b, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ffdbc | 122 |
| expr_245 | ExprNode | (unique, 0x1000006b, 1) (unique, 0x10000069, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ffdc0 | 123 |
| expr_247 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x3ffdc4 | 124 |
| expr_249 | ExprNode | None (ram, 0x3ffde8, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ffdc8 | 125 |
| expr_251 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ffdc8 | 126 |
| expr_253 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ffdc8 | 127 |
| expr_255 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_256 | StmtNode | return | 0x3ffdd4 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ffdd4 | 129 |
| expr_259 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ffdd4 | 130 |
| expr_261 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ffdd4 | 131 |
| expr_263 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ffdd4 | 132 |
| expr_265 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa001, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ffdd4 | 133 |
| expr_267 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ffdd4 | 134 |
| expr_269 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_270 | StmtNode | return | 0x3ffdd4 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | call | 0x3ffde4 | 136 |
| expr_273 | ExprNode | None (ram, 0x3ffe3c, 8), (register, 0x4098, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_274 | StmtNode | assignment | 0x3ffde4 | 137 |
| expr_275 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xe1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ffde4 | 138 |
| expr_277 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xe1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ffde4 | 139 |
| expr_279 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xe1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ffde8 | 140 |
| expr_281 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_282 | StmtNode | assignment | 0x3ffde8 | 141 |
| expr_283 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)... | — | — |
| stmt_284 | StmtNode | assignment | 0x3ffde8 | 142 |
| expr_285 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)... | — | — |
| stmt_286 | StmtNode | assignment | 0x3ffde8 | 143 |
| expr_287 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)... | — | — |
| stmt_288 | StmtNode | call | 0x3ffdf8 | 144 |
| expr_289 | ExprNode | None (ram, 0x3f9e74, 8), (register, 0x4098, 8) | — | — |
| stmt_290 | StmtNode | return | 0x3ffdf8 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ffdf8 | 146 |
| expr_293 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xdb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ffdf8 | 147 |
| expr_295 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ffdf8 | 148 |
| expr_297 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xdb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ffdf8 | 149 |
| expr_299 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ffdf8 | 150 |
| expr_301 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xdb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ffdf8 | 151 |
| expr_303 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_304 | StmtNode | call | 0x3ffe18 | 152 |
| expr_305 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000087, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_306 | StmtNode | return | 0x3ffe18 | 153 |
| expr_307 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ffe18 | 154 |
| expr_309 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x14e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ffe18 | 155 |
| expr_311 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ffe18 | 156 |
| expr_313 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x14e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ffe18 | 157 |
| expr_315 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ffe18 | 158 |
| expr_317 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x14e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ffe18 | 159 |
| expr_319 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ffe18 | 160 |
| expr_321 | ExprNode | (unique, 0x10000087, 8) (const, 0x8340e5, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ffe18 | 161 |
| expr_323 | ExprNode | (unique, 0x10000097, 8) (const, 0x834141, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ffe18 | 162 |
| expr_325 | ExprNode | (unique, 0x100000a7, 8) (const, 0x834179, 8) | — | — |
| stmt_326 | StmtNode | call | 0x3ffe38 | 163 |
| expr_327 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x1000008f, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_328 | StmtNode | return | 0x3ffe38 | 164 |
| expr_329 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ffe38 | 165 |
| expr_331 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x131, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ffe38 | 166 |
| expr_333 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ffe38 | 167 |
| expr_335 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x131, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ffe38 | 168 |
| expr_337 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ffe38 | 169 |
| expr_339 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x131, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ffe38 | 170 |
| expr_341 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ffe38 | 171 |
| expr_343 | ExprNode | (unique, 0x1000008f, 8) (const, 0x8340e5, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ffe38 | 172 |
| expr_345 | ExprNode | (unique, 0x1000009f, 8) (const, 0x834141, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ffe38 | 173 |
| expr_347 | ExprNode | (unique, 0x100000af, 8) (const, 0x8341a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ffca0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3ffca0 | if ((unique, 0x31600, 1)) goto (ram, 0x3ffd70, 1) |  | (ram, 0x3ffd70, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3ffcac | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x100000f7, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x100000f7, 8) | inferred |
| 3 | 0x3ffcac | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x27, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x27, 4) | inferred |
| 4 | 0x3ffcac | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x27, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x27, 4) | inferred |
| 5 | 0x3ffcac | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x27, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x27, 4) | inferred |
| 6 | 0x3ffcac | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 7 | 0x3ffcac | (unique, 0x100000f7, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000b7, 8) | inferred |
| 8 | 0x3ffcb0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3ffcb0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ffdfc, 1) |  | (ram, 0x3ffdfc, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x3ffcbc | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41e8, 8) | inferred |
| 11 | 0x3ffcc4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 12 | 0x3ffcc4 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 13 | 0x3ffcc8 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3ffcc8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ffcd8, 1) |  | (ram, 0x3ffcd8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3ffccc | (register, 0x108, 1) = int_notequal((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3ffcd0 | (unique, 0x24100, 8) = ptrsub((register, 0x4098, 8), (const, 0x16210, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (const, 0x16210, 8) | inferred |
| 17 | 0x3ffcd4 | if ((register, 0x108, 1)) goto (ram, 0x3ffcc4, 1) |  | (ram, 0x3ffcc4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3ffcd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3ffcd8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ffd24, 1) |  | (ram, 0x3ffd24, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3ffcdc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 21 | 0x3ffcdc | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 22 | 0x3ffcdc | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 23 | 0x3ffcdc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 24 | 0x3ffcdc | (unique, 0x100000cf, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3ffce0 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 26 | 0x3ffce4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x3ffce4 | (unique, 0x100000ff, 1) = (const, 0x3f, 4)((register, 0x4098, 8), (const, 0x10, 1)) | (unique, 0x100000ff, 1) | (const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10, 1) | inferred |
| 28 | 0x3ffce4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 29 | 0x3ffce4 | *((unique, 0x100000d7, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d7, 8), (unique, 0x22f00, 4) | exact |
| 30 | 0x3ffce4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 31 | 0x3ffce4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 32 | 0x3ffce4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x5b, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x5b, 4) | inferred |
| 33 | 0x3ffce4 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 34 | 0x3ffce4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x5b, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x5b, 4) | inferred |
| 35 | 0x3ffce4 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 36 | 0x3ffce4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5b, 4) | inferred |
| 37 | 0x3ffce4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 38 | 0x3ffce4 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3ffce4 | (unique, 0x72200, 1) = cast((unique, 0x100000ff, 1)) | (unique, 0x72200, 1) | (unique, 0x100000ff, 1) | inferred |
| 40 | 0x3ffce8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 41 | 0x3ffce8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ffcdc, 1) |  | (ram, 0x3ffcdc, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x3ffcf8 | (register, 0x105, 1) = int_less((const, 0x3, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (ram, 0x95d958, 4) | inferred |
| 43 | 0x3ffcfc | if ((register, 0x105, 1)) goto (ram, 0x3ffd24, 1) |  | (ram, 0x3ffd24, 1), (register, 0x105, 1) | inferred |
| 44 | 0x3ffd0c | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 45 | 0x3ffd0c | (register, 0x4020, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4020, 8) | (unique, 0x22f00, 4) | inferred |
| 46 | 0x3ffd20 | (ram, 0x3f9044, 8)((unique, 0x1000006f, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8), (register, 0x4098, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000006f, 8), (unique, 0x10000077, 8... | inferred |
| 47 | 0x3ffd20 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x93, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x93, 4) | inferred |
| 48 | 0x3ffd20 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x93, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x93, 4) | inferred |
| 49 | 0x3ffd20 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x93, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x93, 4) | inferred |
| 50 | 0x3ffd20 | (unique, 0x1000006f, 8) = copy((const, 0x833bbe, 8)) | (unique, 0x1000006f, 8) | (const, 0x833bbe, 8) | inferred |
| 51 | 0x3ffd20 | (unique, 0x10000077, 8) = copy((const, 0x833bc3, 8)) | (unique, 0x10000077, 8) | (const, 0x833bc3, 8) | inferred |
| 52 | 0x3ffd20 | (unique, 0x1000007f, 8) = copy((const, 0x833bd4, 8)) | (unique, 0x1000007f, 8) | (const, 0x833bd4, 8) | inferred |
| 53 | 0x3ffd24 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 54 | 0x3ffd24 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 55 | 0x3ffd24 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 56 | 0x3ffd2c | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x10000100, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x10000100, 8) | inferred |
| 57 | 0x3ffd2c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x9d, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x9d, 4) | inferred |
| 58 | 0x3ffd2c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x9d, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x9d, 4) | inferred |
| 59 | 0x3ffd2c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x9d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x9d, 4) | inferred |
| 60 | 0x3ffd2c | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 61 | 0x3ffd2c | (unique, 0x10000100, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000bf, 8) | inferred |
| 62 | 0x3ffd30 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x3ffd30 | if ((unique, 0x31300, 1)) goto (ram, 0x3ffe1c, 1) |  | (ram, 0x3ffe1c, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x3ffd34 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3ffd34 | if ((unique, 0x31600, 1)) goto (ram, 0x3ffd7c, 1) |  | (ram, 0x3ffd7c, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x3ffd38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x3ffd38 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 68 | 0x3ffd3c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 69 | 0x3ffd40 | if ((register, 0x108, 1)) goto (ram, 0x3ffd84, 1) |  | (ram, 0x3ffd84, 1), (register, 0x108, 1) | inferred |
| 70 | 0x3ffd44 | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 71 | 0x3ffd44 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ffd50, 1) |  | (ram, 0x3ffd50, 1), (unique, 0x30c00, 1) | inferred |
| 72 | 0x3ffd48 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3ffd48 | if ((unique, 0x31400, 1)) goto (ram, 0x3ffdd8, 1) |  | (ram, 0x3ffdd8, 1), (unique, 0x31400, 1) | inferred |
| 74 | 0x3ffd4c | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 75 | 0x3ffd4c | if ((unique, 0x31500, 1)) goto (ram, 0x3ffdd8, 1) |  | (ram, 0x3ffdd8, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x3ffd58 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 77 | 0x3ffd58 | if ((unique, 0x31500, 1)) goto (ram, 0x3ffd64, 1) |  | (ram, 0x3ffd64, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x3ffd60 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 79 | 0x3ffd60 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xc2, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xc2, 4) | inferred |
| 80 | 0x3ffd60 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xc2, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xc2, 4) | inferred |
| 81 | 0x3ffd60 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xc2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xc2, 4) | inferred |
| 82 | 0x3ffd64 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 83 | 0x3ffd64 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 84 | 0x3ffd64 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 85 | 0x3ffd68 | *((unique, 0xc000, 8)) = (const, 0xa004, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa004, 4) | exact |
| 86 | 0x3ffd68 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xc5, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xc5, 4) | inferred |
| 87 | 0x3ffd68 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xc5, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xc5, 4) | inferred |
| 88 | 0x3ffd68 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xc5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xc5, 4) | inferred |
| 89 | 0x3ffd68 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 90 | 0x3ffd6c | branch((ram, 0x3ffde8, 1)) |  | (ram, 0x3ffde8, 1) | inferred |
| 91 | 0x3ffd70 | (unique, 0x1000006c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000006c, 1) | (const, 0x0, 1) | inferred |
| 92 | 0x3ffd74 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x3ffd78 | branch((ram, 0x3ffd88, 1)) |  | (ram, 0x3ffd88, 1) | inferred |
| 94 | 0x3ffd7c | (unique, 0x1000006d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000006d, 1) | (const, 0x0, 1) | inferred |
| 95 | 0x3ffd80 | branch((ram, 0x3ffd88, 1)) |  | (ram, 0x3ffd88, 1) | inferred |
| 96 | 0x3ffd84 | (unique, 0x1000006e, 1) = copy((const, 0x1, 1)) | (unique, 0x1000006e, 1) | (const, 0x1, 1) | inferred |
| 97 | 0x3ffd88 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 98 | 0x3ffd88 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 99 | 0x3ffd88 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 100 | 0x3ffd88 | (unique, 0x10000069, 1) = phi((unique, 0x1000006e, 1), (unique, 0x1000006d, 1), (unique, 0x1000006c, 1)) | (unique, 0x10000069, 1) | (unique, 0x1000006e, 1), (unique, 0x1000006d, 1), (unique, 0x100000... | inferred |
| 101 | 0x3ffd88 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 102 | 0x3ffd90 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 103 | 0x3ffd90 | if ((unique, 0x31500, 1)) goto (ram, 0x3ffd9c, 1) |  | (ram, 0x3ffd9c, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x3ffd98 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 105 | 0x3ffd98 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xeb, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xeb, 4) | inferred |
| 106 | 0x3ffd98 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xeb, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xeb, 4) | inferred |
| 107 | 0x3ffd98 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xeb, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xeb, 4) | inferred |
| 108 | 0x3ffd9c | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3ffd9c | if ((unique, 0x31600, 1)) goto (ram, 0x3ffdb0, 1) |  | (ram, 0x3ffdb0, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x3ffd9c | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 111 | 0x3ffd9c | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 112 | 0x3ffd9c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 113 | 0x3ffda4 | *((unique, 0xc000, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4) | exact |
| 114 | 0x3ffda4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xf0, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xf0, 4) | inferred |
| 115 | 0x3ffda4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xf0, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xf0, 4) | inferred |
| 116 | 0x3ffda4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xf0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xf0, 4) | inferred |
| 117 | 0x3ffda4 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 118 | 0x3ffda8 | if ((unique, 0x1000006a, 1)) goto (ram, 0x3ffdc8, 1) |  | (ram, 0x3ffdc8, 1), (unique, 0x1000006a, 1) | inferred |
| 119 | 0x3ffda8 | (unique, 0x1000006a, 1) = bool_negate((unique, 0x10000069, 1)) | (unique, 0x1000006a, 1) | (unique, 0x10000069, 1) | inferred |
| 120 | 0x3ffdb8 | (ram, 0x9b40e8, 4) = copy((const, 0xa001, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa001, 4) | inferred |
| 121 | 0x3ffdbc | if ((unique, 0x1000006b, 1)) goto (ram, 0x3ffdc8, 1) |  | (ram, 0x3ffdc8, 1), (unique, 0x1000006b, 1) | inferred |
| 122 | 0x3ffdbc | (unique, 0x1000006b, 1) = bool_negate((unique, 0x10000069, 1)) | (unique, 0x1000006b, 1) | (unique, 0x10000069, 1) | inferred |
| 123 | 0x3ffdc0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 124 | 0x3ffdc4 | branch((ram, 0x3ffde8, 1)) |  | (ram, 0x3ffde8, 1) | inferred |
| 125 | 0x3ffdc8 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 126 | 0x3ffdc8 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 127 | 0x3ffdc8 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 128 | 0x3ffdd4 | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x3ffdd4 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 130 | 0x3ffdd4 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 131 | 0x3ffdd4 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 132 | 0x3ffdd4 | (ram, 0x9b40e8, 4) = copy((const, 0xa001, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa001, 4) | inferred |
| 133 | 0x3ffdd4 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 134 | 0x3ffdd4 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 135 | 0x3ffdd4 | return  |  | (const, 0x0, 8) | inferred |
| 136 | 0x3ffde4 | (ram, 0x3ffe3c, 8)((register, 0x4098, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x3ffe3c, 8), (register, 0x4098, 8), (register, 0x4008, 8), (... | inferred |
| 137 | 0x3ffde4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xe1, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xe1, 4) | inferred |
| 138 | 0x3ffde4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xe1, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xe1, 4) | inferred |
| 139 | 0x3ffde4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe1, 4) | inferred |
| 140 | 0x3ffde8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 141 | 0x3ffde8 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0... | inferred |
| 142 | 0x3ffde8 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0... | inferred |
| 143 | 0x3ffde8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0... | inferred |
| 144 | 0x3ffdf8 | (ram, 0x3f9e74, 8)((register, 0x4098, 8)) |  | (ram, 0x3f9e74, 8), (register, 0x4098, 8) | inferred |
| 145 | 0x3ffdf8 | return  |  | (const, 0x0, 8) | inferred |
| 146 | 0x3ffdf8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xdb, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xdb, 4) | inferred |
| 147 | 0x3ffdf8 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 148 | 0x3ffdf8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xdb, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xdb, 4) | inferred |
| 149 | 0x3ffdf8 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 150 | 0x3ffdf8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xdb, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xdb, 4) | inferred |
| 151 | 0x3ffdf8 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 152 | 0x3ffe18 | (ram, 0x3303a0, 8)((unique, 0x10000087, 8), (const, 0x16b, 8), (unique, 0x100000a7, 8), (unique, 0x10000097, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000087, 8), (const, 0x16b, 8), (un... | inferred |
| 153 | 0x3ffe18 | return  |  | (const, 0x1, 4) | inferred |
| 154 | 0x3ffe18 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x14e, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x14e, 4) | inferred |
| 155 | 0x3ffe18 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 156 | 0x3ffe18 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x14e, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x14e, 4) | inferred |
| 157 | 0x3ffe18 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 158 | 0x3ffe18 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x14e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x14e, 4) | inferred |
| 159 | 0x3ffe18 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 160 | 0x3ffe18 | (unique, 0x10000087, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000087, 8) | (const, 0x8340e5, 8) | inferred |
| 161 | 0x3ffe18 | (unique, 0x10000097, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000097, 8) | (const, 0x834141, 8) | inferred |
| 162 | 0x3ffe18 | (unique, 0x100000a7, 8) = copy((const, 0x834179, 8)) | (unique, 0x100000a7, 8) | (const, 0x834179, 8) | inferred |
| 163 | 0x3ffe38 | (ram, 0x3303a0, 8)((unique, 0x1000008f, 8), (const, 0x171, 8), (unique, 0x100000af, 8), (unique, 0x1000009f, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x1000008f, 8), (const, 0x171, 8), (un... | inferred |
| 164 | 0x3ffe38 | return  |  | (const, 0x1, 4) | inferred |
| 165 | 0x3ffe38 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x131, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x131, 4) | inferred |
| 166 | 0x3ffe38 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 167 | 0x3ffe38 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x131, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x131, 4) | inferred |
| 168 | 0x3ffe38 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 169 | 0x3ffe38 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x131, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x131, 4) | inferred |
| 170 | 0x3ffe38 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 171 | 0x3ffe38 | (unique, 0x1000008f, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x1000008f, 8) | (const, 0x8340e5, 8) | inferred |
| 172 | 0x3ffe38 | (unique, 0x1000009f, 8) = copy((const, 0x834141, 8)) | (unique, 0x1000009f, 8) | (const, 0x834141, 8) | inferred |
| 173 | 0x3ffe38 | (unique, 0x100000af, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x100000af, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x3ffc84\n0x3ffca0"]
    BB1["Block 1\n0x3ffd70\n0x3ffd78"]
    BB2["Block 2\n0x3ffca4\n0x3ffcb0"]
    BB3["Block 3\n0x3ffdfc\n0x3ffe18"]
    BB4["Block 4\n0x3ffcb4\n0x3ffcc0"]
    BB5["Block 5\n0x3ffcc4\n0x3ffcc8"]
    BB6["Block 6\n0x3ffccc\n0x3ffcd4"]
    BB7["Block 7\n0x3ffcd8\n0x3ffcd8"]
    BB8["Block 8\n0x3ffcdc\n0x3ffce4"]
    BB9["Block 9\n0x3ffce4\n0x3ffce4"]
    BB10["Block 10\n0x3ffce4\n0x3ffce8"]
    BB11["Block 11\n0x3ffcec\n0x3ffcfc"]
    BB12["Block 12\n0x3ffd00\n0x3ffd20"]
    BB13["Block 13\n0x3ffd24\n0x3ffd30"]
    BB14["Block 14\n0x3ffe1c\n0x3ffe38"]
    BB15["Block 15\n0x3ffd34\n0x3ffd34"]
    BB16["Block 16\n0x3ffd7c\n0x3ffd80"]
    BB17["Block 17\n0x3ffd38\n0x3ffd40"]
    BB18["Block 18\n0x3ffd44\n0x3ffd44"]
    BB19["Block 19\n0x3ffd48\n0x3ffd48"]
    BB20["Block 20\n0x3ffd4c\n0x3ffd4c"]
    BB21["Block 21\n0x3ffd50\n0x3ffd58"]
    BB22["Block 22\n0x3ffd5c\n0x3ffd60"]
    BB23["Block 23\n0x3ffd64\n0x3ffd6c"]
    BB24["Block 24\n0x3ffdd8\n0x3ffde4"]
    BB25["Block 25\n0x3ffd84\n0x3ffd84"]
    BB26["Block 26\n0x3ffd88\n0x3ffd90"]
    BB27["Block 27\n0x3ffd94\n0x3ffd98"]
    BB28["Block 28\n0x3ffd9c\n0x3ffd9c"]
    BB29["Block 29\n0x3ffdb0\n0x3ffdbc"]
    BB30["Block 30\n0x3ffdc8\n0x3ffdd4"]
    BB31["Block 31\n0x3ffdc0\n0x3ffdc4"]
    BB32["Block 32\n0x3ffda0\n0x3ffda8"]
    BB33["Block 33\n0x3ffdc8\n0x3ffdd4"]
    BB34["Block 34\n0x3ffde8\n0x3ffdf8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB26
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB26
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB34
    BB24 -->|"fallthrough"| BB34
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB33
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ffc84 | 0x3ffca0 | 0 | 2 |
| 1 | 0x3ffd70 | 0x3ffd78 | 1 | 1 |
| 2 | 0x3ffca4 | 0x3ffcb0 | 1 | 2 |
| 3 | 0x3ffdfc | 0x3ffe18 | 1 | 0 |
| 4 | 0x3ffcb4 | 0x3ffcc0 | 1 | 1 |
| 5 | 0x3ffcc4 | 0x3ffcc8 | 2 | 2 |
| 6 | 0x3ffccc | 0x3ffcd4 | 1 | 2 |
| 7 | 0x3ffcd8 | 0x3ffcd8 | 2 | 2 |
| 8 | 0x3ffcdc | 0x3ffce4 | 2 | 2 |
| 9 | 0x3ffce4 | 0x3ffce4 | 1 | 1 |
| 10 | 0x3ffce4 | 0x3ffce8 | 2 | 2 |
| 11 | 0x3ffcec | 0x3ffcfc | 1 | 2 |
| 12 | 0x3ffd00 | 0x3ffd20 | 1 | 1 |
| 13 | 0x3ffd24 | 0x3ffd30 | 3 | 2 |
| 14 | 0x3ffe1c | 0x3ffe38 | 1 | 0 |
| 15 | 0x3ffd34 | 0x3ffd34 | 1 | 2 |
| 16 | 0x3ffd7c | 0x3ffd80 | 1 | 1 |
| 17 | 0x3ffd38 | 0x3ffd40 | 1 | 2 |
| 18 | 0x3ffd44 | 0x3ffd44 | 1 | 2 |
| 19 | 0x3ffd48 | 0x3ffd48 | 1 | 2 |
| 20 | 0x3ffd4c | 0x3ffd4c | 1 | 2 |
| 21 | 0x3ffd50 | 0x3ffd58 | 2 | 2 |
| 22 | 0x3ffd5c | 0x3ffd60 | 1 | 1 |
| 23 | 0x3ffd64 | 0x3ffd6c | 2 | 1 |
| 24 | 0x3ffdd8 | 0x3ffde4 | 2 | 1 |
| 25 | 0x3ffd84 | 0x3ffd84 | 1 | 1 |
| 26 | 0x3ffd88 | 0x3ffd90 | 3 | 2 |
| 27 | 0x3ffd94 | 0x3ffd98 | 1 | 1 |
| 28 | 0x3ffd9c | 0x3ffd9c | 2 | 2 |
| 29 | 0x3ffdb0 | 0x3ffdbc | 1 | 2 |
| 30 | 0x3ffdc8 | 0x3ffdd4 | 1 | 0 |
| 31 | 0x3ffdc0 | 0x3ffdc4 | 1 | 1 |
| 32 | 0x3ffda0 | 0x3ffda8 | 1 | 2 |
| 33 | 0x3ffdc8 | 0x3ffdd4 | 1 | 0 |
| 34 | 0x3ffde8 | 0x3ffdf8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x3ffc84\n0x3ffca3"]
    BB1["Block 1\n0x3ffca4\n0x3ffcb3"]
    BB2["Block 2\n0x3ffcb4\n0x3ffcc3"]
    BB3["Block 3\n0x3ffcc4\n0x3ffccb"]
    BB4["Block 4\n0x3ffccc\n0x3ffcd7"]
    BB5["Block 5\n0x3ffcd8\n0x3ffcdb"]
    BB6["Block 6\n0x3ffcdc\n0x3ffceb"]
    BB7["Block 7\n0x3ffcec\n0x3ffcff"]
    BB8["Block 8\n0x3ffd00\n0x3ffd23"]
    BB9["Block 9\n0x3ffd24\n0x3ffd33"]
    BB10["Block 10\n0x3ffd34\n0x3ffd37"]
    BB11["Block 11\n0x3ffd38\n0x3ffd43"]
    BB12["Block 12\n0x3ffd44\n0x3ffd47"]
    BB13["Block 13\n0x3ffd48\n0x3ffd4b"]
    BB14["Block 14\n0x3ffd4c\n0x3ffd4f"]
    BB15["Block 15\n0x3ffd50\n0x3ffd5b"]
    BB16["Block 16\n0x3ffd5c\n0x3ffd63"]
    BB17["Block 17\n0x3ffd64\n0x3ffd6f"]
    BB18["Block 18\n0x3ffd70\n0x3ffd7b"]
    BB19["Block 19\n0x3ffd7c\n0x3ffd83"]
    BB20["Block 20\n0x3ffd84\n0x3ffd87"]
    BB21["Block 21\n0x3ffd88\n0x3ffd93"]
    BB22["Block 22\n0x3ffd94\n0x3ffd9b"]
    BB23["Block 23\n0x3ffd9c\n0x3ffd9f"]
    BB24["Block 24\n0x3ffda0\n0x3ffdab"]
    BB25["Block 25\n0x3ffdac\n0x3ffdaf"]
    BB26["Block 26\n0x3ffdb0\n0x3ffdbf"]
    BB27["Block 27\n0x3ffdc0\n0x3ffdc7"]
    BB28["Block 28\n0x3ffdc8\n0x3ffdd7"]
    BB29["Block 29\n0x3ffdd8\n0x3ffde7"]
    BB30["Block 30\n0x3ffde8\n0x3ffdfb"]
    BB31["Block 31\n0x3ffdfc\n0x3ffe1b"]
    BB32["Block 32\n0x3ffe1c\n0x3ffe3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB31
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
    BB9 -->|"CONDITIONAL JUMP"| BB32
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB29
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB30
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB30
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ffc84 | 0x3ffca3 | 8 |
| 1 | 0x3ffca4 | 0x3ffcb3 | 4 |
| 2 | 0x3ffcb4 | 0x3ffcc3 | 4 |
| 3 | 0x3ffcc4 | 0x3ffccb | 2 |
| 4 | 0x3ffccc | 0x3ffcd7 | 3 |
| 5 | 0x3ffcd8 | 0x3ffcdb | 1 |
| 6 | 0x3ffcdc | 0x3ffceb | 4 |
| 7 | 0x3ffcec | 0x3ffcff | 5 |
| 8 | 0x3ffd00 | 0x3ffd23 | 9 |
| 9 | 0x3ffd24 | 0x3ffd33 | 4 |
| 10 | 0x3ffd34 | 0x3ffd37 | 1 |
| 11 | 0x3ffd38 | 0x3ffd43 | 3 |
| 12 | 0x3ffd44 | 0x3ffd47 | 1 |
| 13 | 0x3ffd48 | 0x3ffd4b | 1 |
| 14 | 0x3ffd4c | 0x3ffd4f | 1 |
| 15 | 0x3ffd50 | 0x3ffd5b | 3 |
| 16 | 0x3ffd5c | 0x3ffd63 | 2 |
| 17 | 0x3ffd64 | 0x3ffd6f | 3 |
| 18 | 0x3ffd70 | 0x3ffd7b | 3 |
| 19 | 0x3ffd7c | 0x3ffd83 | 2 |
| 20 | 0x3ffd84 | 0x3ffd87 | 1 |
| 21 | 0x3ffd88 | 0x3ffd93 | 3 |
| 22 | 0x3ffd94 | 0x3ffd9b | 2 |
| 23 | 0x3ffd9c | 0x3ffd9f | 1 |
| 24 | 0x3ffda0 | 0x3ffdab | 3 |
| 25 | 0x3ffdac | 0x3ffdaf | 1 |
| 26 | 0x3ffdb0 | 0x3ffdbf | 4 |
| 27 | 0x3ffdc0 | 0x3ffdc7 | 2 |
| 28 | 0x3ffdc8 | 0x3ffdd7 | 4 |
| 29 | 0x3ffdd8 | 0x3ffde7 | 4 |
| 30 | 0x3ffde8 | 0x3ffdfb | 5 |
| 31 | 0x3ffdfc | 0x3ffe1b | 8 |
| 32 | 0x3ffe1c | 0x3ffe3b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 10 | 11 |
| 11 | 12 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 21 | 23 |
| 19 | 24 |
| 17 | 25 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 31 |
| 28 | 32 |
| 28 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |
| parameter | buffer | ALCvoid * |
| parameter | samples | typedef ALCsizei int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x100000d7, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3ffe3c, 8) |
| call_arg | callee: (ram, 0x3f9e74, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    alcRenderSamplesSOFT["alcRenderSamplesSOFT"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcRenderSamplesSOFT -->|"call"| pthread_mutex_lock_callee
    None_callee[""]
    alcRenderSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alcRenderSamplesSOFT -->|"call"| None_callee
    al_print_callee["al_print"]
    alcRenderSamplesSOFT -->|"call"| al_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcRenderSamplesSOFT -->|"call"| pthread_mutex_unlock_callee
    raise_callee["raise"]
    alcRenderSamplesSOFT -->|"call"| raise_callee
    raise_callee["raise"]
    alcRenderSamplesSOFT -->|"call"| raise_callee
    aluMixData_callee["aluMixData"]
    alcRenderSamplesSOFT -->|"call"| aluMixData_callee
    ALCdevice_DecRef_callee["ALCdevice_DecRef"]
    alcRenderSamplesSOFT -->|"call"| ALCdevice_DecRef_callee
    __assert2_callee["__assert2"]
    alcRenderSamplesSOFT -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    alcRenderSamplesSOFT -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3ffcac` | No | Yes | pthread_mutex_lock |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ffce4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ffce4` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3ffd20` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3ffd2c` | No | Yes | pthread_mutex_unlock |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ffd60` | No | Yes | raise |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ffd98` | No | Yes | raise |
| `aluMixData` | `—` | `0x3ffe3c` | `0x3ffde4` | No | No |  |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` | `0x3ffdf8` | No | No |  |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3ffe18` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3ffe38` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922e08` | — | — | DATA | No | Yes |
| `0x86c4f8` | — | — | INDIRECTION | No | Yes |
| `0x89e070` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alcRenderSamplesSOFT | — | WRITE | Yes | Yes |
