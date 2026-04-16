# Function: `alcGetDeviceReferenceCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3feb60` |
| **Signature** | `ALCint alcGetDeviceReferenceCount(ALCdevice * device)` |
| **Return Type** | `typedef ALCint int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x3feb60` .. `0x3fec8f` |

## Function Metadata

**Comment:**

ALc.c:2966
DWARF DIE: 214b6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3feb60
 * Signature: ALCint alcGetDeviceReferenceCount(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:2966
   DWARF DIE: 214b6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCint alcGetDeviceReferenceCount(ALCdevice *device)

{
  RefCount RVar1;
  bool bVar2;
  int iVar3;
  ALCdevice **ppAVar4;
  ALCdevice *pAVar5;
  
                    /* Unresolved local var: ALCdevice * * list@[???]
                       Unresolved local var: ALCint ret@[???] */
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x16b,
              "void EnterCriticalSection(CRITICAL_SECTION *)","ret == 0");
  }
  ppAVar4 = &DeviceList;
  pAVar5 = (ALCdevice *)0x0;
  if (DeviceList != (ALCdevice *)0x0) {
    ppAVar4 = &DeviceList;
    pAVar5 = DeviceList;
    do {
      bVar2 = pAVar5 == device;
      pAVar5 = *ppAVar4;
      if (bVar2) break;
      ppAVar4 = &(*ppAVar4)->next;
      pAVar5 = *ppAVar4;
    } while (*ppAVar4 != (ALCdevice *)0x0);
  }
  if ((pAVar5 == (ALCdevice *)0x0) || ((*ppAVar4)->Type == Capture)) {
    pAVar5 = *ppAVar4;
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    if (pAVar5 == (ALCdevice *)0x0) {
      LastNullDeviceError = 0xa001;
    }
    else {
      pAVar5->LastError = 0xa001;
    }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
    if (iVar3 == 0) {
      return -1;
    }
  }
  else {
    RVar1 = device->ref;
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
    if (iVar3 == 0) {
      return RVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x171,
            "void LeaveCriticalSection(CRITICAL_SECTION *)","ret == 0");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3feb78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x100000dd, 8)` | Direct function call |
| 1 | `0x3feb78` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3feb78` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3feb78` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3feb78` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3feb78` | **CAST** | `(unique, 0x100000dd, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 6 | `0x3feb7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x3feb7c` | **CBRANCH** | `` | `(ram, 0x3fec50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3feb84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3feb90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b41e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x3feb90` | **CBRANCH** | `` | `(ram, 0x3febc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3feb90` | **COPY** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x3feb9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3feba0` | **COPY** | `(unique, 0x100000cd, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 14 | `0x3feba4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 15 | `0x3feba4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3feba4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100000cd, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3feba8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 18 | `0x3febac` | **CBRANCH** | `` | `(ram, 0x3febc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3febac` | **COPY** | `(unique, 0x100000d5, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 20 | `0x3febb0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3febb4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 22 | `0x3febb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 23 | `0x3febbc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x3febbc` | **CBRANCH** | `` | `(ram, 0x3feba4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3febcc` | **INT_EQUAL** | `(unique, 0x100000ba, 1)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x3febcc` | **CBRANCH** | `` | `(ram, 0x3febe0, 1), (unique, 0x100000ba, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3febcc` | **MULTIEQUAL** | `(unique, 0x100000bb, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3febcc` | **MULTIEQUAL** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000d5, 8), (unique, 0x10000046, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3febd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 30 | `0x3febd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x3febd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3febd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 33 | `0x3febdc` | **CBRANCH** | `` | `(ram, 0x3fec08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3febe0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 35 | `0x3febec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x3febec` | **CBRANCH** | `` | `(ram, 0x3febf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3febf4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 38 | `0x3febf4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3febf4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3febf4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3febf8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x3febf8` | **CBRANCH** | `` | `(ram, 0x3fec20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3febf8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3febf8` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3febf8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3fec00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4)` | Store value to memory address |
| 47 | `0x3fec00` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3fec00` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3fec00` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3fec00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3fec04` | **BRANCH** | `` | `(ram, 0x3fec2c, 1)` | Unconditional jump to target address |
| 52 | `0x3fec08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 53 | `0x3fec08` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3fec14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x100000ed, 8)` | Direct function call |
| 55 | `0x3fec14` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3fec14` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3fec14` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3fec14` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3fec14` | **CAST** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 60 | `0x3fec18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x3fec18` | **CBRANCH** | `` | `(ram, 0x3fec40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3fec28` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa001, 4)` | Direct copy/assignment of a value |
| 63 | `0x3fec2c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3fec2c` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3fec2c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3fec34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x100000e5, 8)` | Direct function call |
| 67 | `0x3fec34` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3fec34` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3fec34` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3fec34` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3fec34` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 72 | `0x3fec38` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x3fec38` | **CBRANCH** | `` | `(ram, 0x3fec70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3fec40` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 75 | `0x3fec40` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 76 | `0x3fec40` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 77 | `0x3fec4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 78 | `0x3fec4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 79 | `0x3fec4c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 80 | `0x3fec4c` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 81 | `0x3fec4c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 82 | `0x3fec4c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 83 | `0x3fec4c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 84 | `0x3fec4c` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 85 | `0x3fec4c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 86 | `0x3fec4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 87 | `0x3fec6c` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x1000004e, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 88 | `0x3fec6c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 89 | `0x3fec6c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3fec6c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 91 | `0x3fec6c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3fec6c` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 93 | `0x3fec6c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3fec6c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 95 | `0x3fec6c` | **COPY** | `(unique, 0x1000004e, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 96 | `0x3fec6c` | **COPY** | `(unique, 0x1000005e, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 97 | `0x3fec6c` | **COPY** | `(unique, 0x1000006e, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 98 | `0x3fec70` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3fec70` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3fec70` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3fec8c` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000056, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 102 | `0x3fec8c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 103 | `0x3fec8c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3fec8c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 105 | `0x3fec8c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3fec8c` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 107 | `0x3fec8c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3fec8c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 109 | `0x3fec8c` | **COPY** | `(unique, 0x10000056, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 110 | `0x3fec8c` | **COPY** | `(unique, 0x10000066, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 111 | `0x3fec8c` | **COPY** | `(unique, 0x10000076, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| device | (register, 0x4000, 8) | ? | — | 61 | 641 | 580 |
| bVar2 | (register, 0x108, 1) | ? | — | 61 | 66 | 5 |
| iVar3 | (register, 0x4000, 4) | ? | — | 26 | 27 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 109 | 110 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 187 | 188 | 1 |
| ppAVar4 | (unique, 0x23700, 8) | ? | — | 48 | 492 | 444 |
| ppAVar4 | (unique, 0x23700, 8) | ? | — | 33 | 659 | 626 |
| ppAVar4 | (unique, 0x24100, 8) | ? | — | 75 | 659 | 584 |
| ppAVar4 | (unique, 0x100000bb, 8) | ? | — | 84 | 659 | 575 |
| ppAVar4 | (register, 0x4040, 8) | ? | — | 56 | 659 | 603 |
| pAVar5 | (unique, 0x10000046, 8) | ? | — | 631 | 660 | 29 |
| pAVar5 | (unique, 0x100000c3, 8) | ? | — | 192 | 660 | 468 |
| pAVar5 | (unique, 0x100000cd, 8) | ? | — | 512 | 663 | 151 |
| pAVar5 | (unique, 0x100000d5, 8) | ? | — | 660 | 664 | 4 |
| pAVar5 | (register, 0x4048, 8) | ? | — | 61 | 512 | 451 |
| pAVar5 | (register, 0x4048, 8) | ? | — | 77 | 660 | 583 |
| pAVar5 | (register, 0x4098, 8) | ? | — | 84 | 645 | 561 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 176 | 650 | 474 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppAVar4 | (unique, 0x100000bb, 8) | 0x3febcc | LOAD@0x3febd0, LOAD@0x3febe0 |
| ppAVar4 | (register, 0x4040, 8) | 0x3feba4 | LOAD@0x3feba4, MULTIEQUAL@0x3febcc |
| pAVar5 | (unique, 0x100000c3, 8) | 0x3febcc | INT_EQUAL@0x3febcc |
| pAVar5 | (register, 0x4048, 8) | 0x3feba4 | INT_EQUAL@0x3feba8 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 43

## Decompiler AST

Nodes: 243 | Edges: 242

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3feb60 | — |
| block_1 | BlockNode | B1 | 0x3fec50 | — |
| block_2 | BlockNode | B2 | 0x3feb80 | — |
| block_3 | BlockNode | B3 | 0x3feb94 | — |
| block_4 | BlockNode | B4 | 0x3feba4 | — |
| block_5 | BlockNode | B5 | 0x3febb0 | — |
| block_6 | BlockNode | B6 | 0x3febcc | — |
| block_7 | BlockNode | B7 | 0x3febd0 | — |
| block_8 | BlockNode | B8 | 0x3febe0 | — |
| block_9 | BlockNode | B9 | 0x3febf0 | — |
| block_10 | BlockNode | B10 | 0x3febf8 | — |
| block_11 | BlockNode | B11 | 0x3fec20 | — |
| block_12 | BlockNode | B12 | 0x3febfc | — |
| block_13 | BlockNode | B13 | 0x3fec2c | — |
| block_14 | BlockNode | B14 | 0x3fec3c | — |
| block_15 | BlockNode | B15 | 0x3fec08 | — |
| block_16 | BlockNode | B16 | 0x3fec40 | — |
| block_17 | BlockNode | B17 | 0x3fec70 | — |
| stmt_0 | StmtNode | call | 0x3feb78 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3feb78 | 1 |
| expr_3 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3feb78 | 2 |
| expr_5 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3feb78 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3feb78 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3feb78 | 5 |
| expr_11 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3feb7c | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3feb7c | 7 |
| expr_15 | ExprNode | None (ram, 0x3fec50, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3feb84 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9b41e8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3feb90 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b41e8, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3feb90 | 10 |
| expr_21 | ExprNode | None (ram, 0x3febc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3feb90 | 11 |
| expr_23 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3feb9c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9b41e8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3feba0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000cd, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3feba4 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3feba4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3feba4 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x100000cd, 8), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3feba8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3febac | 18 |
| expr_37 | ExprNode | None (ram, 0x3febc8, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3febac | 19 |
| expr_39 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4058, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3febb0 | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (const, 0x16210, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3febb4 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3febb8 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3febbc | 23 |
| expr_47 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3febbc | 24 |
| expr_49 | ExprNode | None (ram, 0x3feba4, 1), (unique, 0x31400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3febcc | 25 |
| expr_51 | ExprNode | (unique, 0x100000ba, 1) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3febcc | 26 |
| expr_53 | ExprNode | None (ram, 0x3febe0, 1), (unique, 0x100000ba, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3febcc | 27 |
| expr_55 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4040, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_56 | StmtNode | assignment | 0x3febcc | 28 |
| expr_57 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000d5, 8), (unique, 0x10000046, 8), (re... | — | — |
| stmt_58 | StmtNode | load | 0x3febd0 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3febd4 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3febd4 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3febd8 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3febdc | 33 |
| expr_67 | ExprNode | None (ram, 0x3fec08, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x3febe0 | 34 |
| expr_69 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3febec | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x3febec | 36 |
| expr_73 | ExprNode | None (ram, 0x3febf8, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | call | 0x3febf4 | 37 |
| expr_75 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3febf4 | 38 |
| expr_77 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x5d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3febf4 | 39 |
| expr_79 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x5d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3febf4 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x5d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3febf8 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x3febf8 | 42 |
| expr_85 | ExprNode | None (ram, 0x3fec20, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3febf8 | 43 |
| expr_87 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3febf8 | 44 |
| expr_89 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3febf8 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_92 | StmtNode | store | 0x3fec00 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3fec00 | 47 |
| expr_95 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3fec00 | 48 |
| expr_97 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x62, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3fec00 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x62, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3fec00 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x3fec04 | 51 |
| expr_103 | ExprNode | None (ram, 0x3fec2c, 1) | — | — |
| stmt_104 | StmtNode | load | 0x3fec08 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3fec08 | 53 |
| expr_107 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | call | 0x3fec14 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x100000ed, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3fec14 | 55 |
| expr_111 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xbb, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3fec14 | 56 |
| expr_113 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xbb, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3fec14 | 57 |
| expr_115 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xbb, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3fec14 | 58 |
| expr_117 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3fec14 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000086, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3fec18 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x3fec18 | 61 |
| expr_123 | ExprNode | None (ram, 0x3fec40, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3fec28 | 62 |
| expr_125 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa001, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3fec2c | 63 |
| expr_127 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3fec2c | 64 |
| expr_129 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3fec2c | 65 |
| expr_131 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_132 | StmtNode | call | 0x3fec34 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x100000e5, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3fec34 | 67 |
| expr_135 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x6d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3fec34 | 68 |
| expr_137 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x6d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3fec34 | 69 |
| expr_139 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x6d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3fec34 | 70 |
| expr_141 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3fec34 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3fec38 | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x3fec38 | 73 |
| expr_147 | ExprNode | None (ram, 0x3fec70, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3fec40 | 74 |
| expr_149 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3fec40 | 75 |
| expr_151 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3fec40 | 76 |
| expr_153 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_154 | StmtNode | return | 0x3fec4c | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3fec4c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3fec4c | 79 |
| expr_159 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3fec4c | 80 |
| expr_161 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3fec4c | 81 |
| expr_163 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3fec4c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3fec4c | 83 |
| expr_167 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3fec4c | 84 |
| expr_169 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3fec4c | 85 |
| expr_171 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_172 | StmtNode | return | 0x3fec4c | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | call | 0x3fec6c | 87 |
| expr_175 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x1000004e, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_176 | StmtNode | return | 0x3fec6c | 88 |
| expr_177 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3fec6c | 89 |
| expr_179 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xdc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3fec6c | 90 |
| expr_181 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3fec6c | 91 |
| expr_183 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xdc, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3fec6c | 92 |
| expr_185 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3fec6c | 93 |
| expr_187 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xdc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3fec6c | 94 |
| expr_189 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3fec6c | 95 |
| expr_191 | ExprNode | (unique, 0x1000004e, 8) (const, 0x8340e5, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3fec6c | 96 |
| expr_193 | ExprNode | (unique, 0x1000005e, 8) (const, 0x834141, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3fec6c | 97 |
| expr_195 | ExprNode | (unique, 0x1000006e, 8) (const, 0x834179, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3fec70 | 98 |
| expr_197 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3fec70 | 99 |
| expr_199 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3fec70 | 100 |
| expr_201 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_202 | StmtNode | call | 0x3fec8c | 101 |
| expr_203 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000056, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_204 | StmtNode | return | 0x3fec8c | 102 |
| expr_205 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3fec8c | 103 |
| expr_207 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x97, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3fec8c | 104 |
| expr_209 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3fec8c | 105 |
| expr_211 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x97, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3fec8c | 106 |
| expr_213 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3fec8c | 107 |
| expr_215 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x97, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3fec8c | 108 |
| expr_217 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3fec8c | 109 |
| expr_219 | ExprNode | (unique, 0x10000056, 8) (const, 0x8340e5, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3fec8c | 110 |
| expr_221 | ExprNode | (unique, 0x10000066, 8) (const, 0x834141, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3fec8c | 111 |
| expr_223 | ExprNode | (unique, 0x10000076, 8) (const, 0x8341a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3feb78 | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x100000dd, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x100000dd, 8) | inferred |
| 1 | 0x3feb78 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x1a, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x1a, 4) | inferred |
| 2 | 0x3feb78 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x1a, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x1a, 4) | inferred |
| 3 | 0x3feb78 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x1a, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x1a, 4) | inferred |
| 4 | 0x3feb78 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 5 | 0x3feb78 | (unique, 0x100000dd, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x100000dd, 8) | (unique, 0x1000007e, 8) | inferred |
| 6 | 0x3feb7c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3feb7c | if ((unique, 0x31300, 1)) goto (ram, 0x3fec50, 1) |  | (ram, 0x3fec50, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x3feb84 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41e8, 8) | inferred |
| 9 | 0x3feb90 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b41e8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b41e8, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3feb90 | if ((unique, 0x31600, 1)) goto (ram, 0x3febc0, 1) |  | (ram, 0x3febc0, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3feb90 | (unique, 0x10000046, 8) = copy((const, 0x0, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x3feb9c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41e8, 8) | inferred |
| 13 | 0x3feba0 | (unique, 0x100000cd, 8) = copy((ram, 0x9b41e8, 8)) | (unique, 0x100000cd, 8) | (ram, 0x9b41e8, 8) | inferred |
| 14 | 0x3feba4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 15 | 0x3feba4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 16 | 0x3feba4 | (register, 0x4048, 8) = phi((unique, 0x100000cd, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x100000cd, 8), (register, 0x4048, 8) | inferred |
| 17 | 0x3feba8 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x3febac | if ((register, 0x108, 1)) goto (ram, 0x3febc8, 1) |  | (ram, 0x3febc8, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3febac | (unique, 0x100000d5, 8) = copy((register, 0x4058, 8)) | (unique, 0x100000d5, 8) | (register, 0x4058, 8) | inferred |
| 20 | 0x3febb0 | (unique, 0x24100, 8) = ptrsub((register, 0x4058, 8), (const, 0x16210, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (const, 0x16210, 8) | inferred |
| 21 | 0x3febb4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 22 | 0x3febb8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 23 | 0x3febbc | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3febbc | if ((unique, 0x31400, 1)) goto (ram, 0x3feba4, 1) |  | (ram, 0x3feba4, 1), (unique, 0x31400, 1) | inferred |
| 25 | 0x3febcc | (unique, 0x100000ba, 1) = int_equal((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 1) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3febcc | if ((unique, 0x100000ba, 1)) goto (ram, 0x3febe0, 1) |  | (ram, 0x3febe0, 1), (unique, 0x100000ba, 1) | inferred |
| 27 | 0x3febcc | (unique, 0x100000bb, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)) | (unique, 0x100000bb, 8) | (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 28 | 0x3febcc | (unique, 0x100000c3, 8) = phi((unique, 0x100000d5, 8), (unique, 0x10000046, 8), (register, 0x4048, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000d5, 8), (unique, 0x10000046, 8), (register, 0x4048... | inferred |
| 29 | 0x3febd0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 30 | 0x3febd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x3febd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3febd8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 33 | 0x3febdc | if ((register, 0x108, 1)) goto (ram, 0x3fec08, 1) |  | (ram, 0x3fec08, 1), (register, 0x108, 1) | inferred |
| 34 | 0x3febe0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 35 | 0x3febec | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 36 | 0x3febec | if ((unique, 0x31500, 1)) goto (ram, 0x3febf8, 1) |  | (ram, 0x3febf8, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x3febf4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 38 | 0x3febf4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x5d, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x5d, 4) | inferred |
| 39 | 0x3febf4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x5d, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x5d, 4) | inferred |
| 40 | 0x3febf4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x5d, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x5d, 4) | inferred |
| 41 | 0x3febf8 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3febf8 | if ((unique, 0x31600, 1)) goto (ram, 0x3fec20, 1) |  | (ram, 0x3fec20, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x3febf8 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 44 | 0x3febf8 | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 45 | 0x3febf8 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 46 | 0x3fec00 | *((unique, 0xc000, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4) | exact |
| 47 | 0x3fec00 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x62, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x62, 4) | inferred |
| 48 | 0x3fec00 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x62, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x62, 4) | inferred |
| 49 | 0x3fec00 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x62, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x62, 4) | inferred |
| 50 | 0x3fec00 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 51 | 0x3fec04 | branch((ram, 0x3fec2c, 1)) |  | (ram, 0x3fec2c, 1) | inferred |
| 52 | 0x3fec08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 53 | 0x3fec08 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3fec14 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x100000ed, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x100000ed, 8) | inferred |
| 55 | 0x3fec14 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xbb, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xbb, 4) | inferred |
| 56 | 0x3fec14 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xbb, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xbb, 4) | inferred |
| 57 | 0x3fec14 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xbb, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xbb, 4) | inferred |
| 58 | 0x3fec14 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 59 | 0x3fec14 | (unique, 0x100000ed, 8) = cast((unique, 0x10000086, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000086, 8) | inferred |
| 60 | 0x3fec18 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 61 | 0x3fec18 | if ((unique, 0x31500, 1)) goto (ram, 0x3fec40, 1) |  | (ram, 0x3fec40, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x3fec28 | (ram, 0x9b40e8, 4) = copy((const, 0xa001, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa001, 4) | inferred |
| 63 | 0x3fec2c | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 64 | 0x3fec2c | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 65 | 0x3fec2c | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 66 | 0x3fec34 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x100000e5, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x100000e5, 8) | inferred |
| 67 | 0x3fec34 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x6d, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x6d, 4) | inferred |
| 68 | 0x3fec34 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x6d, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x6d, 4) | inferred |
| 69 | 0x3fec34 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x6d, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x6d, 4) | inferred |
| 70 | 0x3fec34 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 71 | 0x3fec34 | (unique, 0x100000e5, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0x100000e5, 8) | (unique, 0x1000008e, 8) | inferred |
| 72 | 0x3fec38 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 73 | 0x3fec38 | if ((unique, 0x31300, 1)) goto (ram, 0x3fec70, 1) |  | (ram, 0x3fec70, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x3fec40 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 75 | 0x3fec40 | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 76 | 0x3fec40 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 77 | 0x3fec4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 78 | 0x3fec4c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 79 | 0x3fec4c | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 80 | 0x3fec4c | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 81 | 0x3fec4c | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 82 | 0x3fec4c | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 83 | 0x3fec4c | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 84 | 0x3fec4c | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 85 | 0x3fec4c | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 86 | 0x3fec4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 87 | 0x3fec6c | (ram, 0x3303a0, 8)((unique, 0x1000004e, 8), (const, 0x16b, 8), (unique, 0x1000006e, 8), (unique, 0x1000005e, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x1000004e, 8), (const, 0x16b, 8), (un... | inferred |
| 88 | 0x3fec6c | return  |  | (const, 0x1, 4) | inferred |
| 89 | 0x3fec6c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xdc, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xdc, 4) | inferred |
| 90 | 0x3fec6c | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 91 | 0x3fec6c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xdc, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xdc, 4) | inferred |
| 92 | 0x3fec6c | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 93 | 0x3fec6c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xdc, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xdc, 4) | inferred |
| 94 | 0x3fec6c | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 95 | 0x3fec6c | (unique, 0x1000004e, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x1000004e, 8) | (const, 0x8340e5, 8) | inferred |
| 96 | 0x3fec6c | (unique, 0x1000005e, 8) = copy((const, 0x834141, 8)) | (unique, 0x1000005e, 8) | (const, 0x834141, 8) | inferred |
| 97 | 0x3fec6c | (unique, 0x1000006e, 8) = copy((const, 0x834179, 8)) | (unique, 0x1000006e, 8) | (const, 0x834179, 8) | inferred |
| 98 | 0x3fec70 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 99 | 0x3fec70 | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 100 | 0x3fec70 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 101 | 0x3fec8c | (ram, 0x3303a0, 8)((unique, 0x10000056, 8), (const, 0x171, 8), (unique, 0x10000076, 8), (unique, 0x10000066, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000056, 8), (const, 0x171, 8), (un... | inferred |
| 102 | 0x3fec8c | return  |  | (const, 0x1, 4) | inferred |
| 103 | 0x3fec8c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x97, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x97, 4) | inferred |
| 104 | 0x3fec8c | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 105 | 0x3fec8c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x97, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x97, 4) | inferred |
| 106 | 0x3fec8c | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 107 | 0x3fec8c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x97, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x97, 4) | inferred |
| 108 | 0x3fec8c | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 109 | 0x3fec8c | (unique, 0x10000056, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000056, 8) | (const, 0x8340e5, 8) | inferred |
| 110 | 0x3fec8c | (unique, 0x10000066, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000066, 8) | (const, 0x834141, 8) | inferred |
| 111 | 0x3fec8c | (unique, 0x10000076, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x10000076, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3feb60\n0x3feb7c"]
    BB1["Block 1\n0x3fec50\n0x3fec6c"]
    BB2["Block 2\n0x3feb80\n0x3feb90"]
    BB3["Block 3\n0x3feb94\n0x3feba0"]
    BB4["Block 4\n0x3feba4\n0x3febac"]
    BB5["Block 5\n0x3febb0\n0x3febbc"]
    BB6["Block 6\n0x3febcc\n0x3febcc"]
    BB7["Block 7\n0x3febd0\n0x3febdc"]
    BB8["Block 8\n0x3febe0\n0x3febec"]
    BB9["Block 9\n0x3febf0\n0x3febf4"]
    BB10["Block 10\n0x3febf8\n0x3febf8"]
    BB11["Block 11\n0x3fec20\n0x3fec28"]
    BB12["Block 12\n0x3febfc\n0x3fec04"]
    BB13["Block 13\n0x3fec2c\n0x3fec38"]
    BB14["Block 14\n0x3fec3c\n0x3fec4c"]
    BB15["Block 15\n0x3fec08\n0x3fec18"]
    BB16["Block 16\n0x3fec40\n0x3fec4c"]
    BB17["Block 17\n0x3fec70\n0x3fec8c"]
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
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3feb60 | 0x3feb7c | 0 | 2 |
| 1 | 0x3fec50 | 0x3fec6c | 1 | 0 |
| 2 | 0x3feb80 | 0x3feb90 | 1 | 2 |
| 3 | 0x3feb94 | 0x3feba0 | 1 | 1 |
| 4 | 0x3feba4 | 0x3febac | 2 | 2 |
| 5 | 0x3febb0 | 0x3febbc | 1 | 2 |
| 6 | 0x3febcc | 0x3febcc | 3 | 2 |
| 7 | 0x3febd0 | 0x3febdc | 1 | 2 |
| 8 | 0x3febe0 | 0x3febec | 2 | 2 |
| 9 | 0x3febf0 | 0x3febf4 | 1 | 1 |
| 10 | 0x3febf8 | 0x3febf8 | 2 | 2 |
| 11 | 0x3fec20 | 0x3fec28 | 1 | 1 |
| 12 | 0x3febfc | 0x3fec04 | 1 | 1 |
| 13 | 0x3fec2c | 0x3fec38 | 2 | 2 |
| 14 | 0x3fec3c | 0x3fec4c | 1 | 0 |
| 15 | 0x3fec08 | 0x3fec18 | 1 | 2 |
| 16 | 0x3fec40 | 0x3fec4c | 1 | 0 |
| 17 | 0x3fec70 | 0x3fec8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x3feb60\n0x3feb7f"]
    BB1["Block 1\n0x3feb80\n0x3feb93"]
    BB2["Block 2\n0x3feb94\n0x3feba3"]
    BB3["Block 3\n0x3feba4\n0x3febaf"]
    BB4["Block 4\n0x3febb0\n0x3febbf"]
    BB5["Block 5\n0x3febc0\n0x3febc3"]
    BB6["Block 6\n0x3febc4\n0x3febc7"]
    BB7["Block 7\n0x3febc8\n0x3febcf"]
    BB8["Block 8\n0x3febd0\n0x3febdf"]
    BB9["Block 9\n0x3febe0\n0x3febef"]
    BB10["Block 10\n0x3febf0\n0x3febf7"]
    BB11["Block 11\n0x3febf8\n0x3febfb"]
    BB12["Block 12\n0x3febfc\n0x3fec07"]
    BB13["Block 13\n0x3fec08\n0x3fec1b"]
    BB14["Block 14\n0x3fec1c\n0x3fec1f"]
    BB15["Block 15\n0x3fec20\n0x3fec2b"]
    BB16["Block 16\n0x3fec2c\n0x3fec3b"]
    BB17["Block 17\n0x3fec3c\n0x3fec3f"]
    BB18["Block 18\n0x3fec40\n0x3fec4f"]
    BB19["Block 19\n0x3fec50\n0x3fec6f"]
    BB20["Block 20\n0x3fec70\n0x3fec8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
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
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3feb60 | 0x3feb7f | 8 |
| 1 | 0x3feb80 | 0x3feb93 | 5 |
| 2 | 0x3feb94 | 0x3feba3 | 4 |
| 3 | 0x3feba4 | 0x3febaf | 3 |
| 4 | 0x3febb0 | 0x3febbf | 4 |
| 5 | 0x3febc0 | 0x3febc3 | 1 |
| 6 | 0x3febc4 | 0x3febc7 | 1 |
| 7 | 0x3febc8 | 0x3febcf | 2 |
| 8 | 0x3febd0 | 0x3febdf | 4 |
| 9 | 0x3febe0 | 0x3febef | 4 |
| 10 | 0x3febf0 | 0x3febf7 | 2 |
| 11 | 0x3febf8 | 0x3febfb | 1 |
| 12 | 0x3febfc | 0x3fec07 | 3 |
| 13 | 0x3fec08 | 0x3fec1b | 5 |
| 14 | 0x3fec1c | 0x3fec1f | 1 |
| 15 | 0x3fec20 | 0x3fec2b | 3 |
| 16 | 0x3fec2c | 0x3fec3b | 4 |
| 17 | 0x3fec3c | 0x3fec3f | 1 |
| 18 | 0x3fec40 | 0x3fec4f | 4 |
| 19 | 0x3fec50 | 0x3fec6f | 8 |
| 20 | 0x3fec70 | 0x3fec8f | 8 |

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
| 13 | 14 |
| 7 | 15 |
| 15 | 16 |
| 6 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    alcGetDeviceReferenceCount["alcGetDeviceReferenceCount"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcGetDeviceReferenceCount -->|"call"| pthread_mutex_lock_callee
    raise_callee["raise"]
    alcGetDeviceReferenceCount -->|"call"| raise_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcGetDeviceReferenceCount -->|"call"| pthread_mutex_unlock_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcGetDeviceReferenceCount -->|"call"| pthread_mutex_unlock_callee
    __assert2_callee["__assert2"]
    alcGetDeviceReferenceCount -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    alcGetDeviceReferenceCount -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3feb78` | No | Yes | pthread_mutex_lock |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3febf4` | No | Yes | raise |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3fec14` | No | Yes | pthread_mutex_unlock |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3fec34` | No | Yes | pthread_mutex_unlock |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fec6c` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fec8c` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c4b8` | — | — | INDIRECTION | No | Yes |
| `0x89df58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alcGetDeviceReferenceCount | — | WRITE | Yes | Yes |
