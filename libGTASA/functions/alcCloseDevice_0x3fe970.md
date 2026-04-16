# Function: `alcCloseDevice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fe970` |
| **Signature** | `ALCboolean alcCloseDevice(ALCdevice * Device)` |
| **Return Type** | `typedef ALCboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x3fe970` .. `0x3feb5f` |

## Function Metadata

**Comment:**

ALc.c:2928
DWARF DIE: 214a80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fe970
 * Signature: ALCboolean alcCloseDevice(ALCdevice * Device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: ReleaseContext @ 0x3fccd0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ALCdevice_DecRef @ 0x3f9e74 | (global)
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: typedef ALCboolean uchar | typedef ALCboolean uchar
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALuint uint | typedef ALuint uint
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:2928
   DWARF DIE: 214a80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCboolean alcCloseDevice(ALCdevice *Device)

{
  bool bVar1;
  ALCboolean AVar2;
  int iVar3;
  ALuint AVar4;
  ALCdevice **ppAVar5;
  ALCdevice *pAVar6;
  ALCcontext *context;
  
                    /* Unresolved local var: ALCdevice * * list@[???]
                       Unresolved local var: ALCcontext * ctx@[???] */
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x16b,
              "void EnterCriticalSection(CRITICAL_SECTION *)","ret == 0");
  }
  ppAVar5 = &DeviceList;
  pAVar6 = (ALCdevice *)0x0;
  if (DeviceList != (ALCdevice *)0x0) {
    ppAVar5 = &DeviceList;
    pAVar6 = DeviceList;
    do {
      bVar1 = pAVar6 == Device;
      pAVar6 = *ppAVar5;
      if (bVar1) break;
      ppAVar5 = &(*ppAVar5)->next;
      pAVar6 = *ppAVar5;
    } while (*ppAVar5 != (ALCdevice *)0x0);
  }
  if ((pAVar6 == (ALCdevice *)0x0) || ((*ppAVar5)->Type == Capture)) {
    pAVar6 = *ppAVar5;
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    if (pAVar6 == (ALCdevice *)0x0) {
      LastNullDeviceError = 0xa001;
    }
    else {
      pAVar6->LastError = 0xa001;
    }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
    AVar2 = '\0';
    if (iVar3 != 0) goto LAB_003feb40;
  }
  else {
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    *ppAVar5 = (*ppAVar5)->next;
    iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
    if (iVar3 != 0) {
LAB_003feb40:
                    /* WARNING: Subroutine does not return */
      __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x171,
                "void LeaveCriticalSection(CRITICAL_SECTION *)","ret == 0");
    }
    context = Device->ContextList;
    while (context != (ALCcontext *)0x0) {
      if (LogError < LogLevel) {
        al_print("(WW)","alcCloseDevice","Releasing context %p\n",context);
      }
      ReleaseContext(context,Device);
      context = Device->ContextList;
    }
    AVar4 = Device->Flags;
    if ((int)AVar4 < 0) {
      (*Device->Funcs->StopPlayback)(Device);
      AVar4 = Device->Flags;
    }
    Device->Flags = AVar4 & 0x7fffffff;
    ALCdevice_DecRef(Device);
    AVar2 = '\x01';
  }
  return AVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fe994` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x1000016b, 8)` | Direct function call |
