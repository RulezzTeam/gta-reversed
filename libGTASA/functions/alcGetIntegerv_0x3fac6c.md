# Function: `alcGetIntegerv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fac6c` |
| **Signature** | `void alcGetIntegerv(ALCdevice * device, ALCenum param, ALsizei size, ALCint * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 270 |
| **Body Range** | `0x3fac6c` .. `0x3fb0a3` |

## Function Metadata

**Comment:**

ALc.c:2231
DWARF DIE: 2129e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fac6c
 * Signature: void alcGetIntegerv(ALCdevice * device, ALCenum param, ALsizei size, ALCint * data)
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
 * TYPE: typedef ALCenum int | typedef ALCenum int
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALCint * | ALCint
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: DeviceType | DeviceType
 * TYPE: char | char
 * TYPE: DevFmtType | DevFmtType
 * TYPE: int | int
 * TYPE: typedef ALCuint uint | typedef ALCuint uint
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:2231
   DWARF DIE: 2129e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alcGetIntegerv(ALCdevice *device,ALCenum param,ALsizei size,ALCint *data)

{
  RefCount RVar1;
  DeviceType DVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ALCuint AVar7;
  DevFmtType DVar8;
  ALCdevice **ppAVar9;
  ALCdevice *device_00;
  
                    /* Begin: inline ALCdevice * VerifyDevice(ALCdevice * device)
                       Unresolved local var: ALCdevice * tmpDevice@[???] */
  if (device == (ALCdevice *)0x0) {
    device_00 = (ALCdevice *)0x0;
    if (size != 0) goto LAB_003fad28;
LAB_003fad94:
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    if (device_00 == (ALCdevice *)0x0) {
      LastNullDeviceError = 0xa004;
      return;
    }
LAB_003fadac:
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    device_00->LastError = 0xa004;
    goto LAB_003fb04c;
  }
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x16b,
              "void EnterCriticalSection(CRITICAL_SECTION *)","ret == 0");
  }
  ppAVar9 = &DeviceList;
  do {
    device_00 = *ppAVar9;
    if (device_00 == (ALCdevice *)0x0) break;
    ppAVar9 = &device_00->next;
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
  iVar6 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x171,
              "void LeaveCriticalSection(CRITICAL_SECTION *)","ret == 0");
  }
  if (size == 0) goto LAB_003fad94;
LAB_003fad28:
  if (data == (ALCint *)0x0) goto LAB_003fad94;
  if (device_00 == (ALCdevice *)0x0) {
    uVar5 = param - 0x1000;
    if (uVar5 < 0x12) {
      if ((1 << (ulong)(uVar5 & 0x1f) & 0x3038cU) != 0) goto LAB_003fae00;
      if ((uVar5 == 0) || (uVar5 == 1)) {
        *data = 1;
        return;
      }
    }
    if ((1 < param - 0x1990U) && (param != 0x312)) {
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
      if (TrapALCError != '\0') {
        raise(5);
      }
      LastNullDeviceError = 0xa003;
      return;
    }
LAB_003fae00:
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    LastNullDeviceError = 0xa001;
    return;
  }
  DVar2 = device_00->Type;
  if (DVar2 == Capture) {
    if (param != 0x313) {
      if (param == 0x312) {
        (*device_00->Funcs->Lock)(device_00);
        AVar7 = (*device_00->Funcs->AvailableSamples)(device_00);
        *data = AVar7;
        (*device_00->Funcs->Unlock)(device_00);
        goto LAB_003fb04c;
      }
      goto switchD_003fae68_caseD_1004;
    }
LAB_003faf14:
    DVar8 = (DevFmtType)device_00->Connected;
    goto LAB_003faf18;
  }
  if (0x198f < param) {
    if (param < 0x20001) {
      if (param == 0x1990) {
        if (DVar2 != Loopback) goto LAB_003fafac;
        DVar8 = device_00->FmtChans;
      }
      else {
        if (param != 0x1991) goto switchD_003fae68_caseD_1004;
        if (DVar2 != Loopback) goto LAB_003fafac;
        DVar8 = device_00->FmtType;
      }
    }
    else {
      if (param == 0x20001) goto switchD_003fae68_caseD_1000;
      if (param == 0x20002) goto LAB_003faf84;
      if (param != 0x20003) goto switchD_003fae68_caseD_1004;
      DVar8 = device_00->NumAuxSends;
    }
    goto LAB_003faf18;
  }
  switch(param) {
  case 0x1000:
  case 0x1001:
switchD_003fae68_caseD_1000:
    DVar8 = 1;
    break;
  case 0x1002:
    DVar8 = 0xd;
    break;
  case 0x1003:
    if (0xc < size) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int i@[???] */
      *data = 0x1007;
      data[1] = device_00->Frequency;
      if (device_00->Type == Loopback) {
        data[2] = 0x1990;
        data[3] = device_00->FmtChans;
        data[4] = 0x1991;
        DVar8 = device_00->FmtType;
      }
      else {
        data[2] = 0x1008;
        DVar8 = 0;
        uVar5 = 0;
        if (device_00->UpdateSize != 0) {
          uVar5 = device_00->Frequency / device_00->UpdateSize;
        }
        data[3] = uVar5;
        data[4] = 0x1009;
      }
      data[5] = DVar8;
      data[6] = 0x1010;
      data[7] = device_00->NumMonoSources;
      data[8] = 0x1011;
      data[9] = device_00->NumStereoSources;
      data[10] = 0x20003;
      data[0xb] = device_00->NumAuxSends;
      data[0xc] = 0;
      goto LAB_003fb04c;
    }
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    goto LAB_003fadac;
  case 0x1004:
  case 0x1005:
  case 0x1006:
  case 0x100a:
  case 0x100b:
  case 0x100c:
  case 0x100d:
  case 0x100e:
  case 0x100f:
    goto switchD_003fae68_caseD_1004;
  case 0x1007:
    DVar8 = device_00->Frequency;
    break;
  case 0x1008:
    if (DVar2 == Loopback) goto LAB_003fafac;
    DVar8 = 0;
    if (device_00->UpdateSize != 0) {
      DVar8 = device_00->Frequency / device_00->UpdateSize;
    }
    break;
  case 0x1009:
    if (DVar2 != Loopback) {
LAB_003faf84:
      *data = 0;
      goto LAB_003fb04c;
    }
LAB_003fafac:
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    device_00->LastError = 0xa001;
    goto LAB_003fb04c;
  case 0x1010:
    DVar8 = device_00->NumMonoSources;
    break;
  case 0x1011:
    DVar8 = device_00->NumStereoSources;
    break;
  default:
    if (param == 0x313) goto LAB_003faf14;
    goto switchD_003fae68_caseD_1004;
  }
LAB_003faf18:
  *data = DVar8;
LAB_003fb04c:
  ALCdevice_DecRef(device_00);
  return;
switchD_003fae68_caseD_1004:
  if (TrapALCError != '\0') {
    raise(5);
  }
  device_00->LastError = 0xa003;
  goto LAB_003fb04c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fac90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3fac90` | **CBRANCH** | `` | `(ram, 0x3fad8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3fac9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x100002d5, 8)` | Direct function call |
