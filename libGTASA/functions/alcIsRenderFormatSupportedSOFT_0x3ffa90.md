# Function: `alcIsRenderFormatSupportedSOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ffa90` |
| **Signature** | `ALCboolean alcIsRenderFormatSupportedSOFT(ALCdevice * device, ALCsizei freq, ALCenum channels, ALCenum type)` |
| **Return Type** | `typedef ALCboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x3ffa90` .. `0x3ffc83` |

## Function Metadata

**Comment:**

ALc.c:3229
DWARF DIE: 215533
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ffa90
 * Signature: ALCboolean alcIsRenderFormatSupportedSOFT(ALCdevice * device, ALCsizei freq, ALCenum channels, ALCenum type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ALCdevice_DecRef @ 0x3f9e74 | (global)
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: typedef ALCsizei int | typedef ALCsizei int
 * TYPE: typedef ALCenum int | typedef ALCenum int
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: ALCdevice * * | ALCdevice
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:3229
   DWARF DIE: 215533
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCboolean
alcIsRenderFormatSupportedSOFT(ALCdevice *device,ALCsizei freq,ALCenum channels,ALCenum type)

{
  RefCount RVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  ALCdevice **ppAVar5;
  ALCdevice *device_00;
  bool bVar6;
  
                    /* Unresolved local var: ALCboolean ret@[???] */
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
        if (freq < 1) {
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
          if (TrapALCError != '\0') {
            raise(5);
          }
          bVar6 = false;
          device_00->LastError = 0xa004;
        }
        else {
                    /* Begin: inline ALCboolean IsValidALCType(ALCenum type) */
          if (type - 0x1400U < 7) {
                    /* Begin: inline ALCboolean IsValidALCChannels(ALCenum channels) */
            bVar6 = false;
            if ((channels - 0x1500U < 7) && (channels - 0x1500U != 2)) {
              bVar6 = 7999 < freq;
            }
          }
          else {
            bVar6 = false;
          }
        }
        goto LAB_003ffc24;
      }
      bVar3 = true;
    }
  }
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
  if (TrapALCError != '\0') {
    raise(5);
  }
  if (device_00 == (ALCdevice *)0x0) {
    bVar6 = false;
    LastNullDeviceError = 0xa001;
    if (!bVar3) {
      LastNullDeviceError = 0xa001;
      return '\0';
    }
    device_00 = (ALCdevice *)0x0;
  }
  else {
    bVar6 = false;
    device_00->LastError = 0xa001;
    if (!bVar3) {
      return '\0';
    }
  }
