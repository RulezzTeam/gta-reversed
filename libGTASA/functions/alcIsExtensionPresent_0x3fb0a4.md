# Function: `alcIsExtensionPresent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fb0a4` |
| **Signature** | `ALCboolean alcIsExtensionPresent(ALCdevice * device, ALCchar * extName)` |
| **Return Type** | `typedef ALCboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 121 |
| **Body Range** | `0x3fb0a4` .. `0x3fb287` |

## Function Metadata

**Comment:**

ALc.c:2416
DWARF DIE: 212b94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fb0a4
 * Signature: ALCboolean alcIsExtensionPresent(ALCdevice * device, ALCchar * extName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strncasecmp @ 0x325660 | <EXTERNAL>
 * CALLEE: isspace @ 0x325b80 | <EXTERNAL>
 * CALLEE: strchr @ 0x31c350 | <EXTERNAL>
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ALCdevice_DecRef @ 0x3f9e74 | (global)
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: ALCchar * | ALCchar
 * TYPE: typedef ALCboolean uchar | typedef ALCboolean uchar
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:2416
   DWARF DIE: 212b94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCboolean alcIsExtensionPresent(ALCdevice *device,ALCchar *extName)

{
  RefCount RVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  size_t __n;
  byte *__s1;
  ALCdevice **ppAVar6;
  ALCdevice *device_00;
  ALCboolean AVar7;
  
                    /* Unresolved local var: ALCboolean bResult@[???] */
                    /* Begin: inline ALCdevice * VerifyDevice(ALCdevice * device)
                       Unresolved local var: ALCdevice * tmpDevice@[???] */
  if (device == (ALCdevice *)0x0) {
    device_00 = (ALCdevice *)0x0;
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
    ppAVar6 = &DeviceList;
    do {
      device_00 = *ppAVar6;
      if (device_00 == (ALCdevice *)0x0) break;
      ppAVar6 = &device_00->next;
    } while (device_00 != device);
    if (device_00 != (ALCdevice *)0x0) {
      do {
                    /* Begin: inline void ALCdevice_IncRef(ALCdevice * device)
                       Begin: inline RefCount IncrementRef(RefCount * ptr) */
        RVar1 = device_00->ref;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(device_00,0x10);
        if (bVar4) {
          device_00->ref = RVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (LogTrace < LogLevel) {
        al_print("(--)","ALCdevice_IncRef","%p increasing refcount to %u\n",device_00,
                 (ulong)(RVar1 + 1));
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
  }
  if (extName == (ALCchar *)0x0) {
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    if (device_00 == (ALCdevice *)0x0) {
      LastNullDeviceError = 0xa004;
      return '\0';
    }
    AVar7 = '\0';
    device_00->LastError = 0xa004;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: char * ptr@[???]
                       Unresolved local var: size_t len@[???] */
    __n = strlen((char *)extName);
    __s1 = 
    "ALC_ENUMERATE_ALL_EXT ALC_ENUMERATION_EXT ALC_EXT_CAPTURE ALC_EXT_DEDICATED ALC_EXT_disconnect ALC_EXT_EFX ALC_EXT_thread_local_context ALC_SOFT_loopback"
    ;
    if (device_00 == (ALCdevice *)0x0) {
      __s1 = 
      "ALC_ENUMERATE_ALL_EXT ALC_ENUMERATION_EXT ALC_EXT_CAPTURE ALC_EXT_thread_local_context ALC_SOFT_loopback"
      ;
    }
    bVar2 = *__s1;
    while (bVar2 != 0) {
      iVar5 = strncasecmp((char *)__s1,(char *)extName,__n);
      if ((iVar5 == 0) && ((__s1[__n] == 0 || (iVar5 = isspace((uint)__s1[__n]), iVar5 != 0)))) {
        AVar7 = '\x01';
        if (device_00 == (ALCdevice *)0x0) {
          return '\x01';
        }
        goto LAB_003fb228;
      }
      __s1 = (byte *)strchr((char *)__s1,0x20);
      if (__s1 == (byte *)0x0) break;
      do {
        __s1 = __s1 + 1;
        bVar2 = *__s1;
        iVar5 = isspace((uint)bVar2);
      } while (iVar5 != 0);
    }
    AVar7 = '\0';
    if (device_00 == (ALCdevice *)0x0) {
      return '\0';
    }
  }
LAB_003fb228:
  ALCdevice_DecRef(device_00);
  return AVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fb0c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3fb0c0` | **CBRANCH** | `` | `(ram, 0x3fb1dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3fb0cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x10000138, 8)` | Direct function call |
