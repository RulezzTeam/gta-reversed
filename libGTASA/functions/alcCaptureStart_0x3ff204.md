# Function: `alcCaptureStart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ff204` |
| **Signature** | `void alcCaptureStart(ALCdevice * device)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x3ff204` .. `0x3ff3bf` |

## Function Metadata

**Comment:**

ALc.c:3089
DWARF DIE: 215040
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ff204
 * Signature: void alcCaptureStart(ALCdevice * device)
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
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: BackendFuncs * * | BackendFuncs
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:3089
   DWARF DIE: 215040
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alcCaptureStart(ALCdevice *device)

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
        if (device_00->Connected != '\0') {
          uVar6 = device_00->Flags;
          if (-1 < (int)uVar6) {
            (*(*ppBVar1)->StartCapture)(device_00);
            uVar6 = device_00->Flags;
          }
          device_00->Flags = uVar6 | 0x80000000;
        }
        (*(*ppBVar1)->Unlock)(device_00);
        goto LAB_003ff364;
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
LAB_003ff364:
  ALCdevice_DecRef(device_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ff214` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3ff214` | **CBRANCH** | `` | `(ram, 0x3ff314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ff220` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x10000149, 8)` | Direct function call |
| 3 | `0x3ff220` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3ff220` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3ff220` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3ff220` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ff220` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 8 | `0x3ff224` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3ff224` | **CBRANCH** | `` | `(ram, 0x3ff380, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ff230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3ff238` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 12 | `0x3ff238` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3ff23c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x3ff23c` | **CBRANCH** | `` | `(ram, 0x3ff24c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3ff240` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3ff244` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3ff248` | **CBRANCH** | `` | `(ram, 0x3ff238, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3ff24c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x3ff24c` | **CBRANCH** | `` | `(ram, 0x3ff298, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3ff250` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 21 | `0x3ff250` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3ff250` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3ff250` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3ff250` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ff254` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x3ff258` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x3ff258` | **CALLOTHER** | `(unique, 0x10000151, 1)` | `(const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x3ff258` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3ff258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 30 | `0x3ff258` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x3ff258` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3ff258` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3ff258` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3ff258` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3ff258` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3ff258` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3ff258` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3ff258` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3ff258` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000151, 1)` | Type cast without changing bit representation |
| 40 | `0x3ff25c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x3ff25c` | **CBRANCH** | `` | `(ram, 0x3ff250, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3ff26c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 43 | `0x3ff270` | **CBRANCH** | `` | `(ram, 0x3ff298, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3ff280` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x3ff280` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x3ff294` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000089, 8), (unique, 0x10000091, 8),...` | Direct function call |
| 47 | `0x3ff294` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3ff294` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3ff294` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3ff294` | **COPY** | `(unique, 0x10000089, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 51 | `0x3ff294` | **COPY** | `(unique, 0x10000091, 8)` | `(const, 0x833bc3, 8)` | Direct copy/assignment of a value |
| 52 | `0x3ff294` | **COPY** | `(unique, 0x10000099, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 53 | `0x3ff298` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3ff298` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3ff298` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3ff2a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x10000152, 8)` | Direct function call |
| 57 | `0x3ff2a0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3ff2a0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3ff2a0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3ff2a0` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3ff2a0` | **CAST** | `(unique, 0x10000152, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 62 | `0x3ff2a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x3ff2a4` | **CBRANCH** | `` | `(ram, 0x3ff3a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3ff2a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x3ff2a8` | **CBRANCH** | `` | `(ram, 0x3ff31c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3ff2ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x3ff2ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3ff2b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 69 | `0x3ff2b4` | **CBRANCH** | `` | `(ram, 0x3ff324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3ff2c0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3ff2c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 72 | `0x3ff2cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x3ff2cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3ff2d0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 75 | `0x3ff2d0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3ff2d0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3ff2d0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3ff2d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x3ff2d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3ff2d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x3ff2d8` | **CBRANCH** | `` | `(ram, 0x3ff300, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3ff2dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x3ff2dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3ff2e0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000015a, 4)` | Signed integer less-than (<) |
| 85 | `0x3ff2e0` | **CBRANCH** | `` | `(ram, 0x3ff2f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3ff2e0` | **CAST** | `(unique, 0x1000015a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 87 | `0x3ff2e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 88 | `0x3ff2ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x3ff2ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3ff2f0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 91 | `0x3ff2f0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3ff2f0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3ff2f0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3ff2f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x3ff2f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3ff2f8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4040, 4), (const, 0x80000000, 4)` | Bitwise OR |
| 97 | `0x3ff2f8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3ff2f8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3ff2f8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3ff2f8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3ff2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 102 | `0x3ff2fc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3ff2fc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3ff2fc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3ff2fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3ff300` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 107 | `0x3ff300` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3ff300` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3ff300` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3ff308` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x3ff308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3ff30c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 113 | `0x3ff30c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3ff30c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3ff30c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3ff310` | **BRANCH** | `` | `(ram, 0x3ff364, 1)` | Unconditional jump to target address |
| 117 | `0x3ff314` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 118 | `0x3ff318` | **BRANCH** | `` | `(ram, 0x3ff328, 1)` | Unconditional jump to target address |
| 119 | `0x3ff318` | **COPY** | `(unique, 0x10000086, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x3ff31c` | **COPY** | `(unique, 0x10000087, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 121 | `0x3ff320` | **BRANCH** | `` | `(ram, 0x3ff328, 1)` | Unconditional jump to target address |
| 122 | `0x3ff324` | **COPY** | `(unique, 0x10000088, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 123 | `0x3ff328` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3ff328` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3ff328` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3ff328` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3ff328` | **MULTIEQUAL** | `(unique, 0x10000084, 1)` | `(unique, 0x10000088, 1), (unique, 0x10000087, 1), (unique, 0x10000086...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3ff330` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 129 | `0x3ff330` | **CBRANCH** | `` | `(ram, 0x3ff33c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3ff338` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 131 | `0x3ff338` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3ff338` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3ff338` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3ff33c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 135 | `0x3ff33c` | **CBRANCH** | `` | `(ram, 0x3ff350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 136 | `0x3ff33c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3ff33c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3ff33c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3ff344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4)` | Store value to memory address |
| 140 | `0x3ff344` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3ff344` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3ff344` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3ff344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3ff348` | **CBRANCH** | `` | `(ram, 0x3ff364, 1), (unique, 0x10000083, 1)` | Conditional branch based on boolean condition |
| 145 | `0x3ff348` | **BOOL_NEGATE** | `(unique, 0x10000083, 1)` | `(unique, 0x10000084, 1)` | Boolean NOT (logical negation) |
| 146 | `0x3ff358` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa001, 4)` | Direct copy/assignment of a value |
| 147 | `0x3ff35c` | **CBRANCH** | `` | `(ram, 0x3ff374, 1), (unique, 0x10000085, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3ff35c` | **BOOL_NEGATE** | `(unique, 0x10000085, 1)` | `(unique, 0x10000084, 1)` | Boolean NOT (logical negation) |
| 149 | `0x3ff360` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 150 | `0x3ff364` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3ff364` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3ff364` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3ff364` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3ff370` | **CALL** | `` | `(ram, 0x3f9e74, 8), (register, 0x4098, 8)` | Direct function call |
| 155 | `0x3ff370` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 156 | `0x3ff370` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3ff370` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 158 | `0x3ff370` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3ff370` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 160 | `0x3ff370` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3ff370` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 162 | `0x3ff374` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 163 | `0x3ff374` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 164 | `0x3ff374` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 165 | `0x3ff37c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 166 | `0x3ff37c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 167 | `0x3ff37c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 168 | `0x3ff37c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 169 | `0x3ff37c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa001, 4)` | Direct copy/assignment of a value |
| 170 | `0x3ff37c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 171 | `0x3ff37c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 172 | `0x3ff37c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 173 | `0x3ff39c` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x100000a1, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 174 | `0x3ff39c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 175 | `0x3ff39c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3ff39c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 177 | `0x3ff39c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3ff39c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 179 | `0x3ff39c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3ff39c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 181 | `0x3ff39c` | **COPY** | `(unique, 0x100000a1, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 182 | `0x3ff39c` | **COPY** | `(unique, 0x100000b1, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 183 | `0x3ff39c` | **COPY** | `(unique, 0x100000c1, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 184 | `0x3ff3bc` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x100000a9, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 185 | `0x3ff3bc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 186 | `0x3ff3bc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3ff3bc` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 188 | `0x3ff3bc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3ff3bc` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 190 | `0x3ff3bc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3ff3bc` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 192 | `0x3ff3bc` | **COPY** | `(unique, 0x100000a9, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 193 | `0x3ff3bc` | **COPY** | `(unique, 0x100000b9, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 194 | `0x3ff3bc` | **COPY** | `(unique, 0x100000c9, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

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
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| device_00 | (register, 0x4098, 8) | ? | — | 239 | 812 | 573 |
| device_00 | (register, 0x4098, 8) | ? | — | 47 | 1025 | 978 |
| device_00 | (register, 0x4098, 8) | ? | — | 251 | 1027 | 776 |
| device_00 | (register, 0x4098, 8) | ? | — | 283 | 812 | 529 |
| device_00 | (register, 0x4098, 8) | ? | — | 345 | 814 | 469 |
| ppAVar7 | (unique, 0x23700, 8) | ? | — | 39 | 790 | 751 |
| ppAVar7 | (unique, 0x24100, 8) | ? | — | 790 | 1015 | 225 |
| ppAVar7 | (register, 0x4048, 8) | ? | — | 47 | 790 | 743 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 194 | 1038 | 844 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 210 | 835 | 625 |
| uVar6 | (register, 0x4040, 4) | ? | — | 212 | 835 | 623 |
| iVar5 | (register, 0x4000, 4) | ? | — | 31 | 32 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 149 | 150 | 1 |
| device | (register, 0x4000, 8) | ? | — | 20 | 54 | 34 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 82 | 1036 | 954 |
| bVar4 | (unique, 0x10000084, 1) | ? | — | 998 | 1000 | 2 |
| bVar4 | (unique, 0x10000086, 1) | ? | — | 999 | 1001 | 2 |
| bVar4 | (unique, 0x10000087, 1) | ? | — | 999 | 1002 | 3 |
| bVar4 | (unique, 0x10000088, 1) | ? | — | 999 | 1003 | 4 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 86 | 462 | 376 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 79 | 462 | 383 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 84 | 462 | 378 |
| RVar2 | (unique, 0x46200, 4) | ? | — | 70 | 112 | 42 |
| ppBVar1 | (unique, 0x24100, 8) | ? | — | 181 | 1019 | 838 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| device_00 | (register, 0x4098, 8) | 0x3ff364 | CALL@0x3ff370 |
| device_00 | (register, 0x4098, 8) | 0x3ff328 | INT_EQUAL@0x3ff33c, PTRSUB@0x3ff344, MULTIEQUAL@0x3ff364 |
| ppAVar7 | (register, 0x4048, 8) | 0x3ff238 | LOAD@0x3ff238 |
| uVar6 | (register, 0x4040, 4) | 0x3ff2f8 | INT_OR@0x3ff2f8 |
| bVar4 | (unique, 0x10000084, 1) | 0x3ff328 | BOOL_NEGATE@0x3ff35c, BOOL_NEGATE@0x3ff348 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ff258 | INT_NOTEQUAL@0x3ff25c |

### SSA Def-Use Graph

Nodes: 24 | Edges: 75

## Decompiler AST

Nodes: 424 | Edges: 423

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ff204 | — |
| block_1 | BlockNode | B1 | 0x3ff314 | — |
| block_2 | BlockNode | B2 | 0x3ff218 | — |
| block_3 | BlockNode | B3 | 0x3ff380 | — |
| block_4 | BlockNode | B4 | 0x3ff228 | — |
| block_5 | BlockNode | B5 | 0x3ff238 | — |
| block_6 | BlockNode | B6 | 0x3ff240 | — |
| block_7 | BlockNode | B7 | 0x3ff24c | — |
| block_8 | BlockNode | B8 | 0x3ff250 | — |
| block_9 | BlockNode | B9 | 0x3ff258 | — |
| block_10 | BlockNode | B10 | 0x3ff258 | — |
| block_11 | BlockNode | B11 | 0x3ff260 | — |
| block_12 | BlockNode | B12 | 0x3ff274 | — |
| block_13 | BlockNode | B13 | 0x3ff298 | — |
| block_14 | BlockNode | B14 | 0x3ff3a0 | — |
| block_15 | BlockNode | B15 | 0x3ff2a8 | — |
| block_16 | BlockNode | B16 | 0x3ff31c | — |
| block_17 | BlockNode | B17 | 0x3ff2ac | — |
| block_18 | BlockNode | B18 | 0x3ff2b8 | — |
| block_19 | BlockNode | B19 | 0x3ff2dc | — |
| block_20 | BlockNode | B20 | 0x3ff2e4 | — |
| block_21 | BlockNode | B21 | 0x3ff2f8 | — |
| block_22 | BlockNode | B22 | 0x3ff300 | — |
| block_23 | BlockNode | B23 | 0x3ff324 | — |
| block_24 | BlockNode | B24 | 0x3ff328 | — |
| block_25 | BlockNode | B25 | 0x3ff334 | — |
| block_26 | BlockNode | B26 | 0x3ff33c | — |
| block_27 | BlockNode | B27 | 0x3ff350 | — |
| block_28 | BlockNode | B28 | 0x3ff374 | — |
| block_29 | BlockNode | B29 | 0x3ff360 | — |
| block_30 | BlockNode | B30 | 0x3ff340 | — |
| block_31 | BlockNode | B31 | 0x3ff374 | — |
| block_32 | BlockNode | B32 | 0x3ff364 | — |
| stmt_0 | StmtNode | assignment | 0x3ff214 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ff214 | 1 |
| expr_3 | ExprNode | None (ram, 0x3ff314, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3ff220 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x10000149, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ff220 | 3 |
| expr_7 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ff220 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ff220 | 5 |
| expr_11 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ff220 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ff220 | 7 |
| expr_15 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ff224 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3ff224 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ff380, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ff230 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9b41e8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3ff238 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ff238 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ff23c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3ff23c | 14 |
| expr_29 | ExprNode | None (ram, 0x3ff24c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ff240 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ff244 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (const, 0x16210, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3ff248 | 17 |
| expr_35 | ExprNode | None (ram, 0x3ff238, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ff24c | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3ff24c | 19 |
| expr_39 | ExprNode | None (ram, 0x3ff298, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3ff250 | 20 |
| expr_41 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ff250 | 21 |
| expr_43 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ff250 | 22 |
| expr_45 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ff250 | 23 |
| expr_47 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ff250 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ff254 | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ff258 | 26 |
| expr_53 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | call | 0x3ff258 | 27 |
| expr_55 | ExprNode | (unique, 0x10000151, 1) (const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10... | — | — |
| stmt_56 | StmtNode | branch | 0x3ff258 | 28 |
| expr_57 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_58 | StmtNode | store | 0x3ff258 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | call | 0x3ff258 | 30 |
| expr_61 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ff258 | 31 |
| expr_63 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ff258 | 32 |
| expr_65 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x53, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ff258 | 33 |
| expr_67 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ff258 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ff258 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ff258 | 36 |
| expr_73 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ff258 | 37 |
| expr_75 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ff258 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ff258 | 39 |
| expr_79 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000151, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ff25c | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x3ff25c | 41 |
| expr_83 | ExprNode | None (ram, 0x3ff250, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ff26c | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (ram, 0x95d958, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3ff270 | 43 |
| expr_87 | ExprNode | None (ram, 0x3ff298, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ff280 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ff280 | 45 |
| expr_91 | ExprNode | (register, 0x4020, 8) (unique, 0x22f00, 4) | — | — |
| stmt_92 | StmtNode | call | 0x3ff294 | 46 |
| expr_93 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000089, 8), (unique, 0x10000091, 8), (u... | — | — |
| stmt_94 | StmtNode | assignment | 0x3ff294 | 47 |
| expr_95 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x8b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ff294 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x8b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ff294 | 49 |
| expr_99 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x8b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ff294 | 50 |
| expr_101 | ExprNode | (unique, 0x10000089, 8) (const, 0x833bbe, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ff294 | 51 |
| expr_103 | ExprNode | (unique, 0x10000091, 8) (const, 0x833bc3, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ff294 | 52 |
| expr_105 | ExprNode | (unique, 0x10000099, 8) (const, 0x833bd4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ff298 | 53 |
| expr_107 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ff298 | 54 |
| expr_109 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ff298 | 55 |
| expr_111 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_112 | StmtNode | call | 0x3ff2a0 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x10000152, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ff2a0 | 57 |
| expr_115 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x95, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ff2a0 | 58 |
| expr_117 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x95, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ff2a0 | 59 |
| expr_119 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x95, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ff2a0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ff2a0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ff2a4 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3ff2a4 | 63 |
| expr_127 | ExprNode | None (ram, 0x3ff3a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ff2a8 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3ff2a8 | 65 |
| expr_131 | ExprNode | None (ram, 0x3ff31c, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x3ff2ac | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ff2ac | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ff2b0 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x3ff2b4 | 69 |
| expr_139 | ExprNode | None (ram, 0x3ff324, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ff2c0 | 70 |
| expr_141 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (const, 0x161f8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3ff2c4 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3ff2cc | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ff2cc | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_148 | StmtNode | call | 0x3ff2d0 | 74 |
| expr_149 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ff2d0 | 75 |
| expr_151 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xbb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ff2d0 | 76 |
| expr_153 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xbb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ff2d0 | 77 |
| expr_155 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xbb, 4) | — | — |
| stmt_156 | StmtNode | load | 0x3ff2d4 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ff2d4 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ff2d8 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x3ff2d8 | 81 |
| expr_163 | ExprNode | None (ram, 0x3ff300, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | load | 0x3ff2dc | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ff2dc | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0xf4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ff2e0 | 84 |
| expr_169 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x1000015a, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x3ff2e0 | 85 |
| expr_171 | ExprNode | None (ram, 0x3ff2f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ff2e0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000015a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | load | 0x3ff2e4 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_176 | StmtNode | load | 0x3ff2ec | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ff2ec | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_180 | StmtNode | call | 0x3ff2f0 | 90 |
| expr_181 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ff2f0 | 91 |
| expr_183 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xd0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ff2f0 | 92 |
| expr_185 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xd0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ff2f0 | 93 |
| expr_187 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd0, 4) | — | — |
| stmt_188 | StmtNode | load | 0x3ff2f4 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ff2f4 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0xf4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ff2f8 | 96 |
| expr_193 | ExprNode | (unique, 0x59b00, 4) (register, 0x4040, 4), (const, 0x80000000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ff2f8 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ff2f8 | 98 |
| expr_197 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ff2f8 | 99 |
| expr_199 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ff2f8 | 100 |
| expr_201 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_202 | StmtNode | store | 0x3ff2fc | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ff2fc | 102 |
| expr_205 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xd7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ff2fc | 103 |
| expr_207 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xd7, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ff2fc | 104 |
| expr_209 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ff2fc | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0xf4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x3ff300 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ff300 | 107 |
| expr_215 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ff300 | 108 |
| expr_217 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ff300 | 109 |
| expr_219 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_220 | StmtNode | load | 0x3ff308 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ff308 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_224 | StmtNode | call | 0x3ff30c | 112 |
| expr_225 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ff30c | 113 |
| expr_227 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xdf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ff30c | 114 |
| expr_229 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xdf, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ff30c | 115 |
| expr_231 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xdf, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3ff310 | 116 |
| expr_233 | ExprNode | None (ram, 0x3ff364, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ff314 | 117 |
| expr_235 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x3ff318 | 118 |
| expr_237 | ExprNode | None (ram, 0x3ff328, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ff318 | 119 |
| expr_239 | ExprNode | (unique, 0x10000086, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ff31c | 120 |
| expr_241 | ExprNode | (unique, 0x10000087, 1) (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x3ff320 | 121 |
| expr_243 | ExprNode | None (ram, 0x3ff328, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ff324 | 122 |
| expr_245 | ExprNode | (unique, 0x10000088, 1) (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ff328 | 123 |
| expr_247 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_248 | StmtNode | assignment | 0x3ff328 | 124 |
| expr_249 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ff328 | 125 |
| expr_251 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ff328 | 126 |
| expr_253 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ff328 | 127 |
| expr_255 | ExprNode | (unique, 0x10000084, 1) (unique, 0x10000088, 1), (unique, 0x10000087, 1), (un... | — | — |
| stmt_256 | StmtNode | assignment | 0x3ff330 | 128 |
| expr_257 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x3ff330 | 129 |
| expr_259 | ExprNode | None (ram, 0x3ff33c, 1), (unique, 0x31500, 1) | — | — |
| stmt_260 | StmtNode | call | 0x3ff338 | 130 |
| expr_261 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ff338 | 131 |
| expr_263 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xfa, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ff338 | 132 |
| expr_265 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xfa, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ff338 | 133 |
| expr_267 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xfa, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ff33c | 134 |
| expr_269 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x3ff33c | 135 |
| expr_271 | ExprNode | None (ram, 0x3ff350, 1), (unique, 0x31600, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ff33c | 136 |
| expr_273 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ff33c | 137 |
| expr_275 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ff33c | 138 |
| expr_277 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_278 | StmtNode | store | 0x3ff344 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ff344 | 140 |
| expr_281 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xff, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ff344 | 141 |
| expr_283 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xff, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ff344 | 142 |
| expr_285 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xff, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ff344 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x3ff348 | 144 |
| expr_289 | ExprNode | None (ram, 0x3ff364, 1), (unique, 0x10000083, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ff348 | 145 |
| expr_291 | ExprNode | (unique, 0x10000083, 1) (unique, 0x10000084, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ff358 | 146 |
| expr_293 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa001, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x3ff35c | 147 |
| expr_295 | ExprNode | None (ram, 0x3ff374, 1), (unique, 0x10000085, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ff35c | 148 |
| expr_297 | ExprNode | (unique, 0x10000085, 1) (unique, 0x10000084, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ff360 | 149 |
| expr_299 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ff364 | 150 |
| expr_301 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_302 | StmtNode | assignment | 0x3ff364 | 151 |
| expr_303 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ff364 | 152 |
| expr_305 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ff364 | 153 |
| expr_307 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_308 | StmtNode | call | 0x3ff370 | 154 |
| expr_309 | ExprNode | None (ram, 0x3f9e74, 8), (register, 0x4098, 8) | — | — |
| stmt_310 | StmtNode | return | 0x3ff370 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ff370 | 156 |
| expr_313 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xef, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ff370 | 157 |
| expr_315 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ff370 | 158 |
| expr_317 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xef, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ff370 | 159 |
| expr_319 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ff370 | 160 |
| expr_321 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xef, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ff370 | 161 |
| expr_323 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ff374 | 162 |
| expr_325 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ff374 | 163 |
| expr_327 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ff374 | 164 |
| expr_329 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_330 | StmtNode | return | 0x3ff37c | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ff37c | 166 |
| expr_333 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ff37c | 167 |
| expr_335 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ff37c | 168 |
| expr_337 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ff37c | 169 |
| expr_339 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa001, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ff37c | 170 |
| expr_341 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ff37c | 171 |
| expr_343 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_344 | StmtNode | return | 0x3ff37c | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | call | 0x3ff39c | 173 |
| expr_347 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x100000a1, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_348 | StmtNode | return | 0x3ff39c | 174 |
| expr_349 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ff39c | 175 |
| expr_351 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x156, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3ff39c | 176 |
| expr_353 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ff39c | 177 |
| expr_355 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x156, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ff39c | 178 |
| expr_357 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ff39c | 179 |
| expr_359 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x156, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ff39c | 180 |
| expr_361 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ff39c | 181 |
| expr_363 | ExprNode | (unique, 0x100000a1, 8) (const, 0x8340e5, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ff39c | 182 |
| expr_365 | ExprNode | (unique, 0x100000b1, 8) (const, 0x834141, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ff39c | 183 |
| expr_367 | ExprNode | (unique, 0x100000c1, 8) (const, 0x834179, 8) | — | — |
| stmt_368 | StmtNode | call | 0x3ff3bc | 184 |
| expr_369 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x100000a9, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_370 | StmtNode | return | 0x3ff3bc | 185 |
| expr_371 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ff3bc | 186 |
| expr_373 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x139, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ff3bc | 187 |
| expr_375 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ff3bc | 188 |
| expr_377 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x139, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ff3bc | 189 |
| expr_379 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ff3bc | 190 |
| expr_381 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x139, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ff3bc | 191 |
| expr_383 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3ff3bc | 192 |
| expr_385 | ExprNode | (unique, 0x100000a9, 8) (const, 0x8340e5, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3ff3bc | 193 |
| expr_387 | ExprNode | (unique, 0x100000b9, 8) (const, 0x834141, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3ff3bc | 194 |
| expr_389 | ExprNode | (unique, 0x100000c9, 8) (const, 0x8341a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ff214 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3ff214 | if ((unique, 0x31600, 1)) goto (ram, 0x3ff314, 1) |  | (ram, 0x3ff314, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3ff220 | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x10000149, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x10000149, 8) | inferred |
| 3 | 0x3ff220 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x1f, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x3ff220 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x1f, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x1f, 4) | inferred |
| 5 | 0x3ff220 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x3ff220 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 7 | 0x3ff220 | (unique, 0x10000149, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0x10000149, 8) | (unique, 0x100000d1, 8) | inferred |
| 8 | 0x3ff224 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3ff224 | if ((unique, 0x31300, 1)) goto (ram, 0x3ff380, 1) |  | (ram, 0x3ff380, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x3ff230 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41e8, 8) | inferred |
| 11 | 0x3ff238 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 12 | 0x3ff238 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 13 | 0x3ff23c | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3ff23c | if ((unique, 0x31600, 1)) goto (ram, 0x3ff24c, 1) |  | (ram, 0x3ff24c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3ff240 | (register, 0x108, 1) = int_notequal((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3ff244 | (unique, 0x24100, 8) = ptrsub((register, 0x4098, 8), (const, 0x16210, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (const, 0x16210, 8) | inferred |
| 17 | 0x3ff248 | if ((register, 0x108, 1)) goto (ram, 0x3ff238, 1) |  | (ram, 0x3ff238, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3ff24c | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3ff24c | if ((unique, 0x31600, 1)) goto (ram, 0x3ff298, 1) |  | (ram, 0x3ff298, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3ff250 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 21 | 0x3ff250 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 22 | 0x3ff250 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 23 | 0x3ff250 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 24 | 0x3ff250 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3ff254 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 26 | 0x3ff258 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x3ff258 | (unique, 0x10000151, 1) = (const, 0x3f, 4)((register, 0x4098, 8), (const, 0x10, 1)) | (unique, 0x10000151, 1) | (const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10, 1) | inferred |
| 28 | 0x3ff258 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 29 | 0x3ff258 | *((unique, 0x100000f1, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x22f00, 4) | exact |
| 30 | 0x3ff258 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 31 | 0x3ff258 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 32 | 0x3ff258 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x53, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x53, 4) | inferred |
| 33 | 0x3ff258 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 34 | 0x3ff258 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x53, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x53, 4) | inferred |
| 35 | 0x3ff258 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 36 | 0x3ff258 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x53, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x53, 4) | inferred |
| 37 | 0x3ff258 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 38 | 0x3ff258 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3ff258 | (unique, 0x72200, 1) = cast((unique, 0x10000151, 1)) | (unique, 0x72200, 1) | (unique, 0x10000151, 1) | inferred |
| 40 | 0x3ff25c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 41 | 0x3ff25c | if ((unique, 0x31300, 1)) goto (ram, 0x3ff250, 1) |  | (ram, 0x3ff250, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x3ff26c | (register, 0x105, 1) = int_less((const, 0x3, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (ram, 0x95d958, 4) | inferred |
| 43 | 0x3ff270 | if ((register, 0x105, 1)) goto (ram, 0x3ff298, 1) |  | (ram, 0x3ff298, 1), (register, 0x105, 1) | inferred |
| 44 | 0x3ff280 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 45 | 0x3ff280 | (register, 0x4020, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4020, 8) | (unique, 0x22f00, 4) | inferred |
| 46 | 0x3ff294 | (ram, 0x3f9044, 8)((unique, 0x10000089, 8), (unique, 0x10000091, 8), (unique, 0x10000099, 8), (register, 0x4098, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000089, 8), (unique, 0x10000091, 8... | inferred |
| 47 | 0x3ff294 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x8b, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x8b, 4) | inferred |
| 48 | 0x3ff294 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x8b, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x8b, 4) | inferred |
| 49 | 0x3ff294 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x8b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x8b, 4) | inferred |
| 50 | 0x3ff294 | (unique, 0x10000089, 8) = copy((const, 0x833bbe, 8)) | (unique, 0x10000089, 8) | (const, 0x833bbe, 8) | inferred |
| 51 | 0x3ff294 | (unique, 0x10000091, 8) = copy((const, 0x833bc3, 8)) | (unique, 0x10000091, 8) | (const, 0x833bc3, 8) | inferred |
| 52 | 0x3ff294 | (unique, 0x10000099, 8) = copy((const, 0x833bd4, 8)) | (unique, 0x10000099, 8) | (const, 0x833bd4, 8) | inferred |
| 53 | 0x3ff298 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 54 | 0x3ff298 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 55 | 0x3ff298 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 56 | 0x3ff2a0 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x10000152, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x10000152, 8) | inferred |
| 57 | 0x3ff2a0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x95, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x95, 4) | inferred |
| 58 | 0x3ff2a0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x95, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x95, 4) | inferred |
| 59 | 0x3ff2a0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x95, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x95, 4) | inferred |
| 60 | 0x3ff2a0 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 61 | 0x3ff2a0 | (unique, 0x10000152, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0x10000152, 8) | (unique, 0x100000d9, 8) | inferred |
| 62 | 0x3ff2a4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x3ff2a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ff3a0, 1) |  | (ram, 0x3ff3a0, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x3ff2a8 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3ff2a8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ff31c, 1) |  | (ram, 0x3ff31c, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x3ff2ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x3ff2ac | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 68 | 0x3ff2b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 69 | 0x3ff2b4 | if ((register, 0x108, 1)) goto (ram, 0x3ff324, 1) |  | (ram, 0x3ff324, 1), (register, 0x108, 1) | inferred |
| 70 | 0x3ff2c0 | (unique, 0x24100, 8) = ptrsub((register, 0x4098, 8), (const, 0x161f8, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (const, 0x161f8, 8) | inferred |
| 71 | 0x3ff2c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 72 | 0x3ff2cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x3ff2cc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 74 | 0x3ff2d0 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 75 | 0x3ff2d0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xbb, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xbb, 4) | inferred |
| 76 | 0x3ff2d0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xbb, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xbb, 4) | inferred |
| 77 | 0x3ff2d0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xbb, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xbb, 4) | inferred |
| 78 | 0x3ff2d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x3ff2d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 80 | 0x3ff2d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 81 | 0x3ff2d8 | if ((unique, 0x31500, 1)) goto (ram, 0x3ff300, 1) |  | (ram, 0x3ff300, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x3ff2dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x3ff2dc | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0xf4, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0xf4, 8) | inferred |
| 84 | 0x3ff2e0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000015a, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x1000015a, 4) | inferred |
| 85 | 0x3ff2e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ff2f8, 1) |  | (ram, 0x3ff2f8, 1), (unique, 0x30c00, 1) | inferred |
| 86 | 0x3ff2e0 | (unique, 0x1000015a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000015a, 4) | (unique, 0x48f00, 4) | inferred |
| 87 | 0x3ff2e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 88 | 0x3ff2ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x3ff2ec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 90 | 0x3ff2f0 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 91 | 0x3ff2f0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xd0, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xd0, 4) | inferred |
| 92 | 0x3ff2f0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xd0, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xd0, 4) | inferred |
| 93 | 0x3ff2f0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd0, 4) | inferred |
| 94 | 0x3ff2f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x3ff2f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0xf4, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0xf4, 8) | inferred |
| 96 | 0x3ff2f8 | (unique, 0x59b00, 4) = int_or((register, 0x4040, 4), (const, 0x80000000, 4)) | (unique, 0x59b00, 4) | (register, 0x4040, 4), (const, 0x80000000, 4) | inferred |
| 97 | 0x3ff2f8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 98 | 0x3ff2f8 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 99 | 0x3ff2f8 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 100 | 0x3ff2f8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 101 | 0x3ff2fc | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 102 | 0x3ff2fc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xd7, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xd7, 4) | inferred |
| 103 | 0x3ff2fc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xd7, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xd7, 4) | inferred |
| 104 | 0x3ff2fc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd7, 4) | inferred |
| 105 | 0x3ff2fc | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0xf4, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0xf4, 8) | inferred |
| 106 | 0x3ff300 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 107 | 0x3ff300 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 108 | 0x3ff300 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 109 | 0x3ff300 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 110 | 0x3ff308 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x3ff308 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 112 | 0x3ff30c | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 113 | 0x3ff30c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xdf, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xdf, 4) | inferred |
| 114 | 0x3ff30c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xdf, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xdf, 4) | inferred |
| 115 | 0x3ff30c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xdf, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xdf, 4) | inferred |
| 116 | 0x3ff310 | branch((ram, 0x3ff364, 1)) |  | (ram, 0x3ff364, 1) | inferred |
| 117 | 0x3ff314 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 118 | 0x3ff318 | branch((ram, 0x3ff328, 1)) |  | (ram, 0x3ff328, 1) | inferred |
| 119 | 0x3ff318 | (unique, 0x10000086, 1) = copy((const, 0x0, 1)) | (unique, 0x10000086, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x3ff31c | (unique, 0x10000087, 1) = copy((const, 0x0, 1)) | (unique, 0x10000087, 1) | (const, 0x0, 1) | inferred |
| 121 | 0x3ff320 | branch((ram, 0x3ff328, 1)) |  | (ram, 0x3ff328, 1) | inferred |
| 122 | 0x3ff324 | (unique, 0x10000088, 1) = copy((const, 0x1, 1)) | (unique, 0x10000088, 1) | (const, 0x1, 1) | inferred |
| 123 | 0x3ff328 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 124 | 0x3ff328 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 125 | 0x3ff328 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 126 | 0x3ff328 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 127 | 0x3ff328 | (unique, 0x10000084, 1) = phi((unique, 0x10000088, 1), (unique, 0x10000087, 1), (unique, 0x10000086, 1)) | (unique, 0x10000084, 1) | (unique, 0x10000088, 1), (unique, 0x10000087, 1), (unique, 0x100000... | inferred |
| 128 | 0x3ff330 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 129 | 0x3ff330 | if ((unique, 0x31500, 1)) goto (ram, 0x3ff33c, 1) |  | (ram, 0x3ff33c, 1), (unique, 0x31500, 1) | inferred |
| 130 | 0x3ff338 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 131 | 0x3ff338 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xfa, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xfa, 4) | inferred |
| 132 | 0x3ff338 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xfa, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xfa, 4) | inferred |
| 133 | 0x3ff338 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xfa, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xfa, 4) | inferred |
| 134 | 0x3ff33c | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 135 | 0x3ff33c | if ((unique, 0x31600, 1)) goto (ram, 0x3ff350, 1) |  | (ram, 0x3ff350, 1), (unique, 0x31600, 1) | inferred |
| 136 | 0x3ff33c | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 137 | 0x3ff33c | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 138 | 0x3ff33c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 139 | 0x3ff344 | *((unique, 0xc000, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4) | exact |
| 140 | 0x3ff344 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xff, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xff, 4) | inferred |
| 141 | 0x3ff344 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xff, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xff, 4) | inferred |
| 142 | 0x3ff344 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xff, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xff, 4) | inferred |
| 143 | 0x3ff344 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 144 | 0x3ff348 | if ((unique, 0x10000083, 1)) goto (ram, 0x3ff364, 1) |  | (ram, 0x3ff364, 1), (unique, 0x10000083, 1) | inferred |
| 145 | 0x3ff348 | (unique, 0x10000083, 1) = bool_negate((unique, 0x10000084, 1)) | (unique, 0x10000083, 1) | (unique, 0x10000084, 1) | inferred |
| 146 | 0x3ff358 | (ram, 0x9b40e8, 4) = copy((const, 0xa001, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa001, 4) | inferred |
| 147 | 0x3ff35c | if ((unique, 0x10000085, 1)) goto (ram, 0x3ff374, 1) |  | (ram, 0x3ff374, 1), (unique, 0x10000085, 1) | inferred |
| 148 | 0x3ff35c | (unique, 0x10000085, 1) = bool_negate((unique, 0x10000084, 1)) | (unique, 0x10000085, 1) | (unique, 0x10000084, 1) | inferred |
| 149 | 0x3ff360 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 150 | 0x3ff364 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 151 | 0x3ff364 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 152 | 0x3ff364 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 153 | 0x3ff364 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 154 | 0x3ff370 | (ram, 0x3f9e74, 8)((register, 0x4098, 8)) |  | (ram, 0x3f9e74, 8), (register, 0x4098, 8) | inferred |
| 155 | 0x3ff370 | return  |  | (const, 0x0, 8) | inferred |
| 156 | 0x3ff370 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xef, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xef, 4) | inferred |
| 157 | 0x3ff370 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 158 | 0x3ff370 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xef, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xef, 4) | inferred |
| 159 | 0x3ff370 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 160 | 0x3ff370 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xef, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xef, 4) | inferred |
| 161 | 0x3ff370 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 162 | 0x3ff374 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 163 | 0x3ff374 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 164 | 0x3ff374 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 165 | 0x3ff37c | return  |  | (const, 0x0, 8) | inferred |
| 166 | 0x3ff37c | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 167 | 0x3ff37c | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 168 | 0x3ff37c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 169 | 0x3ff37c | (ram, 0x9b40e8, 4) = copy((const, 0xa001, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa001, 4) | inferred |
| 170 | 0x3ff37c | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 171 | 0x3ff37c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 172 | 0x3ff37c | return  |  | (const, 0x0, 8) | inferred |
| 173 | 0x3ff39c | (ram, 0x3303a0, 8)((unique, 0x100000a1, 8), (const, 0x16b, 8), (unique, 0x100000c1, 8), (unique, 0x100000b1, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x100000a1, 8), (const, 0x16b, 8), (un... | inferred |
| 174 | 0x3ff39c | return  |  | (const, 0x1, 4) | inferred |
| 175 | 0x3ff39c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x156, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x156, 4) | inferred |
| 176 | 0x3ff39c | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 177 | 0x3ff39c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x156, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x156, 4) | inferred |
| 178 | 0x3ff39c | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 179 | 0x3ff39c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x156, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x156, 4) | inferred |
| 180 | 0x3ff39c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 181 | 0x3ff39c | (unique, 0x100000a1, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x100000a1, 8) | (const, 0x8340e5, 8) | inferred |
| 182 | 0x3ff39c | (unique, 0x100000b1, 8) = copy((const, 0x834141, 8)) | (unique, 0x100000b1, 8) | (const, 0x834141, 8) | inferred |
| 183 | 0x3ff39c | (unique, 0x100000c1, 8) = copy((const, 0x834179, 8)) | (unique, 0x100000c1, 8) | (const, 0x834179, 8) | inferred |
| 184 | 0x3ff3bc | (ram, 0x3303a0, 8)((unique, 0x100000a9, 8), (const, 0x171, 8), (unique, 0x100000c9, 8), (unique, 0x100000b9, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x100000a9, 8), (const, 0x171, 8), (un... | inferred |
| 185 | 0x3ff3bc | return  |  | (const, 0x1, 4) | inferred |
| 186 | 0x3ff3bc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x139, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x139, 4) | inferred |
| 187 | 0x3ff3bc | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 188 | 0x3ff3bc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x139, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x139, 4) | inferred |
| 189 | 0x3ff3bc | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 190 | 0x3ff3bc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x139, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x139, 4) | inferred |
| 191 | 0x3ff3bc | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 192 | 0x3ff3bc | (unique, 0x100000a9, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x100000a9, 8) | (const, 0x8340e5, 8) | inferred |
| 193 | 0x3ff3bc | (unique, 0x100000b9, 8) = copy((const, 0x834141, 8)) | (unique, 0x100000b9, 8) | (const, 0x834141, 8) | inferred |
| 194 | 0x3ff3bc | (unique, 0x100000c9, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x100000c9, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x3ff204\n0x3ff214"]
    BB1["Block 1\n0x3ff314\n0x3ff318"]
    BB2["Block 2\n0x3ff218\n0x3ff224"]
    BB3["Block 3\n0x3ff380\n0x3ff39c"]
    BB4["Block 4\n0x3ff228\n0x3ff234"]
    BB5["Block 5\n0x3ff238\n0x3ff23c"]
    BB6["Block 6\n0x3ff240\n0x3ff248"]
    BB7["Block 7\n0x3ff24c\n0x3ff24c"]
    BB8["Block 8\n0x3ff250\n0x3ff258"]
    BB9["Block 9\n0x3ff258\n0x3ff258"]
    BB10["Block 10\n0x3ff258\n0x3ff25c"]
    BB11["Block 11\n0x3ff260\n0x3ff270"]
    BB12["Block 12\n0x3ff274\n0x3ff294"]
    BB13["Block 13\n0x3ff298\n0x3ff2a4"]
    BB14["Block 14\n0x3ff3a0\n0x3ff3bc"]
    BB15["Block 15\n0x3ff2a8\n0x3ff2a8"]
    BB16["Block 16\n0x3ff31c\n0x3ff320"]
    BB17["Block 17\n0x3ff2ac\n0x3ff2b4"]
    BB18["Block 18\n0x3ff2b8\n0x3ff2d8"]
    BB19["Block 19\n0x3ff2dc\n0x3ff2e0"]
    BB20["Block 20\n0x3ff2e4\n0x3ff2f4"]
    BB21["Block 21\n0x3ff2f8\n0x3ff2fc"]
    BB22["Block 22\n0x3ff300\n0x3ff310"]
    BB23["Block 23\n0x3ff324\n0x3ff324"]
    BB24["Block 24\n0x3ff328\n0x3ff330"]
    BB25["Block 25\n0x3ff334\n0x3ff338"]
    BB26["Block 26\n0x3ff33c\n0x3ff33c"]
    BB27["Block 27\n0x3ff350\n0x3ff35c"]
    BB28["Block 28\n0x3ff374\n0x3ff37c"]
    BB29["Block 29\n0x3ff360\n0x3ff360"]
    BB30["Block 30\n0x3ff340\n0x3ff348"]
    BB31["Block 31\n0x3ff374\n0x3ff37c"]
    BB32["Block 32\n0x3ff364\n0x3ff370"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB24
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
    BB16 -->|"fallthrough"| BB24
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB32
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB31
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ff204 | 0x3ff214 | 0 | 2 |
| 1 | 0x3ff314 | 0x3ff318 | 1 | 1 |
| 2 | 0x3ff218 | 0x3ff224 | 1 | 2 |
| 3 | 0x3ff380 | 0x3ff39c | 1 | 0 |
| 4 | 0x3ff228 | 0x3ff234 | 1 | 1 |
| 5 | 0x3ff238 | 0x3ff23c | 2 | 2 |
| 6 | 0x3ff240 | 0x3ff248 | 1 | 2 |
| 7 | 0x3ff24c | 0x3ff24c | 2 | 2 |
| 8 | 0x3ff250 | 0x3ff258 | 2 | 2 |
| 9 | 0x3ff258 | 0x3ff258 | 1 | 1 |
| 10 | 0x3ff258 | 0x3ff25c | 2 | 2 |
| 11 | 0x3ff260 | 0x3ff270 | 1 | 2 |
| 12 | 0x3ff274 | 0x3ff294 | 1 | 1 |
| 13 | 0x3ff298 | 0x3ff2a4 | 3 | 2 |
| 14 | 0x3ff3a0 | 0x3ff3bc | 1 | 0 |
| 15 | 0x3ff2a8 | 0x3ff2a8 | 1 | 2 |
| 16 | 0x3ff31c | 0x3ff320 | 1 | 1 |
| 17 | 0x3ff2ac | 0x3ff2b4 | 1 | 2 |
| 18 | 0x3ff2b8 | 0x3ff2d8 | 1 | 2 |
| 19 | 0x3ff2dc | 0x3ff2e0 | 1 | 2 |
| 20 | 0x3ff2e4 | 0x3ff2f4 | 1 | 1 |
| 21 | 0x3ff2f8 | 0x3ff2fc | 2 | 1 |
| 22 | 0x3ff300 | 0x3ff310 | 2 | 1 |
| 23 | 0x3ff324 | 0x3ff324 | 1 | 1 |
| 24 | 0x3ff328 | 0x3ff330 | 3 | 2 |
| 25 | 0x3ff334 | 0x3ff338 | 1 | 1 |
| 26 | 0x3ff33c | 0x3ff33c | 2 | 2 |
| 27 | 0x3ff350 | 0x3ff35c | 1 | 2 |
| 28 | 0x3ff374 | 0x3ff37c | 1 | 0 |
| 29 | 0x3ff360 | 0x3ff360 | 1 | 1 |
| 30 | 0x3ff340 | 0x3ff348 | 1 | 2 |
| 31 | 0x3ff374 | 0x3ff37c | 1 | 0 |
| 32 | 0x3ff364 | 0x3ff370 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x3ff204\n0x3ff217"]
    BB1["Block 1\n0x3ff218\n0x3ff227"]
    BB2["Block 2\n0x3ff228\n0x3ff237"]
    BB3["Block 3\n0x3ff238\n0x3ff23f"]
    BB4["Block 4\n0x3ff240\n0x3ff24b"]
    BB5["Block 5\n0x3ff24c\n0x3ff24f"]
    BB6["Block 6\n0x3ff250\n0x3ff25f"]
    BB7["Block 7\n0x3ff260\n0x3ff273"]
    BB8["Block 8\n0x3ff274\n0x3ff297"]
    BB9["Block 9\n0x3ff298\n0x3ff2a7"]
    BB10["Block 10\n0x3ff2a8\n0x3ff2ab"]
    BB11["Block 11\n0x3ff2ac\n0x3ff2b7"]
    BB12["Block 12\n0x3ff2b8\n0x3ff2db"]
    BB13["Block 13\n0x3ff2dc\n0x3ff2e3"]
    BB14["Block 14\n0x3ff2e4\n0x3ff2f7"]
    BB15["Block 15\n0x3ff2f8\n0x3ff2ff"]
    BB16["Block 16\n0x3ff300\n0x3ff313"]
    BB17["Block 17\n0x3ff314\n0x3ff31b"]
    BB18["Block 18\n0x3ff31c\n0x3ff323"]
    BB19["Block 19\n0x3ff324\n0x3ff327"]
    BB20["Block 20\n0x3ff328\n0x3ff333"]
    BB21["Block 21\n0x3ff334\n0x3ff33b"]
    BB22["Block 22\n0x3ff33c\n0x3ff33f"]
    BB23["Block 23\n0x3ff340\n0x3ff34b"]
    BB24["Block 24\n0x3ff34c\n0x3ff34f"]
    BB25["Block 25\n0x3ff350\n0x3ff35f"]
    BB26["Block 26\n0x3ff360\n0x3ff363"]
    BB27["Block 27\n0x3ff364\n0x3ff373"]
    BB28["Block 28\n0x3ff374\n0x3ff37f"]
    BB29["Block 29\n0x3ff380\n0x3ff39f"]
    BB30["Block 30\n0x3ff3a0\n0x3ff3bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB29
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
    BB9 -->|"CONDITIONAL JUMP"| BB30
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB27
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB28
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ff204 | 0x3ff217 | 5 |
| 1 | 0x3ff218 | 0x3ff227 | 4 |
| 2 | 0x3ff228 | 0x3ff237 | 4 |
| 3 | 0x3ff238 | 0x3ff23f | 2 |
| 4 | 0x3ff240 | 0x3ff24b | 3 |
| 5 | 0x3ff24c | 0x3ff24f | 1 |
| 6 | 0x3ff250 | 0x3ff25f | 4 |
| 7 | 0x3ff260 | 0x3ff273 | 5 |
| 8 | 0x3ff274 | 0x3ff297 | 9 |
| 9 | 0x3ff298 | 0x3ff2a7 | 4 |
| 10 | 0x3ff2a8 | 0x3ff2ab | 1 |
| 11 | 0x3ff2ac | 0x3ff2b7 | 3 |
| 12 | 0x3ff2b8 | 0x3ff2db | 9 |
| 13 | 0x3ff2dc | 0x3ff2e3 | 2 |
| 14 | 0x3ff2e4 | 0x3ff2f7 | 5 |
| 15 | 0x3ff2f8 | 0x3ff2ff | 2 |
| 16 | 0x3ff300 | 0x3ff313 | 5 |
| 17 | 0x3ff314 | 0x3ff31b | 2 |
| 18 | 0x3ff31c | 0x3ff323 | 2 |
| 19 | 0x3ff324 | 0x3ff327 | 1 |
| 20 | 0x3ff328 | 0x3ff333 | 3 |
| 21 | 0x3ff334 | 0x3ff33b | 2 |
| 22 | 0x3ff33c | 0x3ff33f | 1 |
| 23 | 0x3ff340 | 0x3ff34b | 3 |
| 24 | 0x3ff34c | 0x3ff34f | 1 |
| 25 | 0x3ff350 | 0x3ff35f | 4 |
| 26 | 0x3ff360 | 0x3ff363 | 1 |
| 27 | 0x3ff364 | 0x3ff373 | 4 |
| 28 | 0x3ff374 | 0x3ff37f | 3 |
| 29 | 0x3ff380 | 0x3ff39f | 8 |
| 30 | 0x3ff3a0 | 0x3ff3bf | 8 |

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
| 19 | 21 |
| 18 | 22 |
| 17 | 23 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 29 |
| 26 | 30 |
| 26 | 31 |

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
| global_write | addr: (unique, 0x100000f1, 8) |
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
    alcCaptureStart["alcCaptureStart"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcCaptureStart -->|"call"| pthread_mutex_lock_callee
    None_callee[""]
    alcCaptureStart -->|"call"| None_callee
    None_callee[""]
    alcCaptureStart -->|"call"| None_callee
    al_print_callee["al_print"]
    alcCaptureStart -->|"call"| al_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcCaptureStart -->|"call"| pthread_mutex_unlock_callee
    None_callee[""]
    alcCaptureStart --->|"indirect"| None_callee
    None_callee[""]
    alcCaptureStart --->|"indirect"| None_callee
    None_callee[""]
    alcCaptureStart --->|"indirect"| None_callee
    raise_callee["raise"]
    alcCaptureStart -->|"call"| raise_callee
    ALCdevice_DecRef_callee["ALCdevice_DecRef"]
    alcCaptureStart -->|"call"| ALCdevice_DecRef_callee
    __assert2_callee["__assert2"]
    alcCaptureStart -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    alcCaptureStart -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3ff220` | No | Yes | pthread_mutex_lock |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ff258` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ff258` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3ff294` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3ff2a0` | No | Yes | pthread_mutex_unlock |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ff2d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ff2f0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ff30c` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ff338` | No | Yes | raise |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` | `0x3ff370` | No | No |  |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3ff39c` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3ff3bc` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922d98` | — | — | DATA | No | Yes |
| `0x86c4d0` | — | — | INDIRECTION | No | Yes |
| `0x89dfc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alcCaptureStart | — | WRITE | Yes | Yes |
