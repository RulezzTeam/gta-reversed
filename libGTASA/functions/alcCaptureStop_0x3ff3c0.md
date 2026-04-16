# Function: `alcCaptureStop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ff3c0` |
| **Signature** | `void alcCaptureStop(ALCdevice * device)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x3ff3c0` .. `0x3ff573` |

## Function Metadata

**Comment:**

ALc.c:3108
DWARF DIE: 215126
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ff3c0
 * Signature: void alcCaptureStop(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ALCdevice_DecRef @ 0x3f9e74 | (global)
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: BackendFuncs * * | BackendFuncs
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ALCdevice * | ALCdevice
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:3108
   DWARF DIE: 215126
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alcCaptureStop(ALCdevice *device)

{
  BackendFuncs **ppBVar1;
  RefCount RVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  ALCdevice **ppAVar7;
  ALCdevice *device_00;
  
                    /* Begin: inline ALCdevice * VerifyDevice(ALCdevice * device)
                       Unresolved local var: ALCdevice * tmpDevice@[???] */
  if (device == (ALCdevice *)0x0) {
    device_00 = (ALCdevice *)0x0;
    bVar4 = false;
  }
  else {
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar5 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x16b,
                "void EnterCriticalSection(CRITICAL_SECTION *)","ret == 0");
    }
    ppAVar7 = &DeviceList;
    do {
      device_00 = *ppAVar7;
      if (device_00 == (ALCdevice *)0x0) break;
      ppAVar7 = &device_00->next;
    } while (device_00 != device);
    if (device_00 != (ALCdevice *)0x0) {
      do {
                    /* Begin: inline void ALCdevice_IncRef(ALCdevice * device)
                       Begin: inline RefCount IncrementRef(RefCount * ptr) */
        RVar2 = device_00->ref;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(device_00,0x10);
        if (bVar4) {
          device_00->ref = RVar2 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (LogTrace < LogLevel) {
        al_print("(--)","ALCdevice_IncRef","%p increasing refcount to %u\n",device_00,
                 (ulong)(RVar2 + 1));
      }
    }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar5 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x171,
                "void LeaveCriticalSection(CRITICAL_SECTION *)","ret == 0");
    }
    if (device_00 == (ALCdevice *)0x0) {
      bVar4 = false;
    }
    else {
      if (device_00->Type == Capture) {
        ppBVar1 = &device_00->Funcs;
        (*(*ppBVar1)->Lock)(device_00);
        uVar6 = device_00->Flags;
        if ((int)uVar6 < 0) {
          (*(*ppBVar1)->StopCapture)(device_00);
          uVar6 = device_00->Flags;
        }
        device_00->Flags = uVar6 & 0x7fffffff;
        (*(*ppBVar1)->Unlock)(device_00);
        goto LAB_003ff518;
      }
      bVar4 = true;
    }
  }
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
  if (TrapALCError != '\0') {
    raise(5);
  }
  if (device_00 == (ALCdevice *)0x0) {
    LastNullDeviceError = 0xa001;
    if (!bVar4) {
      LastNullDeviceError = 0xa001;
      return;
    }
    device_00 = (ALCdevice *)0x0;
  }
  else {
    device_00->LastError = 0xa001;
    if (!bVar4) {
      return;
    }
  }
