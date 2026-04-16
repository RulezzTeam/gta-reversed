# Function: `alcCaptureSamples`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ff574` |
| **Signature** | `void alcCaptureSamples(ALCdevice * device, ALCvoid * buffer, ALCsizei samples)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x3ff574` .. `0x3ff76b` |

## Function Metadata

**Comment:**

ALc.c:3124
DWARF DIE: 21520c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ff574
 * Signature: void alcCaptureSamples(ALCdevice * device, ALCvoid * buffer, ALCsizei samples)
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
 * TYPE: BackendFuncs * * | BackendFuncs
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ALCvoid * | ALCvoid
 * TYPE: typedef ALCsizei int | typedef ALCsizei int
 * TYPE: typedef ALCenum int | typedef ALCenum int
 * TYPE: typedef ALCuint uint | typedef ALCuint uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:3124
   DWARF DIE: 21520c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alcCaptureSamples(ALCdevice *device,ALCvoid *buffer,ALCsizei samples)

{
  BackendFuncs **ppBVar1;
  RefCount RVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ALCuint AVar6;
  ALCenum AVar7;
  ALCdevice **ppAVar8;
  ALCdevice *device_00;
  
                    /* Begin: inline ALCdevice * VerifyDevice(ALCdevice * device)
                       Unresolved local var: ALCdevice * tmpDevice@[???] */
  if (device != (ALCdevice *)0x0) {
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar5 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x16b,
                "void EnterCriticalSection(CRITICAL_SECTION *)","ret == 0");
    }
    ppAVar8 = &DeviceList;
    do {
      device_00 = *ppAVar8;
      if (device_00 == (ALCdevice *)0x0) break;
      ppAVar8 = &device_00->next;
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
    if (device_00 != (ALCdevice *)0x0) {
      bVar4 = true;
      goto LAB_003ff64c;
    }
  }
  if (_DAT_00000008 != 1) {
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    LastNullDeviceError = 0xa001;
    return;
  }
  bVar4 = false;
  device_00 = (ALCdevice *)0x0;