LAB_003ffc24:
  ALCdevice_DecRef(device_00);
  return bVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ffab4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3ffab4` | **CBRANCH** | `` | `(ram, 0x3ffb9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ffac0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x100000fe, 8)` | Direct function call |
| 3 | `0x3ffac0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3ffac0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3ffac0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3ffac0` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ffac0` | **CAST** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 8 | `0x3ffac4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3ffac4` | **CBRANCH** | `` | `(ram, 0x3ffc44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ffad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3ffad8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 12 | `0x3ffad8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3ffadc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x3ffadc` | **CBRANCH** | `` | `(ram, 0x3ffaec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3ffae0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3ffae4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3ffae8` | **CBRANCH** | `` | `(ram, 0x3ffad8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3ffaec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x3ffaec` | **CBRANCH** | `` | `(ram, 0x3ffb38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3ffaf0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 21 | `0x3ffaf0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3ffaf0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3ffaf0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3ffaf0` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ffaf4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x3ffaf8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x3ffaf8` | **CALLOTHER** | `(unique, 0x10000106, 1)` | `(const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x3ffaf8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3ffaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 30 | `0x3ffaf8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x3ffaf8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3ffaf8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3ffaf8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3ffaf8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3ffaf8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3ffaf8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3ffaf8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3ffaf8` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3ffaf8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000106, 1)` | Type cast without changing bit representation |
| 40 | `0x3ffafc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x3ffafc` | **CBRANCH** | `` | `(ram, 0x3ffaf0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3ffb0c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 43 | `0x3ffb10` | **CBRANCH** | `` | `(ram, 0x3ffb38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3ffb20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x3ffb20` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x3ffb34` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000075, 8), (unique, 0x1000007d, 8),...` | Direct function call |
| 47 | `0x3ffb34` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3ffb34` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3ffb34` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3ffb34` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 51 | `0x3ffb34` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x833bc3, 8)` | Direct copy/assignment of a value |
| 52 | `0x3ffb34` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 53 | `0x3ffb38` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3ffb38` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3ffb38` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3ffb40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x10000107, 8)` | Direct function call |
| 57 | `0x3ffb40` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3ffb40` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3ffb40` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3ffb40` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3ffb40` | **CAST** | `(unique, 0x10000107, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 62 | `0x3ffb44` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x3ffb44` | **CBRANCH** | `` | `(ram, 0x3ffc64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3ffb48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x3ffb48` | **CBRANCH** | `` | `(ram, 0x3ffba8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3ffb4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x3ffb4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3ffb50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 69 | `0x3ffb54` | **CBRANCH** | `` | `(ram, 0x3ffbb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3ffb5c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 71 | `0x3ffb5c` | **CBRANCH** | `` | `(ram, 0x3ffbfc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3ffb64` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (const, 0x1400, 4)` | Integer subtraction |
| 73 | `0x3ffb6c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 74 | `0x3ffb6c` | **CBRANCH** | `` | `(ram, 0x3ffc20, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3ffb74` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (const, 0x1500, 4)` | Integer subtraction |
| 76 | `0x3ffb7c` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x3ffb80` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 78 | `0x3ffb80` | **CBRANCH** | `` | `(ram, 0x3ffc24, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3ffb84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 80 | `0x3ffb88` | **CBRANCH** | `` | `(ram, 0x3ffc24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3ffb94` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x1f3f, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 82 | `0x3ffb98` | **BRANCH** | `` | `(ram, 0x3ffc24, 1)` | Unconditional jump to target address |
| 83 | `0x3ffb9c` | **COPY** | `(unique, 0x10000070, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x3ffba0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 85 | `0x3ffba4` | **BRANCH** | `` | `(ram, 0x3ffbb4, 1)` | Unconditional jump to target address |
| 86 | `0x3ffba8` | **COPY** | `(unique, 0x10000071, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 87 | `0x3ffbac` | **BRANCH** | `` | `(ram, 0x3ffbb4, 1)` | Unconditional jump to target address |
| 88 | `0x3ffbb0` | **COPY** | `(unique, 0x10000072, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 89 | `0x3ffbb4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3ffbb4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3ffbb4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3ffbb4` | **MULTIEQUAL** | `(unique, 0x1000006e, 1)` | `(unique, 0x10000072, 1), (unique, 0x10000071, 1), (unique, 0x10000070...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3ffbb4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3ffbbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x3ffbbc` | **CBRANCH** | `` | `(ram, 0x3ffbc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3ffbc4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 97 | `0x3ffbc4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3ffbc4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3ffbc4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3ffbc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x3ffbc8` | **CBRANCH** | `` | `(ram, 0x3ffbe0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3ffbc8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3ffbc8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3ffbc8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3ffbcc` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x3ffbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4)` | Store value to memory address |
| 107 | `0x3ffbd4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3ffbd4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3ffbd4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3ffbd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3ffbd8` | **CBRANCH** | `` | `(ram, 0x3ffc24, 1), (unique, 0x10000073, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3ffbd8` | **BOOL_NEGATE** | `(unique, 0x10000073, 1)` | `(unique, 0x1000006e, 1)` | Boolean NOT (logical negation) |
| 113 | `0x3ffbe0` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 114 | `0x3ffbec` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa001, 4)` | Direct copy/assignment of a value |
| 115 | `0x3ffbf0` | **CBRANCH** | `` | `(ram, 0x3ffc2c, 1), (unique, 0x1000006f, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3ffbf0` | **BOOL_NEGATE** | `(unique, 0x1000006f, 1)` | `(unique, 0x1000006e, 1)` | Boolean NOT (logical negation) |
| 117 | `0x3ffbf4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 118 | `0x3ffbf8` | **BRANCH** | `` | `(ram, 0x3ffc24, 1)` | Unconditional jump to target address |
| 119 | `0x3ffc04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x3ffc04` | **CBRANCH** | `` | `(ram, 0x3ffc10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x3ffc0c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 122 | `0x3ffc0c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3ffc0c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3ffc0c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3ffc10` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3ffc10` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3ffc10` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3ffc14` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 129 | `0x3ffc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa004, 4)` | Store value to memory address |
| 130 | `0x3ffc18` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3ffc18` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3ffc18` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3ffc18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3ffc1c` | **BRANCH** | `` | `(ram, 0x3ffc24, 1)` | Unconditional jump to target address |
| 135 | `0x3ffc20` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 136 | `0x3ffc24` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3ffc24` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3ffc24` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3ffc24` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1), (unique, 0x5a00, 1), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3ffc24` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3ffc28` | **CALL** | `` | `(ram, 0x3f9e74, 8), (register, 0x4098, 8)` | Direct function call |
| 142 | `0x3ffc28` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3ffc28` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3ffc28` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3ffc2c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 146 | `0x3ffc2c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 147 | `0x3ffc2c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 148 | `0x3ffc40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 149 | `0x3ffc40` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |
| 150 | `0x3ffc40` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 151 | `0x3ffc40` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 152 | `0x3ffc40` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 153 | `0x3ffc40` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 154 | `0x3ffc40` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 155 | `0x3ffc40` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 156 | `0x3ffc40` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 157 | `0x3ffc40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 158 | `0x3ffc40` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 159 | `0x3ffc40` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa001, 4)` | Direct copy/assignment of a value |
| 160 | `0x3ffc40` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 161 | `0x3ffc40` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 162 | `0x3ffc40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 163 | `0x3ffc60` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x1000008d, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 164 | `0x3ffc60` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 165 | `0x3ffc60` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3ffc60` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 167 | `0x3ffc60` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3ffc60` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 169 | `0x3ffc60` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3ffc60` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 171 | `0x3ffc60` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 172 | `0x3ffc60` | **COPY** | `(unique, 0x1000009d, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 173 | `0x3ffc60` | **COPY** | `(unique, 0x100000ad, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 174 | `0x3ffc80` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000095, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 175 | `0x3ffc80` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 176 | `0x3ffc80` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3ffc80` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 178 | `0x3ffc80` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3ffc80` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 180 | `0x3ffc80` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3ffc80` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 182 | `0x3ffc80` | **COPY** | `(unique, 0x10000095, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 183 | `0x3ffc80` | **COPY** | `(unique, 0x100000a5, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 184 | `0x3ffc80` | **COPY** | `(unique, 0x100000b5, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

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
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| freq | (register, 0x4008, 4) | ? | — | 192 | 261 | 69 |
| channels | (register, 0x4010, 4) | ? | — | 219 | 219 | 0 |
| type | (register, 0x4018, 4) | ? | — | 198 | 198 | 0 |
| RVar1 | (unique, 0x46200, 4) | ? | — | 82 | 124 | 42 |
| ppAVar5 | (unique, 0x23700, 8) | ? | — | 51 | 868 | 817 |
| ppAVar5 | (unique, 0x24100, 8) | ? | — | 868 | 1145 | 277 |
| ppAVar5 | (register, 0x4048, 8) | ? | — | 59 | 868 | 809 |
| iVar4 | (register, 0x4000, 4) | ? | — | 43 | 44 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 161 | 162 | 1 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 94 | 1171 | 1077 |
| bVar3 | (unique, 0x1000006e, 1) | ? | — | 1105 | 1110 | 5 |
| bVar3 | (unique, 0x10000070, 1) | ? | — | 1105 | 1107 | 2 |
| bVar3 | (unique, 0x10000071, 1) | ? | — | 1105 | 1108 | 3 |
| bVar3 | (unique, 0x10000072, 1) | ? | — | 1105 | 1109 | 4 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 98 | 550 | 452 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 91 | 550 | 459 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 96 | 550 | 454 |
| bVar6 | (unique, 0x5a00, 1) | ? | — | 261 | 1097 | 836 |
| bVar6 | (register, 0x40a8, 1) | ? | — | 714 | 1097 | 383 |
| bVar6 | (register, 0x40a8, 1) | ? | — | 1097 | 1103 | 6 |
| bVar6 | (register, 0x40a8, 1) | ? | — | 1097 | 1102 | 5 |
| bVar6 | (register, 0x40a8, 1) | ? | — | 1097 | 1101 | 4 |
| bVar6 | (register, 0x40a8, 1) | ? | — | 1097 | 1100 | 3 |
| bVar6 | (register, 0x40a8, 1) | ? | — | 1097 | 1099 | 2 |
| device | (register, 0x4000, 8) | ? | — | 32 | 66 | 34 |
| device_00 | (register, 0x4098, 8) | ? | — | 266 | 888 | 622 |
| device_00 | (register, 0x4098, 8) | ? | — | 59 | 1150 | 1091 |
| device_00 | (register, 0x4098, 8) | ? | — | 318 | 1149 | 831 |
| device_00 | (register, 0x4098, 8) | ? | — | 339 | 888 | 549 |
| device_00 | (register, 0x4098, 8) | ? | — | 404 | 890 | 486 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| freq | typedef ALCsizei int | 1 |
| channels | typedef ALCenum int | 1 |
| type | typedef ALCenum int | 1 |
| device | ALCdevice * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppAVar5 | (register, 0x4048, 8) | 0x3ffad8 | LOAD@0x3ffad8 |
| bVar3 | (unique, 0x1000006e, 1) | 0x3ffbb4 | BOOL_NEGATE@0x3ffbf0, BOOL_NEGATE@0x3ffbd8 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ffaf8 | INT_NOTEQUAL@0x3ffafc |
| bVar6 | (register, 0x40a8, 1) | 0x3ffc24 | COPY@0x3ffc40 |
| device_00 | (register, 0x4098, 8) | 0x3ffc24 | CALL@0x3ffc28 |
| device_00 | (register, 0x4098, 8) | 0x3ffbb4 | INT_EQUAL@0x3ffbc8, PTRSUB@0x3ffbd4, MULTIEQUAL@0x3ffc24 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 80

## Decompiler AST

Nodes: 408 | Edges: 407

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ffa90 | — |
| block_1 | BlockNode | B1 | 0x3ffb9c | — |
| block_2 | BlockNode | B2 | 0x3ffab8 | — |
| block_3 | BlockNode | B3 | 0x3ffc44 | — |
| block_4 | BlockNode | B4 | 0x3ffac8 | — |
| block_5 | BlockNode | B5 | 0x3ffad8 | — |
| block_6 | BlockNode | B6 | 0x3ffae0 | — |
| block_7 | BlockNode | B7 | 0x3ffaec | — |
| block_8 | BlockNode | B8 | 0x3ffaf0 | — |
| block_9 | BlockNode | B9 | 0x3ffaf8 | — |
| block_10 | BlockNode | B10 | 0x3ffaf8 | — |
| block_11 | BlockNode | B11 | 0x3ffb00 | — |
| block_12 | BlockNode | B12 | 0x3ffb14 | — |
| block_13 | BlockNode | B13 | 0x3ffb38 | — |
| block_14 | BlockNode | B14 | 0x3ffc64 | — |
| block_15 | BlockNode | B15 | 0x3ffb48 | — |
| block_16 | BlockNode | B16 | 0x3ffba8 | — |
| block_17 | BlockNode | B17 | 0x3ffb4c | — |
| block_18 | BlockNode | B18 | 0x3ffbb0 | — |
| block_19 | BlockNode | B19 | 0x3ffbb4 | — |
| block_20 | BlockNode | B20 | 0x3ffbc0 | — |
| block_21 | BlockNode | B21 | 0x3ffbc8 | — |
| block_22 | BlockNode | B22 | 0x3ffbe0 | — |
| block_23 | BlockNode | B23 | 0x3ffc2c | — |
| block_24 | BlockNode | B24 | 0x3ffbf4 | — |
| block_25 | BlockNode | B25 | 0x3ffbcc | — |
| block_26 | BlockNode | B26 | 0x3ffc2c | — |
| block_27 | BlockNode | B27 | 0x3ffb58 | — |
| block_28 | BlockNode | B28 | 0x3ffbfc | — |
| block_29 | BlockNode | B29 | 0x3ffc08 | — |
| block_30 | BlockNode | B30 | 0x3ffc10 | — |
| block_31 | BlockNode | B31 | 0x3ffb60 | — |
| block_32 | BlockNode | B32 | 0x3ffc20 | — |
| block_33 | BlockNode | B33 | 0x3ffb70 | — |
| block_34 | BlockNode | B34 | 0x3ffb84 | — |
| block_35 | BlockNode | B35 | 0x3ffb8c | — |
| block_36 | BlockNode | B36 | 0x3ffc24 | — |
| stmt_0 | StmtNode | assignment | 0x3ffab4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ffab4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3ffb9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3ffac0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x100000fe, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ffac0 | 3 |
| expr_7 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x2b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ffac0 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ffac0 | 5 |
| expr_11 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ffac0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ffac0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ffac4 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3ffac4 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ffc44, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ffad0 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9b41e8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3ffad8 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ffad8 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ffadc | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3ffadc | 14 |
| expr_29 | ExprNode | None (ram, 0x3ffaec, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ffae0 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ffae4 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (const, 0x16210, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3ffae8 | 17 |
| expr_35 | ExprNode | None (ram, 0x3ffad8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ffaec | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3ffaec | 19 |
| expr_39 | ExprNode | None (ram, 0x3ffb38, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3ffaf0 | 20 |
| expr_41 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ffaf0 | 21 |
| expr_43 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ffaf0 | 22 |
| expr_45 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ffaf0 | 23 |
| expr_47 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ffaf0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ffaf4 | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ffaf8 | 26 |
| expr_53 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | call | 0x3ffaf8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000106, 1) (const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10... | — | — |
| stmt_56 | StmtNode | branch | 0x3ffaf8 | 28 |
| expr_57 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_58 | StmtNode | store | 0x3ffaf8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dd, 8), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | call | 0x3ffaf8 | 30 |
| expr_61 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ffaf8 | 31 |
| expr_63 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ffaf8 | 32 |
| expr_65 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x5f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ffaf8 | 33 |
| expr_67 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ffaf8 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x5f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ffaf8 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ffaf8 | 36 |
| expr_73 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ffaf8 | 37 |
| expr_75 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ffaf8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ffaf8 | 39 |
| expr_79 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000106, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ffafc | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x3ffafc | 41 |
| expr_83 | ExprNode | None (ram, 0x3ffaf0, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ffb0c | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (ram, 0x95d958, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3ffb10 | 43 |
| expr_87 | ExprNode | None (ram, 0x3ffb38, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ffb20 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ffb20 | 45 |
| expr_91 | ExprNode | (register, 0x4020, 8) (unique, 0x22f00, 4) | — | — |
| stmt_92 | StmtNode | call | 0x3ffb34 | 46 |
| expr_93 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000075, 8), (unique, 0x1000007d, 8), (u... | — | — |
| stmt_94 | StmtNode | assignment | 0x3ffb34 | 47 |
| expr_95 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x97, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ffb34 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x97, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ffb34 | 49 |
| expr_99 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x97, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ffb34 | 50 |
| expr_101 | ExprNode | (unique, 0x10000075, 8) (const, 0x833bbe, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ffb34 | 51 |
| expr_103 | ExprNode | (unique, 0x1000007d, 8) (const, 0x833bc3, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ffb34 | 52 |
| expr_105 | ExprNode | (unique, 0x10000085, 8) (const, 0x833bd4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ffb38 | 53 |
| expr_107 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ffb38 | 54 |
| expr_109 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ffb38 | 55 |
| expr_111 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_112 | StmtNode | call | 0x3ffb40 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x10000107, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ffb40 | 57 |
| expr_115 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xa1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ffb40 | 58 |
| expr_117 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xa1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ffb40 | 59 |
| expr_119 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ffb40 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ffb40 | 61 |
| expr_123 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ffb44 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3ffb44 | 63 |
| expr_127 | ExprNode | None (ram, 0x3ffc64, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ffb48 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3ffb48 | 65 |
| expr_131 | ExprNode | None (ram, 0x3ffba8, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x3ffb4c | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ffb4c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ffb50 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x3ffb54 | 69 |
| expr_139 | ExprNode | None (ram, 0x3ffbb0, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ffb5c | 70 |
| expr_141 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x3ffb5c | 71 |
| expr_143 | ExprNode | None (ram, 0x3ffbfc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ffb64 | 72 |
| expr_145 | ExprNode | (unique, 0x23d00, 4) (register, 0x4018, 4), (const, 0x1400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ffb6c | 73 |
| expr_147 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x3ffb6c | 74 |
| expr_149 | ExprNode | None (ram, 0x3ffc20, 1), (unique, 0x1d00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ffb74 | 75 |
| expr_151 | ExprNode | (unique, 0x23d00, 4) (register, 0x4010, 4), (const, 0x1500, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ffb7c | 76 |
| expr_153 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ffb80 | 77 |
| expr_155 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x3ffb80 | 78 |
| expr_157 | ExprNode | None (ram, 0x3ffc24, 1), (unique, 0x1d00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ffb84 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x3ffb88 | 80 |
| expr_161 | ExprNode | None (ram, 0x3ffc24, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ffb94 | 81 |
| expr_163 | ExprNode | (unique, 0x5a00, 1) (const, 0x1f3f, 4), (register, 0x4008, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x3ffb98 | 82 |
| expr_165 | ExprNode | None (ram, 0x3ffc24, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ffb9c | 83 |
| expr_167 | ExprNode | (unique, 0x10000070, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ffba0 | 84 |
| expr_169 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x3ffba4 | 85 |
| expr_171 | ExprNode | None (ram, 0x3ffbb4, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ffba8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000071, 1) (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x3ffbac | 87 |
| expr_175 | ExprNode | None (ram, 0x3ffbb4, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ffbb0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000072, 1) (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ffbb4 | 89 |
| expr_179 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_180 | StmtNode | assignment | 0x3ffbb4 | 90 |
| expr_181 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ffbb4 | 91 |
| expr_183 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ffbb4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000006e, 1) (unique, 0x10000072, 1), (unique, 0x10000071, 1), (un... | — | — |
| stmt_186 | StmtNode | assignment | 0x3ffbb4 | 93 |
| expr_187 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ffbbc | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x3ffbbc | 95 |
| expr_191 | ExprNode | None (ram, 0x3ffbc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | call | 0x3ffbc4 | 96 |
| expr_193 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ffbc4 | 97 |
| expr_195 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x13d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ffbc4 | 98 |
| expr_197 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x13d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ffbc4 | 99 |
| expr_199 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x13d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ffbc8 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x3ffbc8 | 101 |
| expr_203 | ExprNode | None (ram, 0x3ffbe0, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ffbc8 | 102 |
| expr_205 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ffbc8 | 103 |
| expr_207 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ffbc8 | 104 |
| expr_209 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ffbcc | 105 |
| expr_211 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | store | 0x3ffbd4 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ffbd4 | 107 |
| expr_215 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x144, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ffbd4 | 108 |
| expr_217 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x144, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ffbd4 | 109 |
| expr_219 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x144, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ffbd4 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x3ffbd8 | 111 |
| expr_223 | ExprNode | None (ram, 0x3ffc24, 1), (unique, 0x10000073, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ffbd8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000073, 1) (unique, 0x1000006e, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ffbe0 | 113 |
| expr_227 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ffbec | 114 |
| expr_229 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa001, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x3ffbf0 | 115 |
| expr_231 | ExprNode | None (ram, 0x3ffc2c, 1), (unique, 0x1000006f, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ffbf0 | 116 |
| expr_233 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x1000006e, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ffbf4 | 117 |
| expr_235 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x3ffbf8 | 118 |
| expr_237 | ExprNode | None (ram, 0x3ffc24, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ffc04 | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x3ffc04 | 120 |
| expr_241 | ExprNode | None (ram, 0x3ffc10, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | call | 0x3ffc0c | 121 |
| expr_243 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ffc0c | 122 |
| expr_245 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x12d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ffc0c | 123 |
| expr_247 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x12d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ffc0c | 124 |
| expr_249 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x12d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ffc10 | 125 |
| expr_251 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ffc10 | 126 |
| expr_253 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ffc10 | 127 |
| expr_255 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ffc14 | 128 |
| expr_257 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | store | 0x3ffc18 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa004, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ffc18 | 130 |
| expr_261 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x132, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ffc18 | 131 |
| expr_263 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x132, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ffc18 | 132 |
| expr_265 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x132, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ffc18 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x3ffc1c | 134 |
| expr_269 | ExprNode | None (ram, 0x3ffc24, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ffc20 | 135 |
| expr_271 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ffc24 | 136 |
| expr_273 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_274 | StmtNode | assignment | 0x3ffc24 | 137 |
| expr_275 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)... | — | — |
| stmt_276 | StmtNode | assignment | 0x3ffc24 | 138 |
| expr_277 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)... | — | — |
| stmt_278 | StmtNode | assignment | 0x3ffc24 | 139 |
| expr_279 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (register, 0x40a8, 1), (unique, ... | — | — |
| stmt_280 | StmtNode | assignment | 0x3ffc24 | 140 |
| expr_281 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)... | — | — |
| stmt_282 | StmtNode | call | 0x3ffc28 | 141 |
| expr_283 | ExprNode | None (ram, 0x3f9e74, 8), (register, 0x4098, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ffc28 | 142 |
| expr_285 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x10a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ffc28 | 143 |
| expr_287 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x10a, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ffc28 | 144 |
| expr_289 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x10a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ffc2c | 145 |
| expr_291 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ffc2c | 146 |
| expr_293 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ffc2c | 147 |
| expr_295 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_296 | StmtNode | return | 0x3ffc40 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ffc40 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 1) (register, 0x40a8, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ffc40 | 150 |
| expr_301 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ffc40 | 151 |
| expr_303 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ffc40 | 152 |
| expr_305 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ffc40 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ffc40 | 154 |
| expr_309 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ffc40 | 155 |
| expr_311 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ffc40 | 156 |
| expr_313 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_314 | StmtNode | return | 0x3ffc40 | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ffc40 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ffc40 | 159 |
| expr_319 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa001, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ffc40 | 160 |
| expr_321 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ffc40 | 161 |
| expr_323 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_324 | StmtNode | return | 0x3ffc40 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_326 | StmtNode | call | 0x3ffc60 | 163 |
| expr_327 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x1000008d, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_328 | StmtNode | return | 0x3ffc60 | 164 |
| expr_329 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ffc60 | 165 |
| expr_331 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x18f, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ffc60 | 166 |
| expr_333 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ffc60 | 167 |
| expr_335 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x18f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ffc60 | 168 |
| expr_337 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ffc60 | 169 |
| expr_339 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x18f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ffc60 | 170 |
| expr_341 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ffc60 | 171 |
| expr_343 | ExprNode | (unique, 0x1000008d, 8) (const, 0x8340e5, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ffc60 | 172 |
| expr_345 | ExprNode | (unique, 0x1000009d, 8) (const, 0x834141, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ffc60 | 173 |
| expr_347 | ExprNode | (unique, 0x100000ad, 8) (const, 0x834179, 8) | — | — |
| stmt_348 | StmtNode | call | 0x3ffc80 | 174 |
| expr_349 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000095, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_350 | StmtNode | return | 0x3ffc80 | 175 |
| expr_351 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3ffc80 | 176 |
| expr_353 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x172, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ffc80 | 177 |
| expr_355 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ffc80 | 178 |
| expr_357 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x172, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ffc80 | 179 |
| expr_359 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ffc80 | 180 |
| expr_361 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x172, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ffc80 | 181 |
| expr_363 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ffc80 | 182 |
| expr_365 | ExprNode | (unique, 0x10000095, 8) (const, 0x8340e5, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ffc80 | 183 |
| expr_367 | ExprNode | (unique, 0x100000a5, 8) (const, 0x834141, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ffc80 | 184 |
| expr_369 | ExprNode | (unique, 0x100000b5, 8) (const, 0x8341a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ffab4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3ffab4 | if ((unique, 0x31600, 1)) goto (ram, 0x3ffb9c, 1) |  | (ram, 0x3ffb9c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3ffac0 | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x100000fe, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x100000fe, 8) | inferred |
| 3 | 0x3ffac0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x2b, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x2b, 4) | inferred |
| 4 | 0x3ffac0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x2b, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x2b, 4) | inferred |
| 5 | 0x3ffac0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x3ffac0 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 7 | 0x3ffac0 | (unique, 0x100000fe, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000bd, 8) | inferred |
| 8 | 0x3ffac4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3ffac4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ffc44, 1) |  | (ram, 0x3ffc44, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x3ffad0 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41e8, 8) | inferred |
| 11 | 0x3ffad8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 12 | 0x3ffad8 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 13 | 0x3ffadc | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3ffadc | if ((unique, 0x31600, 1)) goto (ram, 0x3ffaec, 1) |  | (ram, 0x3ffaec, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3ffae0 | (register, 0x108, 1) = int_notequal((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3ffae4 | (unique, 0x24100, 8) = ptrsub((register, 0x4098, 8), (const, 0x16210, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (const, 0x16210, 8) | inferred |
| 17 | 0x3ffae8 | if ((register, 0x108, 1)) goto (ram, 0x3ffad8, 1) |  | (ram, 0x3ffad8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3ffaec | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3ffaec | if ((unique, 0x31600, 1)) goto (ram, 0x3ffb38, 1) |  | (ram, 0x3ffb38, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3ffaf0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 21 | 0x3ffaf0 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 22 | 0x3ffaf0 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 23 | 0x3ffaf0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 24 | 0x3ffaf0 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3ffaf4 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 26 | 0x3ffaf8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x3ffaf8 | (unique, 0x10000106, 1) = (const, 0x3f, 4)((register, 0x4098, 8), (const, 0x10, 1)) | (unique, 0x10000106, 1) | (const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10, 1) | inferred |
| 28 | 0x3ffaf8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 29 | 0x3ffaf8 | *((unique, 0x100000dd, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000dd, 8), (unique, 0x22f00, 4) | exact |
| 30 | 0x3ffaf8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 31 | 0x3ffaf8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 32 | 0x3ffaf8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x5f, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x5f, 4) | inferred |
| 33 | 0x3ffaf8 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 34 | 0x3ffaf8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x5f, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x5f, 4) | inferred |
| 35 | 0x3ffaf8 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 36 | 0x3ffaf8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5f, 4) | inferred |
| 37 | 0x3ffaf8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 38 | 0x3ffaf8 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3ffaf8 | (unique, 0x72200, 1) = cast((unique, 0x10000106, 1)) | (unique, 0x72200, 1) | (unique, 0x10000106, 1) | inferred |
| 40 | 0x3ffafc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 41 | 0x3ffafc | if ((unique, 0x31300, 1)) goto (ram, 0x3ffaf0, 1) |  | (ram, 0x3ffaf0, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x3ffb0c | (register, 0x105, 1) = int_less((const, 0x3, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (ram, 0x95d958, 4) | inferred |
| 43 | 0x3ffb10 | if ((register, 0x105, 1)) goto (ram, 0x3ffb38, 1) |  | (ram, 0x3ffb38, 1), (register, 0x105, 1) | inferred |
| 44 | 0x3ffb20 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 45 | 0x3ffb20 | (register, 0x4020, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4020, 8) | (unique, 0x22f00, 4) | inferred |
| 46 | 0x3ffb34 | (ram, 0x3f9044, 8)((unique, 0x10000075, 8), (unique, 0x1000007d, 8), (unique, 0x10000085, 8), (register, 0x4098, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000075, 8), (unique, 0x1000007d, 8... | inferred |
| 47 | 0x3ffb34 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x97, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x97, 4) | inferred |
| 48 | 0x3ffb34 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x97, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x97, 4) | inferred |
| 49 | 0x3ffb34 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x97, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x97, 4) | inferred |
| 50 | 0x3ffb34 | (unique, 0x10000075, 8) = copy((const, 0x833bbe, 8)) | (unique, 0x10000075, 8) | (const, 0x833bbe, 8) | inferred |
| 51 | 0x3ffb34 | (unique, 0x1000007d, 8) = copy((const, 0x833bc3, 8)) | (unique, 0x1000007d, 8) | (const, 0x833bc3, 8) | inferred |
| 52 | 0x3ffb34 | (unique, 0x10000085, 8) = copy((const, 0x833bd4, 8)) | (unique, 0x10000085, 8) | (const, 0x833bd4, 8) | inferred |
| 53 | 0x3ffb38 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 54 | 0x3ffb38 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 55 | 0x3ffb38 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 56 | 0x3ffb40 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x10000107, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x10000107, 8) | inferred |
| 57 | 0x3ffb40 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xa1, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xa1, 4) | inferred |
| 58 | 0x3ffb40 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xa1, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xa1, 4) | inferred |
| 59 | 0x3ffb40 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa1, 4) | inferred |
| 60 | 0x3ffb40 | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 61 | 0x3ffb40 | (unique, 0x10000107, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000c5, 8) | inferred |
| 62 | 0x3ffb44 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x3ffb44 | if ((unique, 0x31300, 1)) goto (ram, 0x3ffc64, 1) |  | (ram, 0x3ffc64, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x3ffb48 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3ffb48 | if ((unique, 0x31600, 1)) goto (ram, 0x3ffba8, 1) |  | (ram, 0x3ffba8, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x3ffb4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x3ffb4c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 68 | 0x3ffb50 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 69 | 0x3ffb54 | if ((register, 0x108, 1)) goto (ram, 0x3ffbb0, 1) |  | (ram, 0x3ffbb0, 1), (register, 0x108, 1) | inferred |
| 70 | 0x3ffb5c | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 71 | 0x3ffb5c | if ((unique, 0x2b00, 1)) goto (ram, 0x3ffbfc, 1) |  | (ram, 0x3ffbfc, 1), (unique, 0x2b00, 1) | inferred |
| 72 | 0x3ffb64 | (unique, 0x23d00, 4) = (register, 0x4018, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (const, 0x1400, 4) | exact |
| 73 | 0x3ffb6c | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 74 | 0x3ffb6c | if ((unique, 0x1d00, 1)) goto (ram, 0x3ffc20, 1) |  | (ram, 0x3ffc20, 1), (unique, 0x1d00, 1) | inferred |
| 75 | 0x3ffb74 | (unique, 0x23d00, 4) = (register, 0x4010, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (register, 0x4010, 4), (const, 0x1500, 4) | exact |
| 76 | 0x3ffb7c | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x3ffb80 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 78 | 0x3ffb80 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ffc24, 1) |  | (ram, 0x3ffc24, 1), (unique, 0x1d00, 1) | inferred |
| 79 | 0x3ffb84 | (register, 0x108, 1) = int_notequal((unique, 0x23d00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 80 | 0x3ffb88 | if ((register, 0x108, 1)) goto (ram, 0x3ffc24, 1) |  | (ram, 0x3ffc24, 1), (register, 0x108, 1) | inferred |
| 81 | 0x3ffb94 | (unique, 0x5a00, 1) = int_sless((const, 0x1f3f, 4), (register, 0x4008, 4)) | (unique, 0x5a00, 1) | (const, 0x1f3f, 4), (register, 0x4008, 4) | inferred |
| 82 | 0x3ffb98 | branch((ram, 0x3ffc24, 1)) |  | (ram, 0x3ffc24, 1) | inferred |
| 83 | 0x3ffb9c | (unique, 0x10000070, 1) = copy((const, 0x0, 1)) | (unique, 0x10000070, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x3ffba0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 85 | 0x3ffba4 | branch((ram, 0x3ffbb4, 1)) |  | (ram, 0x3ffbb4, 1) | inferred |
| 86 | 0x3ffba8 | (unique, 0x10000071, 1) = copy((const, 0x0, 1)) | (unique, 0x10000071, 1) | (const, 0x0, 1) | inferred |
| 87 | 0x3ffbac | branch((ram, 0x3ffbb4, 1)) |  | (ram, 0x3ffbb4, 1) | inferred |
| 88 | 0x3ffbb0 | (unique, 0x10000072, 1) = copy((const, 0x1, 1)) | (unique, 0x10000072, 1) | (const, 0x1, 1) | inferred |
| 89 | 0x3ffbb4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 90 | 0x3ffbb4 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 91 | 0x3ffbb4 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 92 | 0x3ffbb4 | (unique, 0x1000006e, 1) = phi((unique, 0x10000072, 1), (unique, 0x10000071, 1), (unique, 0x10000070, 1)) | (unique, 0x1000006e, 1) | (unique, 0x10000072, 1), (unique, 0x10000071, 1), (unique, 0x100000... | inferred |
| 93 | 0x3ffbb4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 94 | 0x3ffbbc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 95 | 0x3ffbbc | if ((unique, 0x31500, 1)) goto (ram, 0x3ffbc8, 1) |  | (ram, 0x3ffbc8, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x3ffbc4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 97 | 0x3ffbc4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x13d, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x13d, 4) | inferred |
| 98 | 0x3ffbc4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x13d, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x13d, 4) | inferred |
| 99 | 0x3ffbc4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x13d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x13d, 4) | inferred |
| 100 | 0x3ffbc8 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 101 | 0x3ffbc8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ffbe0, 1) |  | (ram, 0x3ffbe0, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x3ffbc8 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 103 | 0x3ffbc8 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 104 | 0x3ffbc8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 105 | 0x3ffbcc | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x3ffbd4 | *((unique, 0xc000, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4) | exact |
| 107 | 0x3ffbd4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x144, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x144, 4) | inferred |
| 108 | 0x3ffbd4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x144, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x144, 4) | inferred |
| 109 | 0x3ffbd4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x144, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x144, 4) | inferred |
| 110 | 0x3ffbd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 111 | 0x3ffbd8 | if ((unique, 0x10000073, 1)) goto (ram, 0x3ffc24, 1) |  | (ram, 0x3ffc24, 1), (unique, 0x10000073, 1) | inferred |
| 112 | 0x3ffbd8 | (unique, 0x10000073, 1) = bool_negate((unique, 0x1000006e, 1)) | (unique, 0x10000073, 1) | (unique, 0x1000006e, 1) | inferred |
| 113 | 0x3ffbe0 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 114 | 0x3ffbec | (ram, 0x9b40e8, 4) = copy((const, 0xa001, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa001, 4) | inferred |
| 115 | 0x3ffbf0 | if ((unique, 0x1000006f, 1)) goto (ram, 0x3ffc2c, 1) |  | (ram, 0x3ffc2c, 1), (unique, 0x1000006f, 1) | inferred |
| 116 | 0x3ffbf0 | (unique, 0x1000006f, 1) = bool_negate((unique, 0x1000006e, 1)) | (unique, 0x1000006f, 1) | (unique, 0x1000006e, 1) | inferred |
| 117 | 0x3ffbf4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 118 | 0x3ffbf8 | branch((ram, 0x3ffc24, 1)) |  | (ram, 0x3ffc24, 1) | inferred |
| 119 | 0x3ffc04 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 120 | 0x3ffc04 | if ((unique, 0x31500, 1)) goto (ram, 0x3ffc10, 1) |  | (ram, 0x3ffc10, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x3ffc0c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 122 | 0x3ffc0c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x12d, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x12d, 4) | inferred |
| 123 | 0x3ffc0c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x12d, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x12d, 4) | inferred |
| 124 | 0x3ffc0c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x12d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x12d, 4) | inferred |
| 125 | 0x3ffc10 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 126 | 0x3ffc10 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 127 | 0x3ffc10 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 128 | 0x3ffc14 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 129 | 0x3ffc18 | *((unique, 0xc000, 8)) = (const, 0xa004, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa004, 4) | exact |
| 130 | 0x3ffc18 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x132, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x132, 4) | inferred |
| 131 | 0x3ffc18 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x132, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x132, 4) | inferred |
| 132 | 0x3ffc18 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x132, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x132, 4) | inferred |
| 133 | 0x3ffc18 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 134 | 0x3ffc1c | branch((ram, 0x3ffc24, 1)) |  | (ram, 0x3ffc24, 1) | inferred |
| 135 | 0x3ffc20 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 136 | 0x3ffc24 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 137 | 0x3ffc24 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0... | inferred |
| 138 | 0x3ffc24 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0... | inferred |
| 139 | 0x3ffc24 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1), (unique, 0x5a00, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1), (unique, 0x5a00, 1), ... | inferred |
| 140 | 0x3ffc24 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0... | inferred |
| 141 | 0x3ffc28 | (ram, 0x3f9e74, 8)((register, 0x4098, 8)) |  | (ram, 0x3f9e74, 8), (register, 0x4098, 8) | inferred |
| 142 | 0x3ffc28 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x10a, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x10a, 4) | inferred |
| 143 | 0x3ffc28 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x10a, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x10a, 4) | inferred |
| 144 | 0x3ffc28 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x10a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x10a, 4) | inferred |
| 145 | 0x3ffc2c | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 146 | 0x3ffc2c | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 147 | 0x3ffc2c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 148 | 0x3ffc40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 149 | 0x3ffc40 | (register, 0x4000, 1) = copy((register, 0x40a8, 1)) | (register, 0x4000, 1) | (register, 0x40a8, 1) | inferred |
| 150 | 0x3ffc40 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 151 | 0x3ffc40 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 152 | 0x3ffc40 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 153 | 0x3ffc40 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 154 | 0x3ffc40 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 155 | 0x3ffc40 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 156 | 0x3ffc40 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 157 | 0x3ffc40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 158 | 0x3ffc40 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 159 | 0x3ffc40 | (ram, 0x9b40e8, 4) = copy((const, 0xa001, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa001, 4) | inferred |
| 160 | 0x3ffc40 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 161 | 0x3ffc40 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 162 | 0x3ffc40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 163 | 0x3ffc60 | (ram, 0x3303a0, 8)((unique, 0x1000008d, 8), (const, 0x16b, 8), (unique, 0x100000ad, 8), (unique, 0x1000009d, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x1000008d, 8), (const, 0x16b, 8), (un... | inferred |
| 164 | 0x3ffc60 | return  |  | (const, 0x1, 4) | inferred |
| 165 | 0x3ffc60 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x18f, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x18f, 4) | inferred |
| 166 | 0x3ffc60 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 167 | 0x3ffc60 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x18f, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x18f, 4) | inferred |
| 168 | 0x3ffc60 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 169 | 0x3ffc60 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x18f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x18f, 4) | inferred |
| 170 | 0x3ffc60 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 171 | 0x3ffc60 | (unique, 0x1000008d, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x1000008d, 8) | (const, 0x8340e5, 8) | inferred |
| 172 | 0x3ffc60 | (unique, 0x1000009d, 8) = copy((const, 0x834141, 8)) | (unique, 0x1000009d, 8) | (const, 0x834141, 8) | inferred |
| 173 | 0x3ffc60 | (unique, 0x100000ad, 8) = copy((const, 0x834179, 8)) | (unique, 0x100000ad, 8) | (const, 0x834179, 8) | inferred |
| 174 | 0x3ffc80 | (ram, 0x3303a0, 8)((unique, 0x10000095, 8), (const, 0x171, 8), (unique, 0x100000b5, 8), (unique, 0x100000a5, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000095, 8), (const, 0x171, 8), (un... | inferred |
| 175 | 0x3ffc80 | return  |  | (const, 0x1, 4) | inferred |
| 176 | 0x3ffc80 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x172, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x172, 4) | inferred |
| 177 | 0x3ffc80 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 178 | 0x3ffc80 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x172, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x172, 4) | inferred |
| 179 | 0x3ffc80 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 180 | 0x3ffc80 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x172, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x172, 4) | inferred |
| 181 | 0x3ffc80 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 182 | 0x3ffc80 | (unique, 0x10000095, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000095, 8) | (const, 0x8340e5, 8) | inferred |
| 183 | 0x3ffc80 | (unique, 0x100000a5, 8) = copy((const, 0x834141, 8)) | (unique, 0x100000a5, 8) | (const, 0x834141, 8) | inferred |
| 184 | 0x3ffc80 | (unique, 0x100000b5, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x100000b5, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x3ffa90\n0x3ffab4"]
    BB1["Block 1\n0x3ffb9c\n0x3ffba4"]
    BB2["Block 2\n0x3ffab8\n0x3ffac4"]
    BB3["Block 3\n0x3ffc44\n0x3ffc60"]
    BB4["Block 4\n0x3ffac8\n0x3ffad4"]
    BB5["Block 5\n0x3ffad8\n0x3ffadc"]
    BB6["Block 6\n0x3ffae0\n0x3ffae8"]
    BB7["Block 7\n0x3ffaec\n0x3ffaec"]
    BB8["Block 8\n0x3ffaf0\n0x3ffaf8"]
    BB9["Block 9\n0x3ffaf8\n0x3ffaf8"]
    BB10["Block 10\n0x3ffaf8\n0x3ffafc"]
    BB11["Block 11\n0x3ffb00\n0x3ffb10"]
    BB12["Block 12\n0x3ffb14\n0x3ffb34"]
    BB13["Block 13\n0x3ffb38\n0x3ffb44"]
    BB14["Block 14\n0x3ffc64\n0x3ffc80"]
    BB15["Block 15\n0x3ffb48\n0x3ffb48"]
    BB16["Block 16\n0x3ffba8\n0x3ffbac"]
    BB17["Block 17\n0x3ffb4c\n0x3ffb54"]
    BB18["Block 18\n0x3ffbb0\n0x3ffbb0"]
    BB19["Block 19\n0x3ffbb4\n0x3ffbbc"]
    BB20["Block 20\n0x3ffbc0\n0x3ffbc4"]
    BB21["Block 21\n0x3ffbc8\n0x3ffbc8"]
    BB22["Block 22\n0x3ffbe0\n0x3ffbf0"]
    BB23["Block 23\n0x3ffc2c\n0x3ffc40"]
    BB24["Block 24\n0x3ffbf4\n0x3ffbf8"]
    BB25["Block 25\n0x3ffbcc\n0x3ffbd8"]
    BB26["Block 26\n0x3ffc2c\n0x3ffc40"]
    BB27["Block 27\n0x3ffb58\n0x3ffb5c"]
    BB28["Block 28\n0x3ffbfc\n0x3ffc04"]
    BB29["Block 29\n0x3ffc08\n0x3ffc0c"]
    BB30["Block 30\n0x3ffc10\n0x3ffc1c"]
    BB31["Block 31\n0x3ffb60\n0x3ffb6c"]
    BB32["Block 32\n0x3ffc20\n0x3ffc20"]
    BB33["Block 33\n0x3ffb70\n0x3ffb80"]
    BB34["Block 34\n0x3ffb84\n0x3ffb88"]
    BB35["Block 35\n0x3ffb8c\n0x3ffb98"]
    BB36["Block 36\n0x3ffc24\n0x3ffc40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB19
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
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB27
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB26
    BB24 -->|"fallthrough"| BB36
    BB25 -->|"branch false"| BB36
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ffa90 | 0x3ffab4 | 0 | 2 |
| 1 | 0x3ffb9c | 0x3ffba4 | 1 | 1 |
| 2 | 0x3ffab8 | 0x3ffac4 | 1 | 2 |
| 3 | 0x3ffc44 | 0x3ffc60 | 1 | 0 |
| 4 | 0x3ffac8 | 0x3ffad4 | 1 | 1 |
| 5 | 0x3ffad8 | 0x3ffadc | 2 | 2 |
| 6 | 0x3ffae0 | 0x3ffae8 | 1 | 2 |
| 7 | 0x3ffaec | 0x3ffaec | 2 | 2 |
| 8 | 0x3ffaf0 | 0x3ffaf8 | 2 | 2 |
| 9 | 0x3ffaf8 | 0x3ffaf8 | 1 | 1 |
| 10 | 0x3ffaf8 | 0x3ffafc | 2 | 2 |
| 11 | 0x3ffb00 | 0x3ffb10 | 1 | 2 |
| 12 | 0x3ffb14 | 0x3ffb34 | 1 | 1 |
| 13 | 0x3ffb38 | 0x3ffb44 | 3 | 2 |
| 14 | 0x3ffc64 | 0x3ffc80 | 1 | 0 |
| 15 | 0x3ffb48 | 0x3ffb48 | 1 | 2 |
| 16 | 0x3ffba8 | 0x3ffbac | 1 | 1 |
| 17 | 0x3ffb4c | 0x3ffb54 | 1 | 2 |
| 18 | 0x3ffbb0 | 0x3ffbb0 | 1 | 1 |
| 19 | 0x3ffbb4 | 0x3ffbbc | 3 | 2 |
| 20 | 0x3ffbc0 | 0x3ffbc4 | 1 | 1 |
| 21 | 0x3ffbc8 | 0x3ffbc8 | 2 | 2 |
| 22 | 0x3ffbe0 | 0x3ffbf0 | 1 | 2 |
| 23 | 0x3ffc2c | 0x3ffc40 | 1 | 0 |
| 24 | 0x3ffbf4 | 0x3ffbf8 | 1 | 1 |
| 25 | 0x3ffbcc | 0x3ffbd8 | 1 | 2 |
| 26 | 0x3ffc2c | 0x3ffc40 | 1 | 0 |
| 27 | 0x3ffb58 | 0x3ffb5c | 1 | 2 |
| 28 | 0x3ffbfc | 0x3ffc04 | 1 | 2 |
| 29 | 0x3ffc08 | 0x3ffc0c | 1 | 1 |
| 30 | 0x3ffc10 | 0x3ffc1c | 2 | 1 |
| 31 | 0x3ffb60 | 0x3ffb6c | 1 | 2 |
| 32 | 0x3ffc20 | 0x3ffc20 | 1 | 1 |
| 33 | 0x3ffb70 | 0x3ffb80 | 1 | 2 |
| 34 | 0x3ffb84 | 0x3ffb88 | 1 | 2 |
| 35 | 0x3ffb8c | 0x3ffb98 | 1 | 1 |
| 36 | 0x3ffc24 | 0x3ffc40 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x3ffa90\n0x3ffab7"]
    BB1["Block 1\n0x3ffab8\n0x3ffac7"]
    BB2["Block 2\n0x3ffac8\n0x3ffad7"]
    BB3["Block 3\n0x3ffad8\n0x3ffadf"]
    BB4["Block 4\n0x3ffae0\n0x3ffaeb"]
    BB5["Block 5\n0x3ffaec\n0x3ffaef"]
    BB6["Block 6\n0x3ffaf0\n0x3ffaff"]
    BB7["Block 7\n0x3ffb00\n0x3ffb13"]
    BB8["Block 8\n0x3ffb14\n0x3ffb37"]
    BB9["Block 9\n0x3ffb38\n0x3ffb47"]
    BB10["Block 10\n0x3ffb48\n0x3ffb4b"]
    BB11["Block 11\n0x3ffb4c\n0x3ffb57"]
    BB12["Block 12\n0x3ffb58\n0x3ffb5f"]
    BB13["Block 13\n0x3ffb60\n0x3ffb6f"]
    BB14["Block 14\n0x3ffb70\n0x3ffb83"]
    BB15["Block 15\n0x3ffb84\n0x3ffb8b"]
    BB16["Block 16\n0x3ffb8c\n0x3ffb9b"]
    BB17["Block 17\n0x3ffb9c\n0x3ffba7"]
    BB18["Block 18\n0x3ffba8\n0x3ffbaf"]
    BB19["Block 19\n0x3ffbb0\n0x3ffbb3"]
    BB20["Block 20\n0x3ffbb4\n0x3ffbbf"]
    BB21["Block 21\n0x3ffbc0\n0x3ffbc7"]
    BB22["Block 22\n0x3ffbc8\n0x3ffbcb"]
    BB23["Block 23\n0x3ffbcc\n0x3ffbdb"]
    BB24["Block 24\n0x3ffbdc\n0x3ffbdf"]
    BB25["Block 25\n0x3ffbe0\n0x3ffbf3"]
    BB26["Block 26\n0x3ffbf4\n0x3ffbfb"]
    BB27["Block 27\n0x3ffbfc\n0x3ffc07"]
    BB28["Block 28\n0x3ffc08\n0x3ffc0f"]
    BB29["Block 29\n0x3ffc10\n0x3ffc1f"]
    BB30["Block 30\n0x3ffc20\n0x3ffc23"]
    BB31["Block 31\n0x3ffc24\n0x3ffc2b"]
    BB32["Block 32\n0x3ffc2c\n0x3ffc43"]
    BB33["Block 33\n0x3ffc44\n0x3ffc63"]
    BB34["Block 34\n0x3ffc64\n0x3ffc83"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB33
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
    BB9 -->|"CONDITIONAL JUMP"| BB34
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB27
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB31
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB31
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB32
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ffa90 | 0x3ffab7 | 10 |
| 1 | 0x3ffab8 | 0x3ffac7 | 4 |
| 2 | 0x3ffac8 | 0x3ffad7 | 4 |
| 3 | 0x3ffad8 | 0x3ffadf | 2 |
| 4 | 0x3ffae0 | 0x3ffaeb | 3 |
| 5 | 0x3ffaec | 0x3ffaef | 1 |
| 6 | 0x3ffaf0 | 0x3ffaff | 4 |
| 7 | 0x3ffb00 | 0x3ffb13 | 5 |
| 8 | 0x3ffb14 | 0x3ffb37 | 9 |
| 9 | 0x3ffb38 | 0x3ffb47 | 4 |
| 10 | 0x3ffb48 | 0x3ffb4b | 1 |
| 11 | 0x3ffb4c | 0x3ffb57 | 3 |
| 12 | 0x3ffb58 | 0x3ffb5f | 2 |
| 13 | 0x3ffb60 | 0x3ffb6f | 4 |
| 14 | 0x3ffb70 | 0x3ffb83 | 5 |
| 15 | 0x3ffb84 | 0x3ffb8b | 2 |
| 16 | 0x3ffb8c | 0x3ffb9b | 4 |
| 17 | 0x3ffb9c | 0x3ffba7 | 3 |
| 18 | 0x3ffba8 | 0x3ffbaf | 2 |
| 19 | 0x3ffbb0 | 0x3ffbb3 | 1 |
| 20 | 0x3ffbb4 | 0x3ffbbf | 3 |
| 21 | 0x3ffbc0 | 0x3ffbc7 | 2 |
| 22 | 0x3ffbc8 | 0x3ffbcb | 1 |
| 23 | 0x3ffbcc | 0x3ffbdb | 4 |
| 24 | 0x3ffbdc | 0x3ffbdf | 1 |
| 25 | 0x3ffbe0 | 0x3ffbf3 | 5 |
| 26 | 0x3ffbf4 | 0x3ffbfb | 2 |
| 27 | 0x3ffbfc | 0x3ffc07 | 3 |
| 28 | 0x3ffc08 | 0x3ffc0f | 2 |
| 29 | 0x3ffc10 | 0x3ffc1f | 4 |
| 30 | 0x3ffc20 | 0x3ffc23 | 1 |
| 31 | 0x3ffc24 | 0x3ffc2b | 2 |
| 32 | 0x3ffc2c | 0x3ffc43 | 6 |
| 33 | 0x3ffc44 | 0x3ffc63 | 8 |
| 34 | 0x3ffc64 | 0x3ffc83 | 8 |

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
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 24 |
| 21 | 25 |
| 21 | 26 |
| 17 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 27 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | freq | typedef ALCsizei int |
| parameter | channels | typedef ALCenum int |
| parameter | type | typedef ALCenum int |
| parameter | device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x100000dd, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3f9e74, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    alcIsRenderFormatSupportedSOFT["alcIsRenderFormatSupportedSOFT"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcIsRenderFormatSupportedSOFT -->|"call"| pthread_mutex_lock_callee
    None_callee[""]
    alcIsRenderFormatSupportedSOFT -->|"call"| None_callee
    None_callee[""]
    alcIsRenderFormatSupportedSOFT -->|"call"| None_callee
    al_print_callee["al_print"]
    alcIsRenderFormatSupportedSOFT -->|"call"| al_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcIsRenderFormatSupportedSOFT -->|"call"| pthread_mutex_unlock_callee
    raise_callee["raise"]
    alcIsRenderFormatSupportedSOFT -->|"call"| raise_callee
    raise_callee["raise"]
    alcIsRenderFormatSupportedSOFT -->|"call"| raise_callee
    ALCdevice_DecRef_callee["ALCdevice_DecRef"]
    alcIsRenderFormatSupportedSOFT -->|"call"| ALCdevice_DecRef_callee
    __assert2_callee["__assert2"]
    alcIsRenderFormatSupportedSOFT -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    alcIsRenderFormatSupportedSOFT -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3ffac0` | No | Yes | pthread_mutex_lock |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ffaf8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ffaf8` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3ffb34` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3ffb40` | No | Yes | pthread_mutex_unlock |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ffbc4` | No | Yes | raise |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ffc0c` | No | Yes | raise |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` | `0x3ffc28` | No | No |  |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3ffc60` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3ffc80` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922df8` | — | — | DATA | No | Yes |
| `0x86c4f0` | — | — | INDIRECTION | No | Yes |
| `0x89e048` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alcIsRenderFormatSupportedSOFT | — | WRITE | Yes | Yes |