| 3 | `0x3fac9c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3fac9c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3fac9c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3fac9c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3fac9c` | **CAST** | `(unique, 0x100002d5, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 8 | `0x3faca0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3faca0` | **CBRANCH** | `` | `(ram, 0x3fb064, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3facac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3facb4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 12 | `0x3facb4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3facb8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x3facb8` | **CBRANCH** | `` | `(ram, 0x3facc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3facbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3facc0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3facc4` | **CBRANCH** | `` | `(ram, 0x3facb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3facc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x3facc8` | **CBRANCH** | `` | `(ram, 0x3fad14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3faccc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 21 | `0x3faccc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3faccc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3faccc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3faccc` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3facd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x3facd4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x3facd4` | **CALLOTHER** | `(unique, 0x100002dd, 1)` | `(const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x3facd4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3facd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 30 | `0x3facd4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x3facd4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3facd4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3facd4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3facd4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3facd4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3facd4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3facd4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3facd4` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3facd4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002dd, 1)` | Type cast without changing bit representation |
| 40 | `0x3facd8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x3facd8` | **CBRANCH** | `` | `(ram, 0x3faccc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3face8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 43 | `0x3facec` | **CBRANCH** | `` | `(ram, 0x3fad14, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3facfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x3facfc` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x3fad10` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000104, 8), (unique, 0x1000010c, 8),...` | Direct function call |
| 47 | `0x3fad10` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3fad10` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3fad10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3fad10` | **COPY** | `(unique, 0x10000104, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 51 | `0x3fad10` | **COPY** | `(unique, 0x1000010c, 8)` | `(const, 0x833bc3, 8)` | Direct copy/assignment of a value |
| 52 | `0x3fad10` | **COPY** | `(unique, 0x10000114, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 53 | `0x3fad14` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3fad14` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3fad14` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3fad1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x100002de, 8)` | Direct function call |
| 57 | `0x3fad1c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3fad1c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3fad1c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3fad1c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3fad1c` | **CAST** | `(unique, 0x100002de, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 62 | `0x3fad20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x3fad20` | **CBRANCH** | `` | `(ram, 0x3fb084, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3fad24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x3fad24` | **CBRANCH** | `` | `(ram, 0x3fad94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3fad28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x3fad28` | **CBRANCH** | `` | `(ram, 0x3fad94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3fad28` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3fad28` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3fad28` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3fad28` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3fad2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x3fad2c` | **CBRANCH** | `` | `(ram, 0x3fadb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3fad30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x3fad30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3fad34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 77 | `0x3fad38` | **CBRANCH** | `` | `(ram, 0x3fae40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3fad3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x313, 4)` | Integer inequality comparison (!=) |
| 79 | `0x3fad40` | **CBRANCH** | `` | `(ram, 0x3faf14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3fad44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x312, 4)` | Integer equality comparison (==) |
| 81 | `0x3fad48` | **CBRANCH** | `` | `(ram, 0x3faf20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3fad54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x3fad54` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4098, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3fad5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x3fad5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3fad60` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 87 | `0x3fad60` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3fad60` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3fad60` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3fad64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 91 | `0x3fad64` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4098, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3fad6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x3fad6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3fad70` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 95 | `0x3fad70` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3fad70` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3fad70` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3fad74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 4)` | Store value to memory address |
| 99 | `0x3fad74` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3fad74` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3fad74` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3fad78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 103 | `0x3fad78` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4098, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3fad80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x3fad80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3fad84` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 107 | `0x3fad84` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3fad84` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3fad84` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3fad88` | **BRANCH** | `` | `(ram, 0x3fb04c, 1)` | Unconditional jump to target address |
| 111 | `0x3fad8c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 112 | `0x3fad90` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 113 | `0x3fad90` | **CBRANCH** | `` | `(ram, 0x3fad28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3fad94` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3fad94` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3fad94` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3fad94` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3fad9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 119 | `0x3fad9c` | **CBRANCH** | `` | `(ram, 0x3fada8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 120 | `0x3fada4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 121 | `0x3fada4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3fada4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3fada4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3fada8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 125 | `0x3fada8` | **CBRANCH** | `` | `(ram, 0x3fae20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3fada8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3fada8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3fada8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3fadac` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3fadac` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3fadac` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3fadac` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3fadb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa004, 4)` | Store value to memory address |
| 134 | `0x3fadb0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3fadb0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3fadb0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3fadb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3fadb4` | **BRANCH** | `` | `(ram, 0x3fb04c, 1)` | Unconditional jump to target address |
| 139 | `0x3fadb8` | **INT_SUB** | `(unique, 0x79000, 4)` | `(register, 0x4008, 4), (const, 0x1000, 4)` | Integer subtraction |
| 140 | `0x3fadc0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x79000, 4), (const, 0x12, 4)` | Unsigned integer less-than (<) |
| 141 | `0x3fadc0` | **CBRANCH** | `` | `(ram, 0x3fade8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x3fadcc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 143 | `0x3fadcc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 144 | `0x3fadcc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 145 | `0x3fadd4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x3038c, 4)` | Bitwise AND |
| 146 | `0x3fadd8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 147 | `0x3fadd8` | **CBRANCH** | `` | `(ram, 0x3fae00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3faddc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 149 | `0x3faddc` | **CBRANCH** | `` | `(ram, 0x3faee0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 150 | `0x3fade0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x79000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 151 | `0x3fade4` | **CBRANCH** | `` | `(ram, 0x3faee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3fadec` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1990, 4)` | Integer subtraction |
| 153 | `0x3fadf0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 154 | `0x3fadf4` | **CBRANCH** | `` | `(ram, 0x3fae00, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 155 | `0x3fadf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x312, 4)` | Integer inequality comparison (!=) |
| 156 | `0x3fadfc` | **CBRANCH** | `` | `(ram, 0x3faeec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x3fae08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 158 | `0x3fae08` | **CBRANCH** | `` | `(ram, 0x3fae14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 159 | `0x3fae10` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 160 | `0x3fae10` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3fae10` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3fae10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3fae14` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3fae14` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3fae2c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 166 | `0x3fae2c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 167 | `0x3fae2c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 168 | `0x3fae3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 169 | `0x3fae3c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 170 | `0x3fae3c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 171 | `0x3fae3c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 172 | `0x3fae3c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 173 | `0x3fae3c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 174 | `0x3fae3c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 175 | `0x3fae3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 176 | `0x3fae3c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa001, 4)` | Direct copy/assignment of a value |
| 177 | `0x3fae3c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 178 | `0x3fae3c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 179 | `0x3fae3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 180 | `0x3fae3c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 181 | `0x3fae3c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 182 | `0x3fae3c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 183 | `0x3fae3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 184 | `0x3fae48` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x198f, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 185 | `0x3fae48` | **CBRANCH** | `` | `(ram, 0x3fae74, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 186 | `0x3fae68` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 187 | `0x3fae6c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 188 | `0x3fae70` | **BRANCH** | `` | `(ram, 0x3faf18, 1)` | Unconditional jump to target address |
| 189 | `0x3fae78` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x20001, 4)` | Signed integer less-than (<) |
| 190 | `0x3fae78` | **CBRANCH** | `` | `(ram, 0x3faeb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 191 | `0x3fae84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x20001, 4)` | Integer equality comparison (==) |
| 192 | `0x3fae88` | **CBRANCH** | `` | `(ram, 0x3faeb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x3fae90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x20002, 4)` | Integer equality comparison (==) |
| 194 | `0x3fae94` | **CBRANCH** | `` | `(ram, 0x3faf84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x3faea0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x20003, 4)` | Integer inequality comparison (!=) |
| 196 | `0x3faea4` | **CBRANCH** | `` | `(ram, 0x3faf20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x3faea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x3faea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3faeac` | **BRANCH** | `` | `(ram, 0x3faf18, 1)` | Unconditional jump to target address |
| 200 | `0x3faeb0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 201 | `0x3faeb4` | **BRANCH** | `` | `(ram, 0x3faf18, 1)` | Unconditional jump to target address |
| 202 | `0x3faebc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1990, 4)` | Integer equality comparison (==) |
| 203 | `0x3faec0` | **CBRANCH** | `` | `(ram, 0x3faf9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x3faec8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1991, 4)` | Integer inequality comparison (!=) |
| 205 | `0x3faecc` | **CBRANCH** | `` | `(ram, 0x3faf20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3faed0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 207 | `0x3faed4` | **CBRANCH** | `` | `(ram, 0x3fafac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x3faed8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x3faed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3faedc` | **BRANCH** | `` | `(ram, 0x3faf18, 1)` | Unconditional jump to target address |
| 211 | `0x3faee4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 4)` | Store value to memory address |
| 212 | `0x3faee4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3faee4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3faee4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3faef4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 216 | `0x3faef4` | **CBRANCH** | `` | `(ram, 0x3faf00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 217 | `0x3faefc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 218 | `0x3faefc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3faefc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3faefc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3faf00` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3faf00` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3faf0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x313, 4)` | Integer equality comparison (==) |
| 224 | `0x3faf10` | **CBRANCH** | `` | `(ram, 0x3faf20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x3faf14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 226 | `0x3faf14` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 227 | `0x3faf14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3faf18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4)` | Store value to memory address |
| 229 | `0x3faf18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4), (register, 0x4040, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3faf18` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3faf18` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3faf18` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3faf1c` | **BRANCH** | `` | `(ram, 0x3fb04c, 1)` | Unconditional jump to target address |
| 234 | `0x3faf28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 235 | `0x3faf28` | **CBRANCH** | `` | `(ram, 0x3faf34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 236 | `0x3faf30` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 237 | `0x3faf30` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3faf30` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3faf30` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3faf34` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3faf34` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3faf34` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3faf38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa003, 4)` | Store value to memory address |
| 244 | `0x3faf38` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3faf38` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3faf38` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3faf38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3faf3c` | **BRANCH** | `` | `(ram, 0x3fb04c, 1)` | Unconditional jump to target address |
| 249 | `0x3faf44` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xc, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 250 | `0x3faf44` | **CBRANCH** | `` | `(ram, 0x3fafcc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 251 | `0x3faf50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 252 | `0x3faf50` | **CBRANCH** | `` | `(ram, 0x3fadac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 253 | `0x3faf58` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 254 | `0x3faf58` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3faf58` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3faf58` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3faf5c` | **BRANCH** | `` | `(ram, 0x3fadac, 1)` | Unconditional jump to target address |
| 258 | `0x3faf60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x3faf60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3faf64` | **BRANCH** | `` | `(ram, 0x3faf18, 1)` | Unconditional jump to target address |
| 261 | `0x3faf68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 262 | `0x3faf6c` | **CBRANCH** | `` | `(ram, 0x3fafac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x3faf70` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 264 | `0x3faf70` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 265 | `0x3faf70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3faf70` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3faf74` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 268 | `0x3faf74` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 269 | `0x3faf74` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 270 | `0x3faf74` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Unsigned integer division |
| 271 | `0x3faf7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 272 | `0x3faf80` | **CBRANCH** | `` | `(ram, 0x3fafac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x3faf84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 274 | `0x3faf84` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3faf84` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3faf84` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3faf88` | **BRANCH** | `` | `(ram, 0x3fb04c, 1)` | Unconditional jump to target address |
| 278 | `0x3faf8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x3faf8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x3faf90` | **BRANCH** | `` | `(ram, 0x3faf18, 1)` | Unconditional jump to target address |
| 281 | `0x3faf94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 282 | `0x3faf94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3faf98` | **BRANCH** | `` | `(ram, 0x3faf18, 1)` | Unconditional jump to target address |
| 284 | `0x3faf9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 285 | `0x3fafa0` | **CBRANCH** | `` | `(ram, 0x3fafac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x3fafa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 287 | `0x3fafa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3fafa8` | **BRANCH** | `` | `(ram, 0x3faf18, 1)` | Unconditional jump to target address |
| 289 | `0x3fafb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 290 | `0x3fafb4` | **CBRANCH** | `` | `(ram, 0x3fafc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 291 | `0x3fafbc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 292 | `0x3fafbc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3fafbc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3fafbc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3fafc0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3fafc0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3fafc0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3fafc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4)` | Store value to memory address |
| 299 | `0x3fafc4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3fafc4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3fafc4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3fafc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3fafc8` | **BRANCH** | `` | `(ram, 0x3fb04c, 1)` | Unconditional jump to target address |
| 304 | `0x3fafd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1007, 4)` | Store value to memory address |
| 305 | `0x3fafd0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3fafd0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3fafd0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3fafd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 309 | `0x3fafd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x3fafd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 311 | `0x3fafd8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3fafd8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3fafd8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3fafd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x3fafdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 316 | `0x3fafdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x3fafe0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 318 | `0x3fafe4` | **CBRANCH** | `` | `(ram, 0x3fb004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 319 | `0x3fafec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1990, 4)` | Store value to memory address |
| 320 | `0x3fafec` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3fafec` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3fafec` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3fafec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x3faff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x3faff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3faff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 327 | `0x3faff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1991, 4)` | Store value to memory address |
| 328 | `0x3faff8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3faff8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3faff8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3faff8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3faff8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3faff8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3faff8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x3faff8` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x3faffc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 337 | `0x3faffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x3fb000` | **BRANCH** | `` | `(ram, 0x3fb020, 1)` | Unconditional jump to target address |
| 339 | `0x3fb008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1008, 4)` | Store value to memory address |
| 340 | `0x3fb008` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3fb008` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3fb008` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3fb008` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x3fb00c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 345 | `0x3fb00c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 346 | `0x3fb00c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x3fb00c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x3fb014` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 349 | `0x3fb018` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 350 | `0x3fb018` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 351 | `0x3fb018` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 352 | `0x3fb018` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Unsigned integer division |
| 353 | `0x3fb018` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x3fb01c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x82b00, 4)` | Store value to memory address |
| 355 | `0x3fb01c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1009, 4)` | Store value to memory address |
| 356 | `0x3fb01c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3fb01c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x3fb01c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3fb01c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x3fb01c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3fb01c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3fb01c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x3fb01c` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4018, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x3fb020` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x3fb020` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x3fb020` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x3fb020` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3fb024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 369 | `0x3fb024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1010, 4)` | Store value to memory address |
| 370 | `0x3fb024` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3fb024` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3fb024` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3fb024` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3fb024` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3fb024` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3fb024` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4018, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x3fb024` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4018, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x3fb028` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 379 | `0x3fb028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x3fb030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 381 | `0x3fb030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1011, 4)` | Store value to memory address |
| 382 | `0x3fb030` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3fb030` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3fb030` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3fb030` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3fb030` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3fb030` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x3fb030` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4018, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x3fb030` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4018, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x3fb034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 391 | `0x3fb034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x3fb040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 393 | `0x3fb040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x20003, 4)` | Store value to memory address |
| 394 | `0x3fb040` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3fb040` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3fb040` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3fb040` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3fb040` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3fb040` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3fb040` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4018, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x3fb040` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4018, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x3fb044` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 403 | `0x3fb044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x3fb048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 405 | `0x3fb048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 406 | `0x3fb048` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x3fb048` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x3fb048` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x3fb048` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x3fb048` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3fb048` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3fb048` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4018, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x3fb048` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4018, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x3fb04c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x3fb04c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x3fb04c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x3fb04c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x3fb060` | **CALL** | `` | `(ram, 0x3f9e74, 8), (register, 0x4098, 8)` | Direct function call |
| 419 | `0x3fb060` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 420 | `0x3fb060` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x3fb060` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 422 | `0x3fb060` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x3fb060` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 424 | `0x3fb060` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x3fb060` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 426 | `0x3fb080` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x1000011c, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 427 | `0x3fb080` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 428 | `0x3fb080` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x3fb080` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 430 | `0x3fb080` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x3fb080` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 432 | `0x3fb080` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x3fb080` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 434 | `0x3fb080` | **COPY** | `(unique, 0x1000011c, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 435 | `0x3fb080` | **COPY** | `(unique, 0x1000012c, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 436 | `0x3fb080` | **COPY** | `(unique, 0x1000013c, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 437 | `0x3fb0a0` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000124, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 438 | `0x3fb0a0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 439 | `0x3fb0a0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x3fb0a0` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 441 | `0x3fb0a0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x3fb0a0` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 443 | `0x3fb0a0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x3fb0a0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 445 | `0x3fb0a0` | **COPY** | `(unique, 0x10000124, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 446 | `0x3fb0a0` | **COPY** | `(unique, 0x10000134, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 447 | `0x3fb0a0` | **COPY** | `(unique, 0x10000144, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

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
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_DIV | Unsigned integer division |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| device | (register, 0x4000, 8) | ? | — | 32 | 66 | 34 |
| device_00 | (register, 0x4098, 8) | ? | — | 270 | 2096 | 1826 |
| device_00 | (register, 0x4098, 8) | ? | — | 2095 | 2645 | 550 |
| device_00 | (register, 0x4098, 8) | ? | — | 626 | 2095 | 1469 |
| device_00 | (register, 0x4098, 8) | ? | — | 168 | 2678 | 2510 |
| device_00 | (register, 0x4098, 8) | ? | — | 59 | 2637 | 2578 |
| device_00 | (register, 0x4098, 8) | ? | — | 692 | 2093 | 1401 |
| param | (register, 0x4008, 4) | ? | — | 190 | 557 | 367 |
| size | (register, 0x4010, 4) | ? | — | 164 | 755 | 591 |
| data | (register, 0x4018, 8) | ? | — | 166 | 2680 | 2514 |
| RVar1 | (unique, 0x46200, 4) | ? | — | 82 | 124 | 42 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 94 | 2712 | 2618 |
| uVar5 | (unique, 0x79000, 4) | ? | — | 491 | 526 | 35 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 869 | 1329 | 460 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 861 | 1329 | 468 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 864 | 1329 | 465 |
| DVar2 | (unique, 0x48f00, 4) | ? | — | 171 | 719 | 548 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 98 | 1288 | 1190 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 91 | 1288 | 1197 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 96 | 1288 | 1192 |
| DVar8 | (unique, 0x48f00, 4) | ? | — | 413 | 2200 | 1787 |
| DVar8 | (unique, 0x48f00, 4) | ? | — | 458 | 2200 | 1742 |
| DVar8 | (unique, 0x48f00, 4) | ? | — | 487 | 2200 | 1713 |
| DVar8 | (unique, 0x48f00, 4) | ? | — | 696 | 2200 | 1504 |
| DVar8 | (unique, 0x48f00, 4) | ? | — | 700 | 2200 | 1500 |
| DVar8 | (unique, 0x48f00, 4) | ? | — | 740 | 2200 | 1460 |
| DVar8 | (unique, 0x48f00, 4) | ? | — | 804 | 2226 | 1422 |
| DVar8 | (unique, 0x82b00, 4) | ? | — | 733 | 2200 | 1467 |
| DVar8 | (unique, 0x82b00, 4) | ? | — | 736 | 2200 | 1464 |
| DVar8 | (register, 0x4040, 4) | ? | — | 289 | 2200 | 1911 |
| DVar8 | (register, 0x4040, 4) | ? | — | 287 | 2200 | 1913 |
| DVar8 | (register, 0x4040, 4) | ? | — | 2200 | 2208 | 8 |
| DVar8 | (register, 0x4040, 4) | ? | — | 2200 | 2201 | 1 |
| DVar8 | (register, 0x4040, 4) | ? | — | 811 | 2226 | 1415 |
| DVar8 | (register, 0x4040, 4) | ? | — | 2226 | 2227 | 1 |
| ppAVar9 | (unique, 0x23700, 8) | ? | — | 51 | 2018 | 1967 |
| ppAVar9 | (unique, 0x24100, 8) | ? | — | 2018 | 2635 | 617 |
| ppAVar9 | (register, 0x4048, 8) | ? | — | 59 | 2018 | 1959 |
| iVar6 | (register, 0x4000, 4) | ? | — | 43 | 44 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 161 | 162 | 1 |
| AVar7 | (register, 0x4000, 4) | ? | — | 233 | 235 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |
| param | typedef ALCenum int | 1 |
| size | typedef ALsizei int | 1 |
| data | ALCint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| device_00 | (register, 0x4098, 8) | 0x3fb04c | CALL@0x3fb060 |
| device_00 | (register, 0x4098, 8) | 0x3fadac | PTRSUB@0x3fadb0, MULTIEQUAL@0x3fb04c |
| device_00 | (register, 0x4098, 8) | 0x3fad94 | INT_EQUAL@0x3fada8, MULTIEQUAL@0x3fadac |
| device_00 | (register, 0x4098, 8) | 0x3fad28 | MULTIEQUAL@0x3fad94, INT_EQUAL@0x3fad2c, PTRSUB@0x3fad30, PTRSUB@0x3fad54, CALLIND@0x3f... |
| uVar5 | (unique, 0x82b00, 4) | 0x3fb018 | STORE@0x3fb01c |
| cVar3 | (unique, 0x71f00, 1) | 0x3facd4 | INT_NOTEQUAL@0x3facd8 |
| DVar8 | (register, 0x4040, 4) | 0x3faf18 | STORE@0x3faf18 |
| DVar8 | (register, 0x4040, 4) | 0x3fb020 | STORE@0x3fb024 |
| ppAVar9 | (register, 0x4048, 8) | 0x3facb4 | LOAD@0x3facb4 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 170

## Decompiler AST

Nodes: 979 | Edges: 978

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fac6c | — |
| block_1 | BlockNode | B1 | 0x3fad8c | — |
| block_2 | BlockNode | B2 | 0x3fac94 | — |
| block_3 | BlockNode | B3 | 0x3fb064 | — |
| block_4 | BlockNode | B4 | 0x3faca4 | — |
| block_5 | BlockNode | B5 | 0x3facb4 | — |
| block_6 | BlockNode | B6 | 0x3facbc | — |
| block_7 | BlockNode | B7 | 0x3facc8 | — |
| block_8 | BlockNode | B8 | 0x3faccc | — |
| block_9 | BlockNode | B9 | 0x3facd4 | — |
| block_10 | BlockNode | B10 | 0x3facd4 | — |
| block_11 | BlockNode | B11 | 0x3facdc | — |
| block_12 | BlockNode | B12 | 0x3facf0 | — |
| block_13 | BlockNode | B13 | 0x3fad14 | — |
| block_14 | BlockNode | B14 | 0x3fb084 | — |
| block_15 | BlockNode | B15 | 0x3fad24 | — |
| block_16 | BlockNode | B16 | 0x3fad28 | — |
| block_17 | BlockNode | B17 | 0x3fad94 | — |
| block_18 | BlockNode | B18 | 0x3fada0 | — |
| block_19 | BlockNode | B19 | 0x3fada8 | — |
| block_20 | BlockNode | B20 | 0x3fae20 | — |
| block_21 | BlockNode | B21 | 0x3fad2c | — |
| block_22 | BlockNode | B22 | 0x3fadb8 | — |
| block_23 | BlockNode | B23 | 0x3fadc4 | — |
| block_24 | BlockNode | B24 | 0x3faddc | — |
| block_25 | BlockNode | B25 | 0x3fade0 | — |
| block_26 | BlockNode | B26 | 0x3fae2c | — |
| block_27 | BlockNode | B27 | 0x3fade8 | — |
| block_28 | BlockNode | B28 | 0x3fadf8 | — |
| block_29 | BlockNode | B29 | 0x3faeec | — |
| block_30 | BlockNode | B30 | 0x3faef8 | — |
| block_31 | BlockNode | B31 | 0x3fae2c | — |
| block_32 | BlockNode | B32 | 0x3fae00 | — |
| block_33 | BlockNode | B33 | 0x3fae0c | — |
| block_34 | BlockNode | B34 | 0x3fae14 | — |
| block_35 | BlockNode | B35 | 0x3fad30 | — |
| block_36 | BlockNode | B36 | 0x3fad3c | — |
| block_37 | BlockNode | B37 | 0x3fad44 | — |
| block_38 | BlockNode | B38 | 0x3fad4c | — |
| block_39 | BlockNode | B39 | 0x3fae40 | — |
| block_40 | BlockNode | B40 | 0x3fae74 | — |
| block_41 | BlockNode | B41 | 0x3faeb8 | — |
| block_42 | BlockNode | B42 | 0x3faf9c | — |
| block_43 | BlockNode | B43 | 0x3fafa4 | — |
| block_44 | BlockNode | B44 | 0x3faec4 | — |
| block_45 | BlockNode | B45 | 0x3faed0 | — |
| block_46 | BlockNode | B46 | 0x3faed8 | — |
| block_47 | BlockNode | B47 | 0x3fae7c | — |
| block_48 | BlockNode | B48 | 0x3fae8c | — |
| block_49 | BlockNode | B49 | 0x3fae98 | — |
| block_50 | BlockNode | B50 | 0x3faea8 | — |
| block_51 | BlockNode | B51 | 0x3fae4c | — |
| block_52 | BlockNode | B52 | 0x3faf0c | — |
| block_53 | BlockNode | B53 | 0x3faf14 | — |
| block_54 | BlockNode | B54 | 0x3faf94 | — |
| block_55 | BlockNode | B55 | 0x3faf8c | — |
| block_56 | BlockNode | B56 | 0x3faf7c | — |
| block_57 | BlockNode | B57 | 0x3faf84 | — |
| block_58 | BlockNode | B58 | 0x3faf68 | — |
| block_59 | BlockNode | B59 | 0x3fafac | — |
| block_60 | BlockNode | B60 | 0x3fafb8 | — |
| block_61 | BlockNode | B61 | 0x3fafc0 | — |
| block_62 | BlockNode | B62 | 0x3faf70 | — |
| block_63 | BlockNode | B63 | 0x3faf74 | — |
| block_64 | BlockNode | B64 | 0x3faf60 | — |
| block_65 | BlockNode | B65 | 0x3faf20 | — |
| block_66 | BlockNode | B66 | 0x3faf2c | — |
| block_67 | BlockNode | B67 | 0x3faf34 | — |
| block_68 | BlockNode | B68 | 0x3faf40 | — |
| block_69 | BlockNode | B69 | 0x3fafcc | — |
| block_70 | BlockNode | B70 | 0x3fb004 | — |
| block_71 | BlockNode | B71 | 0x3fb018 | — |
| block_72 | BlockNode | B72 | 0x3fb018 | — |
| block_73 | BlockNode | B73 | 0x3fafe8 | — |
| block_74 | BlockNode | B74 | 0x3fb020 | — |
| block_75 | BlockNode | B75 | 0x3faf48 | — |
| block_76 | BlockNode | B76 | 0x3faf54 | — |
| block_77 | BlockNode | B77 | 0x3fadac | — |
| block_78 | BlockNode | B78 | 0x3fae6c | — |
| block_79 | BlockNode | B79 | 0x3faeb0 | — |
| block_80 | BlockNode | B80 | 0x3faf18 | — |
| block_81 | BlockNode | B81 | 0x3fb04c | — |
| stmt_0 | StmtNode | assignment | 0x3fac90 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3fac90 | 1 |
| expr_3 | ExprNode | None (ram, 0x3fad8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3fac9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x100002d5, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fac9c | 3 |
| expr_7 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x2b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3fac9c | 4 |
| expr_9 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3fac9c | 5 |
| expr_11 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3fac9c | 6 |
| expr_13 | ExprNode | (unique, 0x1000014c, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3fac9c | 7 |
| expr_15 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3faca0 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3faca0 | 9 |
| expr_19 | ExprNode | None (ram, 0x3fb064, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3facac | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9b41e8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3facb4 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3facb4 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3facb8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3facb8 | 14 |
| expr_29 | ExprNode | None (ram, 0x3facc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3facbc | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3facc0 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (register, 0x4098, 8), (const, 0x16210, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3facc4 | 17 |
| expr_35 | ExprNode | None (ram, 0x3facb4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3facc8 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3facc8 | 19 |
| expr_39 | ExprNode | None (ram, 0x3fad14, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x3faccc | 20 |
| expr_41 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3faccc | 21 |
| expr_43 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3faccc | 22 |
| expr_45 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3faccc | 23 |
| expr_47 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3faccc | 24 |
| expr_49 | ExprNode | (unique, 0x10000164, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3facd0 | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3facd4 | 26 |
| expr_53 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | call | 0x3facd4 | 27 |
| expr_55 | ExprNode | (unique, 0x100002dd, 1) (const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10... | — | — |
| stmt_56 | StmtNode | branch | 0x3facd4 | 28 |
| expr_57 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_58 | StmtNode | store | 0x3facd4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | call | 0x3facd4 | 30 |
| expr_61 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3facd4 | 31 |
| expr_63 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3facd4 | 32 |
| expr_65 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x5f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3facd4 | 33 |
| expr_67 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3facd4 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x5f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3facd4 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3facd4 | 36 |
| expr_73 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3facd4 | 37 |
| expr_75 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3facd4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3facd4 | 39 |
| expr_79 | ExprNode | (unique, 0x72200, 1) (unique, 0x100002dd, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3facd8 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x3facd8 | 41 |
| expr_83 | ExprNode | None (ram, 0x3faccc, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3face8 | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (ram, 0x95d958, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3facec | 43 |
| expr_87 | ExprNode | None (ram, 0x3fad14, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3facfc | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3facfc | 45 |
| expr_91 | ExprNode | (register, 0x4020, 8) (unique, 0x22f00, 4) | — | — |
| stmt_92 | StmtNode | call | 0x3fad10 | 46 |
| expr_93 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000104, 8), (unique, 0x1000010c, 8), (u... | — | — |
| stmt_94 | StmtNode | assignment | 0x3fad10 | 47 |
| expr_95 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x97, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3fad10 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x97, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3fad10 | 49 |
| expr_99 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x97, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3fad10 | 50 |
| expr_101 | ExprNode | (unique, 0x10000104, 8) (const, 0x833bbe, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3fad10 | 51 |
| expr_103 | ExprNode | (unique, 0x1000010c, 8) (const, 0x833bc3, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3fad10 | 52 |
| expr_105 | ExprNode | (unique, 0x10000114, 8) (const, 0x833bd4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3fad14 | 53 |
| expr_107 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3fad14 | 54 |
| expr_109 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3fad14 | 55 |
| expr_111 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_112 | StmtNode | call | 0x3fad1c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x100002de, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3fad1c | 57 |
| expr_115 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xa1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3fad1c | 58 |
| expr_117 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xa1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3fad1c | 59 |
| expr_119 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3fad1c | 60 |
| expr_121 | ExprNode | (unique, 0x10000154, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3fad1c | 61 |
| expr_123 | ExprNode | (unique, 0x100002de, 8) (unique, 0x10000154, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3fad20 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3fad20 | 63 |
| expr_127 | ExprNode | None (ram, 0x3fb084, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3fad24 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x3fad24 | 65 |
| expr_131 | ExprNode | None (ram, 0x3fad94, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3fad28 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x3fad28 | 67 |
| expr_135 | ExprNode | None (ram, 0x3fad94, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3fad28 | 68 |
| expr_137 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3fad28 | 69 |
| expr_139 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3fad28 | 70 |
| expr_141 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3fad28 | 71 |
| expr_143 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3fad2c | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x3fad2c | 73 |
| expr_147 | ExprNode | None (ram, 0x3fadb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | load | 0x3fad30 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3fad30 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3fad34 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x3fad38 | 77 |
| expr_155 | ExprNode | None (ram, 0x3fae40, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3fad3c | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x313, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x3fad40 | 79 |
| expr_159 | ExprNode | None (ram, 0x3faf14, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3fad44 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x312, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x3fad48 | 81 |
| expr_163 | ExprNode | None (ram, 0x3faf20, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x3fad54 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3fad54 | 83 |
| expr_167 | ExprNode | (unique, 0xe300, 8) (register, 0x4098, 8), (const, 0x161f8, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3fad5c | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3fad5c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_172 | StmtNode | call | 0x3fad60 | 86 |
| expr_173 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3fad60 | 87 |
| expr_175 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xde, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3fad60 | 88 |
| expr_177 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xde, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3fad60 | 89 |
| expr_179 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xde, 4) | — | — |
| stmt_180 | StmtNode | load | 0x3fad64 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3fad64 | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (register, 0x4098, 8), (const, 0x161f8, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3fad6c | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3fad6c | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_188 | StmtNode | call | 0x3fad70 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3fad70 | 95 |
| expr_191 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xe9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3fad70 | 96 |
| expr_193 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xe9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3fad70 | 97 |
| expr_195 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xe9, 4) | — | — |
| stmt_196 | StmtNode | store | 0x3fad74 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3fad74 | 99 |
| expr_199 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xeb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3fad74 | 100 |
| expr_201 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xeb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3fad74 | 101 |
| expr_203 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xeb, 4) | — | — |
| stmt_204 | StmtNode | load | 0x3fad78 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3fad78 | 103 |
| expr_207 | ExprNode | (unique, 0xe300, 8) (register, 0x4098, 8), (const, 0x161f8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3fad80 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3fad80 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_212 | StmtNode | call | 0x3fad84 | 106 |
| expr_213 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3fad84 | 107 |
| expr_215 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xf6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3fad84 | 108 |
| expr_217 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xf6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3fad84 | 109 |
| expr_219 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xf6, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x3fad88 | 110 |
| expr_221 | ExprNode | None (ram, 0x3fb04c, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3fad8c | 111 |
| expr_223 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3fad90 | 112 |
| expr_225 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x3fad90 | 113 |
| expr_227 | ExprNode | None (ram, 0x3fad28, 1), (unique, 0x31300, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3fad94 | 114 |
| expr_229 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_230 | StmtNode | assignment | 0x3fad94 | 115 |
| expr_231 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3fad94 | 116 |
| expr_233 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3fad94 | 117 |
| expr_235 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3fad9c | 118 |
| expr_237 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x3fad9c | 119 |
| expr_239 | ExprNode | None (ram, 0x3fada8, 1), (unique, 0x31500, 1) | — | — |
| stmt_240 | StmtNode | call | 0x3fada4 | 120 |
| expr_241 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3fada4 | 121 |
| expr_243 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x271, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3fada4 | 122 |
| expr_245 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x271, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3fada4 | 123 |
| expr_247 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x271, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3fada8 | 124 |
| expr_249 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x3fada8 | 125 |
| expr_251 | ExprNode | None (ram, 0x3fae20, 1), (unique, 0x31600, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3fada8 | 126 |
| expr_253 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3fada8 | 127 |
| expr_255 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3fada8 | 128 |
| expr_257 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3fadac | 129 |
| expr_259 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_260 | StmtNode | assignment | 0x3fadac | 130 |
| expr_261 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3fadac | 131 |
| expr_263 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3fadac | 132 |
| expr_265 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_266 | StmtNode | store | 0x3fadb0 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa004, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3fadb0 | 134 |
| expr_269 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x276, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3fadb0 | 135 |
| expr_271 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x276, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3fadb0 | 136 |
| expr_273 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x276, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3fadb0 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x3fadb4 | 138 |
| expr_277 | ExprNode | None (ram, 0x3fb04c, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3fadb8 | 139 |
| expr_279 | ExprNode | (unique, 0x79000, 4) (register, 0x4008, 4), (const, 0x1000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3fadc0 | 140 |
| expr_281 | ExprNode | (unique, 0x1d00, 1) (unique, 0x79000, 4), (const, 0x12, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x3fadc0 | 141 |
| expr_283 | ExprNode | None (ram, 0x3fade8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3fadcc | 142 |
| expr_285 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79000, 4), (const, 0x1f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3fadcc | 143 |
| expr_287 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3fadcc | 144 |
| expr_289 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3fadd4 | 145 |
| expr_291 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x3038c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3fadd8 | 146 |
| expr_293 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x3fadd8 | 147 |
| expr_295 | ExprNode | None (ram, 0x3fae00, 1), (unique, 0x31300, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3faddc | 148 |
| expr_297 | ExprNode | (unique, 0x31500, 1) (unique, 0x79000, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x3faddc | 149 |
| expr_299 | ExprNode | None (ram, 0x3faee0, 1), (unique, 0x31500, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3fade0 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (unique, 0x79000, 4), (const, 0x1, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x3fade4 | 151 |
| expr_303 | ExprNode | None (ram, 0x3faee4, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3fadec | 152 |
| expr_305 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1990, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3fadf0 | 153 |
| expr_307 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x23d00, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x3fadf4 | 154 |
| expr_309 | ExprNode | None (ram, 0x3fae00, 1), (register, 0x105, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3fadf8 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x312, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x3fadfc | 156 |
| expr_313 | ExprNode | None (ram, 0x3faeec, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3fae08 | 157 |
| expr_315 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x3fae08 | 158 |
| expr_317 | ExprNode | None (ram, 0x3fae14, 1), (unique, 0x31500, 1) | — | — |
| stmt_318 | StmtNode | call | 0x3fae10 | 159 |
| expr_319 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3fae10 | 160 |
| expr_321 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x23c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3fae10 | 161 |
| expr_323 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x23c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3fae10 | 162 |
| expr_325 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x23c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3fae14 | 163 |
| expr_327 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3fae14 | 164 |
| expr_329 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3fae2c | 165 |
| expr_331 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa004, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3fae2c | 166 |
| expr_333 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3fae2c | 167 |
| expr_335 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_336 | StmtNode | return | 0x3fae3c | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3fae3c | 169 |
| expr_339 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3fae3c | 170 |
| expr_341 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3fae3c | 171 |
| expr_343 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3fae3c | 172 |
| expr_345 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa003, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3fae3c | 173 |
| expr_347 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3fae3c | 174 |
| expr_349 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_350 | StmtNode | return | 0x3fae3c | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3fae3c | 176 |
| expr_353 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa001, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3fae3c | 177 |
| expr_355 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x3fae3c | 178 |
| expr_357 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_358 | StmtNode | return | 0x3fae3c | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3fae3c | 180 |
| expr_361 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3fae3c | 181 |
| expr_363 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3fae3c | 182 |
| expr_365 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_366 | StmtNode | return | 0x3fae3c | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3fae48 | 184 |
| expr_369 | ExprNode | (unique, 0x2800, 1) (const, 0x198f, 4), (register, 0x4008, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x3fae48 | 185 |
| expr_371 | ExprNode | None (ram, 0x3fae74, 1), (unique, 0x2800, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x3fae68 | 186 |
| expr_373 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3fae6c | 187 |
| expr_375 | ExprNode | (register, 0x4040, 4) (const, 0xd, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x3fae70 | 188 |
| expr_377 | ExprNode | None (ram, 0x3faf18, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x3fae78 | 189 |
| expr_379 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x20001, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x3fae78 | 190 |
| expr_381 | ExprNode | None (ram, 0x3faeb8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x3fae84 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x20001, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x3fae88 | 192 |
| expr_385 | ExprNode | None (ram, 0x3faeb0, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x3fae90 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x20002, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x3fae94 | 194 |
| expr_389 | ExprNode | None (ram, 0x3faf84, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3faea0 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x20003, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x3faea4 | 196 |
| expr_393 | ExprNode | None (ram, 0x3faf20, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | load | 0x3faea8 | 197 |
| expr_395 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3faea8 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x64, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x3faeac | 199 |
| expr_399 | ExprNode | None (ram, 0x3faf18, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x3faeb0 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x3faeb4 | 201 |
| expr_403 | ExprNode | None (ram, 0x3faf18, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3faebc | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1990, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x3faec0 | 203 |
| expr_407 | ExprNode | None (ram, 0x3faf9c, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x3faec8 | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1991, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x3faecc | 205 |
| expr_411 | ExprNode | None (ram, 0x3faf20, 1), (register, 0x108, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x3faed0 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x3faed4 | 207 |
| expr_415 | ExprNode | None (ram, 0x3fafac, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | load | 0x3faed8 | 208 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fac90 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3fac90 | if ((unique, 0x31600, 1)) goto (ram, 0x3fad8c, 1) |  | (ram, 0x3fad8c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3fac9c | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x100002d5, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x100002d5, 8) | inferred |
| 3 | 0x3fac9c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x2b, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x2b, 4) | inferred |
| 4 | 0x3fac9c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x2b, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x2b, 4) | inferred |
| 5 | 0x3fac9c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x3fac9c | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 7 | 0x3fac9c | (unique, 0x100002d5, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0x100002d5, 8) | (unique, 0x1000014c, 8) | inferred |
| 8 | 0x3faca0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3faca0 | if ((unique, 0x31300, 1)) goto (ram, 0x3fb064, 1) |  | (ram, 0x3fb064, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x3facac | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b41e8, 8) | inferred |
| 11 | 0x3facb4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 12 | 0x3facb4 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 13 | 0x3facb8 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3facb8 | if ((unique, 0x31600, 1)) goto (ram, 0x3facc8, 1) |  | (ram, 0x3facc8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3facbc | (register, 0x108, 1) = int_notequal((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3facc0 | (unique, 0x24100, 8) = ptrsub((register, 0x4098, 8), (const, 0x16210, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (const, 0x16210, 8) | inferred |
| 17 | 0x3facc4 | if ((register, 0x108, 1)) goto (ram, 0x3facb4, 1) |  | (ram, 0x3facb4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3facc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3facc8 | if ((unique, 0x31600, 1)) goto (ram, 0x3fad14, 1) |  | (ram, 0x3fad14, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3faccc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 21 | 0x3faccc | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 22 | 0x3faccc | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 23 | 0x3faccc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 24 | 0x3faccc | (unique, 0x10000164, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3facd0 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 26 | 0x3facd4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x3facd4 | (unique, 0x100002dd, 1) = (const, 0x3f, 4)((register, 0x4098, 8), (const, 0x10, 1)) | (unique, 0x100002dd, 1) | (const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10, 1) | inferred |
| 28 | 0x3facd4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 29 | 0x3facd4 | *((unique, 0x1000016c, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x22f00, 4) | exact |
| 30 | 0x3facd4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 31 | 0x3facd4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 32 | 0x3facd4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x5f, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x5f, 4) | inferred |
| 33 | 0x3facd4 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 34 | 0x3facd4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x5f, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x5f, 4) | inferred |
| 35 | 0x3facd4 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 36 | 0x3facd4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5f, 4) | inferred |
| 37 | 0x3facd4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 38 | 0x3facd4 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3facd4 | (unique, 0x72200, 1) = cast((unique, 0x100002dd, 1)) | (unique, 0x72200, 1) | (unique, 0x100002dd, 1) | inferred |
| 40 | 0x3facd8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 41 | 0x3facd8 | if ((unique, 0x31300, 1)) goto (ram, 0x3faccc, 1) |  | (ram, 0x3faccc, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x3face8 | (register, 0x105, 1) = int_less((const, 0x3, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (ram, 0x95d958, 4) | inferred |
| 43 | 0x3facec | if ((register, 0x105, 1)) goto (ram, 0x3fad14, 1) |  | (ram, 0x3fad14, 1), (register, 0x105, 1) | inferred |
| 44 | 0x3facfc | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 45 | 0x3facfc | (register, 0x4020, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4020, 8) | (unique, 0x22f00, 4) | inferred |
| 46 | 0x3fad10 | (ram, 0x3f9044, 8)((unique, 0x10000104, 8), (unique, 0x1000010c, 8), (unique, 0x10000114, 8), (register, 0x4098, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000104, 8), (unique, 0x1000010c, 8... | inferred |
| 47 | 0x3fad10 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x97, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x97, 4) | inferred |
| 48 | 0x3fad10 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x97, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x97, 4) | inferred |
| 49 | 0x3fad10 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x97, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x97, 4) | inferred |
| 50 | 0x3fad10 | (unique, 0x10000104, 8) = copy((const, 0x833bbe, 8)) | (unique, 0x10000104, 8) | (const, 0x833bbe, 8) | inferred |
| 51 | 0x3fad10 | (unique, 0x1000010c, 8) = copy((const, 0x833bc3, 8)) | (unique, 0x1000010c, 8) | (const, 0x833bc3, 8) | inferred |
| 52 | 0x3fad10 | (unique, 0x10000114, 8) = copy((const, 0x833bd4, 8)) | (unique, 0x10000114, 8) | (const, 0x833bd4, 8) | inferred |
| 53 | 0x3fad14 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 54 | 0x3fad14 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 55 | 0x3fad14 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 56 | 0x3fad1c | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x100002de, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x100002de, 8) | inferred |
| 57 | 0x3fad1c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xa1, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xa1, 4) | inferred |
| 58 | 0x3fad1c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xa1, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xa1, 4) | inferred |
| 59 | 0x3fad1c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa1, 4) | inferred |
| 60 | 0x3fad1c | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 61 | 0x3fad1c | (unique, 0x100002de, 8) = cast((unique, 0x10000154, 8)) | (unique, 0x100002de, 8) | (unique, 0x10000154, 8) | inferred |
| 62 | 0x3fad20 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x3fad20 | if ((unique, 0x31300, 1)) goto (ram, 0x3fb084, 1) |  | (ram, 0x3fb084, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x3fad24 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 65 | 0x3fad24 | if ((unique, 0x31500, 1)) goto (ram, 0x3fad94, 1) |  | (ram, 0x3fad94, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x3fad28 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3fad28 | if ((unique, 0x31600, 1)) goto (ram, 0x3fad94, 1) |  | (ram, 0x3fad94, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x3fad28 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 69 | 0x3fad28 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 70 | 0x3fad28 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 71 | 0x3fad28 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 72 | 0x3fad2c | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3fad2c | if ((unique, 0x31600, 1)) goto (ram, 0x3fadb8, 1) |  | (ram, 0x3fadb8, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x3fad30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x3fad30 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 76 | 0x3fad34 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 77 | 0x3fad38 | if ((register, 0x108, 1)) goto (ram, 0x3fae40, 1) |  | (ram, 0x3fae40, 1), (register, 0x108, 1) | inferred |
| 78 | 0x3fad3c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x313, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x313, 4) | inferred |
| 79 | 0x3fad40 | if ((register, 0x108, 1)) goto (ram, 0x3faf14, 1) |  | (ram, 0x3faf14, 1), (register, 0x108, 1) | inferred |
| 80 | 0x3fad44 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x312, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x312, 4) | inferred |
| 81 | 0x3fad48 | if ((register, 0x108, 1)) goto (ram, 0x3faf20, 1) |  | (ram, 0x3faf20, 1), (register, 0x108, 1) | inferred |
| 82 | 0x3fad54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x3fad54 | (unique, 0xe300, 8) = ptrsub((register, 0x4098, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4098, 8), (const, 0x161f8, 8) | inferred |
| 84 | 0x3fad5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x3fad5c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 86 | 0x3fad60 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 87 | 0x3fad60 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xde, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xde, 4) | inferred |
| 88 | 0x3fad60 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xde, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xde, 4) | inferred |
| 89 | 0x3fad60 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xde, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xde, 4) | inferred |
| 90 | 0x3fad64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 91 | 0x3fad64 | (unique, 0xe300, 8) = ptrsub((register, 0x4098, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4098, 8), (const, 0x161f8, 8) | inferred |
| 92 | 0x3fad6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x3fad6c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 94 | 0x3fad70 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 95 | 0x3fad70 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xe9, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xe9, 4) | inferred |
| 96 | 0x3fad70 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xe9, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xe9, 4) | inferred |
| 97 | 0x3fad70 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe9, 4) | inferred |
| 98 | 0x3fad74 | *((register, 0x4018, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 4) | exact |
| 99 | 0x3fad74 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xeb, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xeb, 4) | inferred |
| 100 | 0x3fad74 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xeb, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xeb, 4) | inferred |
| 101 | 0x3fad74 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xeb, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xeb, 4) | inferred |
| 102 | 0x3fad78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 103 | 0x3fad78 | (unique, 0xe300, 8) = ptrsub((register, 0x4098, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4098, 8), (const, 0x161f8, 8) | inferred |
| 104 | 0x3fad80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x3fad80 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 106 | 0x3fad84 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 107 | 0x3fad84 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xf6, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xf6, 4) | inferred |
| 108 | 0x3fad84 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xf6, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xf6, 4) | inferred |
| 109 | 0x3fad84 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xf6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xf6, 4) | inferred |
| 110 | 0x3fad88 | branch((ram, 0x3fb04c, 1)) |  | (ram, 0x3fb04c, 1) | inferred |
| 111 | 0x3fad8c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 112 | 0x3fad90 | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 113 | 0x3fad90 | if ((unique, 0x31300, 1)) goto (ram, 0x3fad28, 1) |  | (ram, 0x3fad28, 1), (unique, 0x31300, 1) | inferred |
| 114 | 0x3fad94 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 115 | 0x3fad94 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 116 | 0x3fad94 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 117 | 0x3fad94 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 118 | 0x3fad9c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 119 | 0x3fad9c | if ((unique, 0x31500, 1)) goto (ram, 0x3fada8, 1) |  | (ram, 0x3fada8, 1), (unique, 0x31500, 1) | inferred |
| 120 | 0x3fada4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 121 | 0x3fada4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x271, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x271, 4) | inferred |
| 122 | 0x3fada4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x271, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x271, 4) | inferred |
| 123 | 0x3fada4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x271, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x271, 4) | inferred |
| 124 | 0x3fada8 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 125 | 0x3fada8 | if ((unique, 0x31600, 1)) goto (ram, 0x3fae20, 1) |  | (ram, 0x3fae20, 1), (unique, 0x31600, 1) | inferred |
| 126 | 0x3fada8 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 127 | 0x3fada8 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 128 | 0x3fada8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 129 | 0x3fadac | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 130 | 0x3fadac | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 131 | 0x3fadac | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 132 | 0x3fadac | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 133 | 0x3fadb0 | *((unique, 0xc000, 8)) = (const, 0xa004, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa004, 4) | exact |
| 134 | 0x3fadb0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x276, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x276, 4) | inferred |
| 135 | 0x3fadb0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x276, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x276, 4) | inferred |
| 136 | 0x3fadb0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x276, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x276, 4) | inferred |
| 137 | 0x3fadb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 138 | 0x3fadb4 | branch((ram, 0x3fb04c, 1)) |  | (ram, 0x3fb04c, 1) | inferred |
| 139 | 0x3fadb8 | (unique, 0x79000, 4) = (register, 0x4008, 4) - (const, 0x1000, 4) | (unique, 0x79000, 4) | (register, 0x4008, 4), (const, 0x1000, 4) | exact |
| 140 | 0x3fadc0 | (unique, 0x1d00, 1) = int_less((unique, 0x79000, 4), (const, 0x12, 4)) | (unique, 0x1d00, 1) | (unique, 0x79000, 4), (const, 0x12, 4) | inferred |
| 141 | 0x3fadc0 | if ((unique, 0x1d00, 1)) goto (ram, 0x3fade8, 1) |  | (ram, 0x3fade8, 1), (unique, 0x1d00, 1) | inferred |
| 142 | 0x3fadcc | (unique, 0x4ee00, 4) = int_and((unique, 0x79000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79000, 4), (const, 0x1f, 4) | inferred |
| 143 | 0x3fadcc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 144 | 0x3fadcc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 145 | 0x3fadd4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x3038c, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x3038c, 4) | inferred |
| 146 | 0x3fadd8 | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 147 | 0x3fadd8 | if ((unique, 0x31300, 1)) goto (ram, 0x3fae00, 1) |  | (ram, 0x3fae00, 1), (unique, 0x31300, 1) | inferred |
| 148 | 0x3faddc | (unique, 0x31500, 1) = int_equal((unique, 0x79000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79000, 4), (const, 0x0, 4) | inferred |
| 149 | 0x3faddc | if ((unique, 0x31500, 1)) goto (ram, 0x3faee0, 1) |  | (ram, 0x3faee0, 1), (unique, 0x31500, 1) | inferred |
| 150 | 0x3fade0 | (register, 0x108, 1) = int_equal((unique, 0x79000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x79000, 4), (const, 0x1, 4) | inferred |
| 151 | 0x3fade4 | if ((register, 0x108, 1)) goto (ram, 0x3faee4, 1) |  | (ram, 0x3faee4, 1), (register, 0x108, 1) | inferred |
| 152 | 0x3fadec | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1990, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1990, 4) | exact |
| 153 | 0x3fadf0 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x23d00, 4) | inferred |
| 154 | 0x3fadf4 | if ((register, 0x105, 1)) goto (ram, 0x3fae00, 1) |  | (ram, 0x3fae00, 1), (register, 0x105, 1) | inferred |
| 155 | 0x3fadf8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x312, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x312, 4) | inferred |
| 156 | 0x3fadfc | if ((register, 0x108, 1)) goto (ram, 0x3faeec, 1) |  | (ram, 0x3faeec, 1), (register, 0x108, 1) | inferred |
| 157 | 0x3fae08 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 158 | 0x3fae08 | if ((unique, 0x31500, 1)) goto (ram, 0x3fae14, 1) |  | (ram, 0x3fae14, 1), (unique, 0x31500, 1) | inferred |
| 159 | 0x3fae10 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 160 | 0x3fae10 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x23c, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x23c, 4) | inferred |
| 161 | 0x3fae10 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x23c, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x23c, 4) | inferred |
| 162 | 0x3fae10 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x23c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x23c, 4) | inferred |
| 163 | 0x3fae14 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 164 | 0x3fae14 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 165 | 0x3fae2c | (ram, 0x9b40e8, 4) = copy((const, 0xa004, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa004, 4) | inferred |
| 166 | 0x3fae2c | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 167 | 0x3fae2c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 168 | 0x3fae3c | return  |  | (const, 0x0, 8) | inferred |
| 169 | 0x3fae3c | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 170 | 0x3fae3c | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 171 | 0x3fae3c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 172 | 0x3fae3c | (ram, 0x9b40e8, 4) = copy((const, 0xa003, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa003, 4) | inferred |
| 173 | 0x3fae3c | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 174 | 0x3fae3c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 175 | 0x3fae3c | return  |  | (const, 0x0, 8) | inferred |
| 176 | 0x3fae3c | (ram, 0x9b40e8, 4) = copy((const, 0xa001, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa001, 4) | inferred |
| 177 | 0x3fae3c | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 178 | 0x3fae3c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 179 | 0x3fae3c | return  |  | (const, 0x0, 8) | inferred |
| 180 | 0x3fae3c | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 181 | 0x3fae3c | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 182 | 0x3fae3c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 183 | 0x3fae3c | return  |  | (const, 0x0, 8) | inferred |
| 184 | 0x3fae48 | (unique, 0x2800, 1) = int_sless((const, 0x198f, 4), (register, 0x4008, 4)) | (unique, 0x2800, 1) | (const, 0x198f, 4), (register, 0x4008, 4) | inferred |
| 185 | 0x3fae48 | if ((unique, 0x2800, 1)) goto (ram, 0x3fae74, 1) |  | (ram, 0x3fae74, 1), (unique, 0x2800, 1) | inferred |
| 186 | 0x3fae68 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 187 | 0x3fae6c | (register, 0x4040, 4) = copy((const, 0xd, 4)) | (register, 0x4040, 4) | (const, 0xd, 4) | inferred |
| 188 | 0x3fae70 | branch((ram, 0x3faf18, 1)) |  | (ram, 0x3faf18, 1) | inferred |
| 189 | 0x3fae78 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x20001, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x20001, 4) | inferred |
| 190 | 0x3fae78 | if ((unique, 0x2b00, 1)) goto (ram, 0x3faeb8, 1) |  | (ram, 0x3faeb8, 1), (unique, 0x2b00, 1) | inferred |
| 191 | 0x3fae84 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x20001, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x20001, 4) | inferred |
| 192 | 0x3fae88 | if ((register, 0x108, 1)) goto (ram, 0x3faeb0, 1) |  | (ram, 0x3faeb0, 1), (register, 0x108, 1) | inferred |
| 193 | 0x3fae90 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x20002, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x20002, 4) | inferred |
| 194 | 0x3fae94 | if ((register, 0x108, 1)) goto (ram, 0x3faf84, 1) |  | (ram, 0x3faf84, 1), (register, 0x108, 1) | inferred |
| 195 | 0x3faea0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x20003, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x20003, 4) | inferred |
| 196 | 0x3faea4 | if ((register, 0x108, 1)) goto (ram, 0x3faf20, 1) |  | (ram, 0x3faf20, 1), (register, 0x108, 1) | inferred |
| 197 | 0x3faea8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x3faea8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x64, 8) | inferred |
| 199 | 0x3faeac | branch((ram, 0x3faf18, 1)) |  | (ram, 0x3faf18, 1) | inferred |
| 200 | 0x3faeb0 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 201 | 0x3faeb4 | branch((ram, 0x3faf18, 1)) |  | (ram, 0x3faf18, 1) | inferred |
| 202 | 0x3faebc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1990, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1990, 4) | inferred |
| 203 | 0x3faec0 | if ((register, 0x108, 1)) goto (ram, 0x3faf9c, 1) |  | (ram, 0x3faf9c, 1), (register, 0x108, 1) | inferred |
| 204 | 0x3faec8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1991, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1991, 4) | inferred |
| 205 | 0x3faecc | if ((register, 0x108, 1)) goto (ram, 0x3faf20, 1) |  | (ram, 0x3faf20, 1), (register, 0x108, 1) | inferred |
| 206 | 0x3faed0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 207 | 0x3faed4 | if ((register, 0x108, 1)) goto (ram, 0x3fafac, 1) |  | (ram, 0x3fafac, 1), (register, 0x108, 1) | inferred |
| 208 | 0x3faed8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x3faed8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x44, 8) | inferred |
| 210 | 0x3faedc | branch((ram, 0x3faf18, 1)) |  | (ram, 0x3faf18, 1) | inferred |
| 211 | 0x3faee4 | *((register, 0x4018, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 4) | exact |
| 212 | 0x3faee4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x266, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x266, 4) | inferred |
| 213 | 0x3faee4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x266, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x266, 4) | inferred |
| 214 | 0x3faee4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x266, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x266, 4) | inferred |
| 215 | 0x3faef4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 216 | 0x3faef4 | if ((unique, 0x31500, 1)) goto (ram, 0x3faf00, 1) |  | (ram, 0x3faf00, 1), (unique, 0x31500, 1) | inferred |
| 217 | 0x3faefc | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 218 | 0x3faefc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x261, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x261, 4) | inferred |
| 219 | 0x3faefc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x261, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x261, 4) | inferred |
| 220 | 0x3faefc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x261, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x261, 4) | inferred |
| 221 | 0x3faf00 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 222 | 0x3faf00 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 223 | 0x3faf0c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x313, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x313, 4) | inferred |
| 224 | 0x3faf10 | if ((register, 0x108, 1)) goto (ram, 0x3faf20, 1) |  | (ram, 0x3faf20, 1), (register, 0x108, 1) | inferred |
| 225 | 0x3faf14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 226 | 0x3faf14 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 227 | 0x3faf14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 228 | 0x3faf18 | *((register, 0x4018, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | exact |
| 229 | 0x3faf18 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4), (register, 0x4040, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4040, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4), (register, 0x4040, 4),... | inferred |
| 230 | 0x3faf18 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x121, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x121, 4) | inferred |
| 231 | 0x3faf18 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x121, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x121, 4) | inferred |
| 232 | 0x3faf18 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x121, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x121, 4) | inferred |
| 233 | 0x3faf1c | branch((ram, 0x3fb04c, 1)) |  | (ram, 0x3fb04c, 1) | inferred |
| 234 | 0x3faf28 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 235 | 0x3faf28 | if ((unique, 0x31500, 1)) goto (ram, 0x3faf34, 1) |  | (ram, 0x3faf34, 1), (unique, 0x31500, 1) | inferred |
| 236 | 0x3faf30 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 237 | 0x3faf30 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x118, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x118, 4) | inferred |
| 238 | 0x3faf30 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x118, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x118, 4) | inferred |
| 239 | 0x3faf30 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x118, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x118, 4) | inferred |
| 240 | 0x3faf34 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 241 | 0x3faf34 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 242 | 0x3faf34 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 243 | 0x3faf38 | *((unique, 0xc000, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa003, 4) | exact |
| 244 | 0x3faf38 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x11b, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x11b, 4) | inferred |
| 245 | 0x3faf38 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x11b, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x11b, 4) | inferred |
| 246 | 0x3faf38 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x11b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x11b, 4) | inferred |
| 247 | 0x3faf38 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 248 | 0x3faf3c | branch((ram, 0x3fb04c, 1)) |  | (ram, 0x3fb04c, 1) | inferred |
| 249 | 0x3faf44 | (unique, 0x2800, 1) = int_sless((const, 0xc, 4), (register, 0x4010, 4)) | (unique, 0x2800, 1) | (const, 0xc, 4), (register, 0x4010, 4) | inferred |
| 250 | 0x3faf44 | if ((unique, 0x2800, 1)) goto (ram, 0x3fafcc, 1) |  | (ram, 0x3fafcc, 1), (unique, 0x2800, 1) | inferred |
| 251 | 0x3faf50 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 252 | 0x3faf50 | if ((unique, 0x31500, 1)) goto (ram, 0x3fadac, 1) |  | (ram, 0x3fadac, 1), (unique, 0x31500, 1) | inferred |
| 253 | 0x3faf58 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 254 | 0x3faf58 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x2fd, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x2fd, 4) | inferred |
| 255 | 0x3faf58 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x2fd, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x2fd, 4) | inferred |
| 256 | 0x3faf58 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2fd, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2fd, 4) | inferred |
| 257 | 0x3faf5c | branch((ram, 0x3fadac, 1)) |  | (ram, 0x3fadac, 1) | inferred |
| 258 | 0x3faf60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x3faf60 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x34, 8) | inferred |
| 260 | 0x3faf64 | branch((ram, 0x3faf18, 1)) |  | (ram, 0x3faf18, 1) | inferred |
| 261 | 0x3faf68 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 262 | 0x3faf6c | if ((register, 0x108, 1)) goto (ram, 0x3fafac, 1) |  | (ram, 0x3fafac, 1), (register, 0x108, 1) | inferred |
| 263 | 0x3faf70 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 264 | 0x3faf70 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 265 | 0x3faf70 | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x34, 8) | inferred |
| 266 | 0x3faf70 | (unique, 0x47f00, 8) = ptrsub((register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x47f00, 8) | (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 267 | 0x3faf74 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 268 | 0x3faf74 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 269 | 0x3faf74 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 270 | 0x3faf74 | (unique, 0x82b00, 4) = int_div((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x82b00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 271 | 0x3faf7c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 272 | 0x3faf80 | if ((register, 0x108, 1)) goto (ram, 0x3fafac, 1) |  | (ram, 0x3fafac, 1), (register, 0x108, 1) | inferred |
| 273 | 0x3faf84 | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 274 | 0x3faf84 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x1a2, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x1a2, 4) | inferred |
| 275 | 0x3faf84 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x1a2, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x1a2, 4) | inferred |
| 276 | 0x3faf84 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1a2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1a2, 4) | inferred |
| 277 | 0x3faf88 | branch((ram, 0x3fb04c, 1)) |  | (ram, 0x3fb04c, 1) | inferred |
| 278 | 0x3faf8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x3faf8c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x5c, 8) | inferred |
| 280 | 0x3faf90 | branch((ram, 0x3faf18, 1)) |  | (ram, 0x3faf18, 1) | inferred |
| 281 | 0x3faf94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 282 | 0x3faf94 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x60, 8) | inferred |
| 283 | 0x3faf98 | branch((ram, 0x3faf18, 1)) |  | (ram, 0x3faf18, 1) | inferred |
| 284 | 0x3faf9c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 285 | 0x3fafa0 | if ((register, 0x108, 1)) goto (ram, 0x3fafac, 1) |  | (ram, 0x3fafac, 1), (register, 0x108, 1) | inferred |
| 286 | 0x3fafa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 287 | 0x3fafa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x40, 8) | inferred |
| 288 | 0x3fafa8 | branch((ram, 0x3faf18, 1)) |  | (ram, 0x3faf18, 1) | inferred |
| 289 | 0x3fafb4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 290 | 0x3fafb4 | if ((unique, 0x31500, 1)) goto (ram, 0x3fafc0, 1) |  | (ram, 0x3fafc0, 1), (unique, 0x31500, 1) | inferred |
| 291 | 0x3fafbc | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 292 | 0x3fafbc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x1d5, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x1d5, 4) | inferred |
| 293 | 0x3fafbc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x1d5, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x1d5, 4) | inferred |
| 294 | 0x3fafbc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1d5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1d5, 4) | inferred |
| 295 | 0x3fafc0 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 296 | 0x3fafc0 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 297 | 0x3fafc0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 298 | 0x3fafc4 | *((unique, 0xc000, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa001, 4) | exact |
| 299 | 0x3fafc4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x1d8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x1d8, 4) | inferred |
| 300 | 0x3fafc4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x1d8, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x1d8, 4) | inferred |
| 301 | 0x3fafc4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1d8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1d8, 4) | inferred |
| 302 | 0x3fafc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 303 | 0x3fafc8 | branch((ram, 0x3fb04c, 1)) |  | (ram, 0x3fb04c, 1) | inferred |
| 304 | 0x3fafd0 | *((register, 0x4018, 8)) = (const, 0x1007, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1007, 4) | exact |
| 305 | 0x3fafd0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x301, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x301, 4) | inferred |
| 306 | 0x3fafd0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x301, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x301, 4) | inferred |
| 307 | 0x3fafd0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x301, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x301, 4) | inferred |
| 308 | 0x3fafd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 309 | 0x3fafd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x34, 8) | inferred |
| 310 | 0x3fafd8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 311 | 0x3fafd8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x306, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x306, 4) | inferred |
| 312 | 0x3fafd8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x306, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x306, 4) | inferred |
| 313 | 0x3fafd8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x306, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x306, 4) | inferred |
| 314 | 0x3fafd8 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 315 | 0x3fafdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 316 | 0x3fafdc | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 317 | 0x3fafe0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 318 | 0x3fafe4 | if ((register, 0x108, 1)) goto (ram, 0x3fb004, 1) |  | (ram, 0x3fb004, 1), (register, 0x108, 1) | inferred |
| 319 | 0x3fafec | *((unique, 0xc000, 8)) = (const, 0x1990, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1990, 4) | exact |
| 320 | 0x3fafec | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x318, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x318, 4) | inferred |
| 321 | 0x3fafec | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x318, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x318, 4) | inferred |
| 322 | 0x3fafec | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x318, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x318, 4) | inferred |
| 323 | 0x3fafec | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 324 | 0x3faff0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x3faff0 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x40, 8) | inferred |
| 326 | 0x3faff8 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 327 | 0x3faff8 | *((unique, 0x73e00, 8)) = (const, 0x1991, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1991, 4) | exact |
| 328 | 0x3faff8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x320, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x320, 4) | inferred |
| 329 | 0x3faff8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x322, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x322, 4) | inferred |
| 330 | 0x3faff8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x320, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x320, 4) | inferred |
| 331 | 0x3faff8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x322, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x322, 4) | inferred |
| 332 | 0x3faff8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x320, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x320, 4) | inferred |
| 333 | 0x3faff8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x322, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x322, 4) | inferred |
| 334 | 0x3faff8 | (unique, 0xef00, 8) = ptradd((register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 335 | 0x3faff8 | (unique, 0x73e00, 8) = ptradd((register, 0x4018, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4018, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 336 | 0x3faffc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 337 | 0x3faffc | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x44, 8) | inferred |
| 338 | 0x3fb000 | branch((ram, 0x3fb020, 1)) |  | (ram, 0x3fb020, 1) | inferred |
| 339 | 0x3fb008 | *((unique, 0xc000, 8)) = (const, 0x1008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1008, 4) | exact |
| 340 | 0x3fb008 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x351, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x351, 4) | inferred |
| 341 | 0x3fb008 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x351, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x351, 4) | inferred |
| 342 | 0x3fb008 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x351, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x351, 4) | inferred |
| 343 | 0x3fb008 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 344 | 0x3fb00c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 345 | 0x3fb00c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 346 | 0x3fb00c | (unique, 0xef00, 8) = ptrsub((register, 0x4098, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x34, 8) | inferred |
| 347 | 0x3fb00c | (unique, 0x47f00, 8) = ptrsub((register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x47f00, 8) | (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 348 | 0x3fb014 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 349 | 0x3fb018 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 350 | 0x3fb018 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 351 | 0x3fb018 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 352 | 0x3fb018 | (unique, 0x82b00, 4) = int_div((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x82b00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 353 | 0x3fb018 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 354 | 0x3fb01c | *((unique, 0xef00, 8)) = (unique, 0x82b00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x82b00, 4) | exact |
| 355 | 0x3fb01c | *((unique, 0x73e00, 8)) = (const, 0x1009, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1009, 4) | exact |
| 356 | 0x3fb01c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x365, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x365, 4) | inferred |
| 357 | 0x3fb01c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x367, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x367, 4) | inferred |
| 358 | 0x3fb01c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x365, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x365, 4) | inferred |
| 359 | 0x3fb01c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x367, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x367, 4) | inferred |
| 360 | 0x3fb01c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x365, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x365, 4) | inferred |
| 361 | 0x3fb01c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x367, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x367, 4) | inferred |
| 362 | 0x3fb01c | (unique, 0xef00, 8) = ptradd((register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 363 | 0x3fb01c | (unique, 0x73e00, 8) = ptradd((register, 0x4018, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4018, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 364 | 0x3fb020 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 365 | 0x3fb020 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 366 | 0x3fb020 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 367 | 0x3fb020 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 368 | 0x3fb024 | *((unique, 0xef00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4) | exact |
| 369 | 0x3fb024 | *((unique, 0x73e00, 8)) = (const, 0x1010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1010, 4) | exact |
| 370 | 0x3fb024 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x32b, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x32b, 4) | inferred |
| 371 | 0x3fb024 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x32d, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x32d, 4) | inferred |
| 372 | 0x3fb024 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x32b, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x32b, 4) | inferred |
| 373 | 0x3fb024 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x32d, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x32d, 4) | inferred |
| 374 | 0x3fb024 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x32b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x32b, 4) | inferred |
| 375 | 0x3fb024 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x32d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x32d, 4) | inferred |
| 376 | 0x3fb024 | (unique, 0xef00, 8) = ptradd((register, 0x4018, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4018, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 377 | 0x3fb024 | (unique, 0x73e00, 8) = ptradd((register, 0x4018, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4018, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 378 | 0x3fb028 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 379 | 0x3fb028 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x5c, 8) | inferred |
| 380 | 0x3fb030 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 381 | 0x3fb030 | *((unique, 0x73e00, 8)) = (const, 0x1011, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1011, 4) | exact |
| 382 | 0x3fb030 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x335, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x335, 4) | inferred |
| 383 | 0x3fb030 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x337, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x337, 4) | inferred |
| 384 | 0x3fb030 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x335, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x335, 4) | inferred |
| 385 | 0x3fb030 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x337, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x337, 4) | inferred |
| 386 | 0x3fb030 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x335, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x335, 4) | inferred |
| 387 | 0x3fb030 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x337, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x337, 4) | inferred |
| 388 | 0x3fb030 | (unique, 0xef00, 8) = ptradd((register, 0x4018, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4018, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 389 | 0x3fb030 | (unique, 0x73e00, 8) = ptradd((register, 0x4018, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4018, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 390 | 0x3fb034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 391 | 0x3fb034 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x60, 8) | inferred |
| 392 | 0x3fb040 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 393 | 0x3fb040 | *((unique, 0x73e00, 8)) = (const, 0x20003, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x20003, 4) | exact |
| 394 | 0x3fb040 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x342, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x342, 4) | inferred |
| 395 | 0x3fb040 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x344, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x344, 4) | inferred |
| 396 | 0x3fb040 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x342, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x342, 4) | inferred |
| 397 | 0x3fb040 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x344, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x344, 4) | inferred |
| 398 | 0x3fb040 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x342, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x342, 4) | inferred |
| 399 | 0x3fb040 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x344, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x344, 4) | inferred |
| 400 | 0x3fb040 | (unique, 0xef00, 8) = ptradd((register, 0x4018, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4018, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 401 | 0x3fb040 | (unique, 0x73e00, 8) = ptradd((register, 0x4018, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4018, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 402 | 0x3fb044 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 403 | 0x3fb044 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x64, 8) | inferred |
| 404 | 0x3fb048 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 405 | 0x3fb048 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 406 | 0x3fb048 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x34c, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x34c, 4) | inferred |
| 407 | 0x3fb048 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x34e, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x34e, 4) | inferred |
| 408 | 0x3fb048 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x34c, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x34c, 4) | inferred |
| 409 | 0x3fb048 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x34e, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x34e, 4) | inferred |
| 410 | 0x3fb048 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x34c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x34c, 4) | inferred |
| 411 | 0x3fb048 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x34e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x34e, 4) | inferred |
| 412 | 0x3fb048 | (unique, 0xef00, 8) = ptradd((register, 0x4018, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4018, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 413 | 0x3fb048 | (unique, 0x73e00, 8) = ptradd((register, 0x4018, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4018, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 414 | 0x3fb04c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 415 | 0x3fb04c | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0... | inferred |
| 416 | 0x3fb04c | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0... | inferred |
| 417 | 0x3fb04c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0... | inferred |
| 418 | 0x3fb060 | (ram, 0x3f9e74, 8)((register, 0x4098, 8)) |  | (ram, 0x3f9e74, 8), (register, 0x4098, 8) | inferred |
| 419 | 0x3fb060 | return  |  | (const, 0x0, 8) | inferred |
| 420 | 0x3fb060 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x10e, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x10e, 4) | inferred |
| 421 | 0x3fb060 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 422 | 0x3fb060 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x10e, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x10e, 4) | inferred |
| 423 | 0x3fb060 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 424 | 0x3fb060 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x10e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x10e, 4) | inferred |
| 425 | 0x3fb060 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 426 | 0x3fb080 | (ram, 0x3303a0, 8)((unique, 0x1000011c, 8), (const, 0x16b, 8), (unique, 0x1000013c, 8), (unique, 0x1000012c, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x1000011c, 8), (const, 0x16b, 8), (un... | inferred |
| 427 | 0x3fb080 | return  |  | (const, 0x1, 4) | inferred |
| 428 | 0x3fb080 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x2b1, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x2b1, 4) | inferred |
| 429 | 0x3fb080 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 430 | 0x3fb080 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x2b1, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x2b1, 4) | inferred |
| 431 | 0x3fb080 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 432 | 0x3fb080 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2b1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2b1, 4) | inferred |
| 433 | 0x3fb080 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 434 | 0x3fb080 | (unique, 0x1000011c, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x1000011c, 8) | (const, 0x8340e5, 8) | inferred |
| 435 | 0x3fb080 | (unique, 0x1000012c, 8) = copy((const, 0x834141, 8)) | (unique, 0x1000012c, 8) | (const, 0x834141, 8) | inferred |
| 436 | 0x3fb080 | (unique, 0x1000013c, 8) = copy((const, 0x834179, 8)) | (unique, 0x1000013c, 8) | (const, 0x834179, 8) | inferred |
| 437 | 0x3fb0a0 | (ram, 0x3303a0, 8)((unique, 0x10000124, 8), (const, 0x171, 8), (unique, 0x10000144, 8), (unique, 0x10000134, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000124, 8), (const, 0x171, 8), (un... | inferred |
| 438 | 0x3fb0a0 | return  |  | (const, 0x1, 4) | inferred |
| 439 | 0x3fb0a0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x294, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x294, 4) | inferred |
| 440 | 0x3fb0a0 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 441 | 0x3fb0a0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x294, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x294, 4) | inferred |
| 442 | 0x3fb0a0 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 443 | 0x3fb0a0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x294, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x294, 4) | inferred |
| 444 | 0x3fb0a0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 445 | 0x3fb0a0 | (unique, 0x10000124, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000124, 8) | (const, 0x8340e5, 8) | inferred |
| 446 | 0x3fb0a0 | (unique, 0x10000134, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000134, 8) | (const, 0x834141, 8) | inferred |
| 447 | 0x3fb0a0 | (unique, 0x10000144, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x10000144, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 82 | **Edges:** 129

```mermaid
flowchart TD
    BB0["Block 0\n0x3fac6c\n0x3fac90"]
    BB1["Block 1\n0x3fad8c\n0x3fad90"]
    BB2["Block 2\n0x3fac94\n0x3faca0"]
    BB3["Block 3\n0x3fb064\n0x3fb080"]
    BB4["Block 4\n0x3faca4\n0x3facb0"]
    BB5["Block 5\n0x3facb4\n0x3facb8"]
    BB6["Block 6\n0x3facbc\n0x3facc4"]
    BB7["Block 7\n0x3facc8\n0x3facc8"]
    BB8["Block 8\n0x3faccc\n0x3facd4"]
    BB9["Block 9\n0x3facd4\n0x3facd4"]
    BB10["Block 10\n0x3facd4\n0x3facd8"]
    BB11["Block 11\n0x3facdc\n0x3facec"]
    BB12["Block 12\n0x3facf0\n0x3fad10"]
    BB13["Block 13\n0x3fad14\n0x3fad20"]
    BB14["Block 14\n0x3fb084\n0x3fb0a0"]
    BB15["Block 15\n0x3fad24\n0x3fad24"]
    BB16["Block 16\n0x3fad28\n0x3fad28"]
    BB17["Block 17\n0x3fad94\n0x3fad9c"]
    BB18["Block 18\n0x3fada0\n0x3fada4"]
    BB19["Block 19\n0x3fada8\n0x3fada8"]
    BB20["Block 20\n0x3fae20\n0x3fae3c"]
    BB21["Block 21\n0x3fad2c\n0x3fad2c"]
    BB22["Block 22\n0x3fadb8\n0x3fadc0"]
    BB23["Block 23\n0x3fadc4\n0x3fadd8"]
    BB24["Block 24\n0x3faddc\n0x3faddc"]
    BB25["Block 25\n0x3fade0\n0x3fade4"]
    BB26["Block 26\n0x3fae2c\n0x3faee8"]
    BB27["Block 27\n0x3fade8\n0x3fadf4"]
    BB28["Block 28\n0x3fadf8\n0x3fadfc"]
    BB29["Block 29\n0x3faeec\n0x3faef4"]
    BB30["Block 30\n0x3faef8\n0x3faefc"]
    BB31["Block 31\n0x3fae2c\n0x3faf08"]
    BB32["Block 32\n0x3fae00\n0x3fae08"]
    BB33["Block 33\n0x3fae0c\n0x3fae10"]
    BB34["Block 34\n0x3fae14\n0x3fae3c"]
    BB35["Block 35\n0x3fad30\n0x3fad38"]
    BB36["Block 36\n0x3fad3c\n0x3fad40"]
    BB37["Block 37\n0x3fad44\n0x3fad48"]
    BB38["Block 38\n0x3fad4c\n0x3fad88"]
    BB39["Block 39\n0x3fae40\n0x3fae48"]
    BB40["Block 40\n0x3fae74\n0x3fae78"]
    BB41["Block 41\n0x3faeb8\n0x3faec0"]
    BB42["Block 42\n0x3faf9c\n0x3fafa0"]
    BB43["Block 43\n0x3fafa4\n0x3fafa8"]
    BB44["Block 44\n0x3faec4\n0x3faecc"]
    BB45["Block 45\n0x3faed0\n0x3faed4"]
    BB46["Block 46\n0x3faed8\n0x3faedc"]
    BB47["Block 47\n0x3fae7c\n0x3fae88"]
    BB48["Block 48\n0x3fae8c\n0x3fae94"]
    BB49["Block 49\n0x3fae98\n0x3faea4"]
    BB50["Block 50\n0x3faea8\n0x3faeac"]
    BB51["Block 51\n0x3fae4c\n0x3fae68"]
    BB52["Block 52\n0x3faf0c\n0x3faf10"]
    BB53["Block 53\n0x3faf14\n0x3faf14"]
    BB54["Block 54\n0x3faf94\n0x3faf98"]
    BB55["Block 55\n0x3faf8c\n0x3faf90"]
    BB56["Block 56\n0x3faf7c\n0x3faf80"]
    BB57["Block 57\n0x3faf84\n0x3faf88"]
    BB58["Block 58\n0x3faf68\n0x3faf6c"]
    BB59["Block 59\n0x3fafac\n0x3fafb4"]
    BB60["Block 60\n0x3fafb8\n0x3fafbc"]
    BB61["Block 61\n0x3fafc0\n0x3fafc8"]
    BB62["Block 62\n0x3faf70\n0x3faf74"]
    BB63["Block 63\n0x3faf74\n0x3faf74"]
    BB64["Block 64\n0x3faf60\n0x3faf64"]
    BB65["Block 65\n0x3faf20\n0x3faf28"]
    BB66["Block 66\n0x3faf2c\n0x3faf30"]
    BB67["Block 67\n0x3faf34\n0x3faf3c"]
    BB68["Block 68\n0x3faf40\n0x3faf44"]
    BB69["Block 69\n0x3fafcc\n0x3fafe4"]
    BB70["Block 70\n0x3fb004\n0x3fb018"]
    BB71["Block 71\n0x3fb018\n0x3fb018"]
    BB72["Block 72\n0x3fb018\n0x3fb01c"]
    BB73["Block 73\n0x3fafe8\n0x3fb000"]
    BB74["Block 74\n0x3fb020\n0x3fb048"]
    BB75["Block 75\n0x3faf48\n0x3faf50"]
    BB76["Block 76\n0x3faf54\n0x3faf5c"]
    BB77["Block 77\n0x3fadac\n0x3fadb4"]
    BB78["Block 78\n0x3fae6c\n0x3fae70"]
    BB79["Block 79\n0x3faeb0\n0x3faeb4"]
    BB80["Block 80\n0x3faf18\n0x3faf1c"]
    BB81["Block 81\n0x3fb04c\n0x3fb060"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB16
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
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB77
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB35
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB32
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB31
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB31
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB53
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB65
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB81
    BB39 -->|"branch false"| BB51
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB59
    BB43 -->|"fallthrough"| BB80
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB65
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB59
    BB46 -->|"fallthrough"| BB80
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB79
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB57
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB65
    BB50 -->|"fallthrough"| BB80
    BB51 -->|"switch case"| BB79
    BB51 -->|"switch case"| BB78
    BB51 -->|"switch case"| BB68
    BB51 -->|"switch case"| BB65
    BB51 -->|"switch case"| BB64
    BB51 -->|"switch case"| BB58
    BB51 -->|"switch case"| BB56
    BB51 -->|"switch case"| BB55
    BB51 -->|"switch case"| BB54
    BB51 -->|"switch case"| BB52
    BB52 -->|"branch false"| BB65
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB80
    BB54 -->|"fallthrough"| BB80
    BB55 -->|"fallthrough"| BB80
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB81
    BB58 -->|"branch false"| BB62
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB81
    BB62 -->|"branch false"| BB80
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB80
    BB64 -->|"fallthrough"| BB80
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB81
    BB68 -->|"branch false"| BB75
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB73
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB81
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB81
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"fallthrough"| BB81
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fac6c | 0x3fac90 | 0 | 2 |
| 1 | 0x3fad8c | 0x3fad90 | 1 | 2 |
| 2 | 0x3fac94 | 0x3faca0 | 1 | 2 |
| 3 | 0x3fb064 | 0x3fb080 | 1 | 0 |
| 4 | 0x3faca4 | 0x3facb0 | 1 | 1 |
| 5 | 0x3facb4 | 0x3facb8 | 2 | 2 |
| 6 | 0x3facbc | 0x3facc4 | 1 | 2 |
| 7 | 0x3facc8 | 0x3facc8 | 2 | 2 |
| 8 | 0x3faccc | 0x3facd4 | 2 | 2 |
| 9 | 0x3facd4 | 0x3facd4 | 1 | 1 |
| 10 | 0x3facd4 | 0x3facd8 | 2 | 2 |
| 11 | 0x3facdc | 0x3facec | 1 | 2 |
| 12 | 0x3facf0 | 0x3fad10 | 1 | 1 |
| 13 | 0x3fad14 | 0x3fad20 | 3 | 2 |
| 14 | 0x3fb084 | 0x3fb0a0 | 1 | 0 |
| 15 | 0x3fad24 | 0x3fad24 | 1 | 2 |
| 16 | 0x3fad28 | 0x3fad28 | 2 | 2 |
| 17 | 0x3fad94 | 0x3fad9c | 3 | 2 |
| 18 | 0x3fada0 | 0x3fada4 | 1 | 1 |
| 19 | 0x3fada8 | 0x3fada8 | 2 | 2 |
| 20 | 0x3fae20 | 0x3fae3c | 1 | 0 |
| 21 | 0x3fad2c | 0x3fad2c | 1 | 2 |
| 22 | 0x3fadb8 | 0x3fadc0 | 1 | 2 |
| 23 | 0x3fadc4 | 0x3fadd8 | 1 | 2 |
| 24 | 0x3faddc | 0x3faddc | 1 | 2 |
| 25 | 0x3fade0 | 0x3fade4 | 1 | 2 |
| 26 | 0x3fae2c | 0x3faee8 | 2 | 0 |
| 27 | 0x3fade8 | 0x3fadf4 | 2 | 2 |
| 28 | 0x3fadf8 | 0x3fadfc | 1 | 2 |
| 29 | 0x3faeec | 0x3faef4 | 1 | 2 |
| 30 | 0x3faef8 | 0x3faefc | 1 | 1 |
| 31 | 0x3fae2c | 0x3faf08 | 2 | 0 |
| 32 | 0x3fae00 | 0x3fae08 | 3 | 2 |
| 33 | 0x3fae0c | 0x3fae10 | 1 | 1 |
| 34 | 0x3fae14 | 0x3fae3c | 2 | 0 |
| 35 | 0x3fad30 | 0x3fad38 | 1 | 2 |
| 36 | 0x3fad3c | 0x3fad40 | 1 | 2 |
| 37 | 0x3fad44 | 0x3fad48 | 1 | 2 |
| 38 | 0x3fad4c | 0x3fad88 | 1 | 1 |
| 39 | 0x3fae40 | 0x3fae48 | 1 | 2 |
| 40 | 0x3fae74 | 0x3fae78 | 1 | 2 |
| 41 | 0x3faeb8 | 0x3faec0 | 1 | 2 |
| 42 | 0x3faf9c | 0x3fafa0 | 1 | 2 |
| 43 | 0x3fafa4 | 0x3fafa8 | 1 | 1 |
| 44 | 0x3faec4 | 0x3faecc | 1 | 2 |
| 45 | 0x3faed0 | 0x3faed4 | 1 | 2 |
| 46 | 0x3faed8 | 0x3faedc | 1 | 1 |
| 47 | 0x3fae7c | 0x3fae88 | 1 | 2 |
| 48 | 0x3fae8c | 0x3fae94 | 1 | 2 |
| 49 | 0x3fae98 | 0x3faea4 | 1 | 2 |
| 50 | 0x3faea8 | 0x3faeac | 1 | 1 |
| 51 | 0x3fae4c | 0x3fae68 | 1 | 10 |
| 52 | 0x3faf0c | 0x3faf10 | 1 | 2 |
| 53 | 0x3faf14 | 0x3faf14 | 2 | 1 |
| 54 | 0x3faf94 | 0x3faf98 | 1 | 1 |
| 55 | 0x3faf8c | 0x3faf90 | 1 | 1 |
| 56 | 0x3faf7c | 0x3faf80 | 1 | 2 |
| 57 | 0x3faf84 | 0x3faf88 | 2 | 1 |
| 58 | 0x3faf68 | 0x3faf6c | 1 | 2 |
| 59 | 0x3fafac | 0x3fafb4 | 4 | 2 |
| 60 | 0x3fafb8 | 0x3fafbc | 1 | 1 |
| 61 | 0x3fafc0 | 0x3fafc8 | 2 | 1 |
| 62 | 0x3faf70 | 0x3faf74 | 1 | 2 |
| 63 | 0x3faf74 | 0x3faf74 | 1 | 1 |
| 64 | 0x3faf60 | 0x3faf64 | 1 | 1 |
| 65 | 0x3faf20 | 0x3faf28 | 5 | 2 |
| 66 | 0x3faf2c | 0x3faf30 | 1 | 1 |
| 67 | 0x3faf34 | 0x3faf3c | 2 | 1 |
| 68 | 0x3faf40 | 0x3faf44 | 1 | 2 |
| 69 | 0x3fafcc | 0x3fafe4 | 1 | 2 |
| 70 | 0x3fb004 | 0x3fb018 | 1 | 2 |
| 71 | 0x3fb018 | 0x3fb018 | 1 | 1 |
| 72 | 0x3fb018 | 0x3fb01c | 2 | 1 |
| 73 | 0x3fafe8 | 0x3fb000 | 1 | 1 |
| 74 | 0x3fb020 | 0x3fb048 | 2 | 1 |
| 75 | 0x3faf48 | 0x3faf50 | 1 | 2 |
| 76 | 0x3faf54 | 0x3faf5c | 1 | 1 |
| 77 | 0x3fadac | 0x3fadb4 | 3 | 1 |
| 78 | 0x3fae6c | 0x3fae70 | 1 | 1 |
| 79 | 0x3faeb0 | 0x3faeb4 | 2 | 1 |
| 80 | 0x3faf18 | 0x3faf1c | 11 | 1 |
| 81 | 0x3fb04c | 0x3fb060 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 82 | **Edges:** 129

```mermaid
flowchart TD
    BB0["Block 0\n0x3fac6c\n0x3fac93"]
    BB1["Block 1\n0x3fac94\n0x3faca3"]
    BB2["Block 2\n0x3faca4\n0x3facb3"]
    BB3["Block 3\n0x3facb4\n0x3facbb"]
    BB4["Block 4\n0x3facbc\n0x3facc7"]
    BB5["Block 5\n0x3facc8\n0x3faccb"]
    BB6["Block 6\n0x3faccc\n0x3facdb"]
    BB7["Block 7\n0x3facdc\n0x3facef"]
    BB8["Block 8\n0x3facf0\n0x3fad13"]
    BB9["Block 9\n0x3fad14\n0x3fad23"]
    BB10["Block 10\n0x3fad24\n0x3fad27"]
    BB11["Block 11\n0x3fad28\n0x3fad2b"]
    BB12["Block 12\n0x3fad2c\n0x3fad2f"]
    BB13["Block 13\n0x3fad30\n0x3fad3b"]
    BB14["Block 14\n0x3fad3c\n0x3fad43"]
    BB15["Block 15\n0x3fad44\n0x3fad4b"]
    BB16["Block 16\n0x3fad4c\n0x3fad8b"]
    BB17["Block 17\n0x3fad8c\n0x3fad93"]
    BB18["Block 18\n0x3fad94\n0x3fad9f"]
    BB19["Block 19\n0x3fada0\n0x3fada7"]
    BB20["Block 20\n0x3fada8\n0x3fadab"]
    BB21["Block 21\n0x3fadac\n0x3fadb7"]
    BB22["Block 22\n0x3fadb8\n0x3fadc3"]
    BB23["Block 23\n0x3fadc4\n0x3faddb"]
    BB24["Block 24\n0x3faddc\n0x3faddf"]
    BB25["Block 25\n0x3fade0\n0x3fade7"]
    BB26["Block 26\n0x3fade8\n0x3fadf7"]
    BB27["Block 27\n0x3fadf8\n0x3fadff"]
    BB28["Block 28\n0x3fae00\n0x3fae0b"]
    BB29["Block 29\n0x3fae0c\n0x3fae13"]
    BB30["Block 30\n0x3fae14\n0x3fae1f"]
    BB31["Block 31\n0x3fae20\n0x3fae27"]
    BB32["Block 32\n0x3fae28\n0x3fae2b"]
    BB33["Block 33\n0x3fae2c\n0x3fae3f"]
    BB34["Block 34\n0x3fae40\n0x3fae4b"]
    BB35["Block 35\n0x3fae4c\n0x3fae57"]
    BB36["Block 36\n0x3fae58\n0x3fae67"]
    BB37["Block 37\n0x3fae68\n0x3fae6b"]
    BB38["Block 38\n0x3fae6c\n0x3fae73"]
    BB39["Block 39\n0x3fae74\n0x3fae7b"]
    BB40["Block 40\n0x3fae7c\n0x3fae8b"]
    BB41["Block 41\n0x3fae8c\n0x3fae97"]
    BB42["Block 42\n0x3fae98\n0x3faea7"]
    BB43["Block 43\n0x3faea8\n0x3faeaf"]
    BB44["Block 44\n0x3faeb0\n0x3faeb7"]
    BB45["Block 45\n0x3faeb8\n0x3faec3"]
    BB46["Block 46\n0x3faec4\n0x3faecf"]
    BB47["Block 47\n0x3faed0\n0x3faed7"]
    BB48["Block 48\n0x3faed8\n0x3faedf"]
    BB49["Block 49\n0x3faee0\n0x3faee3"]
    BB50["Block 50\n0x3faee4\n0x3faeeb"]
    BB51["Block 51\n0x3faeec\n0x3faef7"]
    BB52["Block 52\n0x3faef8\n0x3faeff"]
    BB53["Block 53\n0x3faf00\n0x3faf0b"]
    BB54["Block 54\n0x3faf0c\n0x3faf13"]
    BB55["Block 55\n0x3faf14\n0x3faf17"]
    BB56["Block 56\n0x3faf18\n0x3faf1f"]
    BB57["Block 57\n0x3faf20\n0x3faf2b"]
    BB58["Block 58\n0x3faf2c\n0x3faf33"]
    BB59["Block 59\n0x3faf34\n0x3faf3f"]
    BB60["Block 60\n0x3faf40\n0x3faf47"]
    BB61["Block 61\n0x3faf48\n0x3faf53"]
    BB62["Block 62\n0x3faf54\n0x3faf5f"]
    BB63["Block 63\n0x3faf60\n0x3faf67"]
    BB64["Block 64\n0x3faf68\n0x3faf6f"]
    BB65["Block 65\n0x3faf70\n0x3faf7b"]
    BB66["Block 66\n0x3faf7c\n0x3faf83"]
    BB67["Block 67\n0x3faf84\n0x3faf8b"]
    BB68["Block 68\n0x3faf8c\n0x3faf93"]
    BB69["Block 69\n0x3faf94\n0x3faf9b"]
    BB70["Block 70\n0x3faf9c\n0x3fafa3"]
    BB71["Block 71\n0x3fafa4\n0x3fafab"]
    BB72["Block 72\n0x3fafac\n0x3fafb7"]
    BB73["Block 73\n0x3fafb8\n0x3fafbf"]
    BB74["Block 74\n0x3fafc0\n0x3fafcb"]
    BB75["Block 75\n0x3fafcc\n0x3fafe7"]
    BB76["Block 76\n0x3fafe8\n0x3fb003"]
    BB77["Block 77\n0x3fb004\n0x3fb01f"]
    BB78["Block 78\n0x3fb020\n0x3fb04b"]
    BB79["Block 79\n0x3fb04c\n0x3fb063"]
    BB80["Block 80\n0x3fb064\n0x3fb083"]
    BB81["Block 81\n0x3fb084\n0x3fb0a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB80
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
    BB9 -->|"CONDITIONAL JUMP"| BB81
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB34
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB55
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB57
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB79
    BB17 -->|"CONDITIONAL JUMP"| BB11
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB79
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB49
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB50
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB51
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB54
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"COMPUTED JUMP"| BB44
    BB37 -->|"COMPUTED JUMP"| BB38
    BB37 -->|"COMPUTED JUMP"| BB60
    BB37 -->|"COMPUTED JUMP"| BB57
    BB37 -->|"COMPUTED JUMP"| BB63
    BB37 -->|"COMPUTED JUMP"| BB64
    BB37 -->|"COMPUTED JUMP"| BB66
    BB37 -->|"COMPUTED JUMP"| BB68
    BB37 -->|"COMPUTED JUMP"| BB69
    BB38 -->|"UNCONDITIONAL JUMP"| BB56
    BB39 -->|"CONDITIONAL JUMP"| BB45
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB67
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB57
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB56
    BB44 -->|"UNCONDITIONAL JUMP"| BB56
    BB45 -->|"CONDITIONAL JUMP"| BB70
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB57
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB72
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB56
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB33
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB32
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB79
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB79
    BB60 -->|"CONDITIONAL JUMP"| BB75
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB21
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB21
    BB63 -->|"UNCONDITIONAL JUMP"| BB56
    BB64 -->|"CONDITIONAL JUMP"| BB72
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB56
    BB66 -->|"CONDITIONAL JUMP"| BB72
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB79
    BB68 -->|"UNCONDITIONAL JUMP"| BB56
    BB69 -->|"UNCONDITIONAL JUMP"| BB56
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB56
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB79
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB78
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fac6c | 0x3fac93 | 10 |
| 1 | 0x3fac94 | 0x3faca3 | 4 |
| 2 | 0x3faca4 | 0x3facb3 | 4 |
| 3 | 0x3facb4 | 0x3facbb | 2 |
| 4 | 0x3facbc | 0x3facc7 | 3 |
| 5 | 0x3facc8 | 0x3faccb | 1 |
| 6 | 0x3faccc | 0x3facdb | 4 |
| 7 | 0x3facdc | 0x3facef | 5 |
| 8 | 0x3facf0 | 0x3fad13 | 9 |
| 9 | 0x3fad14 | 0x3fad23 | 4 |
| 10 | 0x3fad24 | 0x3fad27 | 1 |
| 11 | 0x3fad28 | 0x3fad2b | 1 |
| 12 | 0x3fad2c | 0x3fad2f | 1 |
| 13 | 0x3fad30 | 0x3fad3b | 3 |
| 14 | 0x3fad3c | 0x3fad43 | 2 |
| 15 | 0x3fad44 | 0x3fad4b | 2 |
| 16 | 0x3fad4c | 0x3fad8b | 16 |
| 17 | 0x3fad8c | 0x3fad93 | 2 |
| 18 | 0x3fad94 | 0x3fad9f | 3 |
| 19 | 0x3fada0 | 0x3fada7 | 2 |
| 20 | 0x3fada8 | 0x3fadab | 1 |
| 21 | 0x3fadac | 0x3fadb7 | 3 |
| 22 | 0x3fadb8 | 0x3fadc3 | 3 |
| 23 | 0x3fadc4 | 0x3faddb | 6 |
| 24 | 0x3faddc | 0x3faddf | 1 |
| 25 | 0x3fade0 | 0x3fade7 | 2 |
| 26 | 0x3fade8 | 0x3fadf7 | 4 |
| 27 | 0x3fadf8 | 0x3fadff | 2 |
| 28 | 0x3fae00 | 0x3fae0b | 3 |
| 29 | 0x3fae0c | 0x3fae13 | 2 |
| 30 | 0x3fae14 | 0x3fae1f | 3 |
| 31 | 0x3fae20 | 0x3fae27 | 2 |
| 32 | 0x3fae28 | 0x3fae2b | 1 |
| 33 | 0x3fae2c | 0x3fae3f | 5 |
| 34 | 0x3fae40 | 0x3fae4b | 3 |
| 35 | 0x3fae4c | 0x3fae57 | 3 |
| 36 | 0x3fae58 | 0x3fae67 | 4 |
| 37 | 0x3fae68 | 0x3fae6b | 1 |
| 38 | 0x3fae6c | 0x3fae73 | 2 |
| 39 | 0x3fae74 | 0x3fae7b | 2 |
| 40 | 0x3fae7c | 0x3fae8b | 4 |
| 41 | 0x3fae8c | 0x3fae97 | 3 |
| 42 | 0x3fae98 | 0x3faea7 | 4 |
| 43 | 0x3faea8 | 0x3faeaf | 2 |
| 44 | 0x3faeb0 | 0x3faeb7 | 2 |
| 45 | 0x3faeb8 | 0x3faec3 | 3 |
| 46 | 0x3faec4 | 0x3faecf | 3 |
| 47 | 0x3faed0 | 0x3faed7 | 2 |
| 48 | 0x3faed8 | 0x3faedf | 2 |
| 49 | 0x3faee0 | 0x3faee3 | 1 |
| 50 | 0x3faee4 | 0x3faeeb | 2 |
| 51 | 0x3faeec | 0x3faef7 | 3 |
| 52 | 0x3faef8 | 0x3faeff | 2 |
| 53 | 0x3faf00 | 0x3faf0b | 3 |
| 54 | 0x3faf0c | 0x3faf13 | 2 |
| 55 | 0x3faf14 | 0x3faf17 | 1 |
| 56 | 0x3faf18 | 0x3faf1f | 2 |
| 57 | 0x3faf20 | 0x3faf2b | 3 |
| 58 | 0x3faf2c | 0x3faf33 | 2 |
| 59 | 0x3faf34 | 0x3faf3f | 3 |
| 60 | 0x3faf40 | 0x3faf47 | 2 |
| 61 | 0x3faf48 | 0x3faf53 | 3 |
| 62 | 0x3faf54 | 0x3faf5f | 3 |
| 63 | 0x3faf60 | 0x3faf67 | 2 |
| 64 | 0x3faf68 | 0x3faf6f | 2 |
| 65 | 0x3faf70 | 0x3faf7b | 3 |
| 66 | 0x3faf7c | 0x3faf83 | 2 |
| 67 | 0x3faf84 | 0x3faf8b | 2 |
| 68 | 0x3faf8c | 0x3faf93 | 2 |
| 69 | 0x3faf94 | 0x3faf9b | 2 |
| 70 | 0x3faf9c | 0x3fafa3 | 2 |
| 71 | 0x3fafa4 | 0x3fafab | 2 |
| 72 | 0x3fafac | 0x3fafb7 | 3 |
| 73 | 0x3fafb8 | 0x3fafbf | 2 |
| 74 | 0x3fafc0 | 0x3fafcb | 3 |
| 75 | 0x3fafcc | 0x3fafe7 | 7 |
| 76 | 0x3fafe8 | 0x3fb003 | 7 |
| 77 | 0x3fb004 | 0x3fb01f | 7 |
| 78 | 0x3fb020 | 0x3fb04b | 11 |
| 79 | 0x3fb04c | 0x3fb063 | 6 |
| 80 | 0x3fb064 | 0x3fb083 | 8 |
| 81 | 0x3fb084 | 0x3fb0a3 | 8 |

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
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 16 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 22 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 22 | 31 |
| 22 | 32 |
| 32 | 33 |
| 32 | 34 |
| 21 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 35 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 44 | 45 |
| 45 | 46 |
| 40 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 39 | 51 |
| 51 | 52 |
| 35 | 53 |
| 51 | 54 |
| 51 | 55 |
| 51 | 56 |
| 39 | 57 |
| 51 | 58 |
| 39 | 59 |
| 59 | 60 |
| 59 | 61 |
| 58 | 62 |
| 62 | 63 |
| 51 | 64 |
| 35 | 65 |
| 65 | 66 |
| 65 | 67 |
| 51 | 68 |
| 68 | 69 |
| 69 | 70 |
| 69 | 73 |
| 68 | 75 |
| 75 | 76 |
| 51 | 78 |
| 39 | 79 |
| 35 | 80 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 51 | — | 10 | 0..9 | 79, 78, 68, 65, 64, 58, 56, 55, 54, 52 | out_edges=10 |
| indirect_branch | 26 | 0x3fae68 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |
| parameter | param | typedef ALCenum int |
| parameter | size | typedef ALsizei int |
| parameter | data | ALCint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x1000016c, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |

## Call Graph

```mermaid
flowchart LR
    alcGetIntegerv["alcGetIntegerv"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcGetIntegerv -->|"call"| pthread_mutex_lock_callee
    None_callee[""]
    alcGetIntegerv -->|"call"| None_callee
    None_callee[""]
    alcGetIntegerv -->|"call"| None_callee
    al_print_callee["al_print"]
    alcGetIntegerv -->|"call"| al_print_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcGetIntegerv -->|"call"| pthread_mutex_unlock_callee
    None_callee[""]
    alcGetIntegerv --->|"indirect"| None_callee
    None_callee[""]
    alcGetIntegerv --->|"indirect"| None_callee
    None_callee[""]
    alcGetIntegerv --->|"indirect"| None_callee
    raise_callee["raise"]
    alcGetIntegerv -->|"call"| raise_callee
    raise_callee["raise"]
    alcGetIntegerv -->|"call"| raise_callee
    raise_callee["raise"]
    alcGetIntegerv -->|"call"| raise_callee
    raise_callee["raise"]
    alcGetIntegerv -->|"call"| raise_callee
    raise_callee["raise"]
    alcGetIntegerv -->|"call"| raise_callee
    raise_callee["raise"]
    alcGetIntegerv -->|"call"| raise_callee
    ALCdevice_DecRef_callee["ALCdevice_DecRef"]
    alcGetIntegerv -->|"call"| ALCdevice_DecRef_callee
    __assert2_callee["__assert2"]
    alcGetIntegerv -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    alcGetIntegerv -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3fac9c` | No | Yes | pthread_mutex_lock |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3facd4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3facd4` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3fad10` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3fad1c` | No | Yes | pthread_mutex_unlock |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3fad60` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3fad70` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3fad84` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fada4` | No | Yes | raise |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fae10` | No | Yes | raise |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3faefc` | No | Yes | raise |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3faf30` | No | Yes | raise |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3faf58` | No | Yes | raise |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fafbc` | No | Yes | raise |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` | `0x3fb060` | No | No |  |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fb080` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fb0a0` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922d68` | — | — | DATA | No | Yes |
| `0x86c400` | — | — | INDIRECTION | No | Yes |
| `0x89dc40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alcGetIntegerv | — | WRITE | Yes | Yes |