LAB_003ff518:
  ALCdevice_DecRef(device_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ff3d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3ff3d0` | **CBRANCH** | `` | `(ram, 0x3ff4c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ff3dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x10000140, 8)` | Direct function call |
| 3 | `0x3ff3dc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3ff3dc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3ff3dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3ff3dc` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ff3dc` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 8 | `0x3ff3e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3ff3e0` | **CBRANCH** | `` | `(ram, 0x3ff534, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ff3ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3ff3f4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 12 | `0x3ff3f4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3ff3f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x3ff3f8` | **CBRANCH** | `` | `(ram, 0x3ff408, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3ff3fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3ff400` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3ff404` | **CBRANCH** | `` | `(ram, 0x3ff3f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3ff408` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x3ff408` | **CBRANCH** | `` | `(ram, 0x3ff454, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3ff40c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 21 | `0x3ff40c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3ff40c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3ff40c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3ff40c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ff410` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x3ff414` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x3ff414` | **CALLOTHER** | `(unique, 0x10000148, 1)` | `(const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x3ff414` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3ff414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 30 | `0x3ff414` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x3ff414` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3ff414` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3ff414` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3ff414` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3ff414` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3ff414` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3ff414` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3ff414` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3ff414` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000148, 1)` | Type cast without changing bit representation |
| 40 | `0x3ff418` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x3ff418` | **CBRANCH** | `` | `(ram, 0x3ff40c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3ff428` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 43 | `0x3ff42c` | **CBRANCH** | `` | `(ram, 0x3ff454, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3ff43c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x3ff43c` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x3ff450` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000088, 8), (unique, 0x10000090, 8),...` | Direct function call |
| 47 | `0x3ff450` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3ff450` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3ff450` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3ff450` | **COPY** | `(unique, 0x10000088, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 51 | `0x3ff450` | **COPY** | `(unique, 0x10000090, 8)` | `(const, 0x833bc3, 8)` | Direct copy/assignment of a value |
| 52 | `0x3ff450` | **COPY** | `(unique, 0x10000098, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 53 | `0x3ff454` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3ff454` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3ff454` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3ff45c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x10000149, 8)` | Direct function call |
| 57 | `0x3ff45c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3ff45c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3ff45c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3ff45c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3ff45c` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 62 | `0x3ff460` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x3ff460` | **CBRANCH** | `` | `(ram, 0x3ff554, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3ff464` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x3ff464` | **CBRANCH** | `` | `(ram, 0x3ff4d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3ff468` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x3ff468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3ff46c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 69 | `0x3ff470` | **CBRANCH** | `` | `(ram, 0x3ff4d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3ff47c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3ff480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 72 | `0x3ff488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x3ff488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3ff48c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 75 | `0x3ff48c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3ff48c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3ff48c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3ff490` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x3ff490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3ff494` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000151, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 81 | `0x3ff494` | **CBRANCH** | `` | `(ram, 0x3ff4ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3ff494` | **CAST** | `(unique, 0x10000151, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 83 | `0x3ff498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 84 | `0x3ff4a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x3ff4a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3ff4a4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 87 | `0x3ff4a4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3ff4a4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3ff4a4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3ff4a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x3ff4a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3ff4ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 93 | `0x3ff4ac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3ff4ac` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3ff4ac` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3ff4ac` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3ff4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 98 | `0x3ff4b0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3ff4b0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3ff4b0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3ff4b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3ff4b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 103 | `0x3ff4bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x3ff4bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3ff4c0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 106 | `0x3ff4c0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3ff4c0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3ff4c0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3ff4c4` | **BRANCH** | `` | `(ram, 0x3ff518, 1)` | Unconditional jump to target address |
| 110 | `0x3ff4c8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 111 | `0x3ff4cc` | **BRANCH** | `` | `(ram, 0x3ff4dc, 1)` | Unconditional jump to target address |
| 112 | `0x3ff4cc` | **COPY** | `(unique, 0x10000085, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 113 | `0x3ff4d0` | **COPY** | `(unique, 0x10000086, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 114 | `0x3ff4d4` | **BRANCH** | `` | `(ram, 0x3ff4dc, 1)` | Unconditional jump to target address |
| 115 | `0x3ff4d8` | **COPY** | `(unique, 0x10000087, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 116 | `0x3ff4dc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3ff4dc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3ff4dc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3ff4dc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3ff4dc` | **MULTIEQUAL** | `(unique, 0x10000083, 1)` | `(unique, 0x10000087, 1), (unique, 0x10000086, 1), (unique, 0x10000085...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3ff4e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 122 | `0x3ff4e4` | **CBRANCH** | `` | `(ram, 0x3ff4f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x3ff4ec` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 124 | `0x3ff4ec` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3ff4ec` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3ff4ec` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3ff4f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 128 | `0x3ff4f0` | **CBRANCH** | `` | `(ram, 0x3ff504, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3ff4f0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3ff4f0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3ff4f0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3ff4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4)` | Store value to memory address |
| 133 | `0x3ff4f8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3ff4f8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3ff4f8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3ff4f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3ff4fc` | **CBRANCH** | `` | `(ram, 0x3ff518, 1), (unique, 0x10000082, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3ff4fc` | **BOOL_NEGATE** | `(unique, 0x10000082, 1)` | `(unique, 0x10000083, 1)` | Boolean NOT (logical negation) |
| 139 | `0x3ff50c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa001, 4)` | Direct copy/assignment of a value |
| 140 | `0x3ff510` | **CBRANCH** | `` | `(ram, 0x3ff528, 1), (unique, 0x10000084, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3ff510` | **BOOL_NEGATE** | `(unique, 0x10000084, 1)` | `(unique, 0x10000083, 1)` | Boolean NOT (logical negation) |
| 142 | `0x3ff514` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 143 | `0x3ff518` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3ff518` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3ff518` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3ff518` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3ff524` | **CALL** | `` | `(ram, 0x3f9e74, 8), (register, 0x4098, 8)` | Direct function call |
| 148 | `0x3ff524` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 149 | `0x3ff524` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3ff524` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 151 | `0x3ff524` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3ff524` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 153 | `0x3ff524` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3ff524` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 155 | `0x3ff528` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 156 | `0x3ff528` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 157 | `0x3ff528` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 158 | `0x3ff530` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 159 | `0x3ff530` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 160 | `0x3ff530` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 161 | `0x3ff530` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 162 | `0x3ff530` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa001, 4)` | Direct copy/assignment of a value |
| 163 | `0x3ff530` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 164 | `0x3ff530` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 165 | `0x3ff530` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 166 | `0x3ff550` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x100000a0, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 167 | `0x3ff550` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 168 | `0x3ff550` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3ff550` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 170 | `0x3ff550` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3ff550` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 172 | `0x3ff550` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3ff550` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 174 | `0x3ff550` | **COPY** | `(unique, 0x100000a0, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 175 | `0x3ff550` | **COPY** | `(unique, 0x100000b0, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 176 | `0x3ff550` | **COPY** | `(unique, 0x100000c0, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 177 | `0x3ff570` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x100000a8, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 178 | `0x3ff570` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 179 | `0x3ff570` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3ff570` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 181 | `0x3ff570` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3ff570` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 183 | `0x3ff570` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3ff570` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 185 | `0x3ff570` | **COPY** | `(unique, 0x100000a8, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 186 | `0x3ff570` | **COPY** | `(unique, 0x100000b8, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 187 | `0x3ff570` | **COPY** | `(unique, 0x100000c8, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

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
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (unique, 0x46200, 4) | ? | — | 70 | 112 | 42 |
| ppBVar1 | (unique, 0x24100, 8) | ? | — | 181 | 978 | 797 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 82 | 994 | 912 |
| bVar4 | (unique, 0x10000083, 1) | ? | — | 957 | 959 | 2 |
| bVar4 | (unique, 0x10000085, 1) | ? | — | 958 | 960 | 2 |
| bVar4 | (unique, 0x10000086, 1) | ? | — | 958 | 961 | 3 |
| bVar4 | (unique, 0x10000087, 1) | ? | — | 958 | 962 | 4 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 86 | 449 | 363 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 79 | 449 | 370 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 84 | 449 | 365 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 189 | 996 | 807 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 205 | 802 | 597 |
| uVar6 | (register, 0x4040, 4) | ? | — | 207 | 802 | 595 |
| iVar5 | (register, 0x4000, 4) | ? | — | 31 | 32 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 149 | 150 | 1 |
| device | (register, 0x4000, 8) | ? | — | 20 | 54 | 34 |
| device_00 | (register, 0x4098, 8) | ? | — | 234 | 780 | 546 |
| device_00 | (register, 0x4098, 8) | ? | — | 47 | 983 | 936 |
| device_00 | (register, 0x4098, 8) | ? | — | 246 | 985 | 739 |
| device_00 | (register, 0x4098, 8) | ? | — | 278 | 780 | 502 |
| device_00 | (register, 0x4098, 8) | ? | — | 340 | 782 | 442 |
| ppAVar7 | (unique, 0x23700, 8) | ? | — | 39 | 759 | 720 |
| ppAVar7 | (unique, 0x24100, 8) | ? | — | 759 | 974 | 215 |
| ppAVar7 | (register, 0x4048, 8) | ? | — | 47 | 759 | 712 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (unique, 0x10000083, 1) | 0x3ff4dc | BOOL_NEGATE@0x3ff510, BOOL_NEGATE@0x3ff4fc |
| cVar3 | (unique, 0x71f00, 1) | 0x3ff414 | INT_NOTEQUAL@0x3ff418 |
| uVar6 | (register, 0x4040, 4) | 0x3ff4ac | INT_AND@0x3ff4ac |
| device_00 | (register, 0x4098, 8) | 0x3ff518 | CALL@0x3ff524 |
| device_00 | (register, 0x4098, 8) | 0x3ff4dc | INT_EQUAL@0x3ff4f0, PTRSUB@0x3ff4f8, MULTIEQUAL@0x3ff518 |
| ppAVar7 | (register, 0x4048, 8) | 0x3ff3f4 | LOAD@0x3ff3f4 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 74

## Decompiler AST

Nodes: 408 | Edges: 407

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ff3c0 | — |
| block_1 | BlockNode | B1 | 0x3ff4c8 | — |
| block_2 | BlockNode | B2 | 0x3ff3d4 | — |
| block_3 | BlockNode | B3 | 0x3ff534 | — |
| block_4 | BlockNode | B4 | 0x3ff3e4 | — |
| block_5 | BlockNode | B5 | 0x3ff3f4 | — |
| block_6 | BlockNode | B6 | 0x3ff3fc | — |
| block_7 | BlockNode | B7 | 0x3ff408 | — |
| block_8 | BlockNode | B8 | 0x3ff40c | — |
| block_9 | BlockNode | B9 | 0x3ff414 | — |
| block_10 | BlockNode | B10 | 0x3ff414 | — |
| block_11 | BlockNode | B11 | 0x3ff41c | — |
| block_12 | BlockNode | B12 | 0x3ff430 | — |
| block_13 | BlockNode | B13 | 0x3ff454 | — |
| block_14 | BlockNode | B14 | 0x3ff554 | — |
| block_15 | BlockNode | B15 | 0x3ff464 | — |
| block_16 | BlockNode | B16 | 0x3ff4d0 | — |
| block_17 | BlockNode | B17 | 0x3ff468 | — |
| block_18 | BlockNode | B18 | 0x3ff474 | — |
| block_19 | BlockNode | B19 | 0x3ff498 | — |
| block_20 | BlockNode | B20 | 0x3ff4ac | — |
| block_21 | BlockNode | B21 | 0x3ff4d8 | — |
| block_22 | BlockNode | B22 | 0x3ff4dc | — |
| block_23 | BlockNode | B23 | 0x3ff4e8 | — |
| block_24 | BlockNode | B24 | 0x3ff4f0 | — |
| block_25 | BlockNode | B25 | 0x3ff504 | — |
| block_26 | BlockNode | B26 | 0x3ff528 | — |
| block_27 | BlockNode | B27 | 0x3ff514 | — |
| block_28 | BlockNode | B28 | 0x3ff4f4 | — |
| block_29 | BlockNode | B29 | 0x3ff528 | — |
| block_30 | BlockNode | B30 | 0x3ff518 | — |
| stmt_0 | StmtNode | assignment | 0x3ff3d0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ff3d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3ff4c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3ff3dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x10000140, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ff3dc | 3 |
| expr_7 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ff3dc | 4 |
| expr_9 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ff3dc | 5 |
| expr_11 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ff3dc | 6 |
| expr_13 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ff3dc | 7 |
| expr_15 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ff3e0 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3ff3e0 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ff534, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ff3ec | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9b41e8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3ff3f4 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ff3f4 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ff3f8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3ff3f8 | 14 |
| expr_29 | ExprNode | None (ram, 0x3ff408, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ff3fc | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ff400 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (const, 0x16210, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3ff404 | 17 |
| expr_35 | ExprNode | None (ram, 0x3ff3f4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ff408 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3ff408 | 19 |
| expr_39 | ExprNode | None (ram, 0x3ff454, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3ff40c | 20 |
| expr_41 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ff40c | 21 |
| expr_43 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ff40c | 22 |
| expr_45 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ff40c | 23 |
| expr_47 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ff40c | 24 |
| expr_49 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ff410 | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ff414 | 26 |
| expr_53 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | call | 0x3ff414 | 27 |
| expr_55 | ExprNode | (unique, 0x10000148, 1) (const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10... | — | — |
| stmt_56 | StmtNode | branch | 0x3ff414 | 28 |
| expr_57 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_58 | StmtNode | store | 0x3ff414 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | call | 0x3ff414 | 30 |
| expr_61 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ff414 | 31 |
| expr_63 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ff414 | 32 |
| expr_65 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x53, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ff414 | 33 |
| expr_67 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ff414 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ff414 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ff414 | 36 |
| expr_73 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ff414 | 37 |
| expr_75 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ff414 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ff414 | 39 |
| expr_79 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000148, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ff418 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x3ff418 | 41 |
| expr_83 | ExprNode | None (ram, 0x3ff40c, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ff428 | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (ram, 0x95d958, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3ff42c | 43 |
| expr_87 | ExprNode | None (ram, 0x3ff454, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ff43c | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ff43c | 45 |
| expr_91 | ExprNode | (register, 0x4020, 8) (unique, 0x22f00, 4) | — | — |
| stmt_92 | StmtNode | call | 0x3ff450 | 46 |
| expr_93 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000088, 8), (unique, 0x10000090, 8), (u... | — | — |
| stmt_94 | StmtNode | assignment | 0x3ff450 | 47 |
| expr_95 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x8b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ff450 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x8b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ff450 | 49 |
| expr_99 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x8b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ff450 | 50 |
| expr_101 | ExprNode | (unique, 0x10000088, 8) (const, 0x833bbe, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ff450 | 51 |
| expr_103 | ExprNode | (unique, 0x10000090, 8) (const, 0x833bc3, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ff450 | 52 |
| expr_105 | ExprNode | (unique, 0x10000098, 8) (const, 0x833bd4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ff454 | 53 |
| expr_107 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ff454 | 54 |
| expr_109 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ff454 | 55 |
| expr_111 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_112 | StmtNode | call | 0x3ff45c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x10000149, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ff45c | 57 |
| expr_115 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x95, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ff45c | 58 |
| expr_117 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x95, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ff45c | 59 |
| expr_119 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x95, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ff45c | 60 |
| expr_121 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ff45c | 61 |
| expr_123 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ff460 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3ff460 | 63 |
| expr_127 | ExprNode | None (ram, 0x3ff554, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ff464 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3ff464 | 65 |
| expr_131 | ExprNode | None (ram, 0x3ff4d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x3ff468 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ff468 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ff46c | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x3ff470 | 69 |
| expr_139 | ExprNode | None (ram, 0x3ff4d8, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ff47c | 70 |
| expr_141 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (const, 0x161f8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3ff480 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3ff488 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ff488 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_148 | StmtNode | call | 0x3ff48c | 74 |
| expr_149 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ff48c | 75 |
| expr_151 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xbb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ff48c | 76 |
| expr_153 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xbb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ff48c | 77 |
| expr_155 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xbb, 4) | — | — |
| stmt_156 | StmtNode | load | 0x3ff490 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ff490 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0xf4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ff494 | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000151, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x3ff494 | 81 |
| expr_163 | ExprNode | None (ram, 0x3ff4ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ff494 | 82 |
| expr_165 | ExprNode | (unique, 0x10000151, 4) (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | load | 0x3ff498 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3ff4a0 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ff4a0 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_172 | StmtNode | call | 0x3ff4a4 | 86 |
| expr_173 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ff4a4 | 87 |
| expr_175 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xcb, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ff4a4 | 88 |
| expr_177 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xcb, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ff4a4 | 89 |
| expr_179 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xcb, 4) | — | — |
| stmt_180 | StmtNode | load | 0x3ff4a8 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ff4a8 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0xf4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ff4ac | 92 |
| expr_185 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7fffffff, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ff4ac | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ff4ac | 94 |
| expr_189 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ff4ac | 95 |
| expr_191 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ff4ac | 96 |
| expr_193 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_194 | StmtNode | store | 0x3ff4b0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ff4b0 | 98 |
| expr_197 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xd2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ff4b0 | 99 |
| expr_199 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xd2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ff4b0 | 100 |
| expr_201 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ff4b0 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0xf4, 8) | — | — |
| stmt_204 | StmtNode | load | 0x3ff4b4 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_206 | StmtNode | load | 0x3ff4bc | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ff4bc | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_210 | StmtNode | call | 0x3ff4c0 | 105 |
| expr_211 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ff4c0 | 106 |
| expr_213 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xda, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ff4c0 | 107 |
| expr_215 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xda, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ff4c0 | 108 |
| expr_217 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xda, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x3ff4c4 | 109 |
| expr_219 | ExprNode | None (ram, 0x3ff518, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ff4c8 | 110 |
| expr_221 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x3ff4cc | 111 |
| expr_223 | ExprNode | None (ram, 0x3ff4dc, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ff4cc | 112 |
| expr_225 | ExprNode | (unique, 0x10000085, 1) (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ff4d0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000086, 1) (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x3ff4d4 | 114 |
| expr_229 | ExprNode | None (ram, 0x3ff4dc, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ff4d8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000087, 1) (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ff4dc | 116 |
| expr_233 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_234 | StmtNode | assignment | 0x3ff4dc | 117 |
| expr_235 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ff4dc | 118 |
| expr_237 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ff4dc | 119 |
| expr_239 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ff4dc | 120 |
| expr_241 | ExprNode | (unique, 0x10000083, 1) (unique, 0x10000087, 1), (unique, 0x10000086, 1), (un... | — | — |
| stmt_242 | StmtNode | assignment | 0x3ff4e4 | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x3ff4e4 | 122 |
| expr_245 | ExprNode | None (ram, 0x3ff4f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | call | 0x3ff4ec | 123 |
| expr_247 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ff4ec | 124 |
| expr_249 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xf5, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ff4ec | 125 |
| expr_251 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xf5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ff4ec | 126 |
| expr_253 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xf5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ff4f0 | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x3ff4f0 | 128 |
| expr_257 | ExprNode | None (ram, 0x3ff504, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ff4f0 | 129 |
| expr_259 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ff4f0 | 130 |
| expr_261 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ff4f0 | 131 |
| expr_263 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_264 | StmtNode | store | 0x3ff4f8 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ff4f8 | 133 |
| expr_267 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xfa, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ff4f8 | 134 |
| expr_269 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xfa, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ff4f8 | 135 |
| expr_271 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xfa, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ff4f8 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x3ff4fc | 137 |
| expr_275 | ExprNode | None (ram, 0x3ff518, 1), (unique, 0x10000082, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ff4fc | 138 |
| expr_277 | ExprNode | (unique, 0x10000082, 1) (unique, 0x10000083, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ff50c | 139 |
| expr_279 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa001, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x3ff510 | 140 |
| expr_281 | ExprNode | None (ram, 0x3ff528, 1), (unique, 0x10000084, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ff510 | 141 |
| expr_283 | ExprNode | (unique, 0x10000084, 1) (unique, 0x10000083, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ff514 | 142 |
| expr_285 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ff518 | 143 |
| expr_287 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_288 | StmtNode | assignment | 0x3ff518 | 144 |
| expr_289 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ff518 | 145 |
| expr_291 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ff518 | 146 |
| expr_293 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_294 | StmtNode | call | 0x3ff524 | 147 |
| expr_295 | ExprNode | None (ram, 0x3f9e74, 8), (register, 0x4098, 8) | — | — |
| stmt_296 | StmtNode | return | 0x3ff524 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ff524 | 149 |
| expr_299 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xea, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ff524 | 150 |
| expr_301 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ff524 | 151 |
| expr_303 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xea, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ff524 | 152 |
| expr_305 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ff524 | 153 |
| expr_307 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xea, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ff524 | 154 |
| expr_309 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ff528 | 155 |
| expr_311 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ff528 | 156 |
| expr_313 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ff528 | 157 |
| expr_315 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_316 | StmtNode | return | 0x3ff530 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ff530 | 159 |
| expr_319 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ff530 | 160 |
| expr_321 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ff530 | 161 |
| expr_323 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ff530 | 162 |
| expr_325 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa001, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ff530 | 163 |
| expr_327 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ff530 | 164 |
| expr_329 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_330 | StmtNode | return | 0x3ff530 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | call | 0x3ff550 | 166 |
| expr_333 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x100000a0, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_334 | StmtNode | return | 0x3ff550 | 167 |
| expr_335 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ff550 | 168 |
| expr_337 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x151, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ff550 | 169 |
| expr_339 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ff550 | 170 |
| expr_341 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x151, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ff550 | 171 |
| expr_343 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ff550 | 172 |
| expr_345 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x151, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ff550 | 173 |
| expr_347 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ff550 | 174 |
| expr_349 | ExprNode | (unique, 0x100000a0, 8) (const, 0x8340e5, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ff550 | 175 |
| expr_351 | ExprNode | (unique, 0x100000b0, 8) (const, 0x834141, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3ff550 | 176 |
| expr_353 | ExprNode | (unique, 0x100000c0, 8) (const, 0x834179, 8) | — | — |
| stmt_354 | StmtNode | call | 0x3ff570 | 177 |
| expr_355 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x100000a8, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_356 | StmtNode | return | 0x3ff570 | 178 |
| expr_357 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ff570 | 179 |
| expr_359 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x134, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ff570 | 180 |
| expr_361 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ff570 | 181 |
| expr_363 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x134, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ff570 | 182 |
| expr_365 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ff570 | 183 |
| expr_367 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x134, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ff570 | 184 |
| expr_369 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ff570 | 185 |
| expr_371 | ExprNode | (unique, 0x100000a8, 8) (const, 0x8340e5, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ff570 | 186 |
| expr_373 | ExprNode | (unique, 0x100000b8, 8) (const, 0x834141, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ff570 | 187 |
| expr_375 | ExprNode | (unique, 0x100000c8, 8) (const, 0x8341a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ff3d0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3ff3d0 | if ((unique, 0x31600, 1)) goto (ram, 0x3ff4c8, 1) |  | (ram, 0x3ff4c8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3ff3dc | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x10000140, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x10000140, 8) | inferred |
| 3 | 0x3ff3dc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x1f, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x3ff3dc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x1f, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x1f, 4) | inferred |
| 5 | 0x3ff3dc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x3ff3dc | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 7 | 0x3ff3dc | (unique, 0x10000140, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x10000140, 8) | (unique, 0x100000d0, 8) | inferred |
| 8 | 0x3ff3e0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3ff3e0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ff534, 1) |  | (ram, 0x3ff534, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x3ff3ec | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41e8, 8) | inferred |
| 11 | 0x3ff3f4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 12 | 0x3ff3f4 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 13 | 0x3ff3f8 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3ff3f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ff408, 1) |  | (ram, 0x3ff408, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3ff3fc | (register, 0x108, 1) = int_notequal((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3ff400 | (unique, 0x24100, 8) = ptrsub((register, 0x4098, 8), (const, 0x16210, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (const, 0x16210, 8) | inferred |
| 17 | 0x3ff404 | if ((register, 0x108, 1)) goto (ram, 0x3ff3f4, 1) |  | (ram, 0x3ff3f4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3ff408 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3ff408 | if ((unique, 0x31600, 1)) goto (ram, 0x3ff454, 1) |  | (ram, 0x3ff454, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3ff40c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 21 | 0x3ff40c | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 22 | 0x3ff40c | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 23 | 0x3ff40c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 24 | 0x3ff40c | (unique, 0x100000e8, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3ff410 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 26 | 0x3ff414 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x3ff414 | (unique, 0x10000148, 1) = (const, 0x3f, 4)((register, 0x4098, 8), (const, 0x10, 1)) | (unique, 0x10000148, 1) | (const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10, 1) | inferred |
| 28 | 0x3ff414 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 29 | 0x3ff414 | *((unique, 0x100000f0, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (unique, 0x22f00, 4) | exact |
| 30 | 0x3ff414 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 31 | 0x3ff414 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 32 | 0x3ff414 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x53, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x53, 4) | inferred |
| 33 | 0x3ff414 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 34 | 0x3ff414 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x53, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x53, 4) | inferred |
| 35 | 0x3ff414 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 36 | 0x3ff414 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x53, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x53, 4) | inferred |
| 37 | 0x3ff414 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 38 | 0x3ff414 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3ff414 | (unique, 0x72200, 1) = cast((unique, 0x10000148, 1)) | (unique, 0x72200, 1) | (unique, 0x10000148, 1) | inferred |
| 40 | 0x3ff418 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 41 | 0x3ff418 | if ((unique, 0x31300, 1)) goto (ram, 0x3ff40c, 1) |  | (ram, 0x3ff40c, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x3ff428 | (register, 0x105, 1) = int_less((const, 0x3, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (ram, 0x95d958, 4) | inferred |
| 43 | 0x3ff42c | if ((register, 0x105, 1)) goto (ram, 0x3ff454, 1) |  | (ram, 0x3ff454, 1), (register, 0x105, 1) | inferred |
| 44 | 0x3ff43c | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 45 | 0x3ff43c | (register, 0x4020, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4020, 8) | (unique, 0x22f00, 4) | inferred |
| 46 | 0x3ff450 | (ram, 0x3f9044, 8)((unique, 0x10000088, 8), (unique, 0x10000090, 8), (unique, 0x10000098, 8), (register, 0x4098, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000088, 8), (unique, 0x10000090, 8... | inferred |
| 47 | 0x3ff450 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x8b, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x8b, 4) | inferred |
| 48 | 0x3ff450 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x8b, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x8b, 4) | inferred |
| 49 | 0x3ff450 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x8b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x8b, 4) | inferred |
| 50 | 0x3ff450 | (unique, 0x10000088, 8) = copy((const, 0x833bbe, 8)) | (unique, 0x10000088, 8) | (const, 0x833bbe, 8) | inferred |
| 51 | 0x3ff450 | (unique, 0x10000090, 8) = copy((const, 0x833bc3, 8)) | (unique, 0x10000090, 8) | (const, 0x833bc3, 8) | inferred |
| 52 | 0x3ff450 | (unique, 0x10000098, 8) = copy((const, 0x833bd4, 8)) | (unique, 0x10000098, 8) | (const, 0x833bd4, 8) | inferred |
| 53 | 0x3ff454 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 54 | 0x3ff454 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 55 | 0x3ff454 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 56 | 0x3ff45c | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x10000149, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x10000149, 8) | inferred |
| 57 | 0x3ff45c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x95, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x95, 4) | inferred |
| 58 | 0x3ff45c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x95, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x95, 4) | inferred |
| 59 | 0x3ff45c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x95, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x95, 4) | inferred |
| 60 | 0x3ff45c | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 61 | 0x3ff45c | (unique, 0x10000149, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x10000149, 8) | (unique, 0x100000d8, 8) | inferred |
| 62 | 0x3ff460 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x3ff460 | if ((unique, 0x31300, 1)) goto (ram, 0x3ff554, 1) |  | (ram, 0x3ff554, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x3ff464 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3ff464 | if ((unique, 0x31600, 1)) goto (ram, 0x3ff4d0, 1) |  | (ram, 0x3ff4d0, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x3ff468 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x3ff468 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 68 | 0x3ff46c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 69 | 0x3ff470 | if ((register, 0x108, 1)) goto (ram, 0x3ff4d8, 1) |  | (ram, 0x3ff4d8, 1), (register, 0x108, 1) | inferred |
| 70 | 0x3ff47c | (unique, 0x24100, 8) = ptrsub((register, 0x4098, 8), (const, 0x161f8, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (const, 0x161f8, 8) | inferred |
| 71 | 0x3ff480 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 72 | 0x3ff488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x3ff488 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 74 | 0x3ff48c | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 75 | 0x3ff48c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xbb, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xbb, 4) | inferred |
| 76 | 0x3ff48c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xbb, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xbb, 4) | inferred |
| 77 | 0x3ff48c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xbb, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xbb, 4) | inferred |
| 78 | 0x3ff490 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x3ff490 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0xf4, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0xf4, 8) | inferred |
| 80 | 0x3ff494 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000151, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000151, 4), (const, 0x0, 4) | inferred |
| 81 | 0x3ff494 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ff4ac, 1) |  | (ram, 0x3ff4ac, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x3ff494 | (unique, 0x10000151, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000151, 4) | (unique, 0x48f00, 4) | inferred |
| 83 | 0x3ff498 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 84 | 0x3ff4a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x3ff4a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 86 | 0x3ff4a4 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 87 | 0x3ff4a4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xcb, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xcb, 4) | inferred |
| 88 | 0x3ff4a4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xcb, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xcb, 4) | inferred |
| 89 | 0x3ff4a4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xcb, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xcb, 4) | inferred |
| 90 | 0x3ff4a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x3ff4a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0xf4, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0xf4, 8) | inferred |
| 92 | 0x3ff4ac | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7fffffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7fffffff, 4) | inferred |
| 93 | 0x3ff4ac | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 94 | 0x3ff4ac | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 95 | 0x3ff4ac | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 96 | 0x3ff4ac | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 97 | 0x3ff4b0 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 98 | 0x3ff4b0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xd2, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xd2, 4) | inferred |
| 99 | 0x3ff4b0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xd2, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xd2, 4) | inferred |
| 100 | 0x3ff4b0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd2, 4) | inferred |
| 101 | 0x3ff4b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0xf4, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0xf4, 8) | inferred |
| 102 | 0x3ff4b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 103 | 0x3ff4bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x3ff4bc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 105 | 0x3ff4c0 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 106 | 0x3ff4c0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xda, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xda, 4) | inferred |
| 107 | 0x3ff4c0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xda, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xda, 4) | inferred |
| 108 | 0x3ff4c0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xda, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xda, 4) | inferred |
| 109 | 0x3ff4c4 | branch((ram, 0x3ff518, 1)) |  | (ram, 0x3ff518, 1) | inferred |
| 110 | 0x3ff4c8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 111 | 0x3ff4cc | branch((ram, 0x3ff4dc, 1)) |  | (ram, 0x3ff4dc, 1) | inferred |
| 112 | 0x3ff4cc | (unique, 0x10000085, 1) = copy((const, 0x0, 1)) | (unique, 0x10000085, 1) | (const, 0x0, 1) | inferred |
| 113 | 0x3ff4d0 | (unique, 0x10000086, 1) = copy((const, 0x0, 1)) | (unique, 0x10000086, 1) | (const, 0x0, 1) | inferred |
| 114 | 0x3ff4d4 | branch((ram, 0x3ff4dc, 1)) |  | (ram, 0x3ff4dc, 1) | inferred |
| 115 | 0x3ff4d8 | (unique, 0x10000087, 1) = copy((const, 0x1, 1)) | (unique, 0x10000087, 1) | (const, 0x1, 1) | inferred |
| 116 | 0x3ff4dc | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 117 | 0x3ff4dc | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 118 | 0x3ff4dc | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 119 | 0x3ff4dc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 120 | 0x3ff4dc | (unique, 0x10000083, 1) = phi((unique, 0x10000087, 1), (unique, 0x10000086, 1), (unique, 0x10000085, 1)) | (unique, 0x10000083, 1) | (unique, 0x10000087, 1), (unique, 0x10000086, 1), (unique, 0x100000... | inferred |
| 121 | 0x3ff4e4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 122 | 0x3ff4e4 | if ((unique, 0x31500, 1)) goto (ram, 0x3ff4f0, 1) |  | (ram, 0x3ff4f0, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x3ff4ec | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 124 | 0x3ff4ec | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xf5, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xf5, 4) | inferred |
| 125 | 0x3ff4ec | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xf5, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xf5, 4) | inferred |
| 126 | 0x3ff4ec | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xf5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xf5, 4) | inferred |
| 127 | 0x3ff4f0 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 128 | 0x3ff4f0 | if ((unique, 0x31600, 1)) goto (ram, 0x3ff504, 1) |  | (ram, 0x3ff504, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x3ff4f0 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 130 | 0x3ff4f0 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 131 | 0x3ff4f0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 132 | 0x3ff4f8 | *((unique, 0xc000, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4) | exact |
| 133 | 0x3ff4f8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xfa, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xfa, 4) | inferred |
| 134 | 0x3ff4f8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xfa, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xfa, 4) | inferred |
| 135 | 0x3ff4f8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xfa, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xfa, 4) | inferred |
| 136 | 0x3ff4f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 137 | 0x3ff4fc | if ((unique, 0x10000082, 1)) goto (ram, 0x3ff518, 1) |  | (ram, 0x3ff518, 1), (unique, 0x10000082, 1) | inferred |
| 138 | 0x3ff4fc | (unique, 0x10000082, 1) = bool_negate((unique, 0x10000083, 1)) | (unique, 0x10000082, 1) | (unique, 0x10000083, 1) | inferred |
| 139 | 0x3ff50c | (ram, 0x9b40e8, 4) = copy((const, 0xa001, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa001, 4) | inferred |
| 140 | 0x3ff510 | if ((unique, 0x10000084, 1)) goto (ram, 0x3ff528, 1) |  | (ram, 0x3ff528, 1), (unique, 0x10000084, 1) | inferred |
| 141 | 0x3ff510 | (unique, 0x10000084, 1) = bool_negate((unique, 0x10000083, 1)) | (unique, 0x10000084, 1) | (unique, 0x10000083, 1) | inferred |
| 142 | 0x3ff514 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 143 | 0x3ff518 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 144 | 0x3ff518 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 145 | 0x3ff518 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 146 | 0x3ff518 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 147 | 0x3ff524 | (ram, 0x3f9e74, 8)((register, 0x4098, 8)) |  | (ram, 0x3f9e74, 8), (register, 0x4098, 8) | inferred |
| 148 | 0x3ff524 | return  |  | (const, 0x0, 8) | inferred |
| 149 | 0x3ff524 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xea, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xea, 4) | inferred |
| 150 | 0x3ff524 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 151 | 0x3ff524 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xea, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xea, 4) | inferred |
| 152 | 0x3ff524 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 153 | 0x3ff524 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xea, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xea, 4) | inferred |
| 154 | 0x3ff524 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 155 | 0x3ff528 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 156 | 0x3ff528 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 157 | 0x3ff528 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 158 | 0x3ff530 | return  |  | (const, 0x0, 8) | inferred |
| 159 | 0x3ff530 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 160 | 0x3ff530 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 161 | 0x3ff530 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 162 | 0x3ff530 | (ram, 0x9b40e8, 4) = copy((const, 0xa001, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa001, 4) | inferred |
| 163 | 0x3ff530 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 164 | 0x3ff530 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 165 | 0x3ff530 | return  |  | (const, 0x0, 8) | inferred |
| 166 | 0x3ff550 | (ram, 0x3303a0, 8)((unique, 0x100000a0, 8), (const, 0x16b, 8), (unique, 0x100000c0, 8), (unique, 0x100000b0, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x100000a0, 8), (const, 0x16b, 8), (un... | inferred |
| 167 | 0x3ff550 | return  |  | (const, 0x1, 4) | inferred |
| 168 | 0x3ff550 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x151, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x151, 4) | inferred |
| 169 | 0x3ff550 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 170 | 0x3ff550 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x151, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x151, 4) | inferred |
| 171 | 0x3ff550 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 172 | 0x3ff550 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x151, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x151, 4) | inferred |
| 173 | 0x3ff550 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 174 | 0x3ff550 | (unique, 0x100000a0, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x100000a0, 8) | (const, 0x8340e5, 8) | inferred |
| 175 | 0x3ff550 | (unique, 0x100000b0, 8) = copy((const, 0x834141, 8)) | (unique, 0x100000b0, 8) | (const, 0x834141, 8) | inferred |
| 176 | 0x3ff550 | (unique, 0x100000c0, 8) = copy((const, 0x834179, 8)) | (unique, 0x100000c0, 8) | (const, 0x834179, 8) | inferred |
| 177 | 0x3ff570 | (ram, 0x3303a0, 8)((unique, 0x100000a8, 8), (const, 0x171, 8), (unique, 0x100000c8, 8), (unique, 0x100000b8, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x100000a8, 8), (const, 0x171, 8), (un... | inferred |
| 178 | 0x3ff570 | return  |  | (const, 0x1, 4) | inferred |
| 179 | 0x3ff570 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x134, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x134, 4) | inferred |
| 180 | 0x3ff570 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 181 | 0x3ff570 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x134, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x134, 4) | inferred |
| 182 | 0x3ff570 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 183 | 0x3ff570 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x134, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x134, 4) | inferred |
| 184 | 0x3ff570 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 185 | 0x3ff570 | (unique, 0x100000a8, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x100000a8, 8) | (const, 0x8340e5, 8) | inferred |
| 186 | 0x3ff570 | (unique, 0x100000b8, 8) = copy((const, 0x834141, 8)) | (unique, 0x100000b8, 8) | (const, 0x834141, 8) | inferred |
| 187 | 0x3ff570 | (unique, 0x100000c8, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x100000c8, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x3ff3c0\n0x3ff3d0"]
    BB1["Block 1\n0x3ff4c8\n0x3ff4cc"]
    BB2["Block 2\n0x3ff3d4\n0x3ff3e0"]
    BB3["Block 3\n0x3ff534\n0x3ff550"]
    BB4["Block 4\n0x3ff3e4\n0x3ff3f0"]
    BB5["Block 5\n0x3ff3f4\n0x3ff3f8"]
    BB6["Block 6\n0x3ff3fc\n0x3ff404"]
    BB7["Block 7\n0x3ff408\n0x3ff408"]
    BB8["Block 8\n0x3ff40c\n0x3ff414"]
    BB9["Block 9\n0x3ff414\n0x3ff414"]
    BB10["Block 10\n0x3ff414\n0x3ff418"]
    BB11["Block 11\n0x3ff41c\n0x3ff42c"]
    BB12["Block 12\n0x3ff430\n0x3ff450"]
    BB13["Block 13\n0x3ff454\n0x3ff460"]
    BB14["Block 14\n0x3ff554\n0x3ff570"]
    BB15["Block 15\n0x3ff464\n0x3ff464"]
    BB16["Block 16\n0x3ff4d0\n0x3ff4d4"]
    BB17["Block 17\n0x3ff468\n0x3ff470"]
    BB18["Block 18\n0x3ff474\n0x3ff494"]
    BB19["Block 19\n0x3ff498\n0x3ff4a8"]
    BB20["Block 20\n0x3ff4ac\n0x3ff4c4"]
    BB21["Block 21\n0x3ff4d8\n0x3ff4d8"]
    BB22["Block 22\n0x3ff4dc\n0x3ff4e4"]
    BB23["Block 23\n0x3ff4e8\n0x3ff4ec"]
    BB24["Block 24\n0x3ff4f0\n0x3ff4f0"]
    BB25["Block 25\n0x3ff504\n0x3ff510"]
    BB26["Block 26\n0x3ff528\n0x3ff530"]
    BB27["Block 27\n0x3ff514\n0x3ff514"]
    BB28["Block 28\n0x3ff4f4\n0x3ff4fc"]
    BB29["Block 29\n0x3ff528\n0x3ff530"]
    BB30["Block 30\n0x3ff518\n0x3ff524"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB22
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
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB30
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB29
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ff3c0 | 0x3ff3d0 | 0 | 2 |
| 1 | 0x3ff4c8 | 0x3ff4cc | 1 | 1 |
| 2 | 0x3ff3d4 | 0x3ff3e0 | 1 | 2 |
| 3 | 0x3ff534 | 0x3ff550 | 1 | 0 |
| 4 | 0x3ff3e4 | 0x3ff3f0 | 1 | 1 |
| 5 | 0x3ff3f4 | 0x3ff3f8 | 2 | 2 |
| 6 | 0x3ff3fc | 0x3ff404 | 1 | 2 |
| 7 | 0x3ff408 | 0x3ff408 | 2 | 2 |
| 8 | 0x3ff40c | 0x3ff414 | 2 | 2 |
| 9 | 0x3ff414 | 0x3ff414 | 1 | 1 |
| 10 | 0x3ff414 | 0x3ff418 | 2 | 2 |
| 11 | 0x3ff41c | 0x3ff42c | 1 | 2 |
| 12 | 0x3ff430 | 0x3ff450 | 1 | 1 |
| 13 | 0x3ff454 | 0x3ff460 | 3 | 2 |
| 14 | 0x3ff554 | 0x3ff570 | 1 | 0 |
| 15 | 0x3ff464 | 0x3ff464 | 1 | 2 |
| 16 | 0x3ff4d0 | 0x3ff4d4 | 1 | 1 |
| 17 | 0x3ff468 | 0x3ff470 | 1 | 2 |
| 18 | 0x3ff474 | 0x3ff494 | 1 | 2 |
| 19 | 0x3ff498 | 0x3ff4a8 | 1 | 1 |
| 20 | 0x3ff4ac | 0x3ff4c4 | 2 | 1 |
| 21 | 0x3ff4d8 | 0x3ff4d8 | 1 | 1 |
| 22 | 0x3ff4dc | 0x3ff4e4 | 3 | 2 |
| 23 | 0x3ff4e8 | 0x3ff4ec | 1 | 1 |
| 24 | 0x3ff4f0 | 0x3ff4f0 | 2 | 2 |
| 25 | 0x3ff504 | 0x3ff510 | 1 | 2 |
| 26 | 0x3ff528 | 0x3ff530 | 1 | 0 |
| 27 | 0x3ff514 | 0x3ff514 | 1 | 1 |
| 28 | 0x3ff4f4 | 0x3ff4fc | 1 | 2 |
| 29 | 0x3ff528 | 0x3ff530 | 1 | 0 |
| 30 | 0x3ff518 | 0x3ff524 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x3ff3c0\n0x3ff3d3"]
    BB1["Block 1\n0x3ff3d4\n0x3ff3e3"]
    BB2["Block 2\n0x3ff3e4\n0x3ff3f3"]
    BB3["Block 3\n0x3ff3f4\n0x3ff3fb"]
    BB4["Block 4\n0x3ff3fc\n0x3ff407"]
    BB5["Block 5\n0x3ff408\n0x3ff40b"]
    BB6["Block 6\n0x3ff40c\n0x3ff41b"]
    BB7["Block 7\n0x3ff41c\n0x3ff42f"]
    BB8["Block 8\n0x3ff430\n0x3ff453"]
    BB9["Block 9\n0x3ff454\n0x3ff463"]
    BB10["Block 10\n0x3ff464\n0x3ff467"]
    BB11["Block 11\n0x3ff468\n0x3ff473"]
    BB12["Block 12\n0x3ff474\n0x3ff497"]
    BB13["Block 13\n0x3ff498\n0x3ff4ab"]
    BB14["Block 14\n0x3ff4ac\n0x3ff4c7"]
    BB15["Block 15\n0x3ff4c8\n0x3ff4cf"]
    BB16["Block 16\n0x3ff4d0\n0x3ff4d7"]
    BB17["Block 17\n0x3ff4d8\n0x3ff4db"]
    BB18["Block 18\n0x3ff4dc\n0x3ff4e7"]
    BB19["Block 19\n0x3ff4e8\n0x3ff4ef"]
    BB20["Block 20\n0x3ff4f0\n0x3ff4f3"]
    BB21["Block 21\n0x3ff4f4\n0x3ff4ff"]
    BB22["Block 22\n0x3ff500\n0x3ff503"]
    BB23["Block 23\n0x3ff504\n0x3ff513"]
    BB24["Block 24\n0x3ff514\n0x3ff517"]
    BB25["Block 25\n0x3ff518\n0x3ff527"]
    BB26["Block 26\n0x3ff528\n0x3ff533"]
    BB27["Block 27\n0x3ff534\n0x3ff553"]
    BB28["Block 28\n0x3ff554\n0x3ff573"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB27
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
    BB9 -->|"CONDITIONAL JUMP"| BB28
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB25
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB26
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ff3c0 | 0x3ff3d3 | 5 |
| 1 | 0x3ff3d4 | 0x3ff3e3 | 4 |
| 2 | 0x3ff3e4 | 0x3ff3f3 | 4 |
| 3 | 0x3ff3f4 | 0x3ff3fb | 2 |
| 4 | 0x3ff3fc | 0x3ff407 | 3 |
| 5 | 0x3ff408 | 0x3ff40b | 1 |
| 6 | 0x3ff40c | 0x3ff41b | 4 |
| 7 | 0x3ff41c | 0x3ff42f | 5 |
| 8 | 0x3ff430 | 0x3ff453 | 9 |
| 9 | 0x3ff454 | 0x3ff463 | 4 |
| 10 | 0x3ff464 | 0x3ff467 | 1 |
| 11 | 0x3ff468 | 0x3ff473 | 3 |
| 12 | 0x3ff474 | 0x3ff497 | 9 |
| 13 | 0x3ff498 | 0x3ff4ab | 5 |
| 14 | 0x3ff4ac | 0x3ff4c7 | 7 |
| 15 | 0x3ff4c8 | 0x3ff4cf | 2 |
| 16 | 0x3ff4d0 | 0x3ff4d7 | 2 |
| 17 | 0x3ff4d8 | 0x3ff4db | 1 |
| 18 | 0x3ff4dc | 0x3ff4e7 | 3 |
| 19 | 0x3ff4e8 | 0x3ff4ef | 2 |
| 20 | 0x3ff4f0 | 0x3ff4f3 | 1 |
| 21 | 0x3ff4f4 | 0x3ff4ff | 3 |
| 22 | 0x3ff500 | 0x3ff503 | 1 |
| 23 | 0x3ff504 | 0x3ff513 | 4 |
| 24 | 0x3ff514 | 0x3ff517 | 1 |
| 25 | 0x3ff518 | 0x3ff527 | 4 |
| 26 | 0x3ff528 | 0x3ff533 | 3 |
| 27 | 0x3ff534 | 0x3ff553 | 8 |
| 28 | 0x3ff554 | 0x3ff573 | 8 |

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
| 18 | 20 |
| 17 | 21 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 27 |
| 24 | 28 |
| 24 | 29 |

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
| global_write | addr: (unique, 0x100000f0, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3f9e74, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    alcCaptureStop["alcCaptureStop"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcCaptureStop -->|"call"| pthread_mutex_lock_callee
    None_callee[""]
    alcCaptureStop -->|"call"| None_callee
    None_callee[""]
    alcCaptureStop -->|"call"| None_callee
    al_print_callee["al_print"]
    alcCaptureStop -->|"call"| al_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcCaptureStop -->|"call"| pthread_mutex_unlock_callee
    None_callee[""]
    alcCaptureStop --->|"indirect"| None_callee
    None_callee[""]
    alcCaptureStop --->|"indirect"| None_callee
    None_callee[""]
    alcCaptureStop --->|"indirect"| None_callee
    raise_callee["raise"]
    alcCaptureStop -->|"call"| raise_callee
    ALCdevice_DecRef_callee["ALCdevice_DecRef"]
    alcCaptureStop -->|"call"| ALCdevice_DecRef_callee
    __assert2_callee["__assert2"]
    alcCaptureStop -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    alcCaptureStop -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3ff3dc` | No | Yes | pthread_mutex_lock |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ff414` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ff414` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3ff450` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3ff45c` | No | Yes | pthread_mutex_unlock |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ff48c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ff4a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ff4c0` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ff4ec` | No | Yes | raise |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` | `0x3ff524` | No | No |  |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3ff550` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3ff570` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922da8` | — | — | DATA | No | Yes |
| `0x86c4d8` | — | — | INDIRECTION | No | Yes |
| `0x89dfe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alcCaptureStop | — | WRITE | Yes | Yes |