| 1 | `0x3fe994` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3fe994` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3fe994` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3fe994` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3fe994` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3fe994` | **CAST** | `(unique, 0x1000016b, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 7 | `0x3fe998` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x3fe998` | **CBRANCH** | `` | `(ram, 0x3feb20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3fe9a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3fe9ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b41e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x3fe9ac` | **CBRANCH** | `` | `(ram, 0x3fe9dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3fe9ac` | **COPY** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x3fe9b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3fe9bc` | **COPY** | `(unique, 0x1000015b, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 15 | `0x3fe9c0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 16 | `0x3fe9c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3fe9c0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000015b, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3fe9c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 19 | `0x3fe9c8` | **CBRANCH** | `` | `(ram, 0x3fe9e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3fe9c8` | **COPY** | `(unique, 0x10000163, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 21 | `0x3fe9cc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3fe9d0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 23 | `0x3fe9d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 24 | `0x3fe9d8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x3fe9d8` | **CBRANCH** | `` | `(ram, 0x3fe9c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3fe9e8` | **INT_EQUAL** | `(unique, 0x10000148, 1)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x3fe9e8` | **CBRANCH** | `` | `(ram, 0x3fe9fc, 1), (unique, 0x10000148, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3fe9e8` | **MULTIEQUAL** | `(unique, 0x10000149, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3fe9e8` | **MULTIEQUAL** | `(unique, 0x10000151, 8)` | `(unique, 0x10000163, 8), (unique, 0x10000070, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3fe9ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 31 | `0x3fe9f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x3fe9f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3fe9f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 34 | `0x3fe9f8` | **CBRANCH** | `` | `(ram, 0x3fea24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3fe9fc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 36 | `0x3fea08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x3fea08` | **CBRANCH** | `` | `(ram, 0x3fea14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3fea10` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 39 | `0x3fea10` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3fea10` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3fea10` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3fea10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3fea14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x3fea14` | **CBRANCH** | `` | `(ram, 0x3feaec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3fea14` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3fea14` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3fea14` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3fea14` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3fea1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4)` | Store value to memory address |
| 50 | `0x3fea1c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3fea1c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3fea1c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3fea1c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3fea1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3fea20` | **BRANCH** | `` | `(ram, 0x3feaf8, 1)` | Unconditional jump to target address |
| 56 | `0x3fea24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 57 | `0x3fea34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x3fea34` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3fea3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (register, 0x4048, 8)` | Store value to memory address |
| 60 | `0x3fea3c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3fea3c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3fea3c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3fea3c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3fea40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x1000017b, 8)` | Direct function call |
| 65 | `0x3fea40` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3fea40` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3fea40` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3fea40` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3fea40` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3fea40` | **CAST** | `(unique, 0x1000017b, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 71 | `0x3fea44` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x3fea44` | **CBRANCH** | `` | `(ram, 0x3feb40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3fea50` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x161f0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3fea54` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 75 | `0x3fea58` | **INT_NOTEQUAL** | `(unique, 0x10000114, 1)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x3fea58` | **CBRANCH** | `` | `(ram, 0x3feab0, 1), (unique, 0x10000114, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3fea58` | **MULTIEQUAL** | `(unique, 0x1000010c, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3fea58` | **MULTIEQUAL** | `(unique, 0x10000115, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3fea58` | **MULTIEQUAL** | `(unique, 0x10000119, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3fea58` | **MULTIEQUAL** | `(unique, 0x10000121, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3fea58` | **MULTIEQUAL** | `(unique, 0x10000122, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3fea80` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x10000122, 4)` | Unsigned integer less-than (<) |
| 83 | `0x3fea84` | **CBRANCH** | `` | `(ram, 0x3fea9c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3fea98` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000007c, 8), (unique, 0x10000084, 8),...` | Direct function call |
| 85 | `0x3fea98` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10000115, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3fea98` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(unique, 0x10000119, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3fea98` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x10000121, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3fea98` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x10000122, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3fea98` | **COPY** | `(unique, 0x1000007c, 8)` | `(const, 0x833db6, 8)` | Direct copy/assignment of a value |
| 90 | `0x3fea98` | **COPY** | `(unique, 0x10000084, 8)` | `(const, 0x833dbb, 8)` | Direct copy/assignment of a value |
| 91 | `0x3fea98` | **COPY** | `(unique, 0x1000008c, 8)` | `(const, 0x833dca, 8)` | Direct copy/assignment of a value |
| 92 | `0x3fea9c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10000115, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3fea9c` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(unique, 0x10000119, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3fea9c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(unique, 0x10000121, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3fea9c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x10000122, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3feaa4` | **CALL** | `` | `(ram, 0x3fccd0, 8), (unique, 0x1000010c, 8), (register, 0x4000, 8)` | Direct function call |
| 97 | `0x3feaa4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3feaa4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3feaa4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3feaa4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3feaa8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 102 | `0x3feab0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x3feab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3feab4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000183, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 105 | `0x3feab4` | **CBRANCH** | `` | `(ram, 0x3fead4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3feab4` | **CAST** | `(unique, 0x10000183, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 107 | `0x3feac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 108 | `0x3feac0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3feac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x3feac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3feacc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 112 | `0x3feacc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10000115, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3feacc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(unique, 0x10000119, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3feacc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x10000121, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3feacc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x10000122, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3fead0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x3fead0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3fead4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 119 | `0x3fead4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3fead4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10000115, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3fead4` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(unique, 0x10000119, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3fead4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(unique, 0x10000121, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3fead4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x10000122, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3feadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 125 | `0x3feadc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3feadc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3feadc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3feadc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3feadc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3feae0` | **CALL** | `` | `(ram, 0x3f9e74, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x3feae0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3feae0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3feae0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3feae0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3feae4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 136 | `0x3feae8` | **BRANCH** | `` | `(ram, 0x3feb08, 1)` | Unconditional jump to target address |
| 137 | `0x3feaf4` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa001, 4)` | Direct copy/assignment of a value |
| 138 | `0x3feaf8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3feaf8` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3feaf8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3feaf8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3feb00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x10000173, 8)` | Direct function call |
| 143 | `0x3feb00` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3feb00` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3feb00` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3feb00` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3feb00` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3feb00` | **CAST** | `(unique, 0x10000173, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 149 | `0x3feb04` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x3feb04` | **CBRANCH** | `` | `(ram, 0x3feb40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3feb04` | **COPY** | `(unique, 0x10000078, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 152 | `0x3feb08` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3feb08` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3feb08` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3feb08` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3feb08` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000078, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3feb1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 158 | `0x3feb1c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 159 | `0x3feb1c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 160 | `0x3feb1c` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 161 | `0x3feb1c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 162 | `0x3feb1c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 163 | `0x3feb3c` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000094, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 164 | `0x3feb3c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 165 | `0x3feb3c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3feb3c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 167 | `0x3feb3c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3feb3c` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 169 | `0x3feb3c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3feb3c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 171 | `0x3feb3c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3feb3c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 173 | `0x3feb3c` | **COPY** | `(unique, 0x10000094, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 174 | `0x3feb3c` | **COPY** | `(unique, 0x100000a4, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 175 | `0x3feb3c` | **COPY** | `(unique, 0x100000b4, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 176 | `0x3feb40` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3feb40` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3feb40` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3feb40` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3feb5c` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x1000009c, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 181 | `0x3feb5c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 182 | `0x3feb5c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3feb5c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 184 | `0x3feb5c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3feb5c` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 186 | `0x3feb5c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3feb5c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 188 | `0x3feb5c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3feb5c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 190 | `0x3feb5c` | **COPY** | `(unique, 0x1000009c, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 191 | `0x3feb5c` | **COPY** | `(unique, 0x100000ac, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 192 | `0x3feb5c` | **COPY** | `(unique, 0x100000bc, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Device | (register, 0x4000, 8) | ? | — | 79 | 1192 | 1113 |
| AVar2 | (unique, 0x10000078, 1) | ? | — | 1172 | 1174 | 2 |
| AVar2 | (register, 0x4000, 1) | ? | — | 692 | 1174 | 482 |
| AVar2 | (register, 0x4000, 1) | ? | — | 1173 | 1174 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 44 | 45 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 127 | 128 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 231 | 232 | 1 |
| bVar1 | (register, 0x108, 1) | ? | — | 79 | 84 | 5 |
| pAVar6 | (unique, 0x10000070, 8) | ? | — | 1146 | 1207 | 61 |
| pAVar6 | (unique, 0x10000151, 8) | ? | — | 341 | 1207 | 866 |
| pAVar6 | (unique, 0x1000015b, 8) | ? | — | 833 | 1210 | 377 |
| pAVar6 | (unique, 0x10000163, 8) | ? | — | 1207 | 1211 | 4 |
| pAVar6 | (register, 0x4048, 8) | ? | — | 79 | 833 | 754 |
| pAVar6 | (register, 0x4048, 8) | ? | — | 95 | 1207 | 1112 |
| pAVar6 | (register, 0x4098, 8) | ? | — | 102 | 1202 | 1100 |
| context | (unique, 0x1000010c, 8) | ? | — | 247 | 1193 | 946 |
| context | (register, 0x40a0, 8) | ? | — | 246 | 1193 | 947 |
| context | (register, 0x40a0, 8) | ? | — | 302 | 1193 | 891 |
| AVar4 | (unique, 0x48f00, 4) | ? | — | 306 | 1215 | 909 |
| AVar4 | (unique, 0x48f00, 4) | ? | — | 329 | 907 | 578 |
| AVar4 | (register, 0x4040, 4) | ? | — | 331 | 907 | 576 |
| ppAVar5 | (unique, 0x23700, 8) | ? | — | 66 | 805 | 739 |
| ppAVar5 | (unique, 0x23700, 8) | ? | — | 51 | 1206 | 1155 |
| ppAVar5 | (unique, 0x24100, 8) | ? | — | 93 | 1206 | 1113 |
| ppAVar5 | (unique, 0x10000149, 8) | ? | — | 102 | 1206 | 1104 |
| ppAVar5 | (register, 0x4040, 8) | ? | — | 74 | 1206 | 1132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Device | ALCdevice * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| AVar2 | typedef ALCboolean uchar | (register, 0x4000, 1) |
| AVar2 | typedef ALCboolean uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar2 | (register, 0x4000, 1) | 0x3feb08 | COPY@0x3feb1c |
| pAVar6 | (unique, 0x10000151, 8) | 0x3fe9e8 | INT_EQUAL@0x3fe9e8 |
| pAVar6 | (register, 0x4048, 8) | 0x3fe9c0 | INT_EQUAL@0x3fe9c4 |
| context | (unique, 0x1000010c, 8) | 0x3fea58 | INT_NOTEQUAL@0x3fea58, CALL@0x3fea98, CALL@0x3feaa4 |
| AVar4 | (register, 0x4040, 4) | 0x3fead4 | INT_AND@0x3fead4 |
| ppAVar5 | (unique, 0x10000149, 8) | 0x3fe9e8 | LOAD@0x3fe9ec, LOAD@0x3fe9fc, LOAD@0x3fea24, STORE@0x3fea3c |
| ppAVar5 | (register, 0x4040, 8) | 0x3fe9c0 | LOAD@0x3fe9c0, MULTIEQUAL@0x3fe9e8 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 71

## Decompiler AST

Nodes: 412 | Edges: 411

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fe970 | — |
| block_1 | BlockNode | B1 | 0x3feb20 | — |
| block_2 | BlockNode | B2 | 0x3fe99c | — |
| block_3 | BlockNode | B3 | 0x3fe9b0 | — |
| block_4 | BlockNode | B4 | 0x3fe9c0 | — |
| block_5 | BlockNode | B5 | 0x3fe9cc | — |
| block_6 | BlockNode | B6 | 0x3fe9e8 | — |
| block_7 | BlockNode | B7 | 0x3fe9ec | — |
| block_8 | BlockNode | B8 | 0x3fe9fc | — |
| block_9 | BlockNode | B9 | 0x3fea0c | — |
| block_10 | BlockNode | B10 | 0x3fea14 | — |
| block_11 | BlockNode | B11 | 0x3feaec | — |
| block_12 | BlockNode | B12 | 0x3fea18 | — |
| block_13 | BlockNode | B13 | 0x3feaf8 | — |
| block_14 | BlockNode | B14 | 0x3fea24 | — |
| block_15 | BlockNode | B15 | 0x3feb40 | — |
| block_16 | BlockNode | B16 | 0x3fea48 | — |
| block_17 | BlockNode | B17 | 0x3fea58 | — |
| block_18 | BlockNode | B18 | 0x3fea7c | — |
| block_19 | BlockNode | B19 | 0x3fea88 | — |
| block_20 | BlockNode | B20 | 0x3fea9c | — |
| block_21 | BlockNode | B21 | 0x3feab0 | — |
| block_22 | BlockNode | B22 | 0x3feab8 | — |
| block_23 | BlockNode | B23 | 0x3fead4 | — |
| block_24 | BlockNode | B24 | 0x3feb08 | — |
| stmt_0 | StmtNode | call | 0x3fe994 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x1000016b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3fe994 | 1 |
| expr_3 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x2c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3fe994 | 2 |
| expr_5 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x2c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fe994 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x2c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3fe994 | 4 |
| expr_9 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x2c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3fe994 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3fe994 | 6 |
| expr_13 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3fe998 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3fe998 | 8 |
| expr_17 | ExprNode | None (ram, 0x3feb20, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3fe9a0 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9b41e8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3fe9ac | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b41e8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3fe9ac | 11 |
| expr_23 | ExprNode | None (ram, 0x3fe9dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3fe9ac | 12 |
| expr_25 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3fe9b8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9b41e8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3fe9bc | 14 |
| expr_29 | ExprNode | (unique, 0x1000015b, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3fe9c0 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3fe9c0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3fe9c0 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x1000015b, 8), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3fe9c4 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3fe9c8 | 19 |
| expr_39 | ExprNode | None (ram, 0x3fe9e4, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3fe9c8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000163, 8) (register, 0x4058, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3fe9cc | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (const, 0x16210, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3fe9d0 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3fe9d4 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3fe9d8 | 24 |
| expr_49 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3fe9d8 | 25 |
| expr_51 | ExprNode | None (ram, 0x3fe9c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3fe9e8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000148, 1) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3fe9e8 | 27 |
| expr_55 | ExprNode | None (ram, 0x3fe9fc, 1), (unique, 0x10000148, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3fe9e8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000149, 8) (register, 0x4040, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_58 | StmtNode | assignment | 0x3fe9e8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000163, 8), (unique, 0x10000070, 8), (re... | — | — |
| stmt_60 | StmtNode | load | 0x3fe9ec | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3fe9f0 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3fe9f0 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3fe9f4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3fe9f8 | 34 |
| expr_69 | ExprNode | None (ram, 0x3fea24, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x3fe9fc | 35 |
| expr_71 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3fea08 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x3fea08 | 37 |
| expr_75 | ExprNode | None (ram, 0x3fea14, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | call | 0x3fea10 | 38 |
| expr_77 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3fea10 | 39 |
| expr_79 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x6f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3fea10 | 40 |
| expr_81 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x6f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3fea10 | 41 |
| expr_83 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x6f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3fea10 | 42 |
| expr_85 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x6f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3fea14 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x3fea14 | 44 |
| expr_89 | ExprNode | None (ram, 0x3feaec, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3fea14 | 45 |
| expr_91 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3fea14 | 46 |
| expr_93 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3fea14 | 47 |
| expr_95 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3fea14 | 48 |
| expr_97 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_98 | StmtNode | store | 0x3fea1c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3fea1c | 50 |
| expr_101 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x74, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3fea1c | 51 |
| expr_103 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x74, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3fea1c | 52 |
| expr_105 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x74, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3fea1c | 53 |
| expr_107 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x74, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3fea1c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3fea20 | 55 |
| expr_111 | ExprNode | None (ram, 0x3feaf8, 1) | — | — |
| stmt_112 | StmtNode | load | 0x3fea24 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3fea34 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3fea34 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (const, 0x16210, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3fea3c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (register, 0x4048, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3fea3c | 60 |
| expr_121 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xe5, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3fea3c | 61 |
| expr_123 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xe5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3fea3c | 62 |
| expr_125 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xe5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3fea3c | 63 |
| expr_127 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xe5, 4) | — | — |
| stmt_128 | StmtNode | call | 0x3fea40 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x1000017b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3fea40 | 65 |
| expr_131 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xe7, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3fea40 | 66 |
| expr_133 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xe7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3fea40 | 67 |
| expr_135 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xe7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3fea40 | 68 |
| expr_137 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xe7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3fea40 | 69 |
| expr_139 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3fea40 | 70 |
| expr_141 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3fea44 | 71 |
| expr_143 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x3fea44 | 72 |
| expr_145 | ExprNode | None (ram, 0x3feb40, 1), (unique, 0x31300, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3fea50 | 73 |
| expr_147 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x161f0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x3fea54 | 74 |
| expr_149 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3fea58 | 75 |
| expr_151 | ExprNode | (unique, 0x10000114, 1) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x3fea58 | 76 |
| expr_153 | ExprNode | None (ram, 0x3feab0, 1), (unique, 0x10000114, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3fea58 | 77 |
| expr_155 | ExprNode | (unique, 0x1000010c, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3fea58 | 78 |
| expr_157 | ExprNode | (unique, 0x10000115, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3fea58 | 79 |
| expr_159 | ExprNode | (unique, 0x10000119, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3fea58 | 80 |
| expr_161 | ExprNode | (unique, 0x10000121, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3fea58 | 81 |
| expr_163 | ExprNode | (unique, 0x10000122, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3fea80 | 82 |
| expr_165 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x10000122, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3fea84 | 83 |
| expr_167 | ExprNode | None (ram, 0x3fea9c, 1), (register, 0x105, 1) | — | — |
| stmt_168 | StmtNode | call | 0x3fea98 | 84 |
| expr_169 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x1000007c, 8), (unique, 0x10000084, 8), (u... | — | — |
| stmt_170 | StmtNode | assignment | 0x3fea98 | 85 |
| expr_171 | ExprNode | (ram, 0x9b40e8, 4) (unique, 0x10000115, 4), (const, 0x128, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3fea98 | 86 |
| expr_173 | ExprNode | (ram, 0x9b41e8, 8) (unique, 0x10000119, 8), (const, 0x128, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3fea98 | 87 |
| expr_175 | ExprNode | (ram, 0x9b4648, 1) (unique, 0x10000121, 1), (const, 0x128, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3fea98 | 88 |
| expr_177 | ExprNode | (ram, 0x95d958, 4) (unique, 0x10000122, 4), (const, 0x128, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3fea98 | 89 |
| expr_179 | ExprNode | (unique, 0x1000007c, 8) (const, 0x833db6, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3fea98 | 90 |
| expr_181 | ExprNode | (unique, 0x10000084, 8) (const, 0x833dbb, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3fea98 | 91 |
| expr_183 | ExprNode | (unique, 0x1000008c, 8) (const, 0x833dca, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3fea9c | 92 |
| expr_185 | ExprNode | (ram, 0x9b40e8, 4) (unique, 0x10000115, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3fea9c | 93 |
| expr_187 | ExprNode | (ram, 0x9b41e8, 8) (unique, 0x10000119, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3fea9c | 94 |
| expr_189 | ExprNode | (ram, 0x9b4648, 1) (unique, 0x10000121, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3fea9c | 95 |
| expr_191 | ExprNode | (ram, 0x95d958, 4) (unique, 0x10000122, 4), (ram, 0x95d958, 4) | — | — |
| stmt_192 | StmtNode | call | 0x3feaa4 | 96 |
| expr_193 | ExprNode | None (ram, 0x3fccd0, 8), (unique, 0x1000010c, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3feaa4 | 97 |
| expr_195 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x12c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3feaa4 | 98 |
| expr_197 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x12c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3feaa4 | 99 |
| expr_199 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x12c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3feaa4 | 100 |
| expr_201 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x12c, 4) | — | — |
| stmt_202 | StmtNode | load | 0x3feaa8 | 101 |
| expr_203 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_204 | StmtNode | load | 0x3feab0 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3feab0 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3feab4 | 104 |
| expr_209 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000183, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x3feab4 | 105 |
| expr_211 | ExprNode | None (ram, 0x3fead4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3feab4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000183, 4) (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | load | 0x3feac0 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3feac0 | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3feac8 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3feac8 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_222 | StmtNode | call | 0x3feacc | 111 |
| expr_223 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3feacc | 112 |
| expr_225 | ExprNode | (ram, 0x9b40e8, 4) (unique, 0x10000115, 4), (const, 0x147, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3feacc | 113 |
| expr_227 | ExprNode | (ram, 0x9b41e8, 8) (unique, 0x10000119, 8), (const, 0x147, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3feacc | 114 |
| expr_229 | ExprNode | (ram, 0x9b4648, 1) (unique, 0x10000121, 1), (const, 0x147, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3feacc | 115 |
| expr_231 | ExprNode | (ram, 0x95d958, 4) (unique, 0x10000122, 4), (const, 0x147, 4) | — | — |
| stmt_232 | StmtNode | load | 0x3fead0 | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3fead0 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3fead4 | 118 |
| expr_237 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7fffffff, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3fead4 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3fead4 | 120 |
| expr_241 | ExprNode | (ram, 0x9b40e8, 4) (unique, 0x10000115, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3fead4 | 121 |
| expr_243 | ExprNode | (ram, 0x9b41e8, 8) (unique, 0x10000119, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3fead4 | 122 |
| expr_245 | ExprNode | (ram, 0x9b4648, 1) (unique, 0x10000121, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3fead4 | 123 |
| expr_247 | ExprNode | (ram, 0x95d958, 4) (unique, 0x10000122, 4), (ram, 0x95d958, 4) | — | — |
| stmt_248 | StmtNode | store | 0x3feadc | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3feadc | 125 |
| expr_251 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x14f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3feadc | 126 |
| expr_253 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x14f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3feadc | 127 |
| expr_255 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x14f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3feadc | 128 |
| expr_257 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x14f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3feadc | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_260 | StmtNode | call | 0x3feae0 | 130 |
| expr_261 | ExprNode | None (ram, 0x3f9e74, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3feae0 | 131 |
| expr_263 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x151, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3feae0 | 132 |
| expr_265 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x151, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3feae0 | 133 |
| expr_267 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x151, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3feae0 | 134 |
| expr_269 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x151, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3feae4 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x3feae8 | 136 |
| expr_273 | ExprNode | None (ram, 0x3feb08, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3feaf4 | 137 |
| expr_275 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa001, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3feaf8 | 138 |
| expr_277 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3feaf8 | 139 |
| expr_279 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3feaf8 | 140 |
| expr_281 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3feaf8 | 141 |
| expr_283 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_284 | StmtNode | call | 0x3feb00 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x10000173, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3feb00 | 143 |
| expr_287 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x7f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3feb00 | 144 |
| expr_289 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x7f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3feb00 | 145 |
| expr_291 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x7f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3feb00 | 146 |
| expr_293 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x7f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3feb00 | 147 |
| expr_295 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3feb00 | 148 |
| expr_297 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3feb04 | 149 |
| expr_299 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x3feb04 | 150 |
| expr_301 | ExprNode | None (ram, 0x3feb40, 1), (unique, 0x31300, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3feb04 | 151 |
| expr_303 | ExprNode | (unique, 0x10000078, 1) (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3feb08 | 152 |
| expr_305 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3feb08 | 153 |
| expr_307 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3feb08 | 154 |
| expr_309 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3feb08 | 155 |
| expr_311 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3feb08 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 1) (unique, 0x10000078, 1), (register, 0x4000, 1) | — | — |
| stmt_314 | StmtNode | return | 0x3feb1c | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3feb1c | 158 |
| expr_317 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3feb1c | 159 |
| expr_319 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3feb1c | 160 |
| expr_321 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3feb1c | 161 |
| expr_323 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3feb1c | 162 |
| expr_325 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_326 | StmtNode | call | 0x3feb3c | 163 |
| expr_327 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000094, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_328 | StmtNode | return | 0x3feb3c | 164 |
| expr_329 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3feb3c | 165 |
| expr_331 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x171, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3feb3c | 166 |
| expr_333 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3feb3c | 167 |
| expr_335 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x171, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3feb3c | 168 |
| expr_337 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3feb3c | 169 |
| expr_339 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x171, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3feb3c | 170 |
| expr_341 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3feb3c | 171 |
| expr_343 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x171, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3feb3c | 172 |
| expr_345 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3feb3c | 173 |
| expr_347 | ExprNode | (unique, 0x10000094, 8) (const, 0x8340e5, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3feb3c | 174 |
| expr_349 | ExprNode | (unique, 0x100000a4, 8) (const, 0x834141, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3feb3c | 175 |
| expr_351 | ExprNode | (unique, 0x100000b4, 8) (const, 0x834179, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3feb40 | 176 |
| expr_353 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3feb40 | 177 |
| expr_355 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3feb40 | 178 |
| expr_357 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3feb40 | 179 |
| expr_359 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_360 | StmtNode | call | 0x3feb5c | 180 |
| expr_361 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x1000009c, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_362 | StmtNode | return | 0x3feb5c | 181 |
| expr_363 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3feb5c | 182 |
| expr_365 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xb9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3feb5c | 183 |
| expr_367 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3feb5c | 184 |
| expr_369 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xb9, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3feb5c | 185 |
| expr_371 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3feb5c | 186 |
| expr_373 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xb9, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3feb5c | 187 |
| expr_375 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3feb5c | 188 |
| expr_377 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xb9, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3feb5c | 189 |
| expr_379 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3feb5c | 190 |
| expr_381 | ExprNode | (unique, 0x1000009c, 8) (const, 0x8340e5, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3feb5c | 191 |
| expr_383 | ExprNode | (unique, 0x100000ac, 8) (const, 0x834141, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3feb5c | 192 |
| expr_385 | ExprNode | (unique, 0x100000bc, 8) (const, 0x8341a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fe994 | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x1000016b, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x1000016b, 8) | inferred |
| 1 | 0x3fe994 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x2c, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x2c, 4) | inferred |
| 2 | 0x3fe994 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x2c, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x2c, 4) | inferred |
| 3 | 0x3fe994 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x2c, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x2c, 4) | inferred |
| 4 | 0x3fe994 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2c, 4) | inferred |
| 5 | 0x3fe994 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 6 | 0x3fe994 | (unique, 0x1000016b, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x1000016b, 8) | (unique, 0x100000c4, 8) | inferred |
| 7 | 0x3fe998 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3fe998 | if ((unique, 0x31300, 1)) goto (ram, 0x3feb20, 1) |  | (ram, 0x3feb20, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x3fe9a0 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41e8, 8) | inferred |
| 10 | 0x3fe9ac | (unique, 0x31600, 1) = int_notequal((ram, 0x9b41e8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b41e8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3fe9ac | if ((unique, 0x31600, 1)) goto (ram, 0x3fe9dc, 1) |  | (ram, 0x3fe9dc, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x3fe9ac | (unique, 0x10000070, 8) = copy((const, 0x0, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x3fe9b8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41e8, 8) | inferred |
| 14 | 0x3fe9bc | (unique, 0x1000015b, 8) = copy((ram, 0x9b41e8, 8)) | (unique, 0x1000015b, 8) | (ram, 0x9b41e8, 8) | inferred |
| 15 | 0x3fe9c0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 16 | 0x3fe9c0 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 17 | 0x3fe9c0 | (register, 0x4048, 8) = phi((unique, 0x1000015b, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x1000015b, 8), (register, 0x4048, 8) | inferred |
| 18 | 0x3fe9c4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x3fe9c8 | if ((register, 0x108, 1)) goto (ram, 0x3fe9e4, 1) |  | (ram, 0x3fe9e4, 1), (register, 0x108, 1) | inferred |
| 20 | 0x3fe9c8 | (unique, 0x10000163, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000163, 8) | (register, 0x4058, 8) | inferred |
| 21 | 0x3fe9cc | (unique, 0x24100, 8) = ptrsub((register, 0x4058, 8), (const, 0x16210, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (const, 0x16210, 8) | inferred |
| 22 | 0x3fe9d0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 23 | 0x3fe9d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 24 | 0x3fe9d8 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3fe9d8 | if ((unique, 0x31400, 1)) goto (ram, 0x3fe9c0, 1) |  | (ram, 0x3fe9c0, 1), (unique, 0x31400, 1) | inferred |
| 26 | 0x3fe9e8 | (unique, 0x10000148, 1) = int_equal((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000148, 1) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3fe9e8 | if ((unique, 0x10000148, 1)) goto (ram, 0x3fe9fc, 1) |  | (ram, 0x3fe9fc, 1), (unique, 0x10000148, 1) | inferred |
| 28 | 0x3fe9e8 | (unique, 0x10000149, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)) | (unique, 0x10000149, 8) | (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 29 | 0x3fe9e8 | (unique, 0x10000151, 8) = phi((unique, 0x10000163, 8), (unique, 0x10000070, 8), (register, 0x4048, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000163, 8), (unique, 0x10000070, 8), (register, 0x4048... | inferred |
| 30 | 0x3fe9ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 31 | 0x3fe9f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x3fe9f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 33 | 0x3fe9f4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 34 | 0x3fe9f8 | if ((register, 0x108, 1)) goto (ram, 0x3fea24, 1) |  | (ram, 0x3fea24, 1), (register, 0x108, 1) | inferred |
| 35 | 0x3fe9fc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 36 | 0x3fea08 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 37 | 0x3fea08 | if ((unique, 0x31500, 1)) goto (ram, 0x3fea14, 1) |  | (ram, 0x3fea14, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x3fea10 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 39 | 0x3fea10 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x6f, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x6f, 4) | inferred |
| 40 | 0x3fea10 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x6f, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x6f, 4) | inferred |
| 41 | 0x3fea10 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x6f, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x6f, 4) | inferred |
| 42 | 0x3fea10 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x6f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x6f, 4) | inferred |
| 43 | 0x3fea14 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3fea14 | if ((unique, 0x31600, 1)) goto (ram, 0x3feaec, 1) |  | (ram, 0x3feaec, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x3fea14 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 46 | 0x3fea14 | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 47 | 0x3fea14 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 48 | 0x3fea14 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 49 | 0x3fea1c | *((unique, 0xc000, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4) | exact |
| 50 | 0x3fea1c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x74, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x74, 4) | inferred |
| 51 | 0x3fea1c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x74, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x74, 4) | inferred |
| 52 | 0x3fea1c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x74, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x74, 4) | inferred |
| 53 | 0x3fea1c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x74, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x74, 4) | inferred |
| 54 | 0x3fea1c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 55 | 0x3fea20 | branch((ram, 0x3feaf8, 1)) |  | (ram, 0x3feaf8, 1) | inferred |
| 56 | 0x3fea24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 57 | 0x3fea34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x3fea34 | (unique, 0xe300, 8) = ptrsub((register, 0x4048, 8), (const, 0x16210, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (const, 0x16210, 8) | inferred |
| 59 | 0x3fea3c | *((unique, 0x10000149, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (register, 0x4048, 8) | exact |
| 60 | 0x3fea3c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xe5, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xe5, 4) | inferred |
| 61 | 0x3fea3c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xe5, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xe5, 4) | inferred |
| 62 | 0x3fea3c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xe5, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xe5, 4) | inferred |
| 63 | 0x3fea3c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe5, 4) | inferred |
| 64 | 0x3fea40 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x1000017b, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x1000017b, 8) | inferred |
| 65 | 0x3fea40 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xe7, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xe7, 4) | inferred |
| 66 | 0x3fea40 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xe7, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xe7, 4) | inferred |
| 67 | 0x3fea40 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xe7, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xe7, 4) | inferred |
| 68 | 0x3fea40 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe7, 4) | inferred |
| 69 | 0x3fea40 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 70 | 0x3fea40 | (unique, 0x1000017b, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x1000017b, 8) | (unique, 0x100000cc, 8) | inferred |
| 71 | 0x3fea44 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 72 | 0x3fea44 | if ((unique, 0x31300, 1)) goto (ram, 0x3feb40, 1) |  | (ram, 0x3feb40, 1), (unique, 0x31300, 1) | inferred |
| 73 | 0x3fea50 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x161f0, 8) | inferred |
| 74 | 0x3fea54 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 75 | 0x3fea58 | (unique, 0x10000114, 1) = int_notequal((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 1) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 76 | 0x3fea58 | if ((unique, 0x10000114, 1)) goto (ram, 0x3feab0, 1) |  | (ram, 0x3feab0, 1), (unique, 0x10000114, 1) | inferred |
| 77 | 0x3fea58 | (unique, 0x1000010c, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x1000010c, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 78 | 0x3fea58 | (unique, 0x10000115, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (unique, 0x10000115, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 79 | 0x3fea58 | (unique, 0x10000119, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (unique, 0x10000119, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 80 | 0x3fea58 | (unique, 0x10000121, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (unique, 0x10000121, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 81 | 0x3fea58 | (unique, 0x10000122, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x10000122, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 82 | 0x3fea80 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x10000122, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x10000122, 4) | inferred |
| 83 | 0x3fea84 | if ((register, 0x105, 1)) goto (ram, 0x3fea9c, 1) |  | (ram, 0x3fea9c, 1), (register, 0x105, 1) | inferred |
| 84 | 0x3fea98 | (ram, 0x3f9044, 8)((unique, 0x1000007c, 8), (unique, 0x10000084, 8), (unique, 0x1000008c, 8), (unique, 0x1000010c, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000007c, 8), (unique, 0x10000084, 8... | inferred |
| 85 | 0x3fea98 | (ram, 0x9b40e8, 4) = indirect((unique, 0x10000115, 4), (const, 0x128, 4)) | (ram, 0x9b40e8, 4) | (unique, 0x10000115, 4), (const, 0x128, 4) | inferred |
| 86 | 0x3fea98 | (ram, 0x9b41e8, 8) = indirect((unique, 0x10000119, 8), (const, 0x128, 4)) | (ram, 0x9b41e8, 8) | (unique, 0x10000119, 8), (const, 0x128, 4) | inferred |
| 87 | 0x3fea98 | (ram, 0x9b4648, 1) = indirect((unique, 0x10000121, 1), (const, 0x128, 4)) | (ram, 0x9b4648, 1) | (unique, 0x10000121, 1), (const, 0x128, 4) | inferred |
| 88 | 0x3fea98 | (ram, 0x95d958, 4) = indirect((unique, 0x10000122, 4), (const, 0x128, 4)) | (ram, 0x95d958, 4) | (unique, 0x10000122, 4), (const, 0x128, 4) | inferred |
| 89 | 0x3fea98 | (unique, 0x1000007c, 8) = copy((const, 0x833db6, 8)) | (unique, 0x1000007c, 8) | (const, 0x833db6, 8) | inferred |
| 90 | 0x3fea98 | (unique, 0x10000084, 8) = copy((const, 0x833dbb, 8)) | (unique, 0x10000084, 8) | (const, 0x833dbb, 8) | inferred |
| 91 | 0x3fea98 | (unique, 0x1000008c, 8) = copy((const, 0x833dca, 8)) | (unique, 0x1000008c, 8) | (const, 0x833dca, 8) | inferred |
| 92 | 0x3fea9c | (ram, 0x9b40e8, 4) = phi((unique, 0x10000115, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (unique, 0x10000115, 4), (ram, 0x9b40e8, 4) | inferred |
| 93 | 0x3fea9c | (ram, 0x9b41e8, 8) = phi((unique, 0x10000119, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (unique, 0x10000119, 8), (ram, 0x9b41e8, 8) | inferred |
| 94 | 0x3fea9c | (ram, 0x9b4648, 1) = phi((unique, 0x10000121, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (unique, 0x10000121, 1), (ram, 0x9b4648, 1) | inferred |
| 95 | 0x3fea9c | (ram, 0x95d958, 4) = phi((unique, 0x10000122, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (unique, 0x10000122, 4), (ram, 0x95d958, 4) | inferred |
| 96 | 0x3feaa4 | (ram, 0x3fccd0, 8)((unique, 0x1000010c, 8), (register, 0x4000, 8)) |  | (ram, 0x3fccd0, 8), (unique, 0x1000010c, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x3feaa4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x12c, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x12c, 4) | inferred |
| 98 | 0x3feaa4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x12c, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x12c, 4) | inferred |
| 99 | 0x3feaa4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x12c, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x12c, 4) | inferred |
| 100 | 0x3feaa4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x12c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x12c, 4) | inferred |
| 101 | 0x3feaa8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 102 | 0x3feab0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x3feab0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 104 | 0x3feab4 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000183, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000183, 4), (const, 0x0, 4) | inferred |
| 105 | 0x3feab4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3fead4, 1) |  | (ram, 0x3fead4, 1), (unique, 0x30c00, 1) | inferred |
| 106 | 0x3feab4 | (unique, 0x10000183, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000183, 4) | (unique, 0x48f00, 4) | inferred |
| 107 | 0x3feac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 108 | 0x3feac0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 109 | 0x3feac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x3feac8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 111 | 0x3feacc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x3feacc | (ram, 0x9b40e8, 4) = indirect((unique, 0x10000115, 4), (const, 0x147, 4)) | (ram, 0x9b40e8, 4) | (unique, 0x10000115, 4), (const, 0x147, 4) | inferred |
| 113 | 0x3feacc | (ram, 0x9b41e8, 8) = indirect((unique, 0x10000119, 8), (const, 0x147, 4)) | (ram, 0x9b41e8, 8) | (unique, 0x10000119, 8), (const, 0x147, 4) | inferred |
| 114 | 0x3feacc | (ram, 0x9b4648, 1) = indirect((unique, 0x10000121, 1), (const, 0x147, 4)) | (ram, 0x9b4648, 1) | (unique, 0x10000121, 1), (const, 0x147, 4) | inferred |
| 115 | 0x3feacc | (ram, 0x95d958, 4) = indirect((unique, 0x10000122, 4), (const, 0x147, 4)) | (ram, 0x95d958, 4) | (unique, 0x10000122, 4), (const, 0x147, 4) | inferred |
| 116 | 0x3fead0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x3fead0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 118 | 0x3fead4 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7fffffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7fffffff, 4) | inferred |
| 119 | 0x3fead4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 120 | 0x3fead4 | (ram, 0x9b40e8, 4) = phi((unique, 0x10000115, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (unique, 0x10000115, 4), (ram, 0x9b40e8, 4) | inferred |
| 121 | 0x3fead4 | (ram, 0x9b41e8, 8) = phi((unique, 0x10000119, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (unique, 0x10000119, 8), (ram, 0x9b41e8, 8) | inferred |
| 122 | 0x3fead4 | (ram, 0x9b4648, 1) = phi((unique, 0x10000121, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (unique, 0x10000121, 1), (ram, 0x9b4648, 1) | inferred |
| 123 | 0x3fead4 | (ram, 0x95d958, 4) = phi((unique, 0x10000122, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (unique, 0x10000122, 4), (ram, 0x95d958, 4) | inferred |
| 124 | 0x3feadc | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 125 | 0x3feadc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x14f, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x14f, 4) | inferred |
| 126 | 0x3feadc | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x14f, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x14f, 4) | inferred |
| 127 | 0x3feadc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x14f, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x14f, 4) | inferred |
| 128 | 0x3feadc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x14f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x14f, 4) | inferred |
| 129 | 0x3feadc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 130 | 0x3feae0 | (ram, 0x3f9e74, 8)((register, 0x4000, 8)) |  | (ram, 0x3f9e74, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x3feae0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x151, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x151, 4) | inferred |
| 132 | 0x3feae0 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x151, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x151, 4) | inferred |
| 133 | 0x3feae0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x151, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x151, 4) | inferred |
| 134 | 0x3feae0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x151, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x151, 4) | inferred |
| 135 | 0x3feae4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 136 | 0x3feae8 | branch((ram, 0x3feb08, 1)) |  | (ram, 0x3feb08, 1) | inferred |
| 137 | 0x3feaf4 | (ram, 0x9b40e8, 4) = copy((const, 0xa001, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa001, 4) | inferred |
| 138 | 0x3feaf8 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 139 | 0x3feaf8 | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 140 | 0x3feaf8 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 141 | 0x3feaf8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 142 | 0x3feb00 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x10000173, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x10000173, 8) | inferred |
| 143 | 0x3feb00 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x7f, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x7f, 4) | inferred |
| 144 | 0x3feb00 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x7f, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x7f, 4) | inferred |
| 145 | 0x3feb00 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x7f, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x7f, 4) | inferred |
| 146 | 0x3feb00 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x7f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x7f, 4) | inferred |
| 147 | 0x3feb00 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 148 | 0x3feb00 | (unique, 0x10000173, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x10000173, 8) | (unique, 0x100000d4, 8) | inferred |
| 149 | 0x3feb04 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 150 | 0x3feb04 | if ((unique, 0x31300, 1)) goto (ram, 0x3feb40, 1) |  | (ram, 0x3feb40, 1), (unique, 0x31300, 1) | inferred |
| 151 | 0x3feb04 | (unique, 0x10000078, 1) = copy((const, 0x0, 1)) | (unique, 0x10000078, 1) | (const, 0x0, 1) | inferred |
| 152 | 0x3feb08 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 153 | 0x3feb08 | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 154 | 0x3feb08 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 155 | 0x3feb08 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 156 | 0x3feb08 | (register, 0x4000, 1) = phi((unique, 0x10000078, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000078, 1), (register, 0x4000, 1) | inferred |
| 157 | 0x3feb1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 158 | 0x3feb1c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 159 | 0x3feb1c | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 160 | 0x3feb1c | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 161 | 0x3feb1c | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 162 | 0x3feb1c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 163 | 0x3feb3c | (ram, 0x3303a0, 8)((unique, 0x10000094, 8), (const, 0x16b, 8), (unique, 0x100000b4, 8), (unique, 0x100000a4, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000094, 8), (const, 0x16b, 8), (un... | inferred |
| 164 | 0x3feb3c | return  |  | (const, 0x1, 4) | inferred |
| 165 | 0x3feb3c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x171, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x171, 4) | inferred |
| 166 | 0x3feb3c | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 167 | 0x3feb3c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x171, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x171, 4) | inferred |
| 168 | 0x3feb3c | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 169 | 0x3feb3c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x171, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x171, 4) | inferred |
| 170 | 0x3feb3c | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 171 | 0x3feb3c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x171, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x171, 4) | inferred |
| 172 | 0x3feb3c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 173 | 0x3feb3c | (unique, 0x10000094, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000094, 8) | (const, 0x8340e5, 8) | inferred |
| 174 | 0x3feb3c | (unique, 0x100000a4, 8) = copy((const, 0x834141, 8)) | (unique, 0x100000a4, 8) | (const, 0x834141, 8) | inferred |
| 175 | 0x3feb3c | (unique, 0x100000b4, 8) = copy((const, 0x834179, 8)) | (unique, 0x100000b4, 8) | (const, 0x834179, 8) | inferred |
| 176 | 0x3feb40 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 177 | 0x3feb40 | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 178 | 0x3feb40 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 179 | 0x3feb40 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 180 | 0x3feb5c | (ram, 0x3303a0, 8)((unique, 0x1000009c, 8), (const, 0x171, 8), (unique, 0x100000bc, 8), (unique, 0x100000ac, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x1000009c, 8), (const, 0x171, 8), (un... | inferred |
| 181 | 0x3feb5c | return  |  | (const, 0x1, 4) | inferred |
| 182 | 0x3feb5c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xb9, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xb9, 4) | inferred |
| 183 | 0x3feb5c | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 184 | 0x3feb5c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xb9, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xb9, 4) | inferred |
| 185 | 0x3feb5c | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 186 | 0x3feb5c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xb9, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xb9, 4) | inferred |
| 187 | 0x3feb5c | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 188 | 0x3feb5c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xb9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xb9, 4) | inferred |
| 189 | 0x3feb5c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 190 | 0x3feb5c | (unique, 0x1000009c, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x1000009c, 8) | (const, 0x8340e5, 8) | inferred |
| 191 | 0x3feb5c | (unique, 0x100000ac, 8) = copy((const, 0x834141, 8)) | (unique, 0x100000ac, 8) | (const, 0x834141, 8) | inferred |
| 192 | 0x3feb5c | (unique, 0x100000bc, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x100000bc, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x3fe970\n0x3fe998"]
    BB1["Block 1\n0x3feb20\n0x3feb3c"]
    BB2["Block 2\n0x3fe99c\n0x3fe9ac"]
    BB3["Block 3\n0x3fe9b0\n0x3fe9bc"]
    BB4["Block 4\n0x3fe9c0\n0x3fe9c8"]
    BB5["Block 5\n0x3fe9cc\n0x3fe9d8"]
    BB6["Block 6\n0x3fe9e8\n0x3fe9e8"]
    BB7["Block 7\n0x3fe9ec\n0x3fe9f8"]
    BB8["Block 8\n0x3fe9fc\n0x3fea08"]
    BB9["Block 9\n0x3fea0c\n0x3fea10"]
    BB10["Block 10\n0x3fea14\n0x3fea14"]
    BB11["Block 11\n0x3feaec\n0x3feaf4"]
    BB12["Block 12\n0x3fea18\n0x3fea20"]
    BB13["Block 13\n0x3feaf8\n0x3feb04"]
    BB14["Block 14\n0x3fea24\n0x3fea44"]
    BB15["Block 15\n0x3feb40\n0x3feb5c"]
    BB16["Block 16\n0x3fea48\n0x3fea58"]
    BB17["Block 17\n0x3fea58\n0x3fea58"]
    BB18["Block 18\n0x3fea7c\n0x3fea84"]
    BB19["Block 19\n0x3fea88\n0x3fea98"]
    BB20["Block 20\n0x3fea9c\n0x3feaac"]
    BB21["Block 21\n0x3feab0\n0x3feab4"]
    BB22["Block 22\n0x3feab8\n0x3fead0"]
    BB23["Block 23\n0x3fead4\n0x3feae8"]
    BB24["Block 24\n0x3feb08\n0x3feb1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB17
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fe970 | 0x3fe998 | 0 | 2 |
| 1 | 0x3feb20 | 0x3feb3c | 1 | 0 |
| 2 | 0x3fe99c | 0x3fe9ac | 1 | 2 |
| 3 | 0x3fe9b0 | 0x3fe9bc | 1 | 1 |
| 4 | 0x3fe9c0 | 0x3fe9c8 | 2 | 2 |
| 5 | 0x3fe9cc | 0x3fe9d8 | 1 | 2 |
| 6 | 0x3fe9e8 | 0x3fe9e8 | 3 | 2 |
| 7 | 0x3fe9ec | 0x3fe9f8 | 1 | 2 |
| 8 | 0x3fe9fc | 0x3fea08 | 2 | 2 |
| 9 | 0x3fea0c | 0x3fea10 | 1 | 1 |
| 10 | 0x3fea14 | 0x3fea14 | 2 | 2 |
| 11 | 0x3feaec | 0x3feaf4 | 1 | 1 |
| 12 | 0x3fea18 | 0x3fea20 | 1 | 1 |
| 13 | 0x3feaf8 | 0x3feb04 | 2 | 2 |
| 14 | 0x3fea24 | 0x3fea44 | 1 | 2 |
| 15 | 0x3feb40 | 0x3feb5c | 2 | 0 |
| 16 | 0x3fea48 | 0x3fea58 | 1 | 1 |
| 17 | 0x3fea58 | 0x3fea58 | 2 | 2 |
| 18 | 0x3fea7c | 0x3fea84 | 1 | 2 |
| 19 | 0x3fea88 | 0x3fea98 | 1 | 1 |
| 20 | 0x3fea9c | 0x3feaac | 2 | 1 |
| 21 | 0x3feab0 | 0x3feab4 | 1 | 2 |
| 22 | 0x3feab8 | 0x3fead0 | 1 | 1 |
| 23 | 0x3fead4 | 0x3feae8 | 2 | 1 |
| 24 | 0x3feb08 | 0x3feb1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x3fe970\n0x3fe99b"]
    BB1["Block 1\n0x3fe99c\n0x3fe9af"]
    BB2["Block 2\n0x3fe9b0\n0x3fe9bf"]
    BB3["Block 3\n0x3fe9c0\n0x3fe9cb"]
    BB4["Block 4\n0x3fe9cc\n0x3fe9db"]
    BB5["Block 5\n0x3fe9dc\n0x3fe9df"]
    BB6["Block 6\n0x3fe9e0\n0x3fe9e3"]
    BB7["Block 7\n0x3fe9e4\n0x3fe9eb"]
    BB8["Block 8\n0x3fe9ec\n0x3fe9fb"]
    BB9["Block 9\n0x3fe9fc\n0x3fea0b"]
    BB10["Block 10\n0x3fea0c\n0x3fea13"]
    BB11["Block 11\n0x3fea14\n0x3fea17"]
    BB12["Block 12\n0x3fea18\n0x3fea23"]
    BB13["Block 13\n0x3fea24\n0x3fea47"]
    BB14["Block 14\n0x3fea48\n0x3fea5b"]
    BB15["Block 15\n0x3fea5c\n0x3fea7b"]
    BB16["Block 16\n0x3fea7c\n0x3fea87"]
    BB17["Block 17\n0x3fea88\n0x3fea9b"]
    BB18["Block 18\n0x3fea9c\n0x3feaaf"]
    BB19["Block 19\n0x3feab0\n0x3feab7"]
    BB20["Block 20\n0x3feab8\n0x3fead3"]
    BB21["Block 21\n0x3fead4\n0x3feaeb"]
    BB22["Block 22\n0x3feaec\n0x3feaf7"]
    BB23["Block 23\n0x3feaf8\n0x3feb07"]
    BB24["Block 24\n0x3feb08\n0x3feb1f"]
    BB25["Block 25\n0x3feb20\n0x3feb3f"]
    BB26["Block 26\n0x3feb40\n0x3feb5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB23
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB16
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fe970 | 0x3fe99b | 11 |
| 1 | 0x3fe99c | 0x3fe9af | 5 |
| 2 | 0x3fe9b0 | 0x3fe9bf | 4 |
| 3 | 0x3fe9c0 | 0x3fe9cb | 3 |
| 4 | 0x3fe9cc | 0x3fe9db | 4 |
| 5 | 0x3fe9dc | 0x3fe9df | 1 |
| 6 | 0x3fe9e0 | 0x3fe9e3 | 1 |
| 7 | 0x3fe9e4 | 0x3fe9eb | 2 |
| 8 | 0x3fe9ec | 0x3fe9fb | 4 |
| 9 | 0x3fe9fc | 0x3fea0b | 4 |
| 10 | 0x3fea0c | 0x3fea13 | 2 |
| 11 | 0x3fea14 | 0x3fea17 | 1 |
| 12 | 0x3fea18 | 0x3fea23 | 3 |
| 13 | 0x3fea24 | 0x3fea47 | 9 |
| 14 | 0x3fea48 | 0x3fea5b | 5 |
| 15 | 0x3fea5c | 0x3fea7b | 8 |
| 16 | 0x3fea7c | 0x3fea87 | 3 |
| 17 | 0x3fea88 | 0x3fea9b | 5 |
| 18 | 0x3fea9c | 0x3feaaf | 5 |
| 19 | 0x3feab0 | 0x3feab7 | 2 |
| 20 | 0x3feab8 | 0x3fead3 | 7 |
| 21 | 0x3fead4 | 0x3feaeb | 6 |
| 22 | 0x3feaec | 0x3feaf7 | 3 |
| 23 | 0x3feaf8 | 0x3feb07 | 4 |
| 24 | 0x3feb08 | 0x3feb1f | 6 |
| 25 | 0x3feb20 | 0x3feb3f | 8 |
| 26 | 0x3feb40 | 0x3feb5f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 7 | 14 |
| 6 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 6 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x3fccd0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3f9e74, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    alcCloseDevice["alcCloseDevice"]
    alcCloseDevice_caller["alcCloseDevice"]
    alcCloseDevice_caller --> alcCloseDevice
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcCloseDevice -->|"call"| pthread_mutex_lock_callee
    raise_callee["raise"]
    alcCloseDevice -->|"call"| raise_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcCloseDevice -->|"call"| pthread_mutex_unlock_callee
    al_print_callee["al_print"]
    alcCloseDevice -->|"call"| al_print_callee
    ReleaseContext_callee["ReleaseContext"]
    alcCloseDevice -->|"call"| ReleaseContext_callee
    None_callee[""]
    alcCloseDevice --->|"indirect"| None_callee
    ALCdevice_DecRef_callee["ALCdevice_DecRef"]
    alcCloseDevice -->|"call"| ALCdevice_DecRef_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcCloseDevice -->|"call"| pthread_mutex_unlock_callee
    __assert2_callee["__assert2"]
    alcCloseDevice -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    alcCloseDevice -->|"call"| __assert2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alcCloseDevice` | `—` | `0x32b1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3fe994` | No | Yes | pthread_mutex_lock |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fea10` | No | Yes | raise |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3fea40` | No | Yes | pthread_mutex_unlock |
| `al_print` | `—` | `0x3f9044` | `0x3fea98` | No | No |  |
| `ReleaseContext` | `—` | `0x3fccd0` | `0x3feaa4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3feacc` | Yes | No |  |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` | `0x3feae0` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3feb00` | No | Yes | pthread_mutex_unlock |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3feb3c` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3feb5c` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946980` | — | — | DATA | No | Yes |
| `0x32b1ac` | alcCloseDevice | — | COMPUTED_CALL | Yes | Yes |
| `0x922d08` | — | — | DATA | No | Yes |
| `0x86c4b0` | — | — | INDIRECTION | No | Yes |
| `0x89df30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | alcCloseDevice | — | WRITE | Yes | Yes |
