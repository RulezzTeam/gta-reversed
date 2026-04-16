# Function: `alcCaptureCloseDevice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ff0c0` |
| **Signature** | `ALCboolean alcCaptureCloseDevice(ALCdevice * Device)` |
| **Return Type** | `typedef ALCboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x3ff0c0` .. `0x3ff203` |

## Function Metadata

**Comment:**

ALc.c:3065
DWARF DIE: 214f5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ff0c0
 * Signature: ALCboolean alcCaptureCloseDevice(ALCdevice * Device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: ALCdevice_DecRef @ 0x3f9e74 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:3065
   DWARF DIE: 214f5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCboolean alcCaptureCloseDevice(ALCdevice *Device)

{
  bool bVar1;
  int iVar2;
  ALCdevice **ppAVar3;
  ALCdevice *pAVar4;
  
                    /* Unresolved local var: ALCdevice * * list@[???] */
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x16b,
              "void EnterCriticalSection(CRITICAL_SECTION *)","ret == 0");
  }
  ppAVar3 = &DeviceList;
  pAVar4 = (ALCdevice *)0x0;
  if (DeviceList != (ALCdevice *)0x0) {
    ppAVar3 = &DeviceList;
    pAVar4 = DeviceList;
    do {
      bVar1 = pAVar4 == Device;
      pAVar4 = *ppAVar3;
      if (bVar1) break;
      ppAVar3 = &(*ppAVar3)->next;
      pAVar4 = *ppAVar3;
    } while (*ppAVar3 != (ALCdevice *)0x0);
  }
  if ((pAVar4 == (ALCdevice *)0x0) || ((*ppAVar3)->Type != Capture)) {
    pAVar4 = *ppAVar3;
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    if (pAVar4 == (ALCdevice *)0x0) {
      LastNullDeviceError = 0xa001;
    }
    else {
      pAVar4->LastError = 0xa001;
    }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
    if (iVar2 == 0) {
      return '\0';
    }
  }
  else {
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    *ppAVar3 = (*ppAVar3)->next;
    iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
    if (iVar2 == 0) {
      ALCdevice_DecRef(Device);
      return '\x01';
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
| 0 | `0x3ff0d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x100000ea, 8)` | Direct function call |
| 1 | `0x3ff0d8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3ff0d8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3ff0d8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3ff0d8` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3ff0d8` | **CAST** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 6 | `0x3ff0dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x3ff0dc` | **CBRANCH** | `` | `(ram, 0x3ff1c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3ff0e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3ff0f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b41e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x3ff0f0` | **CBRANCH** | `` | `(ram, 0x3ff120, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3ff0f0` | **COPY** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x3ff0fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ff100` | **COPY** | `(unique, 0x100000da, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 14 | `0x3ff104` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 15 | `0x3ff104` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3ff104` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100000da, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3ff108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 18 | `0x3ff10c` | **CBRANCH** | `` | `(ram, 0x3ff128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3ff10c` | **COPY** | `(unique, 0x100000e2, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 20 | `0x3ff110` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3ff114` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 22 | `0x3ff118` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 23 | `0x3ff11c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x3ff11c` | **CBRANCH** | `` | `(ram, 0x3ff104, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3ff12c` | **INT_EQUAL** | `(unique, 0x100000c7, 1)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x3ff12c` | **CBRANCH** | `` | `(ram, 0x3ff174, 1), (unique, 0x100000c7, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3ff12c` | **MULTIEQUAL** | `(unique, 0x100000c8, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3ff12c` | **MULTIEQUAL** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000e2, 8), (unique, 0x1000004f, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3ff130` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 30 | `0x3ff134` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x3ff134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3ff138` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 33 | `0x3ff13c` | **CBRANCH** | `` | `(ram, 0x3ff174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3ff140` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 35 | `0x3ff150` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x3ff150` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3ff158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (register, 0x4048, 8)` | Store value to memory address |
| 38 | `0x3ff158` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3ff158` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3ff158` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3ff15c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x100000fa, 8)` | Direct function call |
| 42 | `0x3ff15c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3ff15c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3ff15c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3ff15c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3ff15c` | **CAST** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 47 | `0x3ff160` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x3ff160` | **CBRANCH** | `` | `(ram, 0x3ff1e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3ff168` | **CALL** | `` | `(ram, 0x3f9e74, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x3ff168` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3ff168` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3ff168` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3ff174` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 54 | `0x3ff180` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x3ff180` | **CBRANCH** | `` | `(ram, 0x3ff18c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3ff188` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 57 | `0x3ff188` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3ff188` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3ff188` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3ff18c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x3ff18c` | **CBRANCH** | `` | `(ram, 0x3ff19c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3ff18c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3ff18c` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3ff18c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3ff194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4)` | Store value to memory address |
| 66 | `0x3ff194` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3ff194` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3ff194` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3ff194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3ff198` | **BRANCH** | `` | `(ram, 0x3ff1a8, 1)` | Unconditional jump to target address |
| 71 | `0x3ff1a4` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa001, 4)` | Direct copy/assignment of a value |
| 72 | `0x3ff1a8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3ff1a8` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3ff1a8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3ff1b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x100000f2, 8)` | Direct function call |
| 76 | `0x3ff1b0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3ff1b0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3ff1b0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3ff1b0` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3ff1b0` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 81 | `0x3ff1b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x3ff1b4` | **CBRANCH** | `` | `(ram, 0x3ff1e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3ff1b8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 84 | `0x3ff1b8` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 85 | `0x3ff1b8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 86 | `0x3ff1c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 87 | `0x3ff1c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 88 | `0x3ff1c0` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 89 | `0x3ff1c0` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 90 | `0x3ff1c0` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 91 | `0x3ff1c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 92 | `0x3ff1c0` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 93 | `0x3ff1c0` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 94 | `0x3ff1c0` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 95 | `0x3ff1c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 96 | `0x3ff1e0` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x1000005b, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 97 | `0x3ff1e0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 98 | `0x3ff1e0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3ff1e0` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 100 | `0x3ff1e0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3ff1e0` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 102 | `0x3ff1e0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3ff1e0` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 104 | `0x3ff1e0` | **COPY** | `(unique, 0x1000005b, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 105 | `0x3ff1e0` | **COPY** | `(unique, 0x1000006b, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 106 | `0x3ff1e0` | **COPY** | `(unique, 0x1000007b, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 107 | `0x3ff1e4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3ff1e4` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3ff1e4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3ff200` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000063, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 111 | `0x3ff200` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 112 | `0x3ff200` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3ff200` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 114 | `0x3ff200` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3ff200` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 116 | `0x3ff200` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3ff200` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 118 | `0x3ff200` | **COPY** | `(unique, 0x10000063, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 119 | `0x3ff200` | **COPY** | `(unique, 0x10000073, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 120 | `0x3ff200` | **COPY** | `(unique, 0x10000083, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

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
| Device | (register, 0x4000, 8) | ? | — | 61 | 200 | 139 |
| bVar1 | (register, 0x108, 1) | ? | — | 61 | 66 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 26 | 27 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 109 | 110 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 195 | 196 | 1 |
| ppAVar3 | (unique, 0x23700, 8) | ? | — | 48 | 524 | 476 |
| ppAVar3 | (unique, 0x23700, 8) | ? | — | 33 | 706 | 673 |
| ppAVar3 | (unique, 0x24100, 8) | ? | — | 75 | 706 | 631 |
| ppAVar3 | (unique, 0x100000c8, 8) | ? | — | 84 | 706 | 622 |
| ppAVar3 | (register, 0x4040, 8) | ? | — | 56 | 706 | 650 |
| pAVar4 | (unique, 0x1000004f, 8) | ? | — | 674 | 707 | 33 |
| pAVar4 | (unique, 0x100000d0, 8) | ? | — | 204 | 707 | 503 |
| pAVar4 | (unique, 0x100000da, 8) | ? | — | 545 | 710 | 165 |
| pAVar4 | (unique, 0x100000e2, 8) | ? | — | 707 | 711 | 4 |
| pAVar4 | (register, 0x4048, 8) | ? | — | 61 | 545 | 484 |
| pAVar4 | (register, 0x4048, 8) | ? | — | 77 | 707 | 630 |
| pAVar4 | (register, 0x4098, 8) | ? | — | 84 | 692 | 608 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Device | ALCdevice * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppAVar3 | (unique, 0x100000c8, 8) | 0x3ff12c | LOAD@0x3ff130, LOAD@0x3ff174, LOAD@0x3ff140, STORE@0x3ff158 |
| ppAVar3 | (register, 0x4040, 8) | 0x3ff104 | LOAD@0x3ff104, MULTIEQUAL@0x3ff12c |
| pAVar4 | (unique, 0x100000d0, 8) | 0x3ff12c | INT_EQUAL@0x3ff12c |
| pAVar4 | (register, 0x4048, 8) | 0x3ff104 | INT_EQUAL@0x3ff108 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 43

## Decompiler AST

Nodes: 261 | Edges: 260

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ff0c0 | — |
| block_1 | BlockNode | B1 | 0x3ff1c4 | — |
| block_2 | BlockNode | B2 | 0x3ff0e0 | — |
| block_3 | BlockNode | B3 | 0x3ff0f4 | — |
| block_4 | BlockNode | B4 | 0x3ff104 | — |
| block_5 | BlockNode | B5 | 0x3ff110 | — |
| block_6 | BlockNode | B6 | 0x3ff12c | — |
| block_7 | BlockNode | B7 | 0x3ff130 | — |
| block_8 | BlockNode | B8 | 0x3ff174 | — |
| block_9 | BlockNode | B9 | 0x3ff184 | — |
| block_10 | BlockNode | B10 | 0x3ff18c | — |
| block_11 | BlockNode | B11 | 0x3ff19c | — |
| block_12 | BlockNode | B12 | 0x3ff190 | — |
| block_13 | BlockNode | B13 | 0x3ff1a8 | — |
| block_14 | BlockNode | B14 | 0x3ff1b8 | — |
| block_15 | BlockNode | B15 | 0x3ff140 | — |
| block_16 | BlockNode | B16 | 0x3ff164 | — |
| block_17 | BlockNode | B17 | 0x3ff1e4 | — |
| stmt_0 | StmtNode | call | 0x3ff0d8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ff0d8 | 1 |
| expr_3 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ff0d8 | 2 |
| expr_5 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ff0d8 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ff0d8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ff0d8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ff0dc | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3ff0dc | 7 |
| expr_15 | ExprNode | None (ram, 0x3ff1c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ff0e4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9b41e8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ff0f0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b41e8, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3ff0f0 | 10 |
| expr_21 | ExprNode | None (ram, 0x3ff120, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ff0f0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ff0fc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9b41e8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ff100 | 13 |
| expr_27 | ExprNode | (unique, 0x100000da, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3ff104 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ff104 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ff104 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x100000da, 8), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ff108 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3ff10c | 18 |
| expr_37 | ExprNode | None (ram, 0x3ff128, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ff10c | 19 |
| expr_39 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4058, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ff110 | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (const, 0x16210, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3ff114 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3ff118 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ff11c | 23 |
| expr_47 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3ff11c | 24 |
| expr_49 | ExprNode | None (ram, 0x3ff104, 1), (unique, 0x31400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ff12c | 25 |
| expr_51 | ExprNode | (unique, 0x100000c7, 1) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3ff12c | 26 |
| expr_53 | ExprNode | None (ram, 0x3ff174, 1), (unique, 0x100000c7, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ff12c | 27 |
| expr_55 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4040, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_56 | StmtNode | assignment | 0x3ff12c | 28 |
| expr_57 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000e2, 8), (unique, 0x1000004f, 8), (re... | — | — |
| stmt_58 | StmtNode | load | 0x3ff130 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3ff134 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ff134 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ff138 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3ff13c | 33 |
| expr_67 | ExprNode | None (ram, 0x3ff174, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x3ff140 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3ff150 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ff150 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (const, 0x16210, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3ff158 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ff158 | 38 |
| expr_77 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xc1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ff158 | 39 |
| expr_79 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xc1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ff158 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xc1, 4) | — | — |
| stmt_82 | StmtNode | call | 0x3ff15c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ff15c | 42 |
| expr_85 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xc3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ff15c | 43 |
| expr_87 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xc3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ff15c | 44 |
| expr_89 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xc3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ff15c | 45 |
| expr_91 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ff15c | 46 |
| expr_93 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000093, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ff160 | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3ff160 | 48 |
| expr_97 | ExprNode | None (ram, 0x3ff1e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | call | 0x3ff168 | 49 |
| expr_99 | ExprNode | None (ram, 0x3f9e74, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ff168 | 50 |
| expr_101 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xc8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ff168 | 51 |
| expr_103 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xc8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ff168 | 52 |
| expr_105 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xc8, 4) | — | — |
| stmt_106 | StmtNode | load | 0x3ff174 | 53 |
| expr_107 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ff180 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x3ff180 | 55 |
| expr_111 | ExprNode | None (ram, 0x3ff18c, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | call | 0x3ff188 | 56 |
| expr_113 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ff188 | 57 |
| expr_115 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x5d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ff188 | 58 |
| expr_117 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x5d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ff188 | 59 |
| expr_119 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x5d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ff18c | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x3ff18c | 61 |
| expr_123 | ExprNode | None (ram, 0x3ff19c, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ff18c | 62 |
| expr_125 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ff18c | 63 |
| expr_127 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ff18c | 64 |
| expr_129 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_130 | StmtNode | store | 0x3ff194 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ff194 | 66 |
| expr_133 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x62, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ff194 | 67 |
| expr_135 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x62, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ff194 | 68 |
| expr_137 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x62, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ff194 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x3ff198 | 70 |
| expr_141 | ExprNode | None (ram, 0x3ff1a8, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ff1a4 | 71 |
| expr_143 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa001, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ff1a8 | 72 |
| expr_145 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ff1a8 | 73 |
| expr_147 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ff1a8 | 74 |
| expr_149 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_150 | StmtNode | call | 0x3ff1b0 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x100000f2, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ff1b0 | 76 |
| expr_153 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x6d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ff1b0 | 77 |
| expr_155 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x6d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ff1b0 | 78 |
| expr_157 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x6d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ff1b0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ff1b0 | 80 |
| expr_161 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ff1b4 | 81 |
| expr_163 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x3ff1b4 | 82 |
| expr_165 | ExprNode | None (ram, 0x3ff1e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ff1b8 | 83 |
| expr_167 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ff1b8 | 84 |
| expr_169 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ff1b8 | 85 |
| expr_171 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_172 | StmtNode | return | 0x3ff1c0 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ff1c0 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ff1c0 | 88 |
| expr_177 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ff1c0 | 89 |
| expr_179 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ff1c0 | 90 |
| expr_181 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ff1c0 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ff1c0 | 92 |
| expr_185 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ff1c0 | 93 |
| expr_187 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ff1c0 | 94 |
| expr_189 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_190 | StmtNode | return | 0x3ff1c0 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | call | 0x3ff1e0 | 96 |
| expr_193 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x1000005b, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_194 | StmtNode | return | 0x3ff1e0 | 97 |
| expr_195 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ff1e0 | 98 |
| expr_197 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xe8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ff1e0 | 99 |
| expr_199 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ff1e0 | 100 |
| expr_201 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xe8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ff1e0 | 101 |
| expr_203 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ff1e0 | 102 |
| expr_205 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xe8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ff1e0 | 103 |
| expr_207 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ff1e0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000005b, 8) (const, 0x8340e5, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ff1e0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000006b, 8) (const, 0x834141, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ff1e0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000007b, 8) (const, 0x834179, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ff1e4 | 107 |
| expr_215 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ff1e4 | 108 |
| expr_217 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ff1e4 | 109 |
| expr_219 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_220 | StmtNode | call | 0x3ff200 | 110 |
| expr_221 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000063, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_222 | StmtNode | return | 0x3ff200 | 111 |
| expr_223 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ff200 | 112 |
| expr_225 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x95, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ff200 | 113 |
| expr_227 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ff200 | 114 |
| expr_229 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x95, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ff200 | 115 |
| expr_231 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ff200 | 116 |
| expr_233 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x95, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ff200 | 117 |
| expr_235 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ff200 | 118 |
| expr_237 | ExprNode | (unique, 0x10000063, 8) (const, 0x8340e5, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ff200 | 119 |
| expr_239 | ExprNode | (unique, 0x10000073, 8) (const, 0x834141, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ff200 | 120 |
| expr_241 | ExprNode | (unique, 0x10000083, 8) (const, 0x8341a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ff0d8 | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x100000ea, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x100000ea, 8) | inferred |
| 1 | 0x3ff0d8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x1a, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x1a, 4) | inferred |
| 2 | 0x3ff0d8 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x1a, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x1a, 4) | inferred |
| 3 | 0x3ff0d8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x1a, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x1a, 4) | inferred |
| 4 | 0x3ff0d8 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 5 | 0x3ff0d8 | (unique, 0x100000ea, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000008b, 8) | inferred |
| 6 | 0x3ff0dc | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3ff0dc | if ((unique, 0x31300, 1)) goto (ram, 0x3ff1c4, 1) |  | (ram, 0x3ff1c4, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x3ff0e4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41e8, 8) | inferred |
| 9 | 0x3ff0f0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b41e8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b41e8, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3ff0f0 | if ((unique, 0x31600, 1)) goto (ram, 0x3ff120, 1) |  | (ram, 0x3ff120, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3ff0f0 | (unique, 0x1000004f, 8) = copy((const, 0x0, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x3ff0fc | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41e8, 8) | inferred |
| 13 | 0x3ff100 | (unique, 0x100000da, 8) = copy((ram, 0x9b41e8, 8)) | (unique, 0x100000da, 8) | (ram, 0x9b41e8, 8) | inferred |
| 14 | 0x3ff104 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 15 | 0x3ff104 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 16 | 0x3ff104 | (register, 0x4048, 8) = phi((unique, 0x100000da, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x100000da, 8), (register, 0x4048, 8) | inferred |
| 17 | 0x3ff108 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x3ff10c | if ((register, 0x108, 1)) goto (ram, 0x3ff128, 1) |  | (ram, 0x3ff128, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3ff10c | (unique, 0x100000e2, 8) = copy((register, 0x4058, 8)) | (unique, 0x100000e2, 8) | (register, 0x4058, 8) | inferred |
| 20 | 0x3ff110 | (unique, 0x24100, 8) = ptrsub((register, 0x4058, 8), (const, 0x16210, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (const, 0x16210, 8) | inferred |
| 21 | 0x3ff114 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 22 | 0x3ff118 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 23 | 0x3ff11c | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3ff11c | if ((unique, 0x31400, 1)) goto (ram, 0x3ff104, 1) |  | (ram, 0x3ff104, 1), (unique, 0x31400, 1) | inferred |
| 25 | 0x3ff12c | (unique, 0x100000c7, 1) = int_equal((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 1) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3ff12c | if ((unique, 0x100000c7, 1)) goto (ram, 0x3ff174, 1) |  | (ram, 0x3ff174, 1), (unique, 0x100000c7, 1) | inferred |
| 27 | 0x3ff12c | (unique, 0x100000c8, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)) | (unique, 0x100000c8, 8) | (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 28 | 0x3ff12c | (unique, 0x100000d0, 8) = phi((unique, 0x100000e2, 8), (unique, 0x1000004f, 8), (register, 0x4048, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000e2, 8), (unique, 0x1000004f, 8), (register, 0x4048... | inferred |
| 29 | 0x3ff130 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 30 | 0x3ff134 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x3ff134 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3ff138 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 33 | 0x3ff13c | if ((register, 0x108, 1)) goto (ram, 0x3ff174, 1) |  | (ram, 0x3ff174, 1), (register, 0x108, 1) | inferred |
| 34 | 0x3ff140 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 35 | 0x3ff150 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x3ff150 | (unique, 0xe300, 8) = ptrsub((register, 0x4048, 8), (const, 0x16210, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (const, 0x16210, 8) | inferred |
| 37 | 0x3ff158 | *((unique, 0x100000c8, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (register, 0x4048, 8) | exact |
| 38 | 0x3ff158 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xc1, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xc1, 4) | inferred |
| 39 | 0x3ff158 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xc1, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xc1, 4) | inferred |
| 40 | 0x3ff158 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xc1, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xc1, 4) | inferred |
| 41 | 0x3ff15c | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x100000fa, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x100000fa, 8) | inferred |
| 42 | 0x3ff15c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xc3, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xc3, 4) | inferred |
| 43 | 0x3ff15c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xc3, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xc3, 4) | inferred |
| 44 | 0x3ff15c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xc3, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xc3, 4) | inferred |
| 45 | 0x3ff15c | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 46 | 0x3ff15c | (unique, 0x100000fa, 8) = cast((unique, 0x10000093, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000093, 8) | inferred |
| 47 | 0x3ff160 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x3ff160 | if ((unique, 0x31300, 1)) goto (ram, 0x3ff1e4, 1) |  | (ram, 0x3ff1e4, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x3ff168 | (ram, 0x3f9e74, 8)((register, 0x4000, 8)) |  | (ram, 0x3f9e74, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x3ff168 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xc8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xc8, 4) | inferred |
| 51 | 0x3ff168 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xc8, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xc8, 4) | inferred |
| 52 | 0x3ff168 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xc8, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xc8, 4) | inferred |
| 53 | 0x3ff174 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 54 | 0x3ff180 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 55 | 0x3ff180 | if ((unique, 0x31500, 1)) goto (ram, 0x3ff18c, 1) |  | (ram, 0x3ff18c, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x3ff188 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 57 | 0x3ff188 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x5d, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x5d, 4) | inferred |
| 58 | 0x3ff188 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x5d, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x5d, 4) | inferred |
| 59 | 0x3ff188 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x5d, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x5d, 4) | inferred |
| 60 | 0x3ff18c | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3ff18c | if ((unique, 0x31600, 1)) goto (ram, 0x3ff19c, 1) |  | (ram, 0x3ff19c, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x3ff18c | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 63 | 0x3ff18c | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 64 | 0x3ff18c | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 65 | 0x3ff194 | *((unique, 0xc000, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4) | exact |
| 66 | 0x3ff194 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x62, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x62, 4) | inferred |
| 67 | 0x3ff194 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x62, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x62, 4) | inferred |
| 68 | 0x3ff194 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x62, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x62, 4) | inferred |
| 69 | 0x3ff194 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 70 | 0x3ff198 | branch((ram, 0x3ff1a8, 1)) |  | (ram, 0x3ff1a8, 1) | inferred |
| 71 | 0x3ff1a4 | (ram, 0x9b40e8, 4) = copy((const, 0xa001, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa001, 4) | inferred |
| 72 | 0x3ff1a8 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 73 | 0x3ff1a8 | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 74 | 0x3ff1a8 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 75 | 0x3ff1b0 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x100000f2, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x100000f2, 8) | inferred |
| 76 | 0x3ff1b0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x6d, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x6d, 4) | inferred |
| 77 | 0x3ff1b0 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x6d, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x6d, 4) | inferred |
| 78 | 0x3ff1b0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x6d, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x6d, 4) | inferred |
| 79 | 0x3ff1b0 | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 80 | 0x3ff1b0 | (unique, 0x100000f2, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x100000f2, 8) | (unique, 0x1000009b, 8) | inferred |
| 81 | 0x3ff1b4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 82 | 0x3ff1b4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ff1e4, 1) |  | (ram, 0x3ff1e4, 1), (unique, 0x31300, 1) | inferred |
| 83 | 0x3ff1b8 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 84 | 0x3ff1b8 | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 85 | 0x3ff1b8 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 86 | 0x3ff1c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 87 | 0x3ff1c0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 88 | 0x3ff1c0 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 89 | 0x3ff1c0 | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 90 | 0x3ff1c0 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 91 | 0x3ff1c0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 92 | 0x3ff1c0 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 93 | 0x3ff1c0 | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 94 | 0x3ff1c0 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 95 | 0x3ff1c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 96 | 0x3ff1e0 | (ram, 0x3303a0, 8)((unique, 0x1000005b, 8), (const, 0x16b, 8), (unique, 0x1000007b, 8), (unique, 0x1000006b, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x1000005b, 8), (const, 0x16b, 8), (un... | inferred |
| 97 | 0x3ff1e0 | return  |  | (const, 0x1, 4) | inferred |
| 98 | 0x3ff1e0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xe8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xe8, 4) | inferred |
| 99 | 0x3ff1e0 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 100 | 0x3ff1e0 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xe8, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xe8, 4) | inferred |
| 101 | 0x3ff1e0 | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 102 | 0x3ff1e0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xe8, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xe8, 4) | inferred |
| 103 | 0x3ff1e0 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 104 | 0x3ff1e0 | (unique, 0x1000005b, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x1000005b, 8) | (const, 0x8340e5, 8) | inferred |
| 105 | 0x3ff1e0 | (unique, 0x1000006b, 8) = copy((const, 0x834141, 8)) | (unique, 0x1000006b, 8) | (const, 0x834141, 8) | inferred |
| 106 | 0x3ff1e0 | (unique, 0x1000007b, 8) = copy((const, 0x834179, 8)) | (unique, 0x1000007b, 8) | (const, 0x834179, 8) | inferred |
| 107 | 0x3ff1e4 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 108 | 0x3ff1e4 | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 109 | 0x3ff1e4 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 110 | 0x3ff200 | (ram, 0x3303a0, 8)((unique, 0x10000063, 8), (const, 0x171, 8), (unique, 0x10000083, 8), (unique, 0x10000073, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000063, 8), (const, 0x171, 8), (un... | inferred |
| 111 | 0x3ff200 | return  |  | (const, 0x1, 4) | inferred |
| 112 | 0x3ff200 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x95, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x95, 4) | inferred |
| 113 | 0x3ff200 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 114 | 0x3ff200 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x95, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x95, 4) | inferred |
| 115 | 0x3ff200 | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 116 | 0x3ff200 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x95, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x95, 4) | inferred |
| 117 | 0x3ff200 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 118 | 0x3ff200 | (unique, 0x10000063, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000063, 8) | (const, 0x8340e5, 8) | inferred |
| 119 | 0x3ff200 | (unique, 0x10000073, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000073, 8) | (const, 0x834141, 8) | inferred |
| 120 | 0x3ff200 | (unique, 0x10000083, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x10000083, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3ff0c0\n0x3ff0dc"]
    BB1["Block 1\n0x3ff1c4\n0x3ff1e0"]
    BB2["Block 2\n0x3ff0e0\n0x3ff0f0"]
    BB3["Block 3\n0x3ff0f4\n0x3ff100"]
    BB4["Block 4\n0x3ff104\n0x3ff10c"]
    BB5["Block 5\n0x3ff110\n0x3ff11c"]
    BB6["Block 6\n0x3ff12c\n0x3ff12c"]
    BB7["Block 7\n0x3ff130\n0x3ff13c"]
    BB8["Block 8\n0x3ff174\n0x3ff180"]
    BB9["Block 9\n0x3ff184\n0x3ff188"]
    BB10["Block 10\n0x3ff18c\n0x3ff18c"]
    BB11["Block 11\n0x3ff19c\n0x3ff1a4"]
    BB12["Block 12\n0x3ff190\n0x3ff198"]
    BB13["Block 13\n0x3ff1a8\n0x3ff1b4"]
    BB14["Block 14\n0x3ff1b8\n0x3ff1c0"]
    BB15["Block 15\n0x3ff140\n0x3ff160"]
    BB16["Block 16\n0x3ff164\n0x3ff1c0"]
    BB17["Block 17\n0x3ff1e4\n0x3ff200"]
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
| 0 | 0x3ff0c0 | 0x3ff0dc | 0 | 2 |
| 1 | 0x3ff1c4 | 0x3ff1e0 | 1 | 0 |
| 2 | 0x3ff0e0 | 0x3ff0f0 | 1 | 2 |
| 3 | 0x3ff0f4 | 0x3ff100 | 1 | 1 |
| 4 | 0x3ff104 | 0x3ff10c | 2 | 2 |
| 5 | 0x3ff110 | 0x3ff11c | 1 | 2 |
| 6 | 0x3ff12c | 0x3ff12c | 3 | 2 |
| 7 | 0x3ff130 | 0x3ff13c | 1 | 2 |
| 8 | 0x3ff174 | 0x3ff180 | 2 | 2 |
| 9 | 0x3ff184 | 0x3ff188 | 1 | 1 |
| 10 | 0x3ff18c | 0x3ff18c | 2 | 2 |
| 11 | 0x3ff19c | 0x3ff1a4 | 1 | 1 |
| 12 | 0x3ff190 | 0x3ff198 | 1 | 1 |
| 13 | 0x3ff1a8 | 0x3ff1b4 | 2 | 2 |
| 14 | 0x3ff1b8 | 0x3ff1c0 | 1 | 0 |
| 15 | 0x3ff140 | 0x3ff160 | 1 | 2 |
| 16 | 0x3ff164 | 0x3ff1c0 | 1 | 0 |
| 17 | 0x3ff1e4 | 0x3ff200 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x3ff0c0\n0x3ff0df"]
    BB1["Block 1\n0x3ff0e0\n0x3ff0f3"]
    BB2["Block 2\n0x3ff0f4\n0x3ff103"]
    BB3["Block 3\n0x3ff104\n0x3ff10f"]
    BB4["Block 4\n0x3ff110\n0x3ff11f"]
    BB5["Block 5\n0x3ff120\n0x3ff123"]
    BB6["Block 6\n0x3ff124\n0x3ff127"]
    BB7["Block 7\n0x3ff128\n0x3ff12f"]
    BB8["Block 8\n0x3ff130\n0x3ff13f"]
    BB9["Block 9\n0x3ff140\n0x3ff163"]
    BB10["Block 10\n0x3ff164\n0x3ff173"]
    BB11["Block 11\n0x3ff174\n0x3ff183"]
    BB12["Block 12\n0x3ff184\n0x3ff18b"]
    BB13["Block 13\n0x3ff18c\n0x3ff18f"]
    BB14["Block 14\n0x3ff190\n0x3ff19b"]
    BB15["Block 15\n0x3ff19c\n0x3ff1a7"]
    BB16["Block 16\n0x3ff1a8\n0x3ff1b7"]
    BB17["Block 17\n0x3ff1b8\n0x3ff1c3"]
    BB18["Block 18\n0x3ff1c4\n0x3ff1e3"]
    BB19["Block 19\n0x3ff1e4\n0x3ff203"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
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
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ff0c0 | 0x3ff0df | 8 |
| 1 | 0x3ff0e0 | 0x3ff0f3 | 5 |
| 2 | 0x3ff0f4 | 0x3ff103 | 4 |
| 3 | 0x3ff104 | 0x3ff10f | 3 |
| 4 | 0x3ff110 | 0x3ff11f | 4 |
| 5 | 0x3ff120 | 0x3ff123 | 1 |
| 6 | 0x3ff124 | 0x3ff127 | 1 |
| 7 | 0x3ff128 | 0x3ff12f | 2 |
| 8 | 0x3ff130 | 0x3ff13f | 4 |
| 9 | 0x3ff140 | 0x3ff163 | 9 |
| 10 | 0x3ff164 | 0x3ff173 | 4 |
| 11 | 0x3ff174 | 0x3ff183 | 4 |
| 12 | 0x3ff184 | 0x3ff18b | 2 |
| 13 | 0x3ff18c | 0x3ff18f | 1 |
| 14 | 0x3ff190 | 0x3ff19b | 3 |
| 15 | 0x3ff19c | 0x3ff1a7 | 3 |
| 16 | 0x3ff1a8 | 0x3ff1b7 | 4 |
| 17 | 0x3ff1b8 | 0x3ff1c3 | 3 |
| 18 | 0x3ff1c4 | 0x3ff1e3 | 8 |
| 19 | 0x3ff1e4 | 0x3ff203 | 8 |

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
| parameter | Device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (ram, 0x3f9e74, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
    alcCaptureCloseDevice["alcCaptureCloseDevice"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcCaptureCloseDevice -->|"call"| pthread_mutex_lock_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcCaptureCloseDevice -->|"call"| pthread_mutex_unlock_callee
    ALCdevice_DecRef_callee["ALCdevice_DecRef"]
    alcCaptureCloseDevice -->|"call"| ALCdevice_DecRef_callee
    raise_callee["raise"]
    alcCaptureCloseDevice -->|"call"| raise_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcCaptureCloseDevice -->|"call"| pthread_mutex_unlock_callee
    __assert2_callee["__assert2"]
    alcCaptureCloseDevice -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    alcCaptureCloseDevice -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3ff0d8` | No | Yes | pthread_mutex_lock |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3ff15c` | No | Yes | pthread_mutex_unlock |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` | `0x3ff168` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ff188` | No | Yes | raise |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3ff1b0` | No | Yes | pthread_mutex_unlock |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3ff1e0` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3ff200` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922d88` | — | — | DATA | No | Yes |
| `0x86c4c8` | — | — | INDIRECTION | No | Yes |
| `0x89dfa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alcCaptureCloseDevice | — | WRITE | Yes | Yes |