| 3 | `0x3fb0cc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3fb0cc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3fb0cc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3fb0cc` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3fb0cc` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 8 | `0x3fb0d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3fb0d0` | **CBRANCH** | `` | `(ram, 0x3fb248, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3fb0dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3fb0e4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 12 | `0x3fb0e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3fb0e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x3fb0e8` | **CBRANCH** | `` | `(ram, 0x3fb0f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3fb0ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3fb0f0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3fb0f4` | **CBRANCH** | `` | `(ram, 0x3fb0e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3fb0f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x3fb0f8` | **CBRANCH** | `` | `(ram, 0x3fb144, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3fb0fc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 21 | `0x3fb0fc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3fb0fc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3fb0fc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3fb0fc` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3fb100` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x3fb104` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x3fb104` | **CALLOTHER** | `(unique, 0x10000140, 1)` | `(const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x3fb104` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3fb104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 30 | `0x3fb104` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x3fb104` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3fb104` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3fb104` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3fb104` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3fb104` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3fb104` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3fb104` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3fb104` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3fb104` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000140, 1)` | Type cast without changing bit representation |
| 40 | `0x3fb108` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x3fb108` | **CBRANCH** | `` | `(ram, 0x3fb0fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3fb118` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 43 | `0x3fb11c` | **CBRANCH** | `` | `(ram, 0x3fb144, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3fb12c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x3fb12c` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x3fb140` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000099, 8), (unique, 0x100000a1, 8),...` | Direct function call |
| 47 | `0x3fb140` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3fb140` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3fb140` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3fb140` | **COPY** | `(unique, 0x10000099, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 51 | `0x3fb140` | **COPY** | `(unique, 0x100000a1, 8)` | `(const, 0x833bc3, 8)` | Direct copy/assignment of a value |
| 52 | `0x3fb140` | **COPY** | `(unique, 0x100000a9, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 53 | `0x3fb144` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3fb144` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3fb144` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3fb14c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x10000141, 8)` | Direct function call |
| 57 | `0x3fb14c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3fb14c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3fb14c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3fb14c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3fb14c` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 62 | `0x3fb150` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x3fb150` | **CBRANCH** | `` | `(ram, 0x3fb268, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3fb15c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000149, 8)` | Direct function call |
| 65 | `0x3fb15c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10000120, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3fb15c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x1000011f, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3fb15c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x10000124, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3fb15c` | **CAST** | `(unique, 0x10000149, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 69 | `0x3fb168` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8212aa, 8)` | Direct copy/assignment of a value |
| 70 | `0x3fb16c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x821313, 8)` | Direct copy/assignment of a value |
| 71 | `0x3fb170` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x3fb174` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3fb174` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000128, 8), (unique, 0x10000130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3fb174` | **COPY** | `(unique, 0x10000128, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x3fb174` | **COPY** | `(unique, 0x10000130, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 76 | `0x3fb178` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 77 | `0x3fb180` | **INT_NOTEQUAL** | `(unique, 0x10000087, 1)` | `(unique, 0x10000095, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x3fb180` | **CBRANCH** | `` | `(ram, 0x3fb1d0, 1), (unique, 0x10000087, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3fb180` | **MULTIEQUAL** | `(unique, 0x10000088, 8)` | `(unique, 0x3b500, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3fb180` | **MULTIEQUAL** | `(unique, 0x10000090, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3fb180` | **MULTIEQUAL** | `(unique, 0x10000094, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3fb180` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3fb180` | **MULTIEQUAL** | `(unique, 0x10000095, 1)` | `(unique, 0x4a100, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3fb190` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (unique, 0x10000151, 8), (unique, 0x10000159, 8),...` | Direct function call |
| 85 | `0x3fb190` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10000090, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3fb190` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x10000094, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3fb190` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3fb190` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 89 | `0x3fb190` | **CAST** | `(unique, 0x10000159, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 90 | `0x3fb194` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x3fb194` | **CBRANCH** | `` | `(ram, 0x3fb1a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3fb198` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000088, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3fb198` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 94 | `0x3fb19c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x3fb19c` | **CBRANCH** | `` | `(ram, 0x3fb220, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3fb19c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x3fb1a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325b80, 8), (register, 0x4000, 4)` | Direct function call |
| 98 | `0x3fb1a0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3fb1a0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3fb1a0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3fb1a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 102 | `0x3fb1a4` | **CBRANCH** | `` | `(ram, 0x3fb220, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3fb1a8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3fb1a8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3fb1a8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3fb1b0` | **CALL** | `(unique, 0x10000169, 8)` | `(ram, 0x31c350, 8), (unique, 0x10000161, 8), (const, 0x20, 4)` | Direct function call |
| 107 | `0x3fb1b0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3fb1b0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3fb1b0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3fb1b0` | **CAST** | `(unique, 0x10000161, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 111 | `0x3fb1b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000169, 8)` | Type cast without changing bit representation |
| 112 | `0x3fb1b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 113 | `0x3fb1b8` | **CBRANCH** | `` | `(ram, 0x3fb1d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3fb1bc` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3fb1bc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 116 | `0x3fb1bc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3fb1bc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3fb1bc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3fb1bc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3fb1c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325b80, 8), (register, 0x4000, 4)` | Direct function call |
| 121 | `0x3fb1c4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x3fb1c4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3fb1c4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3fb1c4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3fb1c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 126 | `0x3fb1c8` | **CBRANCH** | `` | `(ram, 0x3fb1bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3fb1d0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10000090, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3fb1d0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(unique, 0x10000094, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3fb1d0` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 130 | `0x3fb1d0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3fb1d4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 132 | `0x3fb1d4` | **CBRANCH** | `` | `(ram, 0x3fb228, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 133 | `0x3fb1dc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 134 | `0x3fb1e0` | **INT_EQUAL** | `(unique, 0x1000011e, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 135 | `0x3fb1e0` | **CBRANCH** | `` | `(ram, 0x3fb158, 1), (unique, 0x1000011e, 1)` | Conditional branch based on boolean condition |
| 136 | `0x3fb1e0` | **MULTIEQUAL** | `(unique, 0x10000116, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3fb1e0` | **MULTIEQUAL** | `(unique, 0x1000011f, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3fb1e0` | **MULTIEQUAL** | `(unique, 0x10000120, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3fb1e0` | **MULTIEQUAL** | `(unique, 0x10000124, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3fb1ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000011f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 141 | `0x3fb1ec` | **CBRANCH** | `` | `(ram, 0x3fb1f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 142 | `0x3fb1f4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 143 | `0x3fb1f4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10000120, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3fb1f4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x1000011f, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3fb1f4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x10000124, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3fb1f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 147 | `0x3fb1f8` | **CBRANCH** | `` | `(ram, 0x3fb20c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3fb1f8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10000120, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3fb1f8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(unique, 0x1000011f, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3fb1f8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x10000124, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3fb200` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 152 | `0x3fb204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa004, 4)` | Store value to memory address |
| 153 | `0x3fb204` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3fb204` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3fb204` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3fb204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3fb208` | **BRANCH** | `` | `(ram, 0x3fb228, 1)` | Unconditional jump to target address |
| 158 | `0x3fb220` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3fb220` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3fb220` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 161 | `0x3fb220` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3fb224` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 163 | `0x3fb224` | **CBRANCH** | `` | `(ram, 0x3fb230, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 164 | `0x3fb228` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3fb228` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3fb228` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3fb228` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3fb22c` | **CALL** | `` | `(ram, 0x3f9e74, 8), (unique, 0x10000116, 8)` | Direct function call |
| 169 | `0x3fb22c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3fb22c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3fb22c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3fb230` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 173 | `0x3fb230` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 174 | `0x3fb230` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 175 | `0x3fb244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 176 | `0x3fb244` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 177 | `0x3fb244` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 178 | `0x3fb244` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 179 | `0x3fb244` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 180 | `0x3fb244` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 181 | `0x3fb244` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 182 | `0x3fb244` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 183 | `0x3fb244` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 184 | `0x3fb244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 185 | `0x3fb244` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 186 | `0x3fb244` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 187 | `0x3fb244` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 188 | `0x3fb244` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 189 | `0x3fb244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 190 | `0x3fb244` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 191 | `0x3fb244` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 192 | `0x3fb244` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 193 | `0x3fb244` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 194 | `0x3fb244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 195 | `0x3fb264` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x100000b1, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 196 | `0x3fb264` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 197 | `0x3fb264` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3fb264` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 199 | `0x3fb264` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3fb264` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 201 | `0x3fb264` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3fb264` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 203 | `0x3fb264` | **COPY** | `(unique, 0x100000b1, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 204 | `0x3fb264` | **COPY** | `(unique, 0x100000c1, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 205 | `0x3fb264` | **COPY** | `(unique, 0x100000d1, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 206 | `0x3fb284` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x100000b9, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 207 | `0x3fb284` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 208 | `0x3fb284` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3fb284` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 210 | `0x3fb284` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3fb284` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 212 | `0x3fb284` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3fb284` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 214 | `0x3fb284` | **COPY** | `(unique, 0x100000b9, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 215 | `0x3fb284` | **COPY** | `(unique, 0x100000c9, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 216 | `0x3fb284` | **COPY** | `(unique, 0x100000d9, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar5 | (register, 0x4000, 4) | ? | — | 41 | 42 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 159 | 160 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 208 | 209 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 220 | 221 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 235 | 236 | 1 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 92 | 1419 | 1327 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 96 | 552 | 456 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 89 | 552 | 463 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 94 | 552 | 458 |
| bVar2 | (unique, 0x49f00, 1) | ? | — | 231 | 1360 | 1129 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 199 | 1360 | 1161 |
| bVar2 | (unique, 0x10000095, 1) | ? | — | 202 | 1360 | 1158 |
| device_00 | (unique, 0x10000116, 8) | ? | — | 188 | 1411 | 1223 |
| device_00 | (register, 0x4098, 8) | ? | — | 357 | 1411 | 1054 |
| device_00 | (register, 0x4098, 8) | ? | — | 57 | 1411 | 1354 |
| ppAVar6 | (unique, 0x23700, 8) | ? | — | 49 | 1002 | 953 |
| ppAVar6 | (unique, 0x24100, 8) | ? | — | 1002 | 1375 | 373 |
| ppAVar6 | (register, 0x4048, 8) | ? | — | 57 | 1002 | 945 |
| __s1 | (unique, 0x3b500, 8) | ? | — | 199 | 1327 | 1128 |
| __s1 | (unique, 0x10000088, 8) | ? | — | 214 | 1424 | 1210 |
| __s1 | (unique, 0x10000128, 8) | ? | — | 522 | 1416 | 894 |
| __s1 | (unique, 0x10000130, 8) | ? | — | 522 | 1417 | 895 |
| __s1 | (register, 0x4000, 8) | ? | — | 228 | 1425 | 1197 |
| __s1 | (register, 0x40b0, 8) | ? | — | 230 | 1040 | 810 |
| __s1 | (register, 0x40b0, 8) | ? | — | 230 | 1327 | 1097 |
| device | (register, 0x4000, 8) | ? | — | 30 | 64 | 34 |
| __n | (register, 0x4000, 8) | ? | — | 166 | 214 | 48 |
| extName | (register, 0x4008, 8) | ? | — | 358 | 1423 | 1065 |
| AVar7 | (register, 0x40a0, 1) | ? | — | 798 | 1320 | 522 |
| AVar7 | (register, 0x40a0, 1) | ? | — | 1320 | 1325 | 5 |
| AVar7 | (register, 0x40a0, 1) | ? | — | 1320 | 1324 | 4 |
| AVar7 | (register, 0x40a0, 1) | ? | — | 1320 | 1323 | 3 |
| RVar1 | (unique, 0x46200, 4) | ? | — | 80 | 122 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |
| extName | ALCchar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar3 | (unique, 0x71f00, 1) | 0x3fb104 | INT_NOTEQUAL@0x3fb108 |
| bVar2 | (unique, 0x10000095, 1) | 0x3fb180 | INT_NOTEQUAL@0x3fb180 |
| device_00 | (unique, 0x10000116, 8) | 0x3fb1e0 | INT_EQUAL@0x3fb170, INT_EQUAL@0x3fb224, INT_EQUAL@0x3fb1d4, INT_EQUAL@0x3fb1f8, PTRSUB@... |
| ppAVar6 | (register, 0x4048, 8) | 0x3fb0e4 | LOAD@0x3fb0e4 |
| __s1 | (unique, 0x3b500, 8) | 0x3fb174 | LOAD@0x3fb178, MULTIEQUAL@0x3fb180 |
| __s1 | (unique, 0x10000088, 8) | 0x3fb180 | CAST@0x3fb190, PTRADD@0x3fb198, CAST@0x3fb1b0 |
| __s1 | (register, 0x40b0, 8) | 0x3fb1bc | PTRADD@0x3fb1bc |
| AVar7 | (register, 0x40a0, 1) | 0x3fb228 | COPY@0x3fb244 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 89

## Decompiler AST

Nodes: 470 | Edges: 469

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fb0a4 | — |
| block_1 | BlockNode | B1 | 0x3fb1dc | — |
| block_2 | BlockNode | B2 | 0x3fb0c4 | — |
| block_3 | BlockNode | B3 | 0x3fb248 | — |
| block_4 | BlockNode | B4 | 0x3fb0d4 | — |
| block_5 | BlockNode | B5 | 0x3fb0e4 | — |
| block_6 | BlockNode | B6 | 0x3fb0ec | — |
| block_7 | BlockNode | B7 | 0x3fb0f8 | — |
| block_8 | BlockNode | B8 | 0x3fb0fc | — |
| block_9 | BlockNode | B9 | 0x3fb104 | — |
| block_10 | BlockNode | B10 | 0x3fb104 | — |
| block_11 | BlockNode | B11 | 0x3fb10c | — |
| block_12 | BlockNode | B12 | 0x3fb120 | — |
| block_13 | BlockNode | B13 | 0x3fb144 | — |
| block_14 | BlockNode | B14 | 0x3fb268 | — |
| block_15 | BlockNode | B15 | 0x3fb1e0 | — |
| block_16 | BlockNode | B16 | 0x3fb158 | — |
| block_17 | BlockNode | B17 | 0x3fb174 | — |
| block_18 | BlockNode | B18 | 0x3fb174 | — |
| block_19 | BlockNode | B19 | 0x3fb180 | — |
| block_20 | BlockNode | B20 | 0x3fb184 | — |
| block_21 | BlockNode | B21 | 0x3fb198 | — |
| block_22 | BlockNode | B22 | 0x3fb1a0 | — |
| block_23 | BlockNode | B23 | 0x3fb220 | — |
| block_24 | BlockNode | B24 | 0x3fb230 | — |
| block_25 | BlockNode | B25 | 0x3fb1a8 | — |
| block_26 | BlockNode | B26 | 0x3fb1bc | — |
| block_27 | BlockNode | B27 | 0x3fb1d0 | — |
| block_28 | BlockNode | B28 | 0x3fb230 | — |
| block_29 | BlockNode | B29 | 0x3fb1e4 | — |
| block_30 | BlockNode | B30 | 0x3fb1f0 | — |
| block_31 | BlockNode | B31 | 0x3fb1f8 | — |
| block_32 | BlockNode | B32 | 0x3fb20c | — |
| block_33 | BlockNode | B33 | 0x3fb1fc | — |
| block_34 | BlockNode | B34 | 0x3fb228 | — |
| stmt_0 | StmtNode | assignment | 0x3fb0c0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3fb0c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3fb1dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3fb0cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x10000138, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fb0cc | 3 |
| expr_7 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3fb0cc | 4 |
| expr_9 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3fb0cc | 5 |
| expr_11 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3fb0cc | 6 |
| expr_13 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3fb0cc | 7 |
| expr_15 | ExprNode | (unique, 0x10000138, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3fb0d0 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3fb0d0 | 9 |
| expr_19 | ExprNode | None (ram, 0x3fb248, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3fb0dc | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9b41e8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3fb0e4 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3fb0e4 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3fb0e8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3fb0e8 | 14 |
| expr_29 | ExprNode | None (ram, 0x3fb0f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3fb0ec | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3fb0f0 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (const, 0x16210, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3fb0f4 | 17 |
| expr_35 | ExprNode | None (ram, 0x3fb0e4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3fb0f8 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3fb0f8 | 19 |
| expr_39 | ExprNode | None (ram, 0x3fb144, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3fb0fc | 20 |
| expr_41 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3fb0fc | 21 |
| expr_43 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3fb0fc | 22 |
| expr_45 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3fb0fc | 23 |
| expr_47 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3fb0fc | 24 |
| expr_49 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3fb100 | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3fb104 | 26 |
| expr_53 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | call | 0x3fb104 | 27 |
| expr_55 | ExprNode | (unique, 0x10000140, 1) (const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10... | — | — |
| stmt_56 | StmtNode | branch | 0x3fb104 | 28 |
| expr_57 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_58 | StmtNode | store | 0x3fb104 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | call | 0x3fb104 | 30 |
| expr_61 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3fb104 | 31 |
| expr_63 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3fb104 | 32 |
| expr_65 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x5d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3fb104 | 33 |
| expr_67 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3fb104 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x5d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3fb104 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3fb104 | 36 |
| expr_73 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3fb104 | 37 |
| expr_75 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3fb104 | 38 |
| expr_77 | ExprNode | (unique, 0x10000101, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3fb104 | 39 |
| expr_79 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000140, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3fb108 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x3fb108 | 41 |
| expr_83 | ExprNode | None (ram, 0x3fb0fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3fb118 | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (ram, 0x95d958, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3fb11c | 43 |
| expr_87 | ExprNode | None (ram, 0x3fb144, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3fb12c | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3fb12c | 45 |
| expr_91 | ExprNode | (register, 0x4020, 8) (unique, 0x22f00, 4) | — | — |
| stmt_92 | StmtNode | call | 0x3fb140 | 46 |
| expr_93 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000099, 8), (unique, 0x100000a1, 8), (u... | — | — |
| stmt_94 | StmtNode | assignment | 0x3fb140 | 47 |
| expr_95 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x95, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3fb140 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x95, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3fb140 | 49 |
| expr_99 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x95, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3fb140 | 50 |
| expr_101 | ExprNode | (unique, 0x10000099, 8) (const, 0x833bbe, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3fb140 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a1, 8) (const, 0x833bc3, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3fb140 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a9, 8) (const, 0x833bd4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3fb144 | 53 |
| expr_107 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3fb144 | 54 |
| expr_109 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3fb144 | 55 |
| expr_111 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_112 | StmtNode | call | 0x3fb14c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x10000141, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3fb14c | 57 |
| expr_115 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x9f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3fb14c | 58 |
| expr_117 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x9f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3fb14c | 59 |
| expr_119 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x9f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3fb14c | 60 |
| expr_121 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3fb14c | 61 |
| expr_123 | ExprNode | (unique, 0x10000141, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3fb150 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3fb150 | 63 |
| expr_127 | ExprNode | None (ram, 0x3fb268, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | call | 0x3fb15c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000149, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3fb15c | 65 |
| expr_131 | ExprNode | (ram, 0x9b40e8, 4) (unique, 0x10000120, 4), (const, 0xa6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3fb15c | 66 |
| expr_133 | ExprNode | (ram, 0x9b4648, 1) (unique, 0x1000011f, 1), (const, 0xa6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3fb15c | 67 |
| expr_135 | ExprNode | (ram, 0x95d958, 4) (unique, 0x10000124, 4), (const, 0xa6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3fb15c | 68 |
| expr_137 | ExprNode | (unique, 0x10000149, 8) (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3fb168 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (const, 0x8212aa, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3fb16c | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (const, 0x821313, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3fb170 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x3fb174 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3fb174 | 73 |
| expr_147 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000128, 8), (unique, 0x10000130, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3fb174 | 74 |
| expr_149 | ExprNode | (unique, 0x10000128, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3fb174 | 75 |
| expr_151 | ExprNode | (unique, 0x10000130, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3fb178 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3fb180 | 77 |
| expr_155 | ExprNode | (unique, 0x10000087, 1) (unique, 0x10000095, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x3fb180 | 78 |
| expr_157 | ExprNode | None (ram, 0x3fb1d0, 1), (unique, 0x10000087, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3fb180 | 79 |
| expr_159 | ExprNode | (unique, 0x10000088, 8) (unique, 0x3b500, 8), (register, 0x40b0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3fb180 | 80 |
| expr_161 | ExprNode | (unique, 0x10000090, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3fb180 | 81 |
| expr_163 | ExprNode | (unique, 0x10000094, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3fb180 | 82 |
| expr_165 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3fb180 | 83 |
| expr_167 | ExprNode | (unique, 0x10000095, 1) (unique, 0x4a100, 1), (unique, 0x49f00, 1) | — | — |
| stmt_168 | StmtNode | call | 0x3fb190 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (ram, 0x325660, 8), (unique, 0x10000151, 8), (unique, 0... | — | — |
| stmt_170 | StmtNode | assignment | 0x3fb190 | 85 |
| expr_171 | ExprNode | (ram, 0x9b40e8, 4) (unique, 0x10000090, 4), (const, 0xd0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3fb190 | 86 |
| expr_173 | ExprNode | (ram, 0x9b4648, 1) (unique, 0x10000094, 1), (const, 0xd0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3fb190 | 87 |
| expr_175 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3fb190 | 88 |
| expr_177 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000088, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3fb190 | 89 |
| expr_179 | ExprNode | (unique, 0x10000159, 8) (register, 0x4008, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3fb194 | 90 |
| expr_181 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x3fb194 | 91 |
| expr_183 | ExprNode | None (ram, 0x3fb1a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3fb198 | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000088, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_186 | StmtNode | load | 0x3fb198 | 93 |
| expr_187 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3fb19c | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x3fb19c | 95 |
| expr_191 | ExprNode | None (ram, 0x3fb220, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3fb19c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (unique, 0x4a300, 1) | — | — |
| stmt_194 | StmtNode | call | 0x3fb1a0 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (ram, 0x325b80, 8), (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3fb1a0 | 98 |
| expr_197 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xdc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3fb1a0 | 99 |
| expr_199 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xdc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3fb1a0 | 100 |
| expr_201 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xdc, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3fb1a4 | 101 |
| expr_203 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x3fb1a4 | 102 |
| expr_205 | ExprNode | None (ram, 0x3fb220, 1), (unique, 0x31300, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3fb1a8 | 103 |
| expr_207 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3fb1a8 | 104 |
| expr_209 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3fb1a8 | 105 |
| expr_211 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_212 | StmtNode | call | 0x3fb1b0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000169, 8) (ram, 0x31c350, 8), (unique, 0x10000161, 8), (const, ... | — | — |
| stmt_214 | StmtNode | assignment | 0x3fb1b0 | 107 |
| expr_215 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xe2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3fb1b0 | 108 |
| expr_217 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xe2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3fb1b0 | 109 |
| expr_219 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xe2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3fb1b0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000088, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3fb1b0 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (unique, 0x10000169, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3fb1b8 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x3fb1b8 | 113 |
| expr_227 | ExprNode | None (ram, 0x3fb1d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3fb1bc | 114 |
| expr_229 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | load | 0x3fb1bc | 115 |
| expr_231 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3fb1bc | 116 |
| expr_233 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3fb1bc | 117 |
| expr_235 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3fb1bc | 118 |
| expr_237 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3fb1bc | 119 |
| expr_239 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_240 | StmtNode | call | 0x3fb1c4 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (ram, 0x325b80, 8), (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3fb1c4 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (unique, 0x49f00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3fb1c4 | 122 |
| expr_245 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xeb, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3fb1c4 | 123 |
| expr_247 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xeb, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3fb1c4 | 124 |
| expr_249 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xeb, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3fb1c8 | 125 |
| expr_251 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x3fb1c8 | 126 |
| expr_253 | ExprNode | None (ram, 0x3fb1bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3fb1d0 | 127 |
| expr_255 | ExprNode | (ram, 0x9b40e8, 4) (unique, 0x10000090, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3fb1d0 | 128 |
| expr_257 | ExprNode | (ram, 0x9b4648, 1) (unique, 0x10000094, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3fb1d0 | 129 |
| expr_259 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3fb1d0 | 130 |
| expr_261 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3fb1d4 | 131 |
| expr_263 | ExprNode | (unique, 0x31400, 1) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x3fb1d4 | 132 |
| expr_265 | ExprNode | None (ram, 0x3fb228, 1), (unique, 0x31400, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3fb1dc | 133 |
| expr_267 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3fb1e0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000011e, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x3fb1e0 | 135 |
| expr_271 | ExprNode | None (ram, 0x3fb158, 1), (unique, 0x1000011e, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3fb1e0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000116, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3fb1e0 | 137 |
| expr_275 | ExprNode | (unique, 0x1000011f, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3fb1e0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000120, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3fb1e0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000124, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3fb1ec | 140 |
| expr_281 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000011f, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x3fb1ec | 141 |
| expr_283 | ExprNode | None (ram, 0x3fb1f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_284 | StmtNode | call | 0x3fb1f4 | 142 |
| expr_285 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3fb1f4 | 143 |
| expr_287 | ExprNode | (ram, 0x9b40e8, 4) (unique, 0x10000120, 4), (const, 0x11b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3fb1f4 | 144 |
| expr_289 | ExprNode | (ram, 0x9b4648, 1) (unique, 0x1000011f, 1), (const, 0x11b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3fb1f4 | 145 |
| expr_291 | ExprNode | (ram, 0x95d958, 4) (unique, 0x10000124, 4), (const, 0x11b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3fb1f8 | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x3fb1f8 | 147 |
| expr_295 | ExprNode | None (ram, 0x3fb20c, 1), (unique, 0x31600, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3fb1f8 | 148 |
| expr_297 | ExprNode | (ram, 0x9b40e8, 4) (unique, 0x10000120, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3fb1f8 | 149 |
| expr_299 | ExprNode | (ram, 0x9b4648, 1) (unique, 0x1000011f, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3fb1f8 | 150 |
| expr_301 | ExprNode | (ram, 0x95d958, 4) (unique, 0x10000124, 4), (ram, 0x95d958, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3fb200 | 151 |
| expr_303 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | store | 0x3fb204 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa004, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3fb204 | 153 |
| expr_307 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x122, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3fb204 | 154 |
| expr_309 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x122, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3fb204 | 155 |
| expr_311 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x122, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3fb204 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8), (const, 0x50, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x3fb208 | 157 |
| expr_315 | ExprNode | None (ram, 0x3fb228, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3fb220 | 158 |
| expr_317 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3fb220 | 159 |
| expr_319 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3fb220 | 160 |
| expr_321 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3fb220 | 161 |
| expr_323 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3fb224 | 162 |
| expr_325 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x3fb224 | 163 |
| expr_327 | ExprNode | None (ram, 0x3fb230, 1), (unique, 0x31600, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3fb228 | 164 |
| expr_329 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3fb228 | 165 |
| expr_331 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3fb228 | 166 |
| expr_333 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1), (register... | — | — |
| stmt_334 | StmtNode | assignment | 0x3fb228 | 167 |
| expr_335 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_336 | StmtNode | call | 0x3fb22c | 168 |
| expr_337 | ExprNode | None (ram, 0x3f9e74, 8), (unique, 0x10000116, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3fb22c | 169 |
| expr_339 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x10f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3fb22c | 170 |
| expr_341 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x10f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3fb22c | 171 |
| expr_343 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x10f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3fb230 | 172 |
| expr_345 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3fb230 | 173 |
| expr_347 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3fb230 | 174 |
| expr_349 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_350 | StmtNode | return | 0x3fb244 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x3fb244 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3fb244 | 177 |
| expr_355 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3fb244 | 178 |
| expr_357 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3fb244 | 179 |
| expr_359 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3fb244 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3fb244 | 181 |
| expr_363 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3fb244 | 182 |
| expr_365 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3fb244 | 183 |
| expr_367 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_368 | StmtNode | return | 0x3fb244 | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3fb244 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x3fb244 | 186 |
| expr_373 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa004, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3fb244 | 187 |
| expr_375 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3fb244 | 188 |
| expr_377 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_378 | StmtNode | return | 0x3fb244 | 189 |
| expr_379 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3fb244 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x3fb244 | 191 |
| expr_383 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3fb244 | 192 |
| expr_385 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x3fb244 | 193 |
| expr_387 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_388 | StmtNode | return | 0x3fb244 | 194 |
| expr_389 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_390 | StmtNode | call | 0x3fb264 | 195 |
| expr_391 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x100000b1, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_392 | StmtNode | return | 0x3fb264 | 196 |
| expr_393 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3fb264 | 197 |
| expr_395 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x162, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3fb264 | 198 |
| expr_397 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3fb264 | 199 |
| expr_399 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x162, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3fb264 | 200 |
| expr_401 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x3fb264 | 201 |
| expr_403 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x162, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3fb264 | 202 |
| expr_405 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3fb264 | 203 |
| expr_407 | ExprNode | (unique, 0x100000b1, 8) (const, 0x8340e5, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3fb264 | 204 |
| expr_409 | ExprNode | (unique, 0x100000c1, 8) (const, 0x834141, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3fb264 | 205 |
| expr_411 | ExprNode | (unique, 0x100000d1, 8) (const, 0x834179, 8) | — | — |
| stmt_412 | StmtNode | call | 0x3fb284 | 206 |
| expr_413 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x100000b9, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_414 | StmtNode | return | 0x3fb284 | 207 |
| expr_415 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3fb284 | 208 |
| expr_417 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x145, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3fb284 | 209 |
| expr_419 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3fb284 | 210 |
| expr_421 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x145, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3fb284 | 211 |
| expr_423 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x3fb284 | 212 |
| expr_425 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x145, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3fb284 | 213 |
| expr_427 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3fb284 | 214 |
| expr_429 | ExprNode | (unique, 0x100000b9, 8) (const, 0x8340e5, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3fb284 | 215 |
| expr_431 | ExprNode | (unique, 0x100000c9, 8) (const, 0x834141, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3fb284 | 216 |
| expr_433 | ExprNode | (unique, 0x100000d9, 8) (const, 0x8341a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fb0c0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3fb0c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3fb1dc, 1) |  | (ram, 0x3fb1dc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3fb0cc | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x10000138, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x10000138, 8) | inferred |
| 3 | 0x3fb0cc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x29, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x29, 4) | inferred |
| 4 | 0x3fb0cc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x29, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x29, 4) | inferred |
| 5 | 0x3fb0cc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x29, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x29, 4) | inferred |
| 6 | 0x3fb0cc | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 7 | 0x3fb0cc | (unique, 0x10000138, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x10000138, 8) | (unique, 0x100000e1, 8) | inferred |
| 8 | 0x3fb0d0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3fb0d0 | if ((unique, 0x31300, 1)) goto (ram, 0x3fb248, 1) |  | (ram, 0x3fb248, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x3fb0dc | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41e8, 8) | inferred |
| 11 | 0x3fb0e4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 12 | 0x3fb0e4 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 13 | 0x3fb0e8 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3fb0e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3fb0f8, 1) |  | (ram, 0x3fb0f8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3fb0ec | (register, 0x108, 1) = int_notequal((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3fb0f0 | (unique, 0x24100, 8) = ptrsub((register, 0x4098, 8), (const, 0x16210, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (const, 0x16210, 8) | inferred |
| 17 | 0x3fb0f4 | if ((register, 0x108, 1)) goto (ram, 0x3fb0e4, 1) |  | (ram, 0x3fb0e4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3fb0f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3fb0f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3fb144, 1) |  | (ram, 0x3fb144, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3fb0fc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 21 | 0x3fb0fc | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 22 | 0x3fb0fc | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 23 | 0x3fb0fc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 24 | 0x3fb0fc | (unique, 0x100000f9, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3fb100 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 26 | 0x3fb104 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x3fb104 | (unique, 0x10000140, 1) = (const, 0x3f, 4)((register, 0x4098, 8), (const, 0x10, 1)) | (unique, 0x10000140, 1) | (const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10, 1) | inferred |
| 28 | 0x3fb104 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 29 | 0x3fb104 | *((unique, 0x10000101, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (unique, 0x22f00, 4) | exact |
| 30 | 0x3fb104 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 31 | 0x3fb104 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 32 | 0x3fb104 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x5d, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x5d, 4) | inferred |
| 33 | 0x3fb104 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 34 | 0x3fb104 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x5d, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x5d, 4) | inferred |
| 35 | 0x3fb104 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 36 | 0x3fb104 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5d, 4) | inferred |
| 37 | 0x3fb104 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 38 | 0x3fb104 | (unique, 0x10000101, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3fb104 | (unique, 0x72200, 1) = cast((unique, 0x10000140, 1)) | (unique, 0x72200, 1) | (unique, 0x10000140, 1) | inferred |
| 40 | 0x3fb108 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 41 | 0x3fb108 | if ((unique, 0x31300, 1)) goto (ram, 0x3fb0fc, 1) |  | (ram, 0x3fb0fc, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x3fb118 | (register, 0x105, 1) = int_less((const, 0x3, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (ram, 0x95d958, 4) | inferred |
| 43 | 0x3fb11c | if ((register, 0x105, 1)) goto (ram, 0x3fb144, 1) |  | (ram, 0x3fb144, 1), (register, 0x105, 1) | inferred |
| 44 | 0x3fb12c | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 45 | 0x3fb12c | (register, 0x4020, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4020, 8) | (unique, 0x22f00, 4) | inferred |
| 46 | 0x3fb140 | (ram, 0x3f9044, 8)((unique, 0x10000099, 8), (unique, 0x100000a1, 8), (unique, 0x100000a9, 8), (register, 0x4098, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000099, 8), (unique, 0x100000a1, 8... | inferred |
| 47 | 0x3fb140 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x95, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x95, 4) | inferred |
| 48 | 0x3fb140 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x95, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x95, 4) | inferred |
| 49 | 0x3fb140 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x95, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x95, 4) | inferred |
| 50 | 0x3fb140 | (unique, 0x10000099, 8) = copy((const, 0x833bbe, 8)) | (unique, 0x10000099, 8) | (const, 0x833bbe, 8) | inferred |
| 51 | 0x3fb140 | (unique, 0x100000a1, 8) = copy((const, 0x833bc3, 8)) | (unique, 0x100000a1, 8) | (const, 0x833bc3, 8) | inferred |
| 52 | 0x3fb140 | (unique, 0x100000a9, 8) = copy((const, 0x833bd4, 8)) | (unique, 0x100000a9, 8) | (const, 0x833bd4, 8) | inferred |
| 53 | 0x3fb144 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 54 | 0x3fb144 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 55 | 0x3fb144 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 56 | 0x3fb14c | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x10000141, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x10000141, 8) | inferred |
| 57 | 0x3fb14c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x9f, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x9f, 4) | inferred |
| 58 | 0x3fb14c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x9f, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x9f, 4) | inferred |
| 59 | 0x3fb14c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x9f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x9f, 4) | inferred |
| 60 | 0x3fb14c | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 61 | 0x3fb14c | (unique, 0x10000141, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0x10000141, 8) | (unique, 0x100000e9, 8) | inferred |
| 62 | 0x3fb150 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x3fb150 | if ((unique, 0x31300, 1)) goto (ram, 0x3fb268, 1) |  | (ram, 0x3fb268, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x3fb15c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000149, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000149, 8) | inferred |
| 65 | 0x3fb15c | (ram, 0x9b40e8, 4) = indirect((unique, 0x10000120, 4), (const, 0xa6, 4)) | (ram, 0x9b40e8, 4) | (unique, 0x10000120, 4), (const, 0xa6, 4) | inferred |
| 66 | 0x3fb15c | (ram, 0x9b4648, 1) = indirect((unique, 0x1000011f, 1), (const, 0xa6, 4)) | (ram, 0x9b4648, 1) | (unique, 0x1000011f, 1), (const, 0xa6, 4) | inferred |
| 67 | 0x3fb15c | (ram, 0x95d958, 4) = indirect((unique, 0x10000124, 4), (const, 0xa6, 4)) | (ram, 0x95d958, 4) | (unique, 0x10000124, 4), (const, 0xa6, 4) | inferred |
| 68 | 0x3fb15c | (unique, 0x10000149, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000149, 8) | (register, 0x4008, 8) | inferred |
| 69 | 0x3fb168 | (unique, 0x23700, 8) = copy((const, 0x8212aa, 8)) | (unique, 0x23700, 8) | (const, 0x8212aa, 8) | inferred |
| 70 | 0x3fb16c | (unique, 0x23700, 8) = copy((const, 0x821313, 8)) | (unique, 0x23700, 8) | (const, 0x821313, 8) | inferred |
| 71 | 0x3fb170 | (register, 0x108, 1) = int_equal((unique, 0x10000116, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3fb174 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 73 | 0x3fb174 | (unique, 0x3b500, 8) = phi((unique, 0x10000128, 8), (unique, 0x10000130, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000128, 8), (unique, 0x10000130, 8) | inferred |
| 74 | 0x3fb174 | (unique, 0x10000128, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000128, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x3fb174 | (unique, 0x10000130, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000130, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x3fb178 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 77 | 0x3fb180 | (unique, 0x10000087, 1) = int_notequal((unique, 0x10000095, 1), (const, 0x0, 1)) | (unique, 0x10000087, 1) | (unique, 0x10000095, 1), (const, 0x0, 1) | inferred |
| 78 | 0x3fb180 | if ((unique, 0x10000087, 1)) goto (ram, 0x3fb1d0, 1) |  | (ram, 0x3fb1d0, 1), (unique, 0x10000087, 1) | inferred |
| 79 | 0x3fb180 | (unique, 0x10000088, 8) = phi((unique, 0x3b500, 8), (register, 0x40b0, 8)) | (unique, 0x10000088, 8) | (unique, 0x3b500, 8), (register, 0x40b0, 8) | inferred |
| 80 | 0x3fb180 | (unique, 0x10000090, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (unique, 0x10000090, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 81 | 0x3fb180 | (unique, 0x10000094, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (unique, 0x10000094, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 82 | 0x3fb180 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 83 | 0x3fb180 | (unique, 0x10000095, 1) = phi((unique, 0x4a100, 1), (unique, 0x49f00, 1)) | (unique, 0x10000095, 1) | (unique, 0x4a100, 1), (unique, 0x49f00, 1) | inferred |
| 84 | 0x3fb190 | (register, 0x4000, 4) = (ram, 0x325660, 8)((unique, 0x10000151, 8), (unique, 0x10000159, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (unique, 0x10000151, 8), (unique, 0x10000159, 8... | inferred |
| 85 | 0x3fb190 | (ram, 0x9b40e8, 4) = indirect((unique, 0x10000090, 4), (const, 0xd0, 4)) | (ram, 0x9b40e8, 4) | (unique, 0x10000090, 4), (const, 0xd0, 4) | inferred |
| 86 | 0x3fb190 | (ram, 0x9b4648, 1) = indirect((unique, 0x10000094, 1), (const, 0xd0, 4)) | (ram, 0x9b4648, 1) | (unique, 0x10000094, 1), (const, 0xd0, 4) | inferred |
| 87 | 0x3fb190 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd0, 4) | inferred |
| 88 | 0x3fb190 | (unique, 0x10000151, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000088, 8) | inferred |
| 89 | 0x3fb190 | (unique, 0x10000159, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000159, 8) | (register, 0x4008, 8) | inferred |
| 90 | 0x3fb194 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 91 | 0x3fb194 | if ((unique, 0x31300, 1)) goto (ram, 0x3fb1a8, 1) |  | (ram, 0x3fb1a8, 1), (unique, 0x31300, 1) | inferred |
| 92 | 0x3fb198 | (unique, 0xe300, 8) = ptradd((unique, 0x10000088, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000088, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 93 | 0x3fb198 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 94 | 0x3fb19c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 95 | 0x3fb19c | if ((unique, 0x31500, 1)) goto (ram, 0x3fb220, 1) |  | (ram, 0x3fb220, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x3fb19c | (register, 0x4000, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4000, 4) | (unique, 0x4a300, 1) | inferred |
| 97 | 0x3fb1a0 | (register, 0x4000, 4) = (ram, 0x325b80, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x325b80, 8), (register, 0x4000, 4) | inferred |
| 98 | 0x3fb1a0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xdc, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xdc, 4) | inferred |
| 99 | 0x3fb1a0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xdc, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xdc, 4) | inferred |
| 100 | 0x3fb1a0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xdc, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xdc, 4) | inferred |
| 101 | 0x3fb1a4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 102 | 0x3fb1a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3fb220, 1) |  | (ram, 0x3fb220, 1), (unique, 0x31300, 1) | inferred |
| 103 | 0x3fb1a8 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 104 | 0x3fb1a8 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 105 | 0x3fb1a8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 106 | 0x3fb1b0 | (unique, 0x10000169, 8) = (ram, 0x31c350, 8)((unique, 0x10000161, 8), (const, 0x20, 4)) | (unique, 0x10000169, 8) | (ram, 0x31c350, 8), (unique, 0x10000161, 8), (const, 0x20, 4) | inferred |
| 107 | 0x3fb1b0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xe2, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xe2, 4) | inferred |
| 108 | 0x3fb1b0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xe2, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xe2, 4) | inferred |
| 109 | 0x3fb1b0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe2, 4) | inferred |
| 110 | 0x3fb1b0 | (unique, 0x10000161, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000088, 8) | inferred |
| 111 | 0x3fb1b0 | (register, 0x4000, 8) = cast((unique, 0x10000169, 8)) | (register, 0x4000, 8) | (unique, 0x10000169, 8) | inferred |
| 112 | 0x3fb1b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x3fb1b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3fb1d0, 1) |  | (ram, 0x3fb1d0, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x3fb1bc | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 115 | 0x3fb1bc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 116 | 0x3fb1bc | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 117 | 0x3fb1bc | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 118 | 0x3fb1bc | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 119 | 0x3fb1bc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 120 | 0x3fb1c4 | (register, 0x4000, 4) = (ram, 0x325b80, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x325b80, 8), (register, 0x4000, 4) | inferred |
| 121 | 0x3fb1c4 | (register, 0x4000, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4000, 4) | (unique, 0x49f00, 1) | inferred |
| 122 | 0x3fb1c4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xeb, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xeb, 4) | inferred |
| 123 | 0x3fb1c4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xeb, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xeb, 4) | inferred |
| 124 | 0x3fb1c4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xeb, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xeb, 4) | inferred |
| 125 | 0x3fb1c8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 126 | 0x3fb1c8 | if ((unique, 0x31300, 1)) goto (ram, 0x3fb1bc, 1) |  | (ram, 0x3fb1bc, 1), (unique, 0x31300, 1) | inferred |
| 127 | 0x3fb1d0 | (ram, 0x9b40e8, 4) = phi((unique, 0x10000090, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (unique, 0x10000090, 4), (ram, 0x9b40e8, 4) | inferred |
| 128 | 0x3fb1d0 | (ram, 0x9b4648, 1) = phi((unique, 0x10000094, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (unique, 0x10000094, 1), (ram, 0x9b4648, 1) | inferred |
| 129 | 0x3fb1d0 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 130 | 0x3fb1d0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 131 | 0x3fb1d4 | (unique, 0x31400, 1) = int_equal((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 132 | 0x3fb1d4 | if ((unique, 0x31400, 1)) goto (ram, 0x3fb228, 1) |  | (ram, 0x3fb228, 1), (unique, 0x31400, 1) | inferred |
| 133 | 0x3fb1dc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 134 | 0x3fb1e0 | (unique, 0x1000011e, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 135 | 0x3fb1e0 | if ((unique, 0x1000011e, 1)) goto (ram, 0x3fb158, 1) |  | (ram, 0x3fb158, 1), (unique, 0x1000011e, 1) | inferred |
| 136 | 0x3fb1e0 | (unique, 0x10000116, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (unique, 0x10000116, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 137 | 0x3fb1e0 | (unique, 0x1000011f, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (unique, 0x1000011f, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 138 | 0x3fb1e0 | (unique, 0x10000120, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (unique, 0x10000120, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 139 | 0x3fb1e0 | (unique, 0x10000124, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x10000124, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 140 | 0x3fb1ec | (unique, 0x31500, 1) = int_notequal((unique, 0x1000011f, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000011f, 1), (const, 0x0, 1) | inferred |
| 141 | 0x3fb1ec | if ((unique, 0x31500, 1)) goto (ram, 0x3fb1f8, 1) |  | (ram, 0x3fb1f8, 1), (unique, 0x31500, 1) | inferred |
| 142 | 0x3fb1f4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 143 | 0x3fb1f4 | (ram, 0x9b40e8, 4) = indirect((unique, 0x10000120, 4), (const, 0x11b, 4)) | (ram, 0x9b40e8, 4) | (unique, 0x10000120, 4), (const, 0x11b, 4) | inferred |
| 144 | 0x3fb1f4 | (ram, 0x9b4648, 1) = indirect((unique, 0x1000011f, 1), (const, 0x11b, 4)) | (ram, 0x9b4648, 1) | (unique, 0x1000011f, 1), (const, 0x11b, 4) | inferred |
| 145 | 0x3fb1f4 | (ram, 0x95d958, 4) = indirect((unique, 0x10000124, 4), (const, 0x11b, 4)) | (ram, 0x95d958, 4) | (unique, 0x10000124, 4), (const, 0x11b, 4) | inferred |
| 146 | 0x3fb1f8 | (unique, 0x31600, 1) = int_equal((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 147 | 0x3fb1f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3fb20c, 1) |  | (ram, 0x3fb20c, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x3fb1f8 | (ram, 0x9b40e8, 4) = phi((unique, 0x10000120, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (unique, 0x10000120, 4), (ram, 0x9b40e8, 4) | inferred |
| 149 | 0x3fb1f8 | (ram, 0x9b4648, 1) = phi((unique, 0x1000011f, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (unique, 0x1000011f, 1), (ram, 0x9b4648, 1) | inferred |
| 150 | 0x3fb1f8 | (ram, 0x95d958, 4) = phi((unique, 0x10000124, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (unique, 0x10000124, 4), (ram, 0x95d958, 4) | inferred |
| 151 | 0x3fb200 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 152 | 0x3fb204 | *((unique, 0xc000, 8)) = (const, 0xa004, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa004, 4) | exact |
| 153 | 0x3fb204 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x122, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x122, 4) | inferred |
| 154 | 0x3fb204 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x122, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x122, 4) | inferred |
| 155 | 0x3fb204 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x122, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x122, 4) | inferred |
| 156 | 0x3fb204 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x50, 8) | inferred |
| 157 | 0x3fb208 | branch((ram, 0x3fb228, 1)) |  | (ram, 0x3fb228, 1) | inferred |
| 158 | 0x3fb220 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 159 | 0x3fb220 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 160 | 0x3fb220 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 161 | 0x3fb220 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 162 | 0x3fb224 | (unique, 0x31600, 1) = int_equal((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 163 | 0x3fb224 | if ((unique, 0x31600, 1)) goto (ram, 0x3fb230, 1) |  | (ram, 0x3fb230, 1), (unique, 0x31600, 1) | inferred |
| 164 | 0x3fb228 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 165 | 0x3fb228 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 166 | 0x3fb228 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 167 | 0x3fb228 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 168 | 0x3fb22c | (ram, 0x3f9e74, 8)((unique, 0x10000116, 8)) |  | (ram, 0x3f9e74, 8), (unique, 0x10000116, 8) | inferred |
| 169 | 0x3fb22c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x10f, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x10f, 4) | inferred |
| 170 | 0x3fb22c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x10f, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x10f, 4) | inferred |
| 171 | 0x3fb22c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x10f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x10f, 4) | inferred |
| 172 | 0x3fb230 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 173 | 0x3fb230 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 174 | 0x3fb230 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 175 | 0x3fb244 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 176 | 0x3fb244 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |
| 177 | 0x3fb244 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 178 | 0x3fb244 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 179 | 0x3fb244 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 180 | 0x3fb244 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 181 | 0x3fb244 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 182 | 0x3fb244 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 183 | 0x3fb244 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 184 | 0x3fb244 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 185 | 0x3fb244 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 186 | 0x3fb244 | (ram, 0x9b40e8, 4) = copy((const, 0xa004, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa004, 4) | inferred |
| 187 | 0x3fb244 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 188 | 0x3fb244 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 189 | 0x3fb244 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 190 | 0x3fb244 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 191 | 0x3fb244 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 192 | 0x3fb244 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 193 | 0x3fb244 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 194 | 0x3fb244 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 195 | 0x3fb264 | (ram, 0x3303a0, 8)((unique, 0x100000b1, 8), (const, 0x16b, 8), (unique, 0x100000d1, 8), (unique, 0x100000c1, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x100000b1, 8), (const, 0x16b, 8), (un... | inferred |
| 196 | 0x3fb264 | return  |  | (const, 0x1, 4) | inferred |
| 197 | 0x3fb264 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x162, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x162, 4) | inferred |
| 198 | 0x3fb264 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 199 | 0x3fb264 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x162, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x162, 4) | inferred |
| 200 | 0x3fb264 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 201 | 0x3fb264 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x162, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x162, 4) | inferred |
| 202 | 0x3fb264 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 203 | 0x3fb264 | (unique, 0x100000b1, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x100000b1, 8) | (const, 0x8340e5, 8) | inferred |
| 204 | 0x3fb264 | (unique, 0x100000c1, 8) = copy((const, 0x834141, 8)) | (unique, 0x100000c1, 8) | (const, 0x834141, 8) | inferred |
| 205 | 0x3fb264 | (unique, 0x100000d1, 8) = copy((const, 0x834179, 8)) | (unique, 0x100000d1, 8) | (const, 0x834179, 8) | inferred |
| 206 | 0x3fb284 | (ram, 0x3303a0, 8)((unique, 0x100000b9, 8), (const, 0x171, 8), (unique, 0x100000d9, 8), (unique, 0x100000c9, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x100000b9, 8), (const, 0x171, 8), (un... | inferred |
| 207 | 0x3fb284 | return  |  | (const, 0x1, 4) | inferred |
| 208 | 0x3fb284 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x145, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x145, 4) | inferred |
| 209 | 0x3fb284 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 210 | 0x3fb284 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x145, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x145, 4) | inferred |
| 211 | 0x3fb284 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 212 | 0x3fb284 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x145, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x145, 4) | inferred |
| 213 | 0x3fb284 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 214 | 0x3fb284 | (unique, 0x100000b9, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x100000b9, 8) | (const, 0x8340e5, 8) | inferred |
| 215 | 0x3fb284 | (unique, 0x100000c9, 8) = copy((const, 0x834141, 8)) | (unique, 0x100000c9, 8) | (const, 0x834141, 8) | inferred |
| 216 | 0x3fb284 | (unique, 0x100000d9, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x100000d9, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x3fb0a4\n0x3fb0c0"]
    BB1["Block 1\n0x3fb1dc\n0x3fb1e0"]
    BB2["Block 2\n0x3fb0c4\n0x3fb0d0"]
    BB3["Block 3\n0x3fb248\n0x3fb264"]
    BB4["Block 4\n0x3fb0d4\n0x3fb0e0"]
    BB5["Block 5\n0x3fb0e4\n0x3fb0e8"]
    BB6["Block 6\n0x3fb0ec\n0x3fb0f4"]
    BB7["Block 7\n0x3fb0f8\n0x3fb0f8"]
    BB8["Block 8\n0x3fb0fc\n0x3fb104"]
    BB9["Block 9\n0x3fb104\n0x3fb104"]
    BB10["Block 10\n0x3fb104\n0x3fb108"]
    BB11["Block 11\n0x3fb10c\n0x3fb11c"]
    BB12["Block 12\n0x3fb120\n0x3fb140"]
    BB13["Block 13\n0x3fb144\n0x3fb150"]
    BB14["Block 14\n0x3fb268\n0x3fb284"]
    BB15["Block 15\n0x3fb1e0\n0x3fb1e0"]
    BB16["Block 16\n0x3fb158\n0x3fb174"]
    BB17["Block 17\n0x3fb174\n0x3fb174"]
    BB18["Block 18\n0x3fb174\n0x3fb180"]
    BB19["Block 19\n0x3fb180\n0x3fb180"]
    BB20["Block 20\n0x3fb184\n0x3fb194"]
    BB21["Block 21\n0x3fb198\n0x3fb19c"]
    BB22["Block 22\n0x3fb1a0\n0x3fb1a4"]
    BB23["Block 23\n0x3fb220\n0x3fb224"]
    BB24["Block 24\n0x3fb230\n0x3fb244"]
    BB25["Block 25\n0x3fb1a8\n0x3fb1b8"]
    BB26["Block 26\n0x3fb1bc\n0x3fb1c8"]
    BB27["Block 27\n0x3fb1d0\n0x3fb1d4"]
    BB28["Block 28\n0x3fb230\n0x3fb244"]
    BB29["Block 29\n0x3fb1e4\n0x3fb1ec"]
    BB30["Block 30\n0x3fb1f0\n0x3fb1f4"]
    BB31["Block 31\n0x3fb1f8\n0x3fb1f8"]
    BB32["Block 32\n0x3fb20c\n0x3fb244"]
    BB33["Block 33\n0x3fb1fc\n0x3fb208"]
    BB34["Block 34\n0x3fb228\n0x3fb244"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB15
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
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB29
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB19
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fb0a4 | 0x3fb0c0 | 0 | 2 |
| 1 | 0x3fb1dc | 0x3fb1e0 | 1 | 1 |
| 2 | 0x3fb0c4 | 0x3fb0d0 | 1 | 2 |
| 3 | 0x3fb248 | 0x3fb264 | 1 | 0 |
| 4 | 0x3fb0d4 | 0x3fb0e0 | 1 | 1 |
| 5 | 0x3fb0e4 | 0x3fb0e8 | 2 | 2 |
| 6 | 0x3fb0ec | 0x3fb0f4 | 1 | 2 |
| 7 | 0x3fb0f8 | 0x3fb0f8 | 2 | 2 |
| 8 | 0x3fb0fc | 0x3fb104 | 2 | 2 |
| 9 | 0x3fb104 | 0x3fb104 | 1 | 1 |
| 10 | 0x3fb104 | 0x3fb108 | 2 | 2 |
| 11 | 0x3fb10c | 0x3fb11c | 1 | 2 |
| 12 | 0x3fb120 | 0x3fb140 | 1 | 1 |
| 13 | 0x3fb144 | 0x3fb150 | 3 | 2 |
| 14 | 0x3fb268 | 0x3fb284 | 1 | 0 |
| 15 | 0x3fb1e0 | 0x3fb1e0 | 2 | 2 |
| 16 | 0x3fb158 | 0x3fb174 | 1 | 2 |
| 17 | 0x3fb174 | 0x3fb174 | 1 | 1 |
| 18 | 0x3fb174 | 0x3fb180 | 2 | 1 |
| 19 | 0x3fb180 | 0x3fb180 | 2 | 2 |
| 20 | 0x3fb184 | 0x3fb194 | 1 | 2 |
| 21 | 0x3fb198 | 0x3fb19c | 1 | 2 |
| 22 | 0x3fb1a0 | 0x3fb1a4 | 1 | 2 |
| 23 | 0x3fb220 | 0x3fb224 | 2 | 2 |
| 24 | 0x3fb230 | 0x3fb244 | 1 | 0 |
| 25 | 0x3fb1a8 | 0x3fb1b8 | 2 | 2 |
| 26 | 0x3fb1bc | 0x3fb1c8 | 2 | 2 |
| 27 | 0x3fb1d0 | 0x3fb1d4 | 2 | 2 |
| 28 | 0x3fb230 | 0x3fb244 | 1 | 0 |
| 29 | 0x3fb1e4 | 0x3fb1ec | 1 | 2 |
| 30 | 0x3fb1f0 | 0x3fb1f4 | 1 | 1 |
| 31 | 0x3fb1f8 | 0x3fb1f8 | 2 | 2 |
| 32 | 0x3fb20c | 0x3fb244 | 1 | 0 |
| 33 | 0x3fb1fc | 0x3fb208 | 1 | 1 |
| 34 | 0x3fb228 | 0x3fb244 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x3fb0a4\n0x3fb0c3"]
    BB1["Block 1\n0x3fb0c4\n0x3fb0d3"]
    BB2["Block 2\n0x3fb0d4\n0x3fb0e3"]
    BB3["Block 3\n0x3fb0e4\n0x3fb0eb"]
    BB4["Block 4\n0x3fb0ec\n0x3fb0f7"]
    BB5["Block 5\n0x3fb0f8\n0x3fb0fb"]
    BB6["Block 6\n0x3fb0fc\n0x3fb10b"]
    BB7["Block 7\n0x3fb10c\n0x3fb11f"]
    BB8["Block 8\n0x3fb120\n0x3fb143"]
    BB9["Block 9\n0x3fb144\n0x3fb153"]
    BB10["Block 10\n0x3fb154\n0x3fb157"]
    BB11["Block 11\n0x3fb158\n0x3fb183"]
    BB12["Block 12\n0x3fb184\n0x3fb197"]
    BB13["Block 13\n0x3fb198\n0x3fb19f"]
    BB14["Block 14\n0x3fb1a0\n0x3fb1a7"]
    BB15["Block 15\n0x3fb1a8\n0x3fb1bb"]
    BB16["Block 16\n0x3fb1bc\n0x3fb1cb"]
    BB17["Block 17\n0x3fb1cc\n0x3fb1cf"]
    BB18["Block 18\n0x3fb1d0\n0x3fb1d7"]
    BB19["Block 19\n0x3fb1d8\n0x3fb1db"]
    BB20["Block 20\n0x3fb1dc\n0x3fb1e3"]
    BB21["Block 21\n0x3fb1e4\n0x3fb1ef"]
    BB22["Block 22\n0x3fb1f0\n0x3fb1f7"]
    BB23["Block 23\n0x3fb1f8\n0x3fb1fb"]
    BB24["Block 24\n0x3fb1fc\n0x3fb20b"]
    BB25["Block 25\n0x3fb20c\n0x3fb21f"]
    BB26["Block 26\n0x3fb220\n0x3fb227"]
    BB27["Block 27\n0x3fb228\n0x3fb22f"]
    BB28["Block 28\n0x3fb230\n0x3fb247"]
    BB29["Block 29\n0x3fb248\n0x3fb267"]
    BB30["Block 30\n0x3fb268\n0x3fb287"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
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
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB12
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB28
    BB20 -->|"CONDITIONAL JUMP"| BB11
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"UNCONDITIONAL JUMP"| BB28
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fb0a4 | 0x3fb0c3 | 8 |
| 1 | 0x3fb0c4 | 0x3fb0d3 | 4 |
| 2 | 0x3fb0d4 | 0x3fb0e3 | 4 |
| 3 | 0x3fb0e4 | 0x3fb0eb | 2 |
| 4 | 0x3fb0ec | 0x3fb0f7 | 3 |
| 5 | 0x3fb0f8 | 0x3fb0fb | 1 |
| 6 | 0x3fb0fc | 0x3fb10b | 4 |
| 7 | 0x3fb10c | 0x3fb11f | 5 |
| 8 | 0x3fb120 | 0x3fb143 | 9 |
| 9 | 0x3fb144 | 0x3fb153 | 4 |
| 10 | 0x3fb154 | 0x3fb157 | 1 |
| 11 | 0x3fb158 | 0x3fb183 | 11 |
| 12 | 0x3fb184 | 0x3fb197 | 5 |
| 13 | 0x3fb198 | 0x3fb19f | 2 |
| 14 | 0x3fb1a0 | 0x3fb1a7 | 2 |
| 15 | 0x3fb1a8 | 0x3fb1bb | 5 |
| 16 | 0x3fb1bc | 0x3fb1cb | 4 |
| 17 | 0x3fb1cc | 0x3fb1cf | 1 |
| 18 | 0x3fb1d0 | 0x3fb1d7 | 2 |
| 19 | 0x3fb1d8 | 0x3fb1db | 1 |
| 20 | 0x3fb1dc | 0x3fb1e3 | 2 |
| 21 | 0x3fb1e4 | 0x3fb1ef | 3 |
| 22 | 0x3fb1f0 | 0x3fb1f7 | 2 |
| 23 | 0x3fb1f8 | 0x3fb1fb | 1 |
| 24 | 0x3fb1fc | 0x3fb20b | 4 |
| 25 | 0x3fb20c | 0x3fb21f | 5 |
| 26 | 0x3fb220 | 0x3fb227 | 2 |
| 27 | 0x3fb228 | 0x3fb22f | 2 |
| 28 | 0x3fb230 | 0x3fb247 | 6 |
| 29 | 0x3fb248 | 0x3fb267 | 8 |
| 30 | 0x3fb268 | 0x3fb287 | 8 |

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
| 15 | 16 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 25 |
| 25 | 26 |
| 19 | 27 |
| 19 | 28 |
| 15 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |
| parameter | extName | ALCchar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x10000101, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x325660, 8) |
| call_arg | callee: (ram, 0x325b80, 8) |
| call_arg | callee: (ram, 0x31c350, 8) |
| call_arg | callee: (ram, 0x325b80, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3f9e74, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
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
    alcIsExtensionPresent["alcIsExtensionPresent"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcIsExtensionPresent -->|"call"| pthread_mutex_lock_callee
    None_callee[""]
    alcIsExtensionPresent -->|"call"| None_callee
    None_callee[""]
    alcIsExtensionPresent -->|"call"| None_callee
    al_print_callee["al_print"]
    alcIsExtensionPresent -->|"call"| al_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcIsExtensionPresent -->|"call"| pthread_mutex_unlock_callee
    strlen_callee["strlen"]
    alcIsExtensionPresent -->|"call"| strlen_callee
    strncasecmp_callee["strncasecmp"]
    alcIsExtensionPresent -->|"call"| strncasecmp_callee
    isspace_callee["isspace"]
    alcIsExtensionPresent -->|"call"| isspace_callee
    strchr_callee["strchr"]
    alcIsExtensionPresent -->|"call"| strchr_callee
    isspace_callee["isspace"]
    alcIsExtensionPresent -->|"call"| isspace_callee
    raise_callee["raise"]
    alcIsExtensionPresent -->|"call"| raise_callee
    ALCdevice_DecRef_callee["ALCdevice_DecRef"]
    alcIsExtensionPresent -->|"call"| ALCdevice_DecRef_callee
    __assert2_callee["__assert2"]
    alcIsExtensionPresent -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    alcIsExtensionPresent -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3fb0cc` | No | Yes | pthread_mutex_lock |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fb104` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fb104` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3fb140` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3fb14c` | No | Yes | pthread_mutex_unlock |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3fb15c` | No | Yes | strlen |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x3fb190` | No | Yes | strncasecmp |
| `isspace` | `<EXTERNAL>` | `0x325b80` | `0x3fb1a0` | No | Yes | isspace |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x3fb1b0` | No | Yes | strchr |
| `isspace` | `<EXTERNAL>` | `0x325b80` | `0x3fb1c4` | No | Yes | isspace |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fb1f4` | No | Yes | raise |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` | `0x3fb22c` | No | No |  |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fb264` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fb284` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922d28` | — | — | DATA | No | Yes |
| `0x86c408` | — | — | INDIRECTION | No | Yes |
| `0x89dc68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alcIsExtensionPresent | — | WRITE | Yes | Yes |