LAB_003ff64c:
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: ALCenum err@[???] */
  ppBVar1 = &device_00->Funcs;
  (*(*ppBVar1)->Lock)(device_00);
  if ((samples < 0) || (AVar6 = (*(*ppBVar1)->AvailableSamples)(device_00), AVar6 < (uint)samples))
  {
    AVar7 = 0xa004;
  }
  else {
    AVar7 = (*(*ppBVar1)->CaptureSamples)(device_00,buffer,samples);
  }
  (*(*ppBVar1)->Unlock)(device_00);
  if (AVar7 != 0) {
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    device_00->LastError = AVar7;
  }
  if (!bVar4) {
    return;
  }
  ALCdevice_DecRef(device_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ff594` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3ff594` | **CBRANCH** | `` | `(ram, 0x3ff634, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ff5a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x10000136, 8)` | Direct function call |
| 3 | `0x3ff5a0` | **INDIRECT** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3ff5a0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3ff5a0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3ff5a0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3ff5a0` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3ff5a0` | **CAST** | `(unique, 0x10000136, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 9 | `0x3ff5a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x3ff5a4` | **CBRANCH** | `` | `(ram, 0x3ff72c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3ff5b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3ff5b8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 13 | `0x3ff5b8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3ff5bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x3ff5bc` | **CBRANCH** | `` | `(ram, 0x3ff5cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3ff5c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 17 | `0x3ff5c4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3ff5c8` | **CBRANCH** | `` | `(ram, 0x3ff5b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3ff5cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x3ff5cc` | **CBRANCH** | `` | `(ram, 0x3ff618, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3ff5d0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 22 | `0x3ff5d0` | **MULTIEQUAL** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (ram, 0x8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3ff5d0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3ff5d0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3ff5d0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3ff5d0` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3ff5d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x3ff5d8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x3ff5d8` | **CALLOTHER** | `(unique, 0x1000013e, 1)` | `(const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 30 | `0x3ff5d8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3ff5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 32 | `0x3ff5d8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 33 | `0x3ff5d8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3ff5d8` | **INDIRECT** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3ff5d8` | **MULTIEQUAL** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (ram, 0x8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3ff5d8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3ff5d8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3ff5d8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3ff5d8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3ff5d8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3ff5d8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3ff5d8` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3ff5d8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000013e, 1)` | Type cast without changing bit representation |
| 44 | `0x3ff5dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x3ff5dc` | **CBRANCH** | `` | `(ram, 0x3ff5d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3ff5ec` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 47 | `0x3ff5f0` | **CBRANCH** | `` | `(ram, 0x3ff618, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3ff600` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 49 | `0x3ff600` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x3ff614` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000092, 8), (unique, 0x1000009a, 8),...` | Direct function call |
| 51 | `0x3ff614` | **INDIRECT** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3ff614` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3ff614` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3ff614` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3ff614` | **COPY** | `(unique, 0x10000092, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 56 | `0x3ff614` | **COPY** | `(unique, 0x1000009a, 8)` | `(const, 0x833bc3, 8)` | Direct copy/assignment of a value |
| 57 | `0x3ff614` | **COPY** | `(unique, 0x100000a2, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 58 | `0x3ff618` | **MULTIEQUAL** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (ram, 0x8, 4), (ram, 0x8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3ff618` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3ff618` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3ff618` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3ff620` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x1000013f, 8)` | Direct function call |
| 63 | `0x3ff620` | **INDIRECT** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3ff620` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3ff620` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3ff620` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3ff620` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3ff620` | **CAST** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 69 | `0x3ff624` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x3ff624` | **CBRANCH** | `` | `(ram, 0x3ff74c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3ff628` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x3ff628` | **CBRANCH** | `` | `(ram, 0x3ff634, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3ff62c` | **COPY** | `(unique, 0x10000085, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 74 | `0x3ff630` | **BRANCH** | `` | `(ram, 0x3ff64c, 1)` | Unconditional jump to target address |
| 75 | `0x3ff634` | **MULTIEQUAL** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (ram, 0x8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3ff634` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3ff634` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3ff634` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3ff63c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 80 | `0x3ff640` | **CBRANCH** | `` | `(ram, 0x3ff68c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3ff644` | **COPY** | `(unique, 0x10000084, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 82 | `0x3ff648` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x3ff64c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3ff64c` | **MULTIEQUAL** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (ram, 0x8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3ff64c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3ff64c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3ff64c` | **MULTIEQUAL** | `(unique, 0x10000082, 1)` | `(unique, 0x10000085, 1), (unique, 0x10000084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3ff64c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3ff654` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3ff658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 91 | `0x3ff660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x3ff660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3ff664` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 94 | `0x3ff664` | **INDIRECT** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3ff664` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3ff664` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3ff664` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3ff668` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 99 | `0x3ff668` | **CBRANCH** | `` | `(ram, 0x3ff684, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3ff66c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 101 | `0x3ff674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x3ff674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3ff678` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 104 | `0x3ff678` | **INDIRECT** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3ff678` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3ff678` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3ff678` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3ff67c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (unique, 0x10000147, 4)` | Unsigned integer less-than (<) |
| 109 | `0x3ff67c` | **CAST** | `(unique, 0x10000147, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 110 | `0x3ff680` | **CBRANCH** | `` | `(ram, 0x3ff6b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3ff684` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 112 | `0x3ff684` | **MULTIEQUAL** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (ram, 0x8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3ff684` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3ff684` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3ff684` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3ff688` | **BRANCH** | `` | `(ram, 0x3ff6cc, 1)` | Unconditional jump to target address |
| 117 | `0x3ff694` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 118 | `0x3ff694` | **CBRANCH** | `` | `(ram, 0x3ff6a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 119 | `0x3ff69c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 120 | `0x3ff69c` | **INDIRECT** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3ff69c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3ff69c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3ff69c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3ff6a0` | **MULTIEQUAL** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (ram, 0x8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3ff6a0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3ff6a0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3ff6b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 128 | `0x3ff6c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x3ff6c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3ff6c4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 131 | `0x3ff6c4` | **INDIRECT** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3ff6c4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3ff6c4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3ff6c4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3ff6cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 136 | `0x3ff6cc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3ff6cc` | **MULTIEQUAL** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (ram, 0x8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3ff6cc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3ff6cc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3ff6cc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3ff6d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x3ff6d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3ff6d8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 144 | `0x3ff6d8` | **INDIRECT** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3ff6d8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3ff6d8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3ff6d8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3ff6dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x3ff6dc` | **CBRANCH** | `` | `(ram, 0x3ff714, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 150 | `0x3ff6e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 151 | `0x3ff6e8` | **CBRANCH** | `` | `(ram, 0x3ff6f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3ff6f0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 153 | `0x3ff6f0` | **INDIRECT** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3ff6f0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3ff6f0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3ff6f0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3ff6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 158 | `0x3ff6f4` | **INDIRECT** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3ff6f4` | **MULTIEQUAL** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (ram, 0x8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3ff6f4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3ff6f4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3ff6f4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3ff6f4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3ff6f4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3ff6f4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3ff6f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3ff710` | **CALL** | `` | `(ram, 0x3f9e74, 8), (register, 0x4098, 8)` | Direct function call |
| 168 | `0x3ff710` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 169 | `0x3ff710` | **INDIRECT** | `(ram, 0x8, 4)` | `(unique, 0x10000087, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3ff710` | **COPY** | `(ram, 0x8, 4)` | `(ram, 0x8, 4)` | Direct copy/assignment of a value |
| 171 | `0x3ff710` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x1000008b, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3ff710` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 173 | `0x3ff710` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x1000008f, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3ff710` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 175 | `0x3ff710` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3ff710` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 177 | `0x3ff714` | **CBRANCH** | `` | `(ram, 0x3ff6fc, 1), (unique, 0x10000135, 1)` | Conditional branch based on boolean condition |
| 178 | `0x3ff714` | **MULTIEQUAL** | `(unique, 0x10000087, 4)` | `(ram, 0x8, 4), (ram, 0x8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3ff714` | **MULTIEQUAL** | `(unique, 0x1000008b, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3ff714` | **MULTIEQUAL** | `(unique, 0x1000008f, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3ff714` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3ff714` | **BOOL_NEGATE** | `(unique, 0x10000135, 1)` | `(unique, 0x10000082, 1)` | Boolean NOT (logical negation) |
| 183 | `0x3ff718` | **COPY** | `(ram, 0x8, 4)` | `(unique, 0x10000087, 4)` | Direct copy/assignment of a value |
| 184 | `0x3ff718` | **COPY** | `(ram, 0x9b40e8, 4)` | `(unique, 0x1000008b, 4)` | Direct copy/assignment of a value |
| 185 | `0x3ff718` | **COPY** | `(ram, 0x9b4648, 1)` | `(unique, 0x1000008f, 1)` | Direct copy/assignment of a value |
| 186 | `0x3ff718` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 187 | `0x3ff728` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 188 | `0x3ff728` | **COPY** | `(ram, 0x8, 4)` | `(ram, 0x8, 4)` | Direct copy/assignment of a value |
| 189 | `0x3ff728` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 190 | `0x3ff728` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 191 | `0x3ff728` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 192 | `0x3ff728` | **COPY** | `(ram, 0x8, 4)` | `(ram, 0x8, 4)` | Direct copy/assignment of a value |
| 193 | `0x3ff728` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa001, 4)` | Direct copy/assignment of a value |
| 194 | `0x3ff728` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 195 | `0x3ff728` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 196 | `0x3ff728` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 197 | `0x3ff748` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x100000aa, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 198 | `0x3ff748` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 199 | `0x3ff748` | **INDIRECT** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3ff748` | **COPY** | `(ram, 0x8, 4)` | `(ram, 0x8, 4)` | Direct copy/assignment of a value |
| 201 | `0x3ff748` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3ff748` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 203 | `0x3ff748` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3ff748` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 205 | `0x3ff748` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3ff748` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 207 | `0x3ff748` | **COPY** | `(unique, 0x100000aa, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 208 | `0x3ff748` | **COPY** | `(unique, 0x100000ba, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 209 | `0x3ff748` | **COPY** | `(unique, 0x100000ca, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 210 | `0x3ff768` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x100000b2, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 211 | `0x3ff768` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 212 | `0x3ff768` | **INDIRECT** | `(ram, 0x8, 4)` | `(ram, 0x8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3ff768` | **COPY** | `(ram, 0x8, 4)` | `(ram, 0x8, 4)` | Direct copy/assignment of a value |
| 214 | `0x3ff768` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3ff768` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 216 | `0x3ff768` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3ff768` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 218 | `0x3ff768` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3ff768` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 220 | `0x3ff768` | **COPY** | `(unique, 0x100000b2, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 221 | `0x3ff768` | **COPY** | `(unique, 0x100000c2, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 222 | `0x3ff768` | **COPY** | `(unique, 0x100000d2, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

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
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppBVar1 | (unique, 0x24100, 8) | ? | — | 179 | 1305 | 1126 |
| iVar5 | (register, 0x4000, 4) | ? | — | 42 | 43 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 160 | 161 | 1 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 93 | 1325 | 1232 |
| bVar4 | (unique, 0x10000082, 1) | ? | — | 1252 | 1323 | 71 |
| bVar4 | (unique, 0x10000084, 1) | ? | — | 1252 | 1254 | 2 |
| bVar4 | (unique, 0x10000085, 1) | ? | — | 1252 | 1255 | 3 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 97 | 524 | 427 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 90 | 524 | 434 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 95 | 524 | 429 |
| RVar2 | (unique, 0x46200, 4) | ? | — | 81 | 123 | 42 |
| device | (register, 0x4000, 8) | ? | — | 31 | 65 | 34 |
| buffer | (register, 0x4008, 8) | ? | — | 295 | 295 | 0 |
| device_00 | (register, 0x4098, 8) | ? | — | 185 | 1310 | 1125 |
| device_00 | (register, 0x4098, 8) | ? | — | 58 | 1304 | 1246 |
| device_00 | (register, 0x4098, 8) | ? | — | 315 | 966 | 651 |
| ppAVar8 | (unique, 0x23700, 8) | ? | — | 50 | 937 | 887 |
| ppAVar8 | (unique, 0x24100, 8) | ? | — | 937 | 1302 | 365 |
| ppAVar8 | (register, 0x4048, 8) | ? | — | 58 | 937 | 879 |
| samples | (register, 0x4010, 4) | ? | — | 188 | 1327 | 1139 |
| AVar7 | (register, 0x4000, 4) | ? | — | 295 | 1008 | 713 |
| AVar7 | (register, 0x40a0, 4) | ? | — | 219 | 1008 | 789 |
| AVar7 | (register, 0x40a0, 4) | ? | — | 1006 | 1008 | 2 |
| AVar6 | (register, 0x4000, 4) | ? | — | 198 | 199 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |
| buffer | ALCvoid * | 1 |
| samples | typedef ALCsizei int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (unique, 0x10000082, 1) | 0x3ff64c | BOOL_NEGATE@0x3ff714 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ff5d8 | INT_NOTEQUAL@0x3ff5dc |
| device_00 | (register, 0x4098, 8) | 0x3ff64c | PTRSUB@0x3ff654, CALLIND@0x3ff664, CALLIND@0x3ff678, CALLIND@0x3ff6c4, CALLIND@0x3ff6d8... |
| ppAVar8 | (register, 0x4048, 8) | 0x3ff5b8 | LOAD@0x3ff5b8 |
| AVar7 | (register, 0x40a0, 4) | 0x3ff6cc | INT_NOTEQUAL@0x3ff6dc, STORE@0x3ff6f4 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 68

## Decompiler AST

Nodes: 479 | Edges: 478

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ff574 | — |
| block_1 | BlockNode | B1 | 0x3ff598 | — |
| block_2 | BlockNode | B2 | 0x3ff72c | — |
| block_3 | BlockNode | B3 | 0x3ff5a8 | — |
| block_4 | BlockNode | B4 | 0x3ff5b8 | — |
| block_5 | BlockNode | B5 | 0x3ff5c0 | — |
| block_6 | BlockNode | B6 | 0x3ff5cc | — |
| block_7 | BlockNode | B7 | 0x3ff5d0 | — |
| block_8 | BlockNode | B8 | 0x3ff5d8 | — |
| block_9 | BlockNode | B9 | 0x3ff5d8 | — |
| block_10 | BlockNode | B10 | 0x3ff5e0 | — |
| block_11 | BlockNode | B11 | 0x3ff5f4 | — |
| block_12 | BlockNode | B12 | 0x3ff618 | — |
| block_13 | BlockNode | B13 | 0x3ff74c | — |
| block_14 | BlockNode | B14 | 0x3ff628 | — |
| block_15 | BlockNode | B15 | 0x3ff634 | — |
| block_16 | BlockNode | B16 | 0x3ff68c | — |
| block_17 | BlockNode | B17 | 0x3ff698 | — |
| block_18 | BlockNode | B18 | 0x3ff6a0 | — |
| block_19 | BlockNode | B19 | 0x3ff644 | — |
| block_20 | BlockNode | B20 | 0x3ff62c | — |
| block_21 | BlockNode | B21 | 0x3ff64c | — |
| block_22 | BlockNode | B22 | 0x3ff66c | — |
| block_23 | BlockNode | B23 | 0x3ff684 | — |
| block_24 | BlockNode | B24 | 0x3ff6b0 | — |
| block_25 | BlockNode | B25 | 0x3ff6cc | — |
| block_26 | BlockNode | B26 | 0x3ff6e0 | — |
| block_27 | BlockNode | B27 | 0x3ff6ec | — |
| block_28 | BlockNode | B28 | 0x3ff6f4 | — |
| block_29 | BlockNode | B29 | 0x3ff714 | — |
| block_30 | BlockNode | B30 | 0x3ff6fc | — |
| block_31 | BlockNode | B31 | 0x3ff718 | — |
| stmt_0 | StmtNode | assignment | 0x3ff594 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ff594 | 1 |
| expr_3 | ExprNode | None (ram, 0x3ff634, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3ff5a0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x10000136, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ff5a0 | 3 |
| expr_7 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (const, 0x2a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ff5a0 | 4 |
| expr_9 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ff5a0 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ff5a0 | 6 |
| expr_13 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ff5a0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ff5a0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000136, 8) (unique, 0x100000da, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ff5a4 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3ff5a4 | 10 |
| expr_21 | ExprNode | None (ram, 0x3ff72c, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ff5b0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9b41e8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3ff5b8 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ff5b8 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ff5bc | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3ff5bc | 15 |
| expr_31 | ExprNode | None (ram, 0x3ff5cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ff5c0 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ff5c4 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (const, 0x16210, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3ff5c8 | 18 |
| expr_37 | ExprNode | None (ram, 0x3ff5b8, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ff5cc | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3ff5cc | 20 |
| expr_41 | ExprNode | None (ram, 0x3ff618, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3ff5d0 | 21 |
| expr_43 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ff5d0 | 22 |
| expr_45 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (ram, 0x8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ff5d0 | 23 |
| expr_47 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ff5d0 | 24 |
| expr_49 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ff5d0 | 25 |
| expr_51 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ff5d0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ff5d4 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ff5d8 | 28 |
| expr_57 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | call | 0x3ff5d8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000013e, 1) (const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10... | — | — |
| stmt_60 | StmtNode | branch | 0x3ff5d8 | 30 |
| expr_61 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_62 | StmtNode | store | 0x3ff5d8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | call | 0x3ff5d8 | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ff5d8 | 33 |
| expr_67 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ff5d8 | 34 |
| expr_69 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (const, 0x5e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ff5d8 | 35 |
| expr_71 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (ram, 0x8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ff5d8 | 36 |
| expr_73 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x5e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ff5d8 | 37 |
| expr_75 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ff5d8 | 38 |
| expr_77 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x5e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ff5d8 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ff5d8 | 40 |
| expr_81 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ff5d8 | 41 |
| expr_83 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ff5d8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ff5d8 | 43 |
| expr_87 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000013e, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ff5dc | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x3ff5dc | 45 |
| expr_91 | ExprNode | None (ram, 0x3ff5d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ff5ec | 46 |
| expr_93 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (ram, 0x95d958, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3ff5f0 | 47 |
| expr_95 | ExprNode | None (ram, 0x3ff618, 1), (register, 0x105, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ff600 | 48 |
| expr_97 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ff600 | 49 |
| expr_99 | ExprNode | (register, 0x4020, 8) (unique, 0x22f00, 4) | — | — |
| stmt_100 | StmtNode | call | 0x3ff614 | 50 |
| expr_101 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000092, 8), (unique, 0x1000009a, 8), (u... | — | — |
| stmt_102 | StmtNode | assignment | 0x3ff614 | 51 |
| expr_103 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (const, 0x96, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ff614 | 52 |
| expr_105 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x96, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ff614 | 53 |
| expr_107 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x96, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ff614 | 54 |
| expr_109 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x96, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ff614 | 55 |
| expr_111 | ExprNode | (unique, 0x10000092, 8) (const, 0x833bbe, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ff614 | 56 |
| expr_113 | ExprNode | (unique, 0x1000009a, 8) (const, 0x833bc3, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ff614 | 57 |
| expr_115 | ExprNode | (unique, 0x100000a2, 8) (const, 0x833bd4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ff618 | 58 |
| expr_117 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (ram, 0x8, 4), (ram, 0x8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ff618 | 59 |
| expr_119 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ff618 | 60 |
| expr_121 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ff618 | 61 |
| expr_123 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_124 | StmtNode | call | 0x3ff620 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x1000013f, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ff620 | 63 |
| expr_127 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (const, 0xa0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ff620 | 64 |
| expr_129 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xa0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ff620 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xa0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ff620 | 66 |
| expr_133 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ff620 | 67 |
| expr_135 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ff620 | 68 |
| expr_137 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ff624 | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3ff624 | 70 |
| expr_141 | ExprNode | None (ram, 0x3ff74c, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ff628 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x3ff628 | 72 |
| expr_145 | ExprNode | None (ram, 0x3ff634, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ff62c | 73 |
| expr_147 | ExprNode | (unique, 0x10000085, 1) (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x3ff630 | 74 |
| expr_149 | ExprNode | None (ram, 0x3ff64c, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ff634 | 75 |
| expr_151 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (ram, 0x8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ff634 | 76 |
| expr_153 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ff634 | 77 |
| expr_155 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ff634 | 78 |
| expr_157 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ff63c | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (ram, 0x8, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x3ff640 | 80 |
| expr_161 | ExprNode | None (ram, 0x3ff68c, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ff644 | 81 |
| expr_163 | ExprNode | (unique, 0x10000084, 1) (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ff648 | 82 |
| expr_165 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ff64c | 83 |
| expr_167 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ff64c | 84 |
| expr_169 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (ram, 0x8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ff64c | 85 |
| expr_171 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ff64c | 86 |
| expr_173 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ff64c | 87 |
| expr_175 | ExprNode | (unique, 0x10000082, 1) (unique, 0x10000085, 1), (unique, 0x10000084, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ff64c | 88 |
| expr_177 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ff654 | 89 |
| expr_179 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (const, 0x161f8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x3ff658 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3ff660 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ff660 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_186 | StmtNode | call | 0x3ff664 | 93 |
| expr_187 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ff664 | 94 |
| expr_189 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (const, 0xb9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ff664 | 95 |
| expr_191 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xb9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ff664 | 96 |
| expr_193 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xb9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ff664 | 97 |
| expr_195 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xb9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ff668 | 98 |
| expr_197 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x3ff668 | 99 |
| expr_199 | ExprNode | None (ram, 0x3ff684, 1), (unique, 0x30c00, 1) | — | — |
| stmt_200 | StmtNode | load | 0x3ff66c | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3ff674 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ff674 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_206 | StmtNode | call | 0x3ff678 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ff678 | 104 |
| expr_209 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (const, 0xc6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ff678 | 105 |
| expr_211 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xc6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ff678 | 106 |
| expr_213 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xc6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ff678 | 107 |
| expr_215 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xc6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ff67c | 108 |
| expr_217 | ExprNode | (register, 0x105, 1) (register, 0x4000, 4), (unique, 0x10000147, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ff67c | 109 |
| expr_219 | ExprNode | (unique, 0x10000147, 4) (register, 0x4010, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x3ff680 | 110 |
| expr_221 | ExprNode | None (ram, 0x3ff6b0, 1), (register, 0x105, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ff684 | 111 |
| expr_223 | ExprNode | (register, 0x40a0, 4) (const, 0xa004, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ff684 | 112 |
| expr_225 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (ram, 0x8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ff684 | 113 |
| expr_227 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ff684 | 114 |
| expr_229 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ff684 | 115 |
| expr_231 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3ff688 | 116 |
| expr_233 | ExprNode | None (ram, 0x3ff6cc, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ff694 | 117 |
| expr_235 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x3ff694 | 118 |
| expr_237 | ExprNode | None (ram, 0x3ff6a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_238 | StmtNode | call | 0x3ff69c | 119 |
| expr_239 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ff69c | 120 |
| expr_241 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (const, 0x144, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ff69c | 121 |
| expr_243 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x144, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ff69c | 122 |
| expr_245 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x144, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ff69c | 123 |
| expr_247 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x144, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ff6a0 | 124 |
| expr_249 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (ram, 0x8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ff6a0 | 125 |
| expr_251 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ff6a0 | 126 |
| expr_253 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_254 | StmtNode | load | 0x3ff6b0 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_256 | StmtNode | load | 0x3ff6c0 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ff6c0 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_260 | StmtNode | call | 0x3ff6c4 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_262 | StmtNode | assignment | 0x3ff6c4 | 131 |
| expr_263 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (const, 0x127, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ff6c4 | 132 |
| expr_265 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x127, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ff6c4 | 133 |
| expr_267 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x127, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ff6c4 | 134 |
| expr_269 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x127, 4) | — | — |
| stmt_270 | StmtNode | load | 0x3ff6cc | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ff6cc | 136 |
| expr_273 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x4000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ff6cc | 137 |
| expr_275 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (ram, 0x8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ff6cc | 138 |
| expr_277 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ff6cc | 139 |
| expr_279 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ff6cc | 140 |
| expr_281 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_282 | StmtNode | load | 0x3ff6d4 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ff6d4 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_286 | StmtNode | call | 0x3ff6d8 | 143 |
| expr_287 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ff6d8 | 144 |
| expr_289 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (const, 0xda, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ff6d8 | 145 |
| expr_291 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xda, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ff6d8 | 146 |
| expr_293 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xda, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ff6d8 | 147 |
| expr_295 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xda, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ff6dc | 148 |
| expr_297 | ExprNode | (unique, 0x31500, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x3ff6dc | 149 |
| expr_299 | ExprNode | None (ram, 0x3ff714, 1), (unique, 0x31500, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ff6e8 | 150 |
| expr_301 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x3ff6e8 | 151 |
| expr_303 | ExprNode | None (ram, 0x3ff6f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_304 | StmtNode | call | 0x3ff6f0 | 152 |
| expr_305 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ff6f0 | 153 |
| expr_307 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (const, 0xe5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ff6f0 | 154 |
| expr_309 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xe5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ff6f0 | 155 |
| expr_311 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xe5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ff6f0 | 156 |
| expr_313 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xe5, 4) | — | — |
| stmt_314 | StmtNode | store | 0x3ff6f4 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ff6f4 | 158 |
| expr_317 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (const, 0xe7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ff6f4 | 159 |
| expr_319 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (ram, 0x8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ff6f4 | 160 |
| expr_321 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xe7, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ff6f4 | 161 |
| expr_323 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ff6f4 | 162 |
| expr_325 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xe7, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ff6f4 | 163 |
| expr_327 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ff6f4 | 164 |
| expr_329 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xe7, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ff6f4 | 165 |
| expr_331 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ff6f4 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_334 | StmtNode | call | 0x3ff710 | 167 |
| expr_335 | ExprNode | None (ram, 0x3f9e74, 8), (register, 0x4098, 8) | — | — |
| stmt_336 | StmtNode | return | 0x3ff710 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ff710 | 169 |
| expr_339 | ExprNode | (ram, 0x8, 4) (unique, 0x10000087, 4), (const, 0x103, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ff710 | 170 |
| expr_341 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ff710 | 171 |
| expr_343 | ExprNode | (ram, 0x9b40e8, 4) (unique, 0x1000008b, 4), (const, 0x103, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ff710 | 172 |
| expr_345 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ff710 | 173 |
| expr_347 | ExprNode | (ram, 0x9b4648, 1) (unique, 0x1000008f, 1), (const, 0x103, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ff710 | 174 |
| expr_349 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ff710 | 175 |
| expr_351 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x103, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3ff710 | 176 |
| expr_353 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x3ff714 | 177 |
| expr_355 | ExprNode | None (ram, 0x3ff6fc, 1), (unique, 0x10000135, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ff714 | 178 |
| expr_357 | ExprNode | (unique, 0x10000087, 4) (ram, 0x8, 4), (ram, 0x8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ff714 | 179 |
| expr_359 | ExprNode | (unique, 0x1000008b, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ff714 | 180 |
| expr_361 | ExprNode | (unique, 0x1000008f, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ff714 | 181 |
| expr_363 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ff714 | 182 |
| expr_365 | ExprNode | (unique, 0x10000135, 1) (unique, 0x10000082, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ff718 | 183 |
| expr_367 | ExprNode | (ram, 0x8, 4) (unique, 0x10000087, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ff718 | 184 |
| expr_369 | ExprNode | (ram, 0x9b40e8, 4) (unique, 0x1000008b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ff718 | 185 |
| expr_371 | ExprNode | (ram, 0x9b4648, 1) (unique, 0x1000008f, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ff718 | 186 |
| expr_373 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_374 | StmtNode | return | 0x3ff728 | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ff728 | 188 |
| expr_377 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ff728 | 189 |
| expr_379 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ff728 | 190 |
| expr_381 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ff728 | 191 |
| expr_383 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3ff728 | 192 |
| expr_385 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3ff728 | 193 |
| expr_387 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa001, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3ff728 | 194 |
| expr_389 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3ff728 | 195 |
| expr_391 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_392 | StmtNode | return | 0x3ff728 | 196 |
| expr_393 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | call | 0x3ff748 | 197 |
| expr_395 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x100000aa, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_396 | StmtNode | return | 0x3ff748 | 198 |
| expr_397 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3ff748 | 199 |
| expr_399 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (const, 0x181, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3ff748 | 200 |
| expr_401 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3ff748 | 201 |
| expr_403 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x181, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ff748 | 202 |
| expr_405 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ff748 | 203 |
| expr_407 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x181, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3ff748 | 204 |
| expr_409 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x3ff748 | 205 |
| expr_411 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x181, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3ff748 | 206 |
| expr_413 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3ff748 | 207 |
| expr_415 | ExprNode | (unique, 0x100000aa, 8) (const, 0x8340e5, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3ff748 | 208 |
| expr_417 | ExprNode | (unique, 0x100000ba, 8) (const, 0x834141, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3ff748 | 209 |
| expr_419 | ExprNode | (unique, 0x100000ca, 8) (const, 0x834179, 8) | — | — |
| stmt_420 | StmtNode | call | 0x3ff768 | 210 |
| expr_421 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x100000b2, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_422 | StmtNode | return | 0x3ff768 | 211 |
| expr_423 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3ff768 | 212 |
| expr_425 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4), (const, 0x164, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3ff768 | 213 |
| expr_427 | ExprNode | (ram, 0x8, 4) (ram, 0x8, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3ff768 | 214 |
| expr_429 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x164, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3ff768 | 215 |
| expr_431 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3ff768 | 216 |
| expr_433 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x164, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3ff768 | 217 |
| expr_435 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x3ff768 | 218 |
| expr_437 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x164, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3ff768 | 219 |
| expr_439 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3ff768 | 220 |
| expr_441 | ExprNode | (unique, 0x100000b2, 8) (const, 0x8340e5, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3ff768 | 221 |
| expr_443 | ExprNode | (unique, 0x100000c2, 8) (const, 0x834141, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3ff768 | 222 |
| expr_445 | ExprNode | (unique, 0x100000d2, 8) (const, 0x8341a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ff594 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3ff594 | if ((unique, 0x31600, 1)) goto (ram, 0x3ff634, 1) |  | (ram, 0x3ff634, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3ff5a0 | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x10000136, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x10000136, 8) | inferred |
| 3 | 0x3ff5a0 | (ram, 0x8, 4) = indirect((ram, 0x8, 4), (const, 0x2a, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (const, 0x2a, 4) | inferred |
| 4 | 0x3ff5a0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x2a, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x2a, 4) | inferred |
| 5 | 0x3ff5a0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x2a, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x2a, 4) | inferred |
| 6 | 0x3ff5a0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2a, 4) | inferred |
| 7 | 0x3ff5a0 | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 8 | 0x3ff5a0 | (unique, 0x10000136, 8) = cast((unique, 0x100000da, 8)) | (unique, 0x10000136, 8) | (unique, 0x100000da, 8) | inferred |
| 9 | 0x3ff5a4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3ff5a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ff72c, 1) |  | (ram, 0x3ff72c, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x3ff5b0 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41e8, 8) | inferred |
| 12 | 0x3ff5b8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 13 | 0x3ff5b8 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 14 | 0x3ff5bc | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3ff5bc | if ((unique, 0x31600, 1)) goto (ram, 0x3ff5cc, 1) |  | (ram, 0x3ff5cc, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x3ff5c0 | (register, 0x108, 1) = int_notequal((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x3ff5c4 | (unique, 0x24100, 8) = ptrsub((register, 0x4098, 8), (const, 0x16210, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (const, 0x16210, 8) | inferred |
| 18 | 0x3ff5c8 | if ((register, 0x108, 1)) goto (ram, 0x3ff5b8, 1) |  | (ram, 0x3ff5b8, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3ff5cc | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3ff5cc | if ((unique, 0x31600, 1)) goto (ram, 0x3ff618, 1) |  | (ram, 0x3ff618, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x3ff5d0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 22 | 0x3ff5d0 | (ram, 0x8, 4) = phi((ram, 0x8, 4), (ram, 0x8, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (ram, 0x8, 4) | inferred |
| 23 | 0x3ff5d0 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 24 | 0x3ff5d0 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 25 | 0x3ff5d0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 26 | 0x3ff5d0 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3ff5d4 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 28 | 0x3ff5d8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x3ff5d8 | (unique, 0x1000013e, 1) = (const, 0x3f, 4)((register, 0x4098, 8), (const, 0x10, 1)) | (unique, 0x1000013e, 1) | (const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10, 1) | inferred |
| 30 | 0x3ff5d8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 31 | 0x3ff5d8 | *((unique, 0x100000fa, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x22f00, 4) | exact |
| 32 | 0x3ff5d8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 33 | 0x3ff5d8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 34 | 0x3ff5d8 | (ram, 0x8, 4) = indirect((ram, 0x8, 4), (const, 0x5e, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (const, 0x5e, 4) | inferred |
| 35 | 0x3ff5d8 | (ram, 0x8, 4) = phi((ram, 0x8, 4), (ram, 0x8, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (ram, 0x8, 4) | inferred |
| 36 | 0x3ff5d8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x5e, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x5e, 4) | inferred |
| 37 | 0x3ff5d8 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 38 | 0x3ff5d8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x5e, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x5e, 4) | inferred |
| 39 | 0x3ff5d8 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 40 | 0x3ff5d8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5e, 4) | inferred |
| 41 | 0x3ff5d8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 42 | 0x3ff5d8 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3ff5d8 | (unique, 0x72200, 1) = cast((unique, 0x1000013e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000013e, 1) | inferred |
| 44 | 0x3ff5dc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 45 | 0x3ff5dc | if ((unique, 0x31300, 1)) goto (ram, 0x3ff5d0, 1) |  | (ram, 0x3ff5d0, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x3ff5ec | (register, 0x105, 1) = int_less((const, 0x3, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (ram, 0x95d958, 4) | inferred |
| 47 | 0x3ff5f0 | if ((register, 0x105, 1)) goto (ram, 0x3ff618, 1) |  | (ram, 0x3ff618, 1), (register, 0x105, 1) | inferred |
| 48 | 0x3ff600 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 49 | 0x3ff600 | (register, 0x4020, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4020, 8) | (unique, 0x22f00, 4) | inferred |
| 50 | 0x3ff614 | (ram, 0x3f9044, 8)((unique, 0x10000092, 8), (unique, 0x1000009a, 8), (unique, 0x100000a2, 8), (register, 0x4098, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000092, 8), (unique, 0x1000009a, 8... | inferred |
| 51 | 0x3ff614 | (ram, 0x8, 4) = indirect((ram, 0x8, 4), (const, 0x96, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (const, 0x96, 4) | inferred |
| 52 | 0x3ff614 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x96, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x96, 4) | inferred |
| 53 | 0x3ff614 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x96, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x96, 4) | inferred |
| 54 | 0x3ff614 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x96, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x96, 4) | inferred |
| 55 | 0x3ff614 | (unique, 0x10000092, 8) = copy((const, 0x833bbe, 8)) | (unique, 0x10000092, 8) | (const, 0x833bbe, 8) | inferred |
| 56 | 0x3ff614 | (unique, 0x1000009a, 8) = copy((const, 0x833bc3, 8)) | (unique, 0x1000009a, 8) | (const, 0x833bc3, 8) | inferred |
| 57 | 0x3ff614 | (unique, 0x100000a2, 8) = copy((const, 0x833bd4, 8)) | (unique, 0x100000a2, 8) | (const, 0x833bd4, 8) | inferred |
| 58 | 0x3ff618 | (ram, 0x8, 4) = phi((ram, 0x8, 4), (ram, 0x8, 4), (ram, 0x8, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (ram, 0x8, 4), (ram, 0x8, 4) | inferred |
| 59 | 0x3ff618 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 60 | 0x3ff618 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 61 | 0x3ff618 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 62 | 0x3ff620 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x1000013f, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x1000013f, 8) | inferred |
| 63 | 0x3ff620 | (ram, 0x8, 4) = indirect((ram, 0x8, 4), (const, 0xa0, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (const, 0xa0, 4) | inferred |
| 64 | 0x3ff620 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xa0, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xa0, 4) | inferred |
| 65 | 0x3ff620 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xa0, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xa0, 4) | inferred |
| 66 | 0x3ff620 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa0, 4) | inferred |
| 67 | 0x3ff620 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 68 | 0x3ff620 | (unique, 0x1000013f, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000e2, 8) | inferred |
| 69 | 0x3ff624 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 70 | 0x3ff624 | if ((unique, 0x31300, 1)) goto (ram, 0x3ff74c, 1) |  | (ram, 0x3ff74c, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x3ff628 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3ff628 | if ((unique, 0x31600, 1)) goto (ram, 0x3ff634, 1) |  | (ram, 0x3ff634, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x3ff62c | (unique, 0x10000085, 1) = copy((const, 0x1, 1)) | (unique, 0x10000085, 1) | (const, 0x1, 1) | inferred |
| 74 | 0x3ff630 | branch((ram, 0x3ff64c, 1)) |  | (ram, 0x3ff64c, 1) | inferred |
| 75 | 0x3ff634 | (ram, 0x8, 4) = phi((ram, 0x8, 4), (ram, 0x8, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (ram, 0x8, 4) | inferred |
| 76 | 0x3ff634 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 77 | 0x3ff634 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 78 | 0x3ff634 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 79 | 0x3ff63c | (register, 0x108, 1) = int_notequal((ram, 0x8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x8, 4), (const, 0x1, 4) | inferred |
| 80 | 0x3ff640 | if ((register, 0x108, 1)) goto (ram, 0x3ff68c, 1) |  | (ram, 0x3ff68c, 1), (register, 0x108, 1) | inferred |
| 81 | 0x3ff644 | (unique, 0x10000084, 1) = copy((const, 0x0, 1)) | (unique, 0x10000084, 1) | (const, 0x0, 1) | inferred |
| 82 | 0x3ff648 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x3ff64c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 84 | 0x3ff64c | (ram, 0x8, 4) = phi((ram, 0x8, 4), (ram, 0x8, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (ram, 0x8, 4) | inferred |
| 85 | 0x3ff64c | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 86 | 0x3ff64c | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 87 | 0x3ff64c | (unique, 0x10000082, 1) = phi((unique, 0x10000085, 1), (unique, 0x10000084, 1)) | (unique, 0x10000082, 1) | (unique, 0x10000085, 1), (unique, 0x10000084, 1) | inferred |
| 88 | 0x3ff64c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 89 | 0x3ff654 | (unique, 0x24100, 8) = ptrsub((register, 0x4098, 8), (const, 0x161f8, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (const, 0x161f8, 8) | inferred |
| 90 | 0x3ff658 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 91 | 0x3ff660 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x3ff660 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 93 | 0x3ff664 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 94 | 0x3ff664 | (ram, 0x8, 4) = indirect((ram, 0x8, 4), (const, 0xb9, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (const, 0xb9, 4) | inferred |
| 95 | 0x3ff664 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xb9, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xb9, 4) | inferred |
| 96 | 0x3ff664 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xb9, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xb9, 4) | inferred |
| 97 | 0x3ff664 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xb9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xb9, 4) | inferred |
| 98 | 0x3ff668 | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 99 | 0x3ff668 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ff684, 1) |  | (ram, 0x3ff684, 1), (unique, 0x30c00, 1) | inferred |
| 100 | 0x3ff66c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 101 | 0x3ff674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x3ff674 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 103 | 0x3ff678 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 104 | 0x3ff678 | (ram, 0x8, 4) = indirect((ram, 0x8, 4), (const, 0xc6, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (const, 0xc6, 4) | inferred |
| 105 | 0x3ff678 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xc6, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xc6, 4) | inferred |
| 106 | 0x3ff678 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xc6, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xc6, 4) | inferred |
| 107 | 0x3ff678 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xc6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xc6, 4) | inferred |
| 108 | 0x3ff67c | (register, 0x105, 1) = int_less((register, 0x4000, 4), (unique, 0x10000147, 4)) | (register, 0x105, 1) | (register, 0x4000, 4), (unique, 0x10000147, 4) | inferred |
| 109 | 0x3ff67c | (unique, 0x10000147, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000147, 4) | (register, 0x4010, 4) | inferred |
| 110 | 0x3ff680 | if ((register, 0x105, 1)) goto (ram, 0x3ff6b0, 1) |  | (ram, 0x3ff6b0, 1), (register, 0x105, 1) | inferred |
| 111 | 0x3ff684 | (register, 0x40a0, 4) = copy((const, 0xa004, 4)) | (register, 0x40a0, 4) | (const, 0xa004, 4) | inferred |
| 112 | 0x3ff684 | (ram, 0x8, 4) = phi((ram, 0x8, 4), (ram, 0x8, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (ram, 0x8, 4) | inferred |
| 113 | 0x3ff684 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 114 | 0x3ff684 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 115 | 0x3ff684 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 116 | 0x3ff688 | branch((ram, 0x3ff6cc, 1)) |  | (ram, 0x3ff6cc, 1) | inferred |
| 117 | 0x3ff694 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 118 | 0x3ff694 | if ((unique, 0x31500, 1)) goto (ram, 0x3ff6a0, 1) |  | (ram, 0x3ff6a0, 1), (unique, 0x31500, 1) | inferred |
| 119 | 0x3ff69c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 120 | 0x3ff69c | (ram, 0x8, 4) = indirect((ram, 0x8, 4), (const, 0x144, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (const, 0x144, 4) | inferred |
| 121 | 0x3ff69c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x144, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x144, 4) | inferred |
| 122 | 0x3ff69c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x144, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x144, 4) | inferred |
| 123 | 0x3ff69c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x144, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x144, 4) | inferred |
| 124 | 0x3ff6a0 | (ram, 0x8, 4) = phi((ram, 0x8, 4), (ram, 0x8, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (ram, 0x8, 4) | inferred |
| 125 | 0x3ff6a0 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 126 | 0x3ff6a0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 127 | 0x3ff6b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 128 | 0x3ff6c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x3ff6c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 130 | 0x3ff6c4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8)... | inferred |
| 131 | 0x3ff6c4 | (ram, 0x8, 4) = indirect((ram, 0x8, 4), (const, 0x127, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (const, 0x127, 4) | inferred |
| 132 | 0x3ff6c4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x127, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x127, 4) | inferred |
| 133 | 0x3ff6c4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x127, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x127, 4) | inferred |
| 134 | 0x3ff6c4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x127, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x127, 4) | inferred |
| 135 | 0x3ff6cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 136 | 0x3ff6cc | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x4000, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x4000, 4) | inferred |
| 137 | 0x3ff6cc | (ram, 0x8, 4) = phi((ram, 0x8, 4), (ram, 0x8, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (ram, 0x8, 4) | inferred |
| 138 | 0x3ff6cc | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 139 | 0x3ff6cc | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 140 | 0x3ff6cc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 141 | 0x3ff6d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x3ff6d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 143 | 0x3ff6d8 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 144 | 0x3ff6d8 | (ram, 0x8, 4) = indirect((ram, 0x8, 4), (const, 0xda, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (const, 0xda, 4) | inferred |
| 145 | 0x3ff6d8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xda, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xda, 4) | inferred |
| 146 | 0x3ff6d8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xda, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xda, 4) | inferred |
| 147 | 0x3ff6d8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xda, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xda, 4) | inferred |
| 148 | 0x3ff6dc | (unique, 0x31500, 1) = int_notequal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 149 | 0x3ff6dc | if ((unique, 0x31500, 1)) goto (ram, 0x3ff714, 1) |  | (ram, 0x3ff714, 1), (unique, 0x31500, 1) | inferred |
| 150 | 0x3ff6e8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 151 | 0x3ff6e8 | if ((unique, 0x31500, 1)) goto (ram, 0x3ff6f4, 1) |  | (ram, 0x3ff6f4, 1), (unique, 0x31500, 1) | inferred |
| 152 | 0x3ff6f0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 153 | 0x3ff6f0 | (ram, 0x8, 4) = indirect((ram, 0x8, 4), (const, 0xe5, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (const, 0xe5, 4) | inferred |
| 154 | 0x3ff6f0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xe5, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xe5, 4) | inferred |
| 155 | 0x3ff6f0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xe5, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xe5, 4) | inferred |
| 156 | 0x3ff6f0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe5, 4) | inferred |
| 157 | 0x3ff6f4 | *((unique, 0xc000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | exact |
| 158 | 0x3ff6f4 | (ram, 0x8, 4) = indirect((ram, 0x8, 4), (const, 0xe7, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (const, 0xe7, 4) | inferred |
| 159 | 0x3ff6f4 | (ram, 0x8, 4) = phi((ram, 0x8, 4), (ram, 0x8, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (ram, 0x8, 4) | inferred |
| 160 | 0x3ff6f4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xe7, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xe7, 4) | inferred |
| 161 | 0x3ff6f4 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 162 | 0x3ff6f4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xe7, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xe7, 4) | inferred |
| 163 | 0x3ff6f4 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 164 | 0x3ff6f4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe7, 4) | inferred |
| 165 | 0x3ff6f4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 166 | 0x3ff6f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 167 | 0x3ff710 | (ram, 0x3f9e74, 8)((register, 0x4098, 8)) |  | (ram, 0x3f9e74, 8), (register, 0x4098, 8) | inferred |
| 168 | 0x3ff710 | return  |  | (const, 0x0, 8) | inferred |
| 169 | 0x3ff710 | (ram, 0x8, 4) = indirect((unique, 0x10000087, 4), (const, 0x103, 4)) | (ram, 0x8, 4) | (unique, 0x10000087, 4), (const, 0x103, 4) | inferred |
| 170 | 0x3ff710 | (ram, 0x8, 4) = copy((ram, 0x8, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4) | inferred |
| 171 | 0x3ff710 | (ram, 0x9b40e8, 4) = indirect((unique, 0x1000008b, 4), (const, 0x103, 4)) | (ram, 0x9b40e8, 4) | (unique, 0x1000008b, 4), (const, 0x103, 4) | inferred |
| 172 | 0x3ff710 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 173 | 0x3ff710 | (ram, 0x9b4648, 1) = indirect((unique, 0x1000008f, 1), (const, 0x103, 4)) | (ram, 0x9b4648, 1) | (unique, 0x1000008f, 1), (const, 0x103, 4) | inferred |
| 174 | 0x3ff710 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 175 | 0x3ff710 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x103, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x103, 4) | inferred |
| 176 | 0x3ff710 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 177 | 0x3ff714 | if ((unique, 0x10000135, 1)) goto (ram, 0x3ff6fc, 1) |  | (ram, 0x3ff6fc, 1), (unique, 0x10000135, 1) | inferred |
| 178 | 0x3ff714 | (unique, 0x10000087, 4) = phi((ram, 0x8, 4), (ram, 0x8, 4)) | (unique, 0x10000087, 4) | (ram, 0x8, 4), (ram, 0x8, 4) | inferred |
| 179 | 0x3ff714 | (unique, 0x1000008b, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (unique, 0x1000008b, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 180 | 0x3ff714 | (unique, 0x1000008f, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (unique, 0x1000008f, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 181 | 0x3ff714 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 182 | 0x3ff714 | (unique, 0x10000135, 1) = bool_negate((unique, 0x10000082, 1)) | (unique, 0x10000135, 1) | (unique, 0x10000082, 1) | inferred |
| 183 | 0x3ff718 | (ram, 0x8, 4) = copy((unique, 0x10000087, 4)) | (ram, 0x8, 4) | (unique, 0x10000087, 4) | inferred |
| 184 | 0x3ff718 | (ram, 0x9b40e8, 4) = copy((unique, 0x1000008b, 4)) | (ram, 0x9b40e8, 4) | (unique, 0x1000008b, 4) | inferred |
| 185 | 0x3ff718 | (ram, 0x9b4648, 1) = copy((unique, 0x1000008f, 1)) | (ram, 0x9b4648, 1) | (unique, 0x1000008f, 1) | inferred |
| 186 | 0x3ff718 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 187 | 0x3ff728 | return  |  | (const, 0x0, 8) | inferred |
| 188 | 0x3ff728 | (ram, 0x8, 4) = copy((ram, 0x8, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4) | inferred |
| 189 | 0x3ff728 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 190 | 0x3ff728 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 191 | 0x3ff728 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 192 | 0x3ff728 | (ram, 0x8, 4) = copy((ram, 0x8, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4) | inferred |
| 193 | 0x3ff728 | (ram, 0x9b40e8, 4) = copy((const, 0xa001, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa001, 4) | inferred |
| 194 | 0x3ff728 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 195 | 0x3ff728 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 196 | 0x3ff728 | return  |  | (const, 0x0, 8) | inferred |
| 197 | 0x3ff748 | (ram, 0x3303a0, 8)((unique, 0x100000aa, 8), (const, 0x16b, 8), (unique, 0x100000ca, 8), (unique, 0x100000ba, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x100000aa, 8), (const, 0x16b, 8), (un... | inferred |
| 198 | 0x3ff748 | return  |  | (const, 0x1, 4) | inferred |
| 199 | 0x3ff748 | (ram, 0x8, 4) = indirect((ram, 0x8, 4), (const, 0x181, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (const, 0x181, 4) | inferred |
| 200 | 0x3ff748 | (ram, 0x8, 4) = copy((ram, 0x8, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4) | inferred |
| 201 | 0x3ff748 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x181, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x181, 4) | inferred |
| 202 | 0x3ff748 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 203 | 0x3ff748 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x181, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x181, 4) | inferred |
| 204 | 0x3ff748 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 205 | 0x3ff748 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x181, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x181, 4) | inferred |
| 206 | 0x3ff748 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 207 | 0x3ff748 | (unique, 0x100000aa, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x100000aa, 8) | (const, 0x8340e5, 8) | inferred |
| 208 | 0x3ff748 | (unique, 0x100000ba, 8) = copy((const, 0x834141, 8)) | (unique, 0x100000ba, 8) | (const, 0x834141, 8) | inferred |
| 209 | 0x3ff748 | (unique, 0x100000ca, 8) = copy((const, 0x834179, 8)) | (unique, 0x100000ca, 8) | (const, 0x834179, 8) | inferred |
| 210 | 0x3ff768 | (ram, 0x3303a0, 8)((unique, 0x100000b2, 8), (const, 0x171, 8), (unique, 0x100000d2, 8), (unique, 0x100000c2, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x100000b2, 8), (const, 0x171, 8), (un... | inferred |
| 211 | 0x3ff768 | return  |  | (const, 0x1, 4) | inferred |
| 212 | 0x3ff768 | (ram, 0x8, 4) = indirect((ram, 0x8, 4), (const, 0x164, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4), (const, 0x164, 4) | inferred |
| 213 | 0x3ff768 | (ram, 0x8, 4) = copy((ram, 0x8, 4)) | (ram, 0x8, 4) | (ram, 0x8, 4) | inferred |
| 214 | 0x3ff768 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x164, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x164, 4) | inferred |
| 215 | 0x3ff768 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 216 | 0x3ff768 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x164, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x164, 4) | inferred |
| 217 | 0x3ff768 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 218 | 0x3ff768 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x164, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x164, 4) | inferred |
| 219 | 0x3ff768 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 220 | 0x3ff768 | (unique, 0x100000b2, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x100000b2, 8) | (const, 0x8340e5, 8) | inferred |
| 221 | 0x3ff768 | (unique, 0x100000c2, 8) = copy((const, 0x834141, 8)) | (unique, 0x100000c2, 8) | (const, 0x834141, 8) | inferred |
| 222 | 0x3ff768 | (unique, 0x100000d2, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x100000d2, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x3ff574\n0x3ff594"]
    BB1["Block 1\n0x3ff598\n0x3ff5a4"]
    BB2["Block 2\n0x3ff72c\n0x3ff748"]
    BB3["Block 3\n0x3ff5a8\n0x3ff5b4"]
    BB4["Block 4\n0x3ff5b8\n0x3ff5bc"]
    BB5["Block 5\n0x3ff5c0\n0x3ff5c8"]
    BB6["Block 6\n0x3ff5cc\n0x3ff5cc"]
    BB7["Block 7\n0x3ff5d0\n0x3ff5d8"]
    BB8["Block 8\n0x3ff5d8\n0x3ff5d8"]
    BB9["Block 9\n0x3ff5d8\n0x3ff5dc"]
    BB10["Block 10\n0x3ff5e0\n0x3ff5f0"]
    BB11["Block 11\n0x3ff5f4\n0x3ff614"]
    BB12["Block 12\n0x3ff618\n0x3ff624"]
    BB13["Block 13\n0x3ff74c\n0x3ff768"]
    BB14["Block 14\n0x3ff628\n0x3ff628"]
    BB15["Block 15\n0x3ff634\n0x3ff640"]
    BB16["Block 16\n0x3ff68c\n0x3ff694"]
    BB17["Block 17\n0x3ff698\n0x3ff69c"]
    BB18["Block 18\n0x3ff6a0\n0x3ff728"]
    BB19["Block 19\n0x3ff644\n0x3ff648"]
    BB20["Block 20\n0x3ff62c\n0x3ff630"]
    BB21["Block 21\n0x3ff64c\n0x3ff668"]
    BB22["Block 22\n0x3ff66c\n0x3ff680"]
    BB23["Block 23\n0x3ff684\n0x3ff688"]
    BB24["Block 24\n0x3ff6b0\n0x3ff6c8"]
    BB25["Block 25\n0x3ff6cc\n0x3ff6dc"]
    BB26["Block 26\n0x3ff6e0\n0x3ff6e8"]
    BB27["Block 27\n0x3ff6ec\n0x3ff6f0"]
    BB28["Block 28\n0x3ff6f4\n0x3ff6f8"]
    BB29["Block 29\n0x3ff714\n0x3ff714"]
    BB30["Block 30\n0x3ff6fc\n0x3ff710"]
    BB31["Block 31\n0x3ff718\n0x3ff728"]
    BB0 -->|"branch false"| BB15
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
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ff574 | 0x3ff594 | 0 | 2 |
| 1 | 0x3ff598 | 0x3ff5a4 | 1 | 2 |
| 2 | 0x3ff72c | 0x3ff748 | 1 | 0 |
| 3 | 0x3ff5a8 | 0x3ff5b4 | 1 | 1 |
| 4 | 0x3ff5b8 | 0x3ff5bc | 2 | 2 |
| 5 | 0x3ff5c0 | 0x3ff5c8 | 1 | 2 |
| 6 | 0x3ff5cc | 0x3ff5cc | 2 | 2 |
| 7 | 0x3ff5d0 | 0x3ff5d8 | 2 | 2 |
| 8 | 0x3ff5d8 | 0x3ff5d8 | 1 | 1 |
| 9 | 0x3ff5d8 | 0x3ff5dc | 2 | 2 |
| 10 | 0x3ff5e0 | 0x3ff5f0 | 1 | 2 |
| 11 | 0x3ff5f4 | 0x3ff614 | 1 | 1 |
| 12 | 0x3ff618 | 0x3ff624 | 3 | 2 |
| 13 | 0x3ff74c | 0x3ff768 | 1 | 0 |
| 14 | 0x3ff628 | 0x3ff628 | 1 | 2 |
| 15 | 0x3ff634 | 0x3ff640 | 2 | 2 |
| 16 | 0x3ff68c | 0x3ff694 | 1 | 2 |
| 17 | 0x3ff698 | 0x3ff69c | 1 | 1 |
| 18 | 0x3ff6a0 | 0x3ff728 | 2 | 0 |
| 19 | 0x3ff644 | 0x3ff648 | 1 | 1 |
| 20 | 0x3ff62c | 0x3ff630 | 1 | 1 |
| 21 | 0x3ff64c | 0x3ff668 | 2 | 2 |
| 22 | 0x3ff66c | 0x3ff680 | 1 | 2 |
| 23 | 0x3ff684 | 0x3ff688 | 2 | 1 |
| 24 | 0x3ff6b0 | 0x3ff6c8 | 1 | 1 |
| 25 | 0x3ff6cc | 0x3ff6dc | 2 | 2 |
| 26 | 0x3ff6e0 | 0x3ff6e8 | 1 | 2 |
| 27 | 0x3ff6ec | 0x3ff6f0 | 1 | 1 |
| 28 | 0x3ff6f4 | 0x3ff6f8 | 2 | 1 |
| 29 | 0x3ff714 | 0x3ff714 | 2 | 2 |
| 30 | 0x3ff6fc | 0x3ff710 | 1 | 0 |
| 31 | 0x3ff718 | 0x3ff728 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x3ff574\n0x3ff597"]
    BB1["Block 1\n0x3ff598\n0x3ff5a7"]
    BB2["Block 2\n0x3ff5a8\n0x3ff5b7"]
    BB3["Block 3\n0x3ff5b8\n0x3ff5bf"]
    BB4["Block 4\n0x3ff5c0\n0x3ff5cb"]
    BB5["Block 5\n0x3ff5cc\n0x3ff5cf"]
    BB6["Block 6\n0x3ff5d0\n0x3ff5df"]
    BB7["Block 7\n0x3ff5e0\n0x3ff5f3"]
    BB8["Block 8\n0x3ff5f4\n0x3ff617"]
    BB9["Block 9\n0x3ff618\n0x3ff627"]
    BB10["Block 10\n0x3ff628\n0x3ff62b"]
    BB11["Block 11\n0x3ff62c\n0x3ff633"]
    BB12["Block 12\n0x3ff634\n0x3ff643"]
    BB13["Block 13\n0x3ff644\n0x3ff64b"]
    BB14["Block 14\n0x3ff64c\n0x3ff66b"]
    BB15["Block 15\n0x3ff66c\n0x3ff683"]
    BB16["Block 16\n0x3ff684\n0x3ff68b"]
    BB17["Block 17\n0x3ff68c\n0x3ff697"]
    BB18["Block 18\n0x3ff698\n0x3ff69f"]
    BB19["Block 19\n0x3ff6a0\n0x3ff6af"]
    BB20["Block 20\n0x3ff6b0\n0x3ff6cb"]
    BB21["Block 21\n0x3ff6cc\n0x3ff6df"]
    BB22["Block 22\n0x3ff6e0\n0x3ff6eb"]
    BB23["Block 23\n0x3ff6ec\n0x3ff6f3"]
    BB24["Block 24\n0x3ff6f4\n0x3ff6fb"]
    BB25["Block 25\n0x3ff6fc\n0x3ff713"]
    BB26["Block 26\n0x3ff714\n0x3ff717"]
    BB27["Block 27\n0x3ff718\n0x3ff72b"]
    BB28["Block 28\n0x3ff72c\n0x3ff74b"]
    BB29["Block 29\n0x3ff74c\n0x3ff76b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB28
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
    BB9 -->|"CONDITIONAL JUMP"| BB29
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB26 -->|"CONDITIONAL JUMP"| BB25
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ff574 | 0x3ff597 | 9 |
| 1 | 0x3ff598 | 0x3ff5a7 | 4 |
| 2 | 0x3ff5a8 | 0x3ff5b7 | 4 |
| 3 | 0x3ff5b8 | 0x3ff5bf | 2 |
| 4 | 0x3ff5c0 | 0x3ff5cb | 3 |
| 5 | 0x3ff5cc | 0x3ff5cf | 1 |
| 6 | 0x3ff5d0 | 0x3ff5df | 4 |
| 7 | 0x3ff5e0 | 0x3ff5f3 | 5 |
| 8 | 0x3ff5f4 | 0x3ff617 | 9 |
| 9 | 0x3ff618 | 0x3ff627 | 4 |
| 10 | 0x3ff628 | 0x3ff62b | 1 |
| 11 | 0x3ff62c | 0x3ff633 | 2 |
| 12 | 0x3ff634 | 0x3ff643 | 4 |
| 13 | 0x3ff644 | 0x3ff64b | 2 |
| 14 | 0x3ff64c | 0x3ff66b | 8 |
| 15 | 0x3ff66c | 0x3ff683 | 6 |
| 16 | 0x3ff684 | 0x3ff68b | 2 |
| 17 | 0x3ff68c | 0x3ff697 | 3 |
| 18 | 0x3ff698 | 0x3ff69f | 2 |
| 19 | 0x3ff6a0 | 0x3ff6af | 4 |
| 20 | 0x3ff6b0 | 0x3ff6cb | 7 |
| 21 | 0x3ff6cc | 0x3ff6df | 5 |
| 22 | 0x3ff6e0 | 0x3ff6eb | 3 |
| 23 | 0x3ff6ec | 0x3ff6f3 | 2 |
| 24 | 0x3ff6f4 | 0x3ff6fb | 2 |
| 25 | 0x3ff6fc | 0x3ff713 | 6 |
| 26 | 0x3ff714 | 0x3ff717 | 1 |
| 27 | 0x3ff718 | 0x3ff72b | 5 |
| 28 | 0x3ff72c | 0x3ff74b | 8 |
| 29 | 0x3ff74c | 0x3ff76b | 8 |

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
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 14 | 20 |
| 21 | 22 |
| 21 | 23 |
| 22 | 24 |
| 21 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 25 | 29 |
| 29 | 30 |
| 29 | 31 |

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
| global_write | addr: (unique, 0x100000fa, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (register, 0x4040, 8) |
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
    alcCaptureSamples["alcCaptureSamples"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcCaptureSamples -->|"call"| pthread_mutex_lock_callee
    None_callee[""]
    alcCaptureSamples -->|"call"| None_callee
    None_callee[""]
    alcCaptureSamples -->|"call"| None_callee
    al_print_callee["al_print"]
    alcCaptureSamples -->|"call"| al_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcCaptureSamples -->|"call"| pthread_mutex_unlock_callee
    None_callee[""]
    alcCaptureSamples --->|"indirect"| None_callee
    None_callee[""]
    alcCaptureSamples --->|"indirect"| None_callee
    raise_callee["raise"]
    alcCaptureSamples -->|"call"| raise_callee
    None_callee[""]
    alcCaptureSamples --->|"indirect"| None_callee
    None_callee[""]
    alcCaptureSamples --->|"indirect"| None_callee
    raise_callee["raise"]
    alcCaptureSamples -->|"call"| raise_callee
    ALCdevice_DecRef_callee["ALCdevice_DecRef"]
    alcCaptureSamples -->|"call"| ALCdevice_DecRef_callee
    __assert2_callee["__assert2"]
    alcCaptureSamples -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    alcCaptureSamples -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3ff5a0` | No | Yes | pthread_mutex_lock |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ff5d8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ff5d8` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3ff614` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3ff620` | No | Yes | pthread_mutex_unlock |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ff664` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ff678` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ff69c` | No | Yes | raise |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ff6c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ff6d8` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ff6f0` | No | Yes | raise |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` | `0x3ff710` | No | No |  |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3ff748` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3ff768` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922db8` | — | — | DATA | No | Yes |
| `0x86c4e0` | — | — | INDIRECTION | No | Yes |
| `0x89e000` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alcCaptureSamples | — | WRITE | Yes | Yes |
