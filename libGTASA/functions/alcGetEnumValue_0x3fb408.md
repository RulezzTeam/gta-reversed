# Function: `alcGetEnumValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fb408` |
| **Signature** | `ALCenum alcGetEnumValue(ALCdevice * device, ALCchar * enumName)` |
| **Return Type** | `typedef ALCenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x3fb408` .. `0x3fb587` |

## Function Metadata

**Comment:**

ALc.c:2480
DWARF DIE: 212dd9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fb408
 * Signature: ALCenum alcGetEnumValue(ALCdevice * device, ALCchar * enumName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ALCdevice_DecRef @ 0x3f9e74 | (global)
 * TYPE: ALCenums * | ALCenums
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: long | long
 * TYPE: typedef ALCenum int | typedef ALCenum int
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: char | char
 * TYPE: ALCchar * | ALCchar
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:2480
   DWARF DIE: 212dd9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCenum alcGetEnumValue(ALCdevice *device,ALCchar *enumName)

{
  RefCount RVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  ALCenum AVar5;
  ALCdevice **ppAVar6;
  ALCdevice *device_00;
  long lVar7;
  ALCenums *pAVar8;
  
                    /* Unresolved local var: ALCenum val@[???] */
  if (enumName == (ALCchar *)0x0) {
                    /* Begin: inline ALCdevice * VerifyDevice(ALCdevice * device)
                       Unresolved local var: ALCdevice * tmpDevice@[???] */
    if (device == (ALCdevice *)0x0) {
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
    }
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    if (device_00 == (ALCdevice *)0x0) {
      AVar5 = 0;
      LastNullDeviceError = 0xa004;
    }
    else {
      device_00->LastError = 0xa004;
      ALCdevice_DecRef(device_00);
      AVar5 = 0;
    }
  }
  else {
    pAVar8 = enumeration;
    lVar7 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: ALsizei i@[???] */
      iVar4 = strcmp((char *)pAVar8->enumName,(char *)enumName);
      if (iVar4 == 0) break;
      lVar7 = lVar7 + 1;
      pAVar8 = pAVar8 + 1;
    } while (lVar7 != 0x103);
    AVar5 = enumeration[lVar7].value;
  }
  return AVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fb420` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3fb420` | **CBRANCH** | `` | `(ram, 0x3fb460, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3fb428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x923610, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3fb42c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x3fb434` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 5 | `0x3fb434` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x3fb434` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3fb434` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3fb434` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3fb434` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3fb434` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3fb43c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000126, 8), (unique, 0x1000012e, 8)` | Direct function call |
| 12 | `0x3fb43c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3fb43c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3fb43c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3fb43c` | **CAST** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x3fb43c` | **CAST** | `(unique, 0x1000012e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x3fb440` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x3fb440` | **CBRANCH** | `` | `(ram, 0x3fb454, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3fb444` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x3fb448` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x103, 8)` | Integer inequality comparison (!=) |
| 21 | `0x3fb44c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3fb450` | **CBRANCH** | `` | `(ram, 0x3fb434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3fb454` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3fb458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x3fb458` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0x923610, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3fb458` | **PTRADD** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000a5, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3fb458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3fb45c` | **BRANCH** | `` | `(ram, 0x3fb558, 1)` | Unconditional jump to target address |
| 29 | `0x3fb460` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x3fb460` | **CBRANCH** | `` | `(ram, 0x3fb514, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3fb46c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x10000115, 8)` | Direct function call |
| 32 | `0x3fb46c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3fb46c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3fb46c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3fb46c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3fb46c` | **CAST** | `(unique, 0x10000115, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 37 | `0x3fb470` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x3fb470` | **CBRANCH** | `` | `(ram, 0x3fb568, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3fb47c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3fb484` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 41 | `0x3fb484` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3fb488` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x3fb488` | **CBRANCH** | `` | `(ram, 0x3fb498, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3fb48c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 45 | `0x3fb490` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3fb494` | **CBRANCH** | `` | `(ram, 0x3fb484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3fb498` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x3fb498` | **CBRANCH** | `` | `(ram, 0x3fb4e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3fb49c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8)` | Load value from memory address |
| 50 | `0x3fb49c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3fb49c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3fb49c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3fb49c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3fb4a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x3fb4a4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x3fb4a4` | **CALLOTHER** | `(unique, 0x1000011d, 1)` | `(const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x3fb4a4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3fb4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 59 | `0x3fb4a4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x3fb4a4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3fb4a4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3fb4a4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3fb4a4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3fb4a4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3fb4a4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3fb4a4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3fb4a4` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3fb4a4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000011d, 1)` | Type cast without changing bit representation |
| 69 | `0x3fb4a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x3fb4a8` | **CBRANCH** | `` | `(ram, 0x3fb49c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3fb4b8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 72 | `0x3fb4bc` | **CBRANCH** | `` | `(ram, 0x3fb4e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3fb4cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x3fb4cc` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x3fb4e0` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000005d, 8), (unique, 0x10000065, 8),...` | Direct function call |
| 76 | `0x3fb4e0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3fb4e0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3fb4e0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3fb4e0` | **COPY** | `(unique, 0x1000005d, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 80 | `0x3fb4e0` | **COPY** | `(unique, 0x10000065, 8)` | `(const, 0x833bc3, 8)` | Direct copy/assignment of a value |
| 81 | `0x3fb4e0` | **COPY** | `(unique, 0x1000006d, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 82 | `0x3fb4e4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3fb4e4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3fb4e4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3fb4ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x1000011e, 8)` | Direct function call |
| 86 | `0x3fb4ec` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3fb4ec` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3fb4ec` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3fb4ec` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3fb4ec` | **CAST** | `(unique, 0x1000011e, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 91 | `0x3fb4f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x3fb4f0` | **CBRANCH** | `` | `(ram, 0x3fb518, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3fb510` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000075, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 94 | `0x3fb510` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 95 | `0x3fb510` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3fb510` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 97 | `0x3fb510` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3fb510` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 99 | `0x3fb510` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3fb510` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 101 | `0x3fb510` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 102 | `0x3fb510` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 103 | `0x3fb510` | **COPY** | `(unique, 0x1000009d, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |
| 104 | `0x3fb514` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x3fb518` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3fb518` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3fb518` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3fb518` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3fb520` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 110 | `0x3fb520` | **CBRANCH** | `` | `(ram, 0x3fb52c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3fb528` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 112 | `0x3fb528` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3fb528` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3fb528` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3fb52c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 116 | `0x3fb52c` | **CBRANCH** | `` | `(ram, 0x3fb548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3fb52c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3fb52c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3fb52c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3fb538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa004, 4)` | Store value to memory address |
| 121 | `0x3fb538` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3fb538` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3fb538` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3fb538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3fb53c` | **CALL** | `` | `(ram, 0x3f9e74, 8), (register, 0x4098, 8)` | Direct function call |
| 126 | `0x3fb53c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3fb53c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3fb53c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3fb540` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x3fb544` | **BRANCH** | `` | `(ram, 0x3fb558, 1)` | Unconditional jump to target address |
| 131 | `0x3fb550` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x3fb554` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 133 | `0x3fb558` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3fb558` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3fb558` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3fb558` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3fb564` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 138 | `0x3fb564` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 139 | `0x3fb564` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 140 | `0x3fb564` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 141 | `0x3fb564` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 142 | `0x3fb584` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x1000007d, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 143 | `0x3fb584` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 144 | `0x3fb584` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3fb584` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 146 | `0x3fb584` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3fb584` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 148 | `0x3fb584` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3fb584` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 150 | `0x3fb584` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 151 | `0x3fb584` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 152 | `0x3fb584` | **COPY** | `(unique, 0x10000095, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar8 | (unique, 0x23700, 8) | ? | — | 33 | 733 | 700 |
| pAVar8 | (unique, 0x23700, 8) | ? | — | 733 | 920 | 187 |
| pAVar8 | (register, 0x40b0, 8) | ? | — | 733 | 920 | 187 |
| device_00 | (register, 0x4098, 8) | ? | — | 275 | 916 | 641 |
| device_00 | (register, 0x4098, 8) | ? | — | 132 | 915 | 783 |
| device_00 | (register, 0x4098, 8) | ? | — | 321 | 727 | 406 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 49 | 730 | 681 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 730 | 917 | 187 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 49 | 730 | 681 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 37 | 729 | 692 |
| AVar5 | (unique, 0x48f00, 4) | ? | — | 81 | 745 | 664 |
| AVar5 | (register, 0x4000, 4) | ? | — | 588 | 745 | 157 |
| AVar5 | (register, 0x4000, 4) | ? | — | 745 | 747 | 2 |
| AVar5 | (register, 0x4000, 4) | ? | — | 745 | 746 | 1 |
| ppAVar6 | (unique, 0x23700, 8) | ? | — | 124 | 706 | 582 |
| ppAVar6 | (unique, 0x24100, 8) | ? | — | 706 | 913 | 207 |
| ppAVar6 | (register, 0x4048, 8) | ? | — | 132 | 706 | 574 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 167 | 922 | 755 |
| iVar4 | (register, 0x4000, 4) | ? | — | 116 | 117 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 234 | 235 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 43 | 44 | 1 |
| RVar1 | (unique, 0x46200, 4) | ? | — | 155 | 197 | 42 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 171 | 427 | 256 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 164 | 427 | 263 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 169 | 427 | 258 |
| device | (register, 0x4000, 8) | ? | — | 105 | 139 | 34 |
| enumName | (register, 0x4008, 8) | ? | — | 27 | 925 | 898 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |
| enumName | ALCchar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| AVar5 | typedef ALCenum int | (register, 0x4000, 4) |
| AVar5 | typedef ALCenum int | (register, 0x4000, 4) |
| AVar5 | typedef ALCenum int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAVar8 | (register, 0x40b0, 8) | 0x3fb434 | PTRSUB@0x3fb434, PTRADD@0x3fb44c |
| device_00 | (register, 0x4098, 8) | 0x3fb518 | INT_EQUAL@0x3fb52c, PTRSUB@0x3fb538, CALL@0x3fb53c |
| lVar7 | (register, 0x40a0, 8) | 0x3fb454 | PTRADD@0x3fb458 |
| lVar7 | (register, 0x40a0, 8) | 0x3fb434 | INT_ADD@0x3fb444, MULTIEQUAL@0x3fb454 |
| AVar5 | (register, 0x4000, 4) | 0x3fb558 | COPY@0x3fb564 |
| ppAVar6 | (register, 0x4048, 8) | 0x3fb484 | LOAD@0x3fb484 |
| cVar2 | (unique, 0x71f00, 1) | 0x3fb4a4 | INT_NOTEQUAL@0x3fb4a8 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 69

## Decompiler AST

Nodes: 333 | Edges: 332

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fb408 | — |
| block_1 | BlockNode | B1 | 0x3fb460 | — |
| block_2 | BlockNode | B2 | 0x3fb514 | — |
| block_3 | BlockNode | B3 | 0x3fb464 | — |
| block_4 | BlockNode | B4 | 0x3fb568 | — |
| block_5 | BlockNode | B5 | 0x3fb474 | — |
| block_6 | BlockNode | B6 | 0x3fb484 | — |
| block_7 | BlockNode | B7 | 0x3fb48c | — |
| block_8 | BlockNode | B8 | 0x3fb498 | — |
| block_9 | BlockNode | B9 | 0x3fb49c | — |
| block_10 | BlockNode | B10 | 0x3fb4a4 | — |
| block_11 | BlockNode | B11 | 0x3fb4a4 | — |
| block_12 | BlockNode | B12 | 0x3fb4ac | — |
| block_13 | BlockNode | B13 | 0x3fb4c0 | — |
| block_14 | BlockNode | B14 | 0x3fb4e4 | — |
| block_15 | BlockNode | B15 | 0x3fb518 | — |
| block_16 | BlockNode | B16 | 0x3fb524 | — |
| block_17 | BlockNode | B17 | 0x3fb52c | — |
| block_18 | BlockNode | B18 | 0x3fb548 | — |
| block_19 | BlockNode | B19 | 0x3fb530 | — |
| block_20 | BlockNode | B20 | 0x3fb4f4 | — |
| block_21 | BlockNode | B21 | 0x3fb424 | — |
| block_22 | BlockNode | B22 | 0x3fb434 | — |
| block_23 | BlockNode | B23 | 0x3fb444 | — |
| block_24 | BlockNode | B24 | 0x3fb454 | — |
| block_25 | BlockNode | B25 | 0x3fb558 | — |
| stmt_0 | StmtNode | assignment | 0x3fb420 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3fb420 | 1 |
| expr_3 | ExprNode | None (ram, 0x3fb460, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3fb428 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x923610, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fb42c | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3fb434 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3fb434 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3fb434 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3fb434 | 7 |
| expr_15 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3fb434 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3fb434 | 9 |
| expr_19 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3fb434 | 10 |
| expr_21 | ExprNode | (unique, 0x10000105, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x3fb43c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000126, 8), (unique, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x3fb43c | 12 |
| expr_25 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3fb43c | 13 |
| expr_27 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3fb43c | 14 |
| expr_29 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3fb43c | 15 |
| expr_31 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3fb43c | 16 |
| expr_33 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3fb440 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3fb440 | 18 |
| expr_37 | ExprNode | None (ram, 0x3fb454, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3fb444 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3fb448 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x103, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3fb44c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3fb450 | 22 |
| expr_45 | ExprNode | None (ram, 0x3fb434, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3fb454 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3fb458 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3fb458 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0x923610, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3fb458 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000a5, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x3fb458 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3fb45c | 28 |
| expr_57 | ExprNode | None (ram, 0x3fb558, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3fb460 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3fb460 | 30 |
| expr_61 | ExprNode | None (ram, 0x3fb514, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x3fb46c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x10000115, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3fb46c | 32 |
| expr_65 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x74, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3fb46c | 33 |
| expr_67 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x74, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3fb46c | 34 |
| expr_69 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x74, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3fb46c | 35 |
| expr_71 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3fb46c | 36 |
| expr_73 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3fb470 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3fb470 | 38 |
| expr_77 | ExprNode | None (ram, 0x3fb568, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3fb47c | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9b41e8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3fb484 | 40 |
| expr_81 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3fb484 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3fb488 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x3fb488 | 43 |
| expr_87 | ExprNode | None (ram, 0x3fb498, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3fb48c | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3fb490 | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (const, 0x16210, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x3fb494 | 46 |
| expr_93 | ExprNode | None (ram, 0x3fb484, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3fb498 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x3fb498 | 48 |
| expr_97 | ExprNode | None (ram, 0x3fb4e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x3fb49c | 49 |
| expr_99 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x100000dd, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3fb49c | 50 |
| expr_101 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3fb49c | 51 |
| expr_103 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3fb49c | 52 |
| expr_105 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3fb49c | 53 |
| expr_107 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3fb4a0 | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3fb4a4 | 55 |
| expr_111 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | call | 0x3fb4a4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000011d, 1) (const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10... | — | — |
| stmt_114 | StmtNode | branch | 0x3fb4a4 | 57 |
| expr_115 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_116 | StmtNode | store | 0x3fb4a4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e5, 8), (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | call | 0x3fb4a4 | 59 |
| expr_119 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3fb4a4 | 60 |
| expr_121 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3fb4a4 | 61 |
| expr_123 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xa8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3fb4a4 | 62 |
| expr_125 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3fb4a4 | 63 |
| expr_127 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xa8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3fb4a4 | 64 |
| expr_129 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3fb4a4 | 65 |
| expr_131 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3fb4a4 | 66 |
| expr_133 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3fb4a4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3fb4a4 | 68 |
| expr_137 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000011d, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3fb4a8 | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x3fb4a8 | 70 |
| expr_141 | ExprNode | None (ram, 0x3fb49c, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3fb4b8 | 71 |
| expr_143 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (ram, 0x95d958, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x3fb4bc | 72 |
| expr_145 | ExprNode | None (ram, 0x3fb4e4, 1), (register, 0x105, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3fb4cc | 73 |
| expr_147 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3fb4cc | 74 |
| expr_149 | ExprNode | (register, 0x4020, 8) (unique, 0x22f00, 4) | — | — |
| stmt_150 | StmtNode | call | 0x3fb4e0 | 75 |
| expr_151 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x1000005d, 8), (unique, 0x10000065, 8), (u... | — | — |
| stmt_152 | StmtNode | assignment | 0x3fb4e0 | 76 |
| expr_153 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xe0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3fb4e0 | 77 |
| expr_155 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xe0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3fb4e0 | 78 |
| expr_157 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xe0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3fb4e0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000005d, 8) (const, 0x833bbe, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3fb4e0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000065, 8) (const, 0x833bc3, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3fb4e0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000006d, 8) (const, 0x833bd4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3fb4e4 | 82 |
| expr_165 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3fb4e4 | 83 |
| expr_167 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3fb4e4 | 84 |
| expr_169 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_170 | StmtNode | call | 0x3fb4ec | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x1000011e, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3fb4ec | 86 |
| expr_173 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xea, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3fb4ec | 87 |
| expr_175 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xea, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3fb4ec | 88 |
| expr_177 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xea, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3fb4ec | 89 |
| expr_179 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3fb4ec | 90 |
| expr_181 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3fb4f0 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x3fb4f0 | 92 |
| expr_185 | ExprNode | None (ram, 0x3fb518, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | call | 0x3fb510 | 93 |
| expr_187 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000075, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_188 | StmtNode | return | 0x3fb510 | 94 |
| expr_189 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3fb510 | 95 |
| expr_191 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x107, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3fb510 | 96 |
| expr_193 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3fb510 | 97 |
| expr_195 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x107, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3fb510 | 98 |
| expr_197 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3fb510 | 99 |
| expr_199 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x107, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3fb510 | 100 |
| expr_201 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3fb510 | 101 |
| expr_203 | ExprNode | (unique, 0x10000075, 8) (const, 0x8340e5, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3fb510 | 102 |
| expr_205 | ExprNode | (unique, 0x10000085, 8) (const, 0x834141, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3fb510 | 103 |
| expr_207 | ExprNode | (unique, 0x1000009d, 8) (const, 0x8341a7, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3fb514 | 104 |
| expr_209 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3fb518 | 105 |
| expr_211 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3fb518 | 106 |
| expr_213 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3fb518 | 107 |
| expr_215 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3fb518 | 108 |
| expr_217 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3fb520 | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x3fb520 | 110 |
| expr_221 | ExprNode | None (ram, 0x3fb52c, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | call | 0x3fb528 | 111 |
| expr_223 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3fb528 | 112 |
| expr_225 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x112, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3fb528 | 113 |
| expr_227 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x112, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3fb528 | 114 |
| expr_229 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x112, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3fb52c | 115 |
| expr_231 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x3fb52c | 116 |
| expr_233 | ExprNode | None (ram, 0x3fb548, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3fb52c | 117 |
| expr_235 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3fb52c | 118 |
| expr_237 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3fb52c | 119 |
| expr_239 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_240 | StmtNode | store | 0x3fb538 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa004, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3fb538 | 121 |
| expr_243 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x118, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3fb538 | 122 |
| expr_245 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x118, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3fb538 | 123 |
| expr_247 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x118, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3fb538 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_250 | StmtNode | call | 0x3fb53c | 125 |
| expr_251 | ExprNode | None (ram, 0x3f9e74, 8), (register, 0x4098, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3fb53c | 126 |
| expr_253 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x11a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3fb53c | 127 |
| expr_255 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x11a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3fb53c | 128 |
| expr_257 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x11a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3fb540 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x3fb544 | 130 |
| expr_261 | ExprNode | None (ram, 0x3fb558, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3fb550 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3fb554 | 132 |
| expr_265 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa004, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3fb558 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4), (register, 0x4000, 4), (register,... | — | — |
| stmt_268 | StmtNode | assignment | 0x3fb558 | 134 |
| expr_269 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3fb558 | 135 |
| expr_271 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3fb558 | 136 |
| expr_273 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_274 | StmtNode | return | 0x3fb564 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3fb564 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3fb564 | 139 |
| expr_279 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3fb564 | 140 |
| expr_281 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3fb564 | 141 |
| expr_283 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_284 | StmtNode | call | 0x3fb584 | 142 |
| expr_285 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x1000007d, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_286 | StmtNode | return | 0x3fb584 | 143 |
| expr_287 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3fb584 | 144 |
| expr_289 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x13e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3fb584 | 145 |
| expr_291 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3fb584 | 146 |
| expr_293 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x13e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3fb584 | 147 |
| expr_295 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3fb584 | 148 |
| expr_297 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x13e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3fb584 | 149 |
| expr_299 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3fb584 | 150 |
| expr_301 | ExprNode | (unique, 0x1000007d, 8) (const, 0x8340e5, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3fb584 | 151 |
| expr_303 | ExprNode | (unique, 0x1000008d, 8) (const, 0x834141, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3fb584 | 152 |
| expr_305 | ExprNode | (unique, 0x10000095, 8) (const, 0x834179, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fb420 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3fb420 | if ((unique, 0x31600, 1)) goto (ram, 0x3fb460, 1) |  | (ram, 0x3fb460, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3fb428 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x923610, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x923610, 8) | inferred |
| 3 | 0x3fb42c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x3fb434 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 5 | 0x3fb434 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x3fb434 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x3fb434 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 8 | 0x3fb434 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 9 | 0x3fb434 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 10 | 0x3fb434 | (unique, 0x10000105, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3fb43c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000126, 8), (unique, 0x1000012e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000126, 8), (unique, 0x1000012e, 8) | inferred |
| 12 | 0x3fb43c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x2b, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x2b, 4) | inferred |
| 13 | 0x3fb43c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x2b, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x2b, 4) | inferred |
| 14 | 0x3fb43c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2b, 4) | inferred |
| 15 | 0x3fb43c | (unique, 0x10000126, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x3fb43c | (unique, 0x1000012e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000012e, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x3fb440 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 18 | 0x3fb440 | if ((unique, 0x31500, 1)) goto (ram, 0x3fb454, 1) |  | (ram, 0x3fb454, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x3fb444 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 20 | 0x3fb448 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x103, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x103, 8) | inferred |
| 21 | 0x3fb44c | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 22 | 0x3fb450 | if ((register, 0x108, 1)) goto (ram, 0x3fb434, 1) |  | (ram, 0x3fb434, 1), (register, 0x108, 1) | inferred |
| 23 | 0x3fb454 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x3fb458 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x3fb458 | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0x923610, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0x923610, 8) | inferred |
| 26 | 0x3fb458 | (unique, 0x100000f5, 8) = ptradd((unique, 0x100000a5, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000a5, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 27 | 0x3fb458 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x8, 8) | inferred |
| 28 | 0x3fb45c | branch((ram, 0x3fb558, 1)) |  | (ram, 0x3fb558, 1) | inferred |
| 29 | 0x3fb460 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3fb460 | if ((unique, 0x31600, 1)) goto (ram, 0x3fb514, 1) |  | (ram, 0x3fb514, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x3fb46c | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x10000115, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x10000115, 8) | inferred |
| 32 | 0x3fb46c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x74, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x74, 4) | inferred |
| 33 | 0x3fb46c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x74, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x74, 4) | inferred |
| 34 | 0x3fb46c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x74, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x74, 4) | inferred |
| 35 | 0x3fb46c | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 36 | 0x3fb46c | (unique, 0x10000115, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000b5, 8) | inferred |
| 37 | 0x3fb470 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 38 | 0x3fb470 | if ((unique, 0x31300, 1)) goto (ram, 0x3fb568, 1) |  | (ram, 0x3fb568, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x3fb47c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41e8, 8) | inferred |
| 40 | 0x3fb484 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 41 | 0x3fb484 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 42 | 0x3fb488 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3fb488 | if ((unique, 0x31600, 1)) goto (ram, 0x3fb498, 1) |  | (ram, 0x3fb498, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x3fb48c | (register, 0x108, 1) = int_notequal((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x3fb490 | (unique, 0x24100, 8) = ptrsub((register, 0x4098, 8), (const, 0x16210, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (const, 0x16210, 8) | inferred |
| 46 | 0x3fb494 | if ((register, 0x108, 1)) goto (ram, 0x3fb484, 1) |  | (ram, 0x3fb484, 1), (register, 0x108, 1) | inferred |
| 47 | 0x3fb498 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3fb498 | if ((unique, 0x31600, 1)) goto (ram, 0x3fb4e4, 1) |  | (ram, 0x3fb4e4, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x3fb49c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x100000dd, 8) | exact |
| 50 | 0x3fb49c | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 51 | 0x3fb49c | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 52 | 0x3fb49c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 53 | 0x3fb49c | (unique, 0x100000dd, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3fb4a0 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 55 | 0x3fb4a4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 56 | 0x3fb4a4 | (unique, 0x1000011d, 1) = (const, 0x3f, 4)((register, 0x4098, 8), (const, 0x10, 1)) | (unique, 0x1000011d, 1) | (const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10, 1) | inferred |
| 57 | 0x3fb4a4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 58 | 0x3fb4a4 | *((unique, 0x100000e5, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e5, 8), (unique, 0x22f00, 4) | exact |
| 59 | 0x3fb4a4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 60 | 0x3fb4a4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 61 | 0x3fb4a4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xa8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xa8, 4) | inferred |
| 62 | 0x3fb4a4 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 63 | 0x3fb4a4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xa8, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xa8, 4) | inferred |
| 64 | 0x3fb4a4 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 65 | 0x3fb4a4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa8, 4) | inferred |
| 66 | 0x3fb4a4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 67 | 0x3fb4a4 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 68 | 0x3fb4a4 | (unique, 0x72200, 1) = cast((unique, 0x1000011d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000011d, 1) | inferred |
| 69 | 0x3fb4a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 70 | 0x3fb4a8 | if ((unique, 0x31300, 1)) goto (ram, 0x3fb49c, 1) |  | (ram, 0x3fb49c, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x3fb4b8 | (register, 0x105, 1) = int_less((const, 0x3, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (ram, 0x95d958, 4) | inferred |
| 72 | 0x3fb4bc | if ((register, 0x105, 1)) goto (ram, 0x3fb4e4, 1) |  | (ram, 0x3fb4e4, 1), (register, 0x105, 1) | inferred |
| 73 | 0x3fb4cc | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 74 | 0x3fb4cc | (register, 0x4020, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4020, 8) | (unique, 0x22f00, 4) | inferred |
| 75 | 0x3fb4e0 | (ram, 0x3f9044, 8)((unique, 0x1000005d, 8), (unique, 0x10000065, 8), (unique, 0x1000006d, 8), (register, 0x4098, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000005d, 8), (unique, 0x10000065, 8... | inferred |
| 76 | 0x3fb4e0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xe0, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xe0, 4) | inferred |
| 77 | 0x3fb4e0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xe0, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xe0, 4) | inferred |
| 78 | 0x3fb4e0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe0, 4) | inferred |
| 79 | 0x3fb4e0 | (unique, 0x1000005d, 8) = copy((const, 0x833bbe, 8)) | (unique, 0x1000005d, 8) | (const, 0x833bbe, 8) | inferred |
| 80 | 0x3fb4e0 | (unique, 0x10000065, 8) = copy((const, 0x833bc3, 8)) | (unique, 0x10000065, 8) | (const, 0x833bc3, 8) | inferred |
| 81 | 0x3fb4e0 | (unique, 0x1000006d, 8) = copy((const, 0x833bd4, 8)) | (unique, 0x1000006d, 8) | (const, 0x833bd4, 8) | inferred |
| 82 | 0x3fb4e4 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 83 | 0x3fb4e4 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 84 | 0x3fb4e4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 85 | 0x3fb4ec | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x1000011e, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x1000011e, 8) | inferred |
| 86 | 0x3fb4ec | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xea, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xea, 4) | inferred |
| 87 | 0x3fb4ec | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xea, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xea, 4) | inferred |
| 88 | 0x3fb4ec | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xea, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xea, 4) | inferred |
| 89 | 0x3fb4ec | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 90 | 0x3fb4ec | (unique, 0x1000011e, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0x1000011e, 8) | (unique, 0x100000bd, 8) | inferred |
| 91 | 0x3fb4f0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 92 | 0x3fb4f0 | if ((unique, 0x31500, 1)) goto (ram, 0x3fb518, 1) |  | (ram, 0x3fb518, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x3fb510 | (ram, 0x3303a0, 8)((unique, 0x10000075, 8), (const, 0x171, 8), (unique, 0x1000009d, 8), (unique, 0x10000085, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000075, 8), (const, 0x171, 8), (un... | inferred |
| 94 | 0x3fb510 | return  |  | (const, 0x1, 4) | inferred |
| 95 | 0x3fb510 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x107, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x107, 4) | inferred |
| 96 | 0x3fb510 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 97 | 0x3fb510 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x107, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x107, 4) | inferred |
| 98 | 0x3fb510 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 99 | 0x3fb510 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x107, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x107, 4) | inferred |
| 100 | 0x3fb510 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 101 | 0x3fb510 | (unique, 0x10000075, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000075, 8) | (const, 0x8340e5, 8) | inferred |
| 102 | 0x3fb510 | (unique, 0x10000085, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000085, 8) | (const, 0x834141, 8) | inferred |
| 103 | 0x3fb510 | (unique, 0x1000009d, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x1000009d, 8) | (const, 0x8341a7, 8) | inferred |
| 104 | 0x3fb514 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x3fb518 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 106 | 0x3fb518 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 107 | 0x3fb518 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 108 | 0x3fb518 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 109 | 0x3fb520 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 110 | 0x3fb520 | if ((unique, 0x31500, 1)) goto (ram, 0x3fb52c, 1) |  | (ram, 0x3fb52c, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x3fb528 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 112 | 0x3fb528 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x112, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x112, 4) | inferred |
| 113 | 0x3fb528 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x112, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x112, 4) | inferred |
| 114 | 0x3fb528 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x112, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x112, 4) | inferred |
| 115 | 0x3fb52c | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 116 | 0x3fb52c | if ((unique, 0x31600, 1)) goto (ram, 0x3fb548, 1) |  | (ram, 0x3fb548, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x3fb52c | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 118 | 0x3fb52c | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 119 | 0x3fb52c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 120 | 0x3fb538 | *((unique, 0xc000, 8)) = (const, 0xa004, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa004, 4) | exact |
| 121 | 0x3fb538 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x118, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x118, 4) | inferred |
| 122 | 0x3fb538 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x118, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x118, 4) | inferred |
| 123 | 0x3fb538 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x118, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x118, 4) | inferred |
| 124 | 0x3fb538 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 125 | 0x3fb53c | (ram, 0x3f9e74, 8)((register, 0x4098, 8)) |  | (ram, 0x3f9e74, 8), (register, 0x4098, 8) | inferred |
| 126 | 0x3fb53c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x11a, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x11a, 4) | inferred |
| 127 | 0x3fb53c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x11a, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x11a, 4) | inferred |
| 128 | 0x3fb53c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x11a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x11a, 4) | inferred |
| 129 | 0x3fb540 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 130 | 0x3fb544 | branch((ram, 0x3fb558, 1)) |  | (ram, 0x3fb558, 1) | inferred |
| 131 | 0x3fb550 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 132 | 0x3fb554 | (ram, 0x9b40e8, 4) = copy((const, 0xa004, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa004, 4) | inferred |
| 133 | 0x3fb558 | (register, 0x4000, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 134 | 0x3fb558 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 135 | 0x3fb558 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 136 | 0x3fb558 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 137 | 0x3fb564 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 138 | 0x3fb564 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 139 | 0x3fb564 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 140 | 0x3fb564 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 141 | 0x3fb564 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 142 | 0x3fb584 | (ram, 0x3303a0, 8)((unique, 0x1000007d, 8), (const, 0x16b, 8), (unique, 0x10000095, 8), (unique, 0x1000008d, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x1000007d, 8), (const, 0x16b, 8), (un... | inferred |
| 143 | 0x3fb584 | return  |  | (const, 0x1, 4) | inferred |
| 144 | 0x3fb584 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x13e, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x13e, 4) | inferred |
| 145 | 0x3fb584 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 146 | 0x3fb584 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x13e, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x13e, 4) | inferred |
| 147 | 0x3fb584 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 148 | 0x3fb584 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x13e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x13e, 4) | inferred |
| 149 | 0x3fb584 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 150 | 0x3fb584 | (unique, 0x1000007d, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x1000007d, 8) | (const, 0x8340e5, 8) | inferred |
| 151 | 0x3fb584 | (unique, 0x1000008d, 8) = copy((const, 0x834141, 8)) | (unique, 0x1000008d, 8) | (const, 0x834141, 8) | inferred |
| 152 | 0x3fb584 | (unique, 0x10000095, 8) = copy((const, 0x834179, 8)) | (unique, 0x10000095, 8) | (const, 0x834179, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x3fb408\n0x3fb420"]
    BB1["Block 1\n0x3fb460\n0x3fb460"]
    BB2["Block 2\n0x3fb514\n0x3fb514"]
    BB3["Block 3\n0x3fb464\n0x3fb470"]
    BB4["Block 4\n0x3fb568\n0x3fb584"]
    BB5["Block 5\n0x3fb474\n0x3fb480"]
    BB6["Block 6\n0x3fb484\n0x3fb488"]
    BB7["Block 7\n0x3fb48c\n0x3fb494"]
    BB8["Block 8\n0x3fb498\n0x3fb498"]
    BB9["Block 9\n0x3fb49c\n0x3fb4a4"]
    BB10["Block 10\n0x3fb4a4\n0x3fb4a4"]
    BB11["Block 11\n0x3fb4a4\n0x3fb4a8"]
    BB12["Block 12\n0x3fb4ac\n0x3fb4bc"]
    BB13["Block 13\n0x3fb4c0\n0x3fb4e0"]
    BB14["Block 14\n0x3fb4e4\n0x3fb4f0"]
    BB15["Block 15\n0x3fb518\n0x3fb520"]
    BB16["Block 16\n0x3fb524\n0x3fb528"]
    BB17["Block 17\n0x3fb52c\n0x3fb52c"]
    BB18["Block 18\n0x3fb548\n0x3fb554"]
    BB19["Block 19\n0x3fb530\n0x3fb544"]
    BB20["Block 20\n0x3fb4f4\n0x3fb510"]
    BB21["Block 21\n0x3fb424\n0x3fb430"]
    BB22["Block 22\n0x3fb434\n0x3fb440"]
    BB23["Block 23\n0x3fb444\n0x3fb450"]
    BB24["Block 24\n0x3fb454\n0x3fb45c"]
    BB25["Block 25\n0x3fb558\n0x3fb564"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB15
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"fallthrough"| BB25
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB22
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fb408 | 0x3fb420 | 0 | 2 |
| 1 | 0x3fb460 | 0x3fb460 | 1 | 2 |
| 2 | 0x3fb514 | 0x3fb514 | 1 | 1 |
| 3 | 0x3fb464 | 0x3fb470 | 1 | 2 |
| 4 | 0x3fb568 | 0x3fb584 | 1 | 0 |
| 5 | 0x3fb474 | 0x3fb480 | 1 | 1 |
| 6 | 0x3fb484 | 0x3fb488 | 2 | 2 |
| 7 | 0x3fb48c | 0x3fb494 | 1 | 2 |
| 8 | 0x3fb498 | 0x3fb498 | 2 | 2 |
| 9 | 0x3fb49c | 0x3fb4a4 | 2 | 2 |
| 10 | 0x3fb4a4 | 0x3fb4a4 | 1 | 1 |
| 11 | 0x3fb4a4 | 0x3fb4a8 | 2 | 2 |
| 12 | 0x3fb4ac | 0x3fb4bc | 1 | 2 |
| 13 | 0x3fb4c0 | 0x3fb4e0 | 1 | 1 |
| 14 | 0x3fb4e4 | 0x3fb4f0 | 3 | 2 |
| 15 | 0x3fb518 | 0x3fb520 | 2 | 2 |
| 16 | 0x3fb524 | 0x3fb528 | 1 | 1 |
| 17 | 0x3fb52c | 0x3fb52c | 2 | 2 |
| 18 | 0x3fb548 | 0x3fb554 | 1 | 1 |
| 19 | 0x3fb530 | 0x3fb544 | 1 | 1 |
| 20 | 0x3fb4f4 | 0x3fb510 | 1 | 0 |
| 21 | 0x3fb424 | 0x3fb430 | 1 | 1 |
| 22 | 0x3fb434 | 0x3fb440 | 2 | 2 |
| 23 | 0x3fb444 | 0x3fb450 | 1 | 2 |
| 24 | 0x3fb454 | 0x3fb45c | 2 | 1 |
| 25 | 0x3fb558 | 0x3fb564 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x3fb408\n0x3fb423"]
    BB1["Block 1\n0x3fb424\n0x3fb433"]
    BB2["Block 2\n0x3fb434\n0x3fb443"]
    BB3["Block 3\n0x3fb444\n0x3fb453"]
    BB4["Block 4\n0x3fb454\n0x3fb45f"]
    BB5["Block 5\n0x3fb460\n0x3fb463"]
    BB6["Block 6\n0x3fb464\n0x3fb473"]
    BB7["Block 7\n0x3fb474\n0x3fb483"]
    BB8["Block 8\n0x3fb484\n0x3fb48b"]
    BB9["Block 9\n0x3fb48c\n0x3fb497"]
    BB10["Block 10\n0x3fb498\n0x3fb49b"]
    BB11["Block 11\n0x3fb49c\n0x3fb4ab"]
    BB12["Block 12\n0x3fb4ac\n0x3fb4bf"]
    BB13["Block 13\n0x3fb4c0\n0x3fb4e3"]
    BB14["Block 14\n0x3fb4e4\n0x3fb4f3"]
    BB15["Block 15\n0x3fb4f4\n0x3fb513"]
    BB16["Block 16\n0x3fb514\n0x3fb517"]
    BB17["Block 17\n0x3fb518\n0x3fb523"]
    BB18["Block 18\n0x3fb524\n0x3fb52b"]
    BB19["Block 19\n0x3fb52c\n0x3fb52f"]
    BB20["Block 20\n0x3fb530\n0x3fb547"]
    BB21["Block 21\n0x3fb548\n0x3fb557"]
    BB22["Block 22\n0x3fb558\n0x3fb567"]
    BB23["Block 23\n0x3fb568\n0x3fb587"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB22
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fb408 | 0x3fb423 | 7 |
| 1 | 0x3fb424 | 0x3fb433 | 4 |
| 2 | 0x3fb434 | 0x3fb443 | 4 |
| 3 | 0x3fb444 | 0x3fb453 | 4 |
| 4 | 0x3fb454 | 0x3fb45f | 3 |
| 5 | 0x3fb460 | 0x3fb463 | 1 |
| 6 | 0x3fb464 | 0x3fb473 | 4 |
| 7 | 0x3fb474 | 0x3fb483 | 4 |
| 8 | 0x3fb484 | 0x3fb48b | 2 |
| 9 | 0x3fb48c | 0x3fb497 | 3 |
| 10 | 0x3fb498 | 0x3fb49b | 1 |
| 11 | 0x3fb49c | 0x3fb4ab | 4 |
| 12 | 0x3fb4ac | 0x3fb4bf | 5 |
| 13 | 0x3fb4c0 | 0x3fb4e3 | 9 |
| 14 | 0x3fb4e4 | 0x3fb4f3 | 4 |
| 15 | 0x3fb4f4 | 0x3fb513 | 8 |
| 16 | 0x3fb514 | 0x3fb517 | 1 |
| 17 | 0x3fb518 | 0x3fb523 | 3 |
| 18 | 0x3fb524 | 0x3fb52b | 2 |
| 19 | 0x3fb52c | 0x3fb52f | 1 |
| 20 | 0x3fb530 | 0x3fb547 | 6 |
| 21 | 0x3fb548 | 0x3fb557 | 4 |
| 22 | 0x3fb558 | 0x3fb567 | 4 |
| 23 | 0x3fb568 | 0x3fb587 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 11 | 12 |
| 12 | 13 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 14 | 20 |
| 0 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |
| parameter | enumName | ALCchar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x100000e5, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x329230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3f9e74, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    alcGetEnumValue["alcGetEnumValue"]
    strcmp_callee["strcmp"]
    alcGetEnumValue -->|"call"| strcmp_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcGetEnumValue -->|"call"| pthread_mutex_lock_callee
    None_callee[""]
    alcGetEnumValue -->|"call"| None_callee
    None_callee[""]
    alcGetEnumValue -->|"call"| None_callee
    al_print_callee["al_print"]
    alcGetEnumValue -->|"call"| al_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcGetEnumValue -->|"call"| pthread_mutex_unlock_callee
    __assert2_callee["__assert2"]
    alcGetEnumValue -->|"call"| __assert2_callee
    raise_callee["raise"]
    alcGetEnumValue -->|"call"| raise_callee
    ALCdevice_DecRef_callee["ALCdevice_DecRef"]
    alcGetEnumValue -->|"call"| ALCdevice_DecRef_callee
    __assert2_callee["__assert2"]
    alcGetEnumValue -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x3fb43c` | No | Yes | strcmp |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3fb46c` | No | Yes | pthread_mutex_lock |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fb4a4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fb4a4` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3fb4e0` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3fb4ec` | No | Yes | pthread_mutex_unlock |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fb510` | No | Yes | __assert2 |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fb528` | No | Yes | raise |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` | `0x3fb53c` | No | No |  |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fb584` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922d48` | — | — | DATA | No | Yes |
| `0x86c418` | — | — | INDIRECTION | No | Yes |
| `0x89dcb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alcGetEnumValue | — | WRITE | Yes | Yes |
