# Function: `alcLoopbackOpenDeviceSOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ff76c` |
| **Signature** | `ALCdevice * alcLoopbackOpenDeviceSOFT(ALCchar * deviceName)` |
| **Return Type** | `ALCdevice *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 201 |
| **Body Range** | `0x3ff76c` .. `0x3ffa8f` |

## Function Metadata

**Comment:**

ALc.c:3152
DWARF DIE: 21534e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ff76c
 * Signature: ALCdevice * alcLoopbackOpenDeviceSOFT(ALCchar * deviceName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_once @ 0x32ce40 | <EXTERNAL>
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: InitializeCriticalSection @ 0x3f951c | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * TYPE: /DWARF/alConfigMob.c/MOB_ConfigGlobals
pack()
Structure MOB_ConfigGlobals {
   0   MOB_ConfigKeyValu | /DWARF/alConfigMob.c/MOB_ConfigGlobals
pack()
Structure MOB_ConfigGlobals {
   0   MOB_ConfigKeyValue *   8   keyValues   ""
}
Length: 8 Alignment: 8
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: undefined1 * | undefined1
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: MOB_ConfigKey | MOB_ConfigKey
 * TYPE: char | char
 * TYPE: ALCchar * | ALCchar
 * TYPE: uint | uint
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:3152
   DWARF DIE: 21534e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCdevice * alcLoopbackOpenDeviceSOFT(ALCchar *deviceName)

{
  ALuint AVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  MOB_ConfigGlobals MVar5;
  MOB_ConfigGlobals MVar6;
  int iVar7;
  undefined1 *puVar8;
  ALuint AVar9;
  MOB_ConfigKey MVar10;
  ALCdevice *__s;
  
                    /* Unresolved local var: ALCdevice * device@[???] */
  pthread_once(&alc_config_once,alc_initconfig);
  if ((deviceName == (ALCchar *)0x0) ||
     (iVar7 = strcmp((char *)deviceName,(char *)"OpenAL Soft"), iVar7 == 0)) {
                    /* Begin: inline void * al_calloc(size_t alignment, size_t size)
                       Begin: inline void * al_malloc(size_t alignment, size_t size)
                       Unresolved local var: char * ret@[???] */
    puVar8 = malloc(0x16230);
    if (puVar8 != (undefined1 *)0x0) {
      *puVar8 = 0;
      for (__s = (ALCdevice *)(puVar8 + 1); ((ulong)__s & 0xf) != 0;
          __s = (ALCdevice *)((long)&__s->ref + 1)) {
        *(undefined1 *)&__s->ref = 0x55;
      }
      memset(__s,0,0x16220);
      __s->Funcs = &BackendLoopback.Funcs;
      __s->ref = 1;
      __s->Connected = '\x01';
      __s->Type = Loopback;
      InitializeCriticalSection(&__s->Mutex);
      __s->LastError = 0;
      __s->DeviceName = (ALCchar *)0x0;
      __s->Bs2b = (bs2b *)0x0;
      __s->Bs2bLevel = 0;
      __s->Flags = 0;
      __s->ContextList = (ALCcontext *)0x0;
      __s->MaxNoOfSources = 0x100;
      __s->AuxiliaryEffectSlotMax = 4;
                    /* Begin: inline void InitUIntMap(UIntMap * map, ALsizei limit) */
      __s->NumAuxSends = 4;
      (__s->BufferMap).array = (anon_struct_16_2_d986389b *)0x0;
      (__s->BufferMap).size = 0;
      (__s->BufferMap).maxsize = 0;
      (__s->BufferMap).limit = -1;
                    /* Begin: inline void RWLockInit(RWLock * lock) */
      (__s->BufferMap).lock.read_count = 0;
      (__s->BufferMap).lock.write_count = 0;
      (__s->BufferMap).lock.read_lock = 0;
      (__s->BufferMap).lock.read_entry_lock = 0;
      (__s->BufferMap).lock.write_lock = 0;
                    /* Begin: inline void InitUIntMap(UIntMap * map, ALsizei limit) */
      (__s->EffectMap).array = (anon_struct_16_2_d986389b *)0x0;
      (__s->EffectMap).size = 0;
      (__s->EffectMap).maxsize = 0;
      (__s->EffectMap).limit = -1;
                    /* Begin: inline void RWLockInit(RWLock * lock) */
      (__s->EffectMap).lock.read_count = 0;
      (__s->EffectMap).lock.write_count = 0;
      (__s->EffectMap).lock.read_lock = 0;
      (__s->EffectMap).lock.read_entry_lock = 0;
      (__s->EffectMap).lock.write_lock = 0;
                    /* Begin: inline void InitUIntMap(UIntMap * map, ALsizei limit) */
      (__s->FilterMap).array = (anon_struct_16_2_d986389b *)0x0;
      (__s->FilterMap).size = 0;
      (__s->FilterMap).maxsize = 0;
      (__s->FilterMap).limit = -1;
                    /* Begin: inline void RWLockInit(RWLock * lock) */
      (__s->FilterMap).lock.read_count = 0;
      (__s->FilterMap).lock.write_count = 0;
      (__s->FilterMap).lock.read_lock = 0;
      (__s->FilterMap).lock.read_entry_lock = 0;
      (__s->FilterMap).lock.write_lock = 0;
                    /* Begin: inline int MOB_Local_ConfigValueUInt(MOB_ConfigKey key, uint * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
      __s->NumUpdates = 0;
      __s->FmtChans = DevFmtChannelsDefault;
      __s->Frequency = 0xac44;
      MVar6 = g_mob_configGlobals;
      __s->UpdateSize = 0;
      __s->FmtType = DevFmtFloat;
      if (MVar6.keyValues == (MOB_ConfigKeyValue *)0x0) {
        AVar9 = 0x100;
      }
      else {
        MVar10 = (MVar6.keyValues)->key;
        MVar5 = MVar6;
        if (MVar10 == MOB_ConfigKey_NULL) {
          AVar9 = 0x100;
                    /* Begin: inline int MOB_Local_ConfigValueUInt(MOB_ConfigKey key, uint * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
          MVar10 = (MVar6.keyValues)->key;
        }
        else {
          do {
            if (MVar10 == MOB_ConfigKey_root_sources) {
              AVar9 = 0x100;
              if (((MVar5.keyValues)->value).intVal != 0) {
                AVar9 = ((MVar5.keyValues)->value).intVal;
              }
              __s->MaxNoOfSources = AVar9;
              goto joined_r0x003ff96c;
            }
            MVar10 = MVar5.keyValues[1].key;
            MVar5.keyValues = MVar5.keyValues + 1;
          } while (MVar10 != MOB_ConfigKey_NULL);
          AVar9 = 0x100;
joined_r0x003ff96c:
          if (MVar6.keyValues == (MOB_ConfigKeyValue *)0x0) goto LAB_003ff9e0;
          MVar10 = (MVar6.keyValues)->key;
        }
        MVar5 = MVar6;
        if (MVar10 != MOB_ConfigKey_NULL) {
          do {
            if (MVar10 == MOB_ConfigKey_root_slots) {
              AVar1 = 4;
              if (((MVar5.keyValues)->value).intVal != 0) {
                AVar1 = ((MVar5.keyValues)->value).intVal;
              }
              __s->AuxiliaryEffectSlotMax = AVar1;
              break;
            }
            MVar10 = MVar5.keyValues[1].key;
            MVar5.keyValues = MVar5.keyValues + 1;
          } while (MVar10 != MOB_ConfigKey_NULL);
          if (MVar6.keyValues == (MOB_ConfigKeyValue *)0x0) goto LAB_003ff9e0;
        }
        MVar10 = (MVar6.keyValues)->key;
        while (MVar10 != MOB_ConfigKey_NULL) {
          if (MVar10 == MOB_ConfigKey_root_sends) {
            uVar2 = ((MVar6.keyValues)->value).uintVal;
            if (3 < uVar2) {
              uVar2 = 4;
            }
            __s->NumAuxSends = uVar2;
            break;
          }
          MVar10 = MVar6.keyValues[1].key;
          MVar6.keyValues = MVar6.keyValues + 1;
        }
      }
LAB_003ff9e0:
      __s->NumMonoSources = AVar9 - 1;
      __s->NumStereoSources = 1;
      (*__s->Funcs->OpenPlayback)(__s,(ALCchar *)"Loopback");
      do {
        __s->next = DeviceList;
        while (DeviceList == __s->next) {
                    /* Begin: inline ALboolean CompExchangePtr(XchgPtr * ptr, void * oldval, void *
                       newval) */
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x9b41e8,0x10);
          if (bVar4) {
            cVar3 = ExclusiveMonitorsStatus();
            DeviceList = __s;
          }
          if (cVar3 == '\0') {
            if (LogLevel < LogTrace) {
              return __s;
            }
            al_print("(II)","alcLoopbackOpenDeviceSOFT","Created device %p\n",__s);
            return __s;
          }
        }
        ClearExclusiveLocal();
      } while( true );
    }
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    LastNullDeviceError = 0xa005;
  }
  else {
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    LastNullDeviceError = 0xa004;
  }
  return (ALCdevice *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ff790` | **CALL** | `` | `(ram, 0x32ce40, 8), (unique, 0x100000e0, 8), (unique, 0x100000a0, 8)` | Direct function call |
| 1 | `0x3ff790` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3ff790` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3ff790` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3ff790` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3ff790` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3ff790` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0x3fdb94, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ff790` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0x9b4100, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3ff794` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3ff794` | **CBRANCH** | `` | `(ram, 0x3ff7cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ff7a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100006b5, 8), (unique, 0x100006bd, 8)` | Direct function call |
| 11 | `0x3ff7a4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3ff7a4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3ff7a4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3ff7a4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3ff7a4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3ff7a4` | **COPY** | `(unique, 0x100000a8, 8)` | `(const, 0x82129d, 8)` | Direct copy/assignment of a value |
| 17 | `0x3ff7a4` | **CAST** | `(unique, 0x100006b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x3ff7a4` | **CAST** | `(unique, 0x100006bd, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 19 | `0x3ff7a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x3ff7a8` | **CBRANCH** | `` | `(ram, 0x3ff7cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3ff7b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x3ff7b4` | **CBRANCH** | `` | `(ram, 0x3ff7c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3ff7bc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 24 | `0x3ff7bc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3ff7bc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3ff7bc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3ff7bc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3ff7bc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3ff7c0` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3ff7c0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3ff7c0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3ff7c0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3ff7c4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 34 | `0x3ff7c8` | **BRANCH** | `` | `(ram, 0x3ff934, 1)` | Unconditional jump to target address |
| 35 | `0x3ff7cc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3ff7cc` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3ff7cc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3ff7cc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3ff7cc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3ff7d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x16230, 8)` | Direct function call |
| 41 | `0x3ff7d4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3ff7d4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3ff7d4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3ff7d4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3ff7d4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3ff7dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x3ff7dc` | **CBRANCH** | `` | `(ram, 0x3ff918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3ff7e0` | **PTRADD** | `(unique, 0x100006c5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3ff7e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x3ff7e0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3ff7e0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3ff7e0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3ff7e0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3ff7e0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3ff7e0` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100006c5, 8)` | Type cast without changing bit representation |
| 56 | `0x3ff7e4` | **INT_AND** | `(unique, 0x10000409, 8)` | `(unique, 0x100006cd, 8), (const, 0xf, 8)` | Bitwise AND |
| 57 | `0x3ff7e4` | **CAST** | `(unique, 0x100006cd, 8)` | `(unique, 0x100003b8, 8)` | Type cast without changing bit representation |
| 58 | `0x3ff7e8` | **INT_NOTEQUAL** | `(unique, 0x100003c0, 1)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x3ff7e8` | **CBRANCH** | `` | `(ram, 0x3ff7fc, 1), (unique, 0x100003c0, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3ff7e8` | **MULTIEQUAL** | `(unique, 0x100003b8, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3ff7e8` | **MULTIEQUAL** | `(unique, 0x100003c1, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3ff7e8` | **MULTIEQUAL** | `(unique, 0x100003c5, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3ff7e8` | **MULTIEQUAL** | `(unique, 0x100003cd, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3ff7e8` | **MULTIEQUAL** | `(unique, 0x100003ce, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3ff7e8` | **MULTIEQUAL** | `(unique, 0x100003d2, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3ff7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d5, 8), (const, 0x55, 1)` | Store value to memory address |
| 67 | `0x3ff7f0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x100003c1, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3ff7f0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(unique, 0x100003c5, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3ff7f0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x100003cd, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3ff7f0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x100003ce, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3ff7f0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(unique, 0x100003d2, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3ff7f0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3ff7f0` | **INT_ADD** | `(unique, 0x100006e5, 8)` | `(unique, 0x100006dd, 8), (const, 0x1, 8)` | Integer addition |
| 74 | `0x3ff7f0` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3ff7f0` | **CAST** | `(unique, 0x100006d5, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 76 | `0x3ff7f0` | **CAST** | `(unique, 0x100006dd, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 77 | `0x3ff7f0` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100006e5, 8)` | Type cast without changing bit representation |
| 78 | `0x3ff80c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100003b8, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 79 | `0x3ff80c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x100003c1, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3ff80c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(unique, 0x100003c5, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3ff80c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x100003cd, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3ff80c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x100003ce, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3ff80c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(unique, 0x100003d2, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3ff828` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100003b8, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3ff830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3ff834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100000d8, 8)` | Store value to memory address |
| 87 | `0x3ff834` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3ff834` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3ff834` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3ff834` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3ff834` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3ff834` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0x95dba8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3ff834` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3ff838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x1, 4)` | Store value to memory address |
| 95 | `0x3ff838` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3ff838` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3ff838` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3ff838` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3ff838` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3ff838` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3ff83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 102 | `0x3ff83c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3ff83c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3ff83c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3ff83c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3ff83c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3ff83c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3ff840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 109 | `0x3ff840` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3ff840` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3ff840` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3ff840` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3ff840` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3ff840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3ff844` | **CALL** | `` | `(ram, 0x3f951c, 8), (unique, 0x23700, 8)` | Direct function call |
| 116 | `0x3ff844` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3ff844` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3ff844` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3ff844` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3ff844` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3ff854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 122 | `0x3ff854` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3ff854` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3ff854` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3ff854` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3ff854` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3ff854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b8, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3ff858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 129 | `0x3ff858` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3ff858` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3ff858` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3ff858` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3ff858` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3ff858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3ff85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 136 | `0x3ff85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005bd, 8), (const, 0x0, 4)` | Store value to memory address |
| 137 | `0x3ff85c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3ff85c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3ff85c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3ff85c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3ff85c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3ff85c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3ff85c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3ff85c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3ff85c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3ff85c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3ff85c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003b8, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3ff85c` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(unique, 0x100003b8, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3ff85c` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(unique, 0x100003b8, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3ff85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c5, 8), (const, 0x0, 4)` | Store value to memory address |
| 151 | `0x3ff864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 152 | `0x3ff864` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3ff864` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3ff864` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3ff864` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3ff864` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3ff864` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100003b8, 8), (const, 0x161f0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3ff86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cd, 8), (const, 0x100, 4)` | Store value to memory address |
| 159 | `0x3ff86c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3ff86c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3ff86c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3ff86c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3ff86c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3ff86c` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x100003b8, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3ff86c` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x100003b8, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3ff86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d5, 8), (const, 0x4, 4)` | Store value to memory address |
| 167 | `0x3ff874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 168 | `0x3ff874` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3ff874` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3ff874` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3ff874` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3ff874` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3ff874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3ff87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 8)` | Store value to memory address |
| 175 | `0x3ff87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e5, 8), (const, 0x0, 4)` | Store value to memory address |
| 176 | `0x3ff87c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3ff87c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3ff87c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3ff87c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3ff87c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3ff87c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3ff87c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3ff87c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3ff87c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3ff87c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3ff87c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003b8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3ff87c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3ff87c` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(unique, 0x100003b8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3ff87c` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0x100005dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3ff87c` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(unique, 0x100003b8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3ff87c` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(unique, 0x100005ed, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3ff87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f5, 8), (const, 0x0, 4)` | Store value to memory address |
| 193 | `0x3ff880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 194 | `0x3ff880` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3ff880` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3ff880` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3ff880` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3ff880` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3ff880` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100003b8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3ff880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000188, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x3ff884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 4)` | Store value to memory address |
| 202 | `0x3ff884` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3ff884` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3ff884` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3ff884` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3ff884` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3ff884` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x100003b8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3ff884` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3ff884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000198, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3ff888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 211 | `0x3ff888` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3ff888` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3ff888` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3ff888` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3ff888` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3ff888` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100003b8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3ff888` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x100001b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3ff888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3ff88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 220 | `0x3ff88c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3ff88c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3ff88c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3ff88c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3ff88c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3ff88c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100003b8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3ff88c` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x100001c0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3ff88c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3ff890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 229 | `0x3ff890` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3ff890` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3ff890` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3ff890` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3ff890` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3ff890` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100003b8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3ff890` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x100001d0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3ff890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3ff894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 238 | `0x3ff894` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3ff894` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3ff894` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3ff894` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3ff894` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3ff894` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100003b8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3ff894` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x100001e0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3ff894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x3ff898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0x0, 8)` | Store value to memory address |
| 247 | `0x3ff898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000605, 8), (const, 0x0, 4)` | Store value to memory address |
| 248 | `0x3ff898` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3ff898` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3ff898` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3ff898` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3ff898` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3ff898` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3ff898` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3ff898` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3ff898` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3ff898` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3ff898` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003b8, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3ff898` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3ff898` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0x100003b8, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3ff898` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x100005fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x3ff898` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(unique, 0x100003b8, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3ff898` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x1000060d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3ff898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000615, 8), (const, 0x0, 4)` | Store value to memory address |
| 265 | `0x3ff89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 266 | `0x3ff89c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3ff89c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3ff89c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3ff89c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3ff89c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3ff89c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x100003b8, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3ff89c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000210, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3ff8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 4)` | Store value to memory address |
| 274 | `0x3ff8a0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3ff8a0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3ff8a0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3ff8a0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3ff8a0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3ff8a0` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x100003b8, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x3ff8a0` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3ff8a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000220, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3ff8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 283 | `0x3ff8a4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3ff8a4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3ff8a4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3ff8a4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3ff8a4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3ff8a4` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x100003b8, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x3ff8a4` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x10000238, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x3ff8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000483, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x3ff8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 292 | `0x3ff8a8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3ff8a8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3ff8a8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3ff8a8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3ff8a8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3ff8a8` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x100003b8, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3ff8a8` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x10000248, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x3ff8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000493, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x3ff8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 301 | `0x3ff8ac` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3ff8ac` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3ff8ac` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3ff8ac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3ff8ac` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3ff8ac` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x100003b8, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3ff8ac` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x10000258, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x3ff8ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3ff8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 310 | `0x3ff8b0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3ff8b0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3ff8b0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3ff8b0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3ff8b0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3ff8b0` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x100003b8, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3ff8b0` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x10000268, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x3ff8b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x3ff8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0x0, 8)` | Store value to memory address |
| 319 | `0x3ff8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000625, 8), (const, 0x0, 4)` | Store value to memory address |
| 320 | `0x3ff8b4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3ff8b4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3ff8b4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3ff8b4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3ff8b4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3ff8b4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3ff8b4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3ff8b4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3ff8b4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3ff8b4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3ff8b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003b8, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x3ff8b4` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x3ff8b4` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(unique, 0x100003b8, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x3ff8b4` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0x1000061d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x3ff8b4` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0x100003b8, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x3ff8b4` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(unique, 0x1000062d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x3ff8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000635, 8), (const, 0x0, 4)` | Store value to memory address |
| 337 | `0x3ff8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 338 | `0x3ff8b8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3ff8b8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3ff8b8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3ff8b8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3ff8b8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3ff8b8` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x100003b8, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x3ff8b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000298, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x3ff8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8), (const, 0x0, 4)` | Store value to memory address |
| 346 | `0x3ff8bc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3ff8bc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3ff8bc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3ff8bc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3ff8bc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3ff8bc` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100003b8, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3ff8bc` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x3ff8bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x3ff8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 355 | `0x3ff8c0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x3ff8c0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3ff8c0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x3ff8c0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3ff8c0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x3ff8c0` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100003b8, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x3ff8c0` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x100002c0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x3ff8c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x3ff8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 364 | `0x3ff8c4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x3ff8c4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3ff8c4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3ff8c4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3ff8c4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3ff8c4` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100003b8, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x3ff8c4` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x100002d0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x3ff8c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x3ff8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 373 | `0x3ff8c8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3ff8c8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3ff8c8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3ff8c8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3ff8c8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3ff8c8` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x100003b8, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x3ff8c8` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x100002e0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x3ff8c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x3ff8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 382 | `0x3ff8cc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3ff8cc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3ff8cc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3ff8cc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3ff8cc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3ff8cc` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100003b8, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x3ff8cc` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x100002f0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x3ff8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x3ff8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063d, 8), (const, 0x0, 4)` | Store value to memory address |
| 391 | `0x3ff8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064d, 8), (const, 0xac44, 4)` | Store value to memory address |
| 392 | `0x3ff8dc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x3ff8dc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3ff8dc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3ff8dc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3ff8dc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3ff8dc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3ff8dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3ff8dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3ff8dc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3ff8dc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x3ff8dc` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0x100003b8, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x3ff8dc` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(unique, 0x100003b8, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x3ff8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000645, 8), (const, 0x1501, 4)` | Store value to memory address |
| 405 | `0x3ff8dc` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x100003b8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x3ff8dc` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(unique, 0x100003b8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x3ff8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000655, 8), (const, 0x0, 4)` | Store value to memory address |
| 408 | `0x3ff8dc` | **COPY** | `(unique, 0x1000065d, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 409 | `0x3ff8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1406, 4)` | Store value to memory address |
| 410 | `0x3ff8e8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3ff8e8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3ff8e8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3ff8e8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3ff8e8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3ff8e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b8, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x3ff8ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x1000065d, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 417 | `0x3ff8ec` | **CBRANCH** | `` | `(ram, 0x3ff940, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 418 | `0x3ff8f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000318, 8)` | Load value from memory address |
| 419 | `0x3ff8f0` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x1000065d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x3ff8f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 421 | `0x3ff8f4` | **CBRANCH** | `` | `(ram, 0x3ff948, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 422 | `0x3ff8f4` | **COPY** | `(unique, 0x1000067d, 8)` | `(unique, 0x1000065d, 8)` | Direct copy/assignment of a value |
| 423 | `0x3ff8f8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000081, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x3ff8fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 425 | `0x3ff8fc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x3ff8fc` | **MULTIEQUAL** | `(unique, 0x10000081, 8)` | `(unique, 0x10000675, 8), (unique, 0x1000067d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x3ff900` | **CBRANCH** | `` | `(ram, 0x3ff958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 428 | `0x3ff904` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000328, 8)` | Load value from memory address |
| 429 | `0x3ff904` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x3ff908` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 431 | `0x3ff908` | **CBRANCH** | `` | `(ram, 0x3ff8fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 432 | `0x3ff908` | **COPY** | `(unique, 0x10000675, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 433 | `0x3ff90c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 434 | `0x3ff920` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 435 | `0x3ff920` | **CBRANCH** | `` | `(ram, 0x3ff92c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 436 | `0x3ff928` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 437 | `0x3ff928` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x3ff928` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x3ff928` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x3ff928` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x3ff928` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x3ff92c` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x3ff92c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x3ff92c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x3ff92c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x3ff930` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xa005, 4)` | Direct copy/assignment of a value |
| 447 | `0x3ff934` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x3ff934` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x3ff934` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x3ff934` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x3ff934` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x3ff940` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 453 | `0x3ff944` | **BRANCH** | `` | `(ram, 0x3ff9e0, 1)` | Unconditional jump to target address |
| 454 | `0x3ff948` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 455 | `0x3ff94c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000330, 8)` | Load value from memory address |
| 456 | `0x3ff94c` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x1000065d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x3ff950` | **INT_NOTEQUAL** | `(unique, 0x100003de, 1)` | `(unique, 0x100003da, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 458 | `0x3ff950` | **CBRANCH** | `` | `(ram, 0x3ff978, 1), (unique, 0x100003de, 1)` | Conditional branch based on boolean condition |
| 459 | `0x3ff950` | **MULTIEQUAL** | `(unique, 0x100003da, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x3ff950` | **MULTIEQUAL** | `(unique, 0x100003df, 4)` | `(register, 0x4040, 4), (unique, 0x10000584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x3ff950` | **MULTIEQUAL** | `(unique, 0x100003e3, 4)` | `(ram, 0x9b40e8, 4), (unique, 0x10000588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x3ff950` | **MULTIEQUAL** | `(unique, 0x100003e7, 8)` | `(ram, 0x9b41e8, 8), (unique, 0x1000058c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x3ff950` | **MULTIEQUAL** | `(unique, 0x100003ef, 1)` | `(ram, 0x9b4648, 1), (unique, 0x10000594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x3ff950` | **MULTIEQUAL** | `(unique, 0x100003f0, 4)` | `(ram, 0x95d958, 4), (unique, 0x10000595, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x3ff950` | **MULTIEQUAL** | `(unique, 0x100003f4, 8)` | `(ram, 0xe3de50, 8), (unique, 0x10000599, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x3ff950` | **COPY** | `(unique, 0x1000068d, 8)` | `(unique, 0x1000065d, 8)` | Direct copy/assignment of a value |
| 467 | `0x3ff958` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ed, 8)` | Load value from memory address |
| 468 | `0x3ff958` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000081, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x3ff958` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 470 | `0x3ff960` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 471 | `0x3ff964` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 472 | `0x3ff964` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000066d, 4), (unique, 0x10000671, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x3ff964` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 474 | `0x3ff964` | **COPY** | `(unique, 0x1000066d, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 475 | `0x3ff964` | **COPY** | `(unique, 0x10000671, 4)` | `(unique, 0x49100, 4)` | Direct copy/assignment of a value |
| 476 | `0x3ff968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 477 | `0x3ff968` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x3ff968` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x3ff968` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3ff968` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x3ff968` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x3ff968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b8, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x3ff96c` | **INT_EQUAL** | `(unique, 0x10000583, 1)` | `(unique, 0x1000065d, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 484 | `0x3ff96c` | **CBRANCH** | `` | `(ram, 0x3ff9e0, 1), (unique, 0x10000583, 1)` | Conditional branch based on boolean condition |
| 485 | `0x3ff96c` | **MULTIEQUAL** | `(unique, 0x10000584, 4)` | `(unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x3ff96c` | **MULTIEQUAL** | `(unique, 0x10000588, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x3ff96c` | **MULTIEQUAL** | `(unique, 0x1000058c, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x3ff96c` | **MULTIEQUAL** | `(unique, 0x10000594, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x3ff96c` | **MULTIEQUAL** | `(unique, 0x10000595, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x3ff96c` | **MULTIEQUAL** | `(unique, 0x10000599, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x3ff970` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000348, 8)` | Load value from memory address |
| 492 | `0x3ff970` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x1000065d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x3ff978` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000089, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x3ff97c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| 495 | `0x3ff97c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x49300, 4), (unique, 0x100003da, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x3ff97c` | **MULTIEQUAL** | `(unique, 0x10000089, 8)` | `(unique, 0x10000685, 8), (unique, 0x1000068d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x3ff980` | **CBRANCH** | `` | `(ram, 0x3ff9b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 498 | `0x3ff984` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000358, 8)` | Load value from memory address |
| 499 | `0x3ff984` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x3ff988` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 501 | `0x3ff988` | **CBRANCH** | `` | `(ram, 0x3ff97c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 502 | `0x3ff988` | **COPY** | `(unique, 0x10000685, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 503 | `0x3ff990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000360, 8)` | Load value from memory address |
| 504 | `0x3ff990` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(unique, 0x100003e3, 4), (unique, 0x100005a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x3ff990` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(unique, 0x100003e7, 8), (unique, 0x100005a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x3ff990` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(unique, 0x100003ef, 1), (unique, 0x100005ae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x3ff990` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x100003f0, 4), (unique, 0x100005af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x3ff990` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(unique, 0x100003f4, 8), (unique, 0x100005b3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x3ff990` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x1000065d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x3ff994` | **INT_NOTEQUAL** | `(unique, 0x10000400, 1)` | `(unique, 0x100003fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 511 | `0x3ff994` | **CBRANCH** | `` | `(ram, 0x3ff9e0, 1), (unique, 0x10000400, 1)` | Conditional branch based on boolean condition |
| 512 | `0x3ff994` | **MULTIEQUAL** | `(unique, 0x100003fc, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x3ff994` | **MULTIEQUAL** | `(unique, 0x10000401, 8)` | `(unique, 0x100006a5, 8), (unique, 0x100006ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x3ff994` | **COPY** | `(unique, 0x100006a5, 8)` | `(unique, 0x1000065d, 8)` | Direct copy/assignment of a value |
| 515 | `0x3ff998` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000401, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x3ff99c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100003fc, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 517 | `0x3ff9a0` | **CBRANCH** | `` | `(ram, 0x3ff9cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 518 | `0x3ff9a4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000370, 8)` | Load value from memory address |
| 519 | `0x3ff9a4` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x3ff9a8` | **COPY** | `(unique, 0x100006ad, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 521 | `0x3ff9b0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f5, 8)` | Load value from memory address |
| 522 | `0x3ff9b0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000089, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x3ff9b0` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 524 | `0x3ff9b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 525 | `0x3ff9bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 526 | `0x3ff9bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000665, 4), (unique, 0x10000669, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x3ff9bc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 528 | `0x3ff9bc` | **COPY** | `(unique, 0x10000665, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 529 | `0x3ff9bc` | **COPY** | `(unique, 0x10000669, 4)` | `(unique, 0x49100, 4)` | Direct copy/assignment of a value |
| 530 | `0x3ff9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 531 | `0x3ff9c0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x100003e3, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x3ff9c0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(unique, 0x100003e7, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x3ff9c0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x100003ef, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x3ff9c0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x100003f0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x3ff9c0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(unique, 0x100003f4, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x3ff9c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b8, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x3ff9c4` | **INT_EQUAL** | `(unique, 0x100005a1, 1)` | `(unique, 0x1000065d, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 538 | `0x3ff9c4` | **CBRANCH** | `` | `(ram, 0x3ff990, 1), (unique, 0x100005a1, 1)` | Conditional branch based on boolean condition |
| 539 | `0x3ff9c4` | **MULTIEQUAL** | `(unique, 0x100005a2, 4)` | `(ram, 0x9b40e8, 4), (unique, 0x100003e3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x3ff9c4` | **MULTIEQUAL** | `(unique, 0x100005a6, 8)` | `(ram, 0x9b41e8, 8), (unique, 0x100003e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x3ff9c4` | **MULTIEQUAL** | `(unique, 0x100005ae, 1)` | `(ram, 0x9b4648, 1), (unique, 0x100003ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x3ff9c4` | **MULTIEQUAL** | `(unique, 0x100005af, 4)` | `(ram, 0x95d958, 4), (unique, 0x100003f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x3ff9c4` | **MULTIEQUAL** | `(unique, 0x100005b3, 8)` | `(ram, 0xe3de50, 8), (unique, 0x100003f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x3ff9cc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100006fd, 8)` | Load value from memory address |
| 545 | `0x3ff9cc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000401, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x3ff9cc` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 547 | `0x3ff9d4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x49100, 4)` | Unsigned integer less-than (<) |
| 548 | `0x3ff9d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 549 | `0x3ff9d8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 550 | `0x3ff9d8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x49100, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x3ff9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 552 | `0x3ff9dc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x3ff9dc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3ff9dc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3ff9dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3ff9dc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x3ff9dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x3ff9e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 559 | `0x3ff9e0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100003df, 4), (unique, 0x100003df, 4), (unique, 0x100003df...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x3ff9e0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(unique, 0x100005a2, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x3ff9e0` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(unique, 0x100005a6, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x3ff9e0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(unique, 0x100005ae, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x3ff9e0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x100005af, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x3ff9e0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(unique, 0x100005b3, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x3ff9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 566 | `0x3ff9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4)` | Store value to memory address |
| 567 | `0x3ff9e4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x3ff9e4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x3ff9e4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x3ff9e4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x3ff9e4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x3ff9e4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x3ff9e4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3ff9e4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x3ff9e4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x3ff9e4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x3ff9e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003b8, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x3ff9e4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100003b8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x3ff9e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 580 | `0x3ff9f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a8, 8)` | Load value from memory address |
| 581 | `0x3ff9f8` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x3ff9fc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100003b8, 8), (unique, 0x10000705, 8)` | Indirect (virtual/computed) function call |
| 583 | `0x3ff9fc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x3ff9fc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x3ff9fc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x3ff9fc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x3ff9fc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x3ff9fc` | **COPY** | `(unique, 0x100000b8, 8)` | `(const, 0x833df5, 8)` | Direct copy/assignment of a value |
| 589 | `0x3ff9fc` | **CAST** | `(unique, 0x10000705, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 590 | `0x3ffa10` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100003b8, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x3ffa18` | **BRANCH** | `` | `(ram, 0x3ffa2c, 1)` | Unconditional jump to target address |
| 592 | `0x3ffa1c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 593 | `0x3ffa1c` | **CALLOTHER** | `(unique, 0x1000070d, 1)` | `(const, 0x3f, 4), (const, 0x9b41e8, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 594 | `0x3ffa1c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 595 | `0x3ffa1c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 596 | `0x3ffa1c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x3ffa1c` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(unique, 0x10000695, 8), (unique, 0x1000069d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x3ffa1c` | **COPY** | `(unique, 0x10000695, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 599 | `0x3ffa1c` | **COPY** | `(unique, 0x1000069d, 8)` | `(unique, 0x100003b8, 8)` | Direct copy/assignment of a value |
| 600 | `0x3ffa1c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000070d, 1)` | Type cast without changing bit representation |
| 601 | `0x3ffa20` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 602 | `0x3ffa20` | **CBRANCH** | `` | `(ram, 0x3ffa38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 603 | `0x3ffa28` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 604 | `0x3ffa2c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x3ffa2c` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x3ffa2c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x3ffa2c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x3ffa2c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3ffa30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (ram, 0x9b41e8, 8)` | Store value to memory address |
| 610 | `0x3ffa30` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x3ffa30` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x3ffa30` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x3ffa30` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x3ffa30` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x3ffa34` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 616 | `0x3ffa38` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x3ffa3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b41e8, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 618 | `0x3ffa40` | **CBRANCH** | `` | `(ram, 0x3ffa1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 619 | `0x3ffa54` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x95d958, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 620 | `0x3ffa58` | **CBRANCH** | `` | `(ram, 0x3ffa7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 621 | `0x3ffa78` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100000b0, 8), (unique, 0x100000c0, 8),...` | Direct function call |
| 622 | `0x3ffa78` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x3ffa78` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x3ffa78` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x3ffa78` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x3ffa78` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x3ffa78` | **COPY** | `(unique, 0x100000b0, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 628 | `0x3ffa78` | **COPY** | `(unique, 0x100000c0, 8)` | `(const, 0x833dfe, 8)` | Direct copy/assignment of a value |
| 629 | `0x3ffa78` | **COPY** | `(unique, 0x100000c8, 8)` | `(const, 0x833e18, 8)` | Direct copy/assignment of a value |
| 630 | `0x3ffa7c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 631 | `0x3ffa7c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 632 | `0x3ffa7c` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 633 | `0x3ffa7c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 634 | `0x3ffa7c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 635 | `0x3ffa7c` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 636 | `0x3ffa7c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100003b8, 8)` | Direct copy/assignment of a value |
| 637 | `0x3ffa7c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100003b8, 8)` | Direct copy/assignment of a value |
| 638 | `0x3ffa8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 639 | `0x3ffa8c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 640 | `0x3ffa8c` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 641 | `0x3ffa8c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 642 | `0x3ffa8c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 643 | `0x3ffa8c` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 644 | `0x3ffa8c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 645 | `0x3ffa8c` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 646 | `0x3ffa8c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 647 | `0x3ffa8c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 648 | `0x3ffa8c` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 649 | `0x3ffa8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 650 | `0x3ffa8c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 651 | `0x3ffa8c` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 652 | `0x3ffa8c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 653 | `0x3ffa8c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 654 | `0x3ffa8c` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 655 | `0x3ffa8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| CALLIND | Indirect (virtual/computed) function call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MVar5 | (unique, 0x10000081, 8) | ? | — | 1312 | 1831 | 519 |
| MVar5 | (unique, 0x10000089, 8) | ? | — | 1313 | 1839 | 526 |
| MVar5 | (unique, 0x10000675, 8) | ? | — | 1312 | 1994 | 682 |
| MVar5 | (unique, 0x1000067d, 8) | ? | — | 1312 | 1995 | 683 |
| MVar5 | (unique, 0x10000685, 8) | ? | — | 1313 | 1996 | 683 |
| MVar5 | (unique, 0x1000068d, 8) | ? | — | 1313 | 1997 | 684 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 397 | 2013 | 1616 |
| iVar7 | (register, 0x4000, 4) | ? | — | 53 | 54 | 1 |
| MVar6 | (unique, 0x10000401, 8) | ? | — | 1837 | 1864 | 27 |
| MVar6 | (unique, 0x1000065d, 8) | ? | — | 295 | 2000 | 1705 |
| MVar6 | (unique, 0x100006a5, 8) | ? | — | 1864 | 2000 | 136 |
| MVar6 | (unique, 0x100006ad, 8) | ? | — | 1864 | 2001 | 137 |
| AVar9 | (unique, 0x3b200, 4) | ? | — | 573 | 1948 | 1375 |
| AVar9 | (unique, 0x100003df, 4) | ? | — | 1292 | 1856 | 564 |
| AVar9 | (unique, 0x10000584, 4) | ? | — | 1292 | 1948 | 656 |
| AVar9 | (unique, 0x1000066d, 4) | ? | — | 732 | 1992 | 1260 |
| AVar9 | (unique, 0x10000671, 4) | ? | — | 732 | 1993 | 1261 |
| AVar9 | (register, 0x4040, 4) | ? | — | 330 | 1292 | 962 |
| AVar9 | (register, 0x4040, 4) | ? | — | 1292 | 1293 | 1 |
| AVar9 | (register, 0x4040, 4) | ? | — | 1295 | 1856 | 561 |
| AVar9 | (register, 0x4040, 4) | ? | — | 1297 | 1948 | 651 |
| puVar8 | (register, 0x4000, 8) | ? | — | 95 | 103 | 8 |
| __s | (unique, 0x100003b8, 8) | ? | — | 123 | 2005 | 1882 |
| __s | (register, 0x4098, 8) | ? | — | 1847 | 2004 | 157 |
| __s | (register, 0x4098, 8) | ? | — | 1847 | 2008 | 161 |
| MVar10 | (unique, 0x48f00, 4) | ? | — | 298 | 1277 | 979 |
| MVar10 | (unique, 0x48f00, 4) | ? | — | 578 | 1854 | 1276 |
| MVar10 | (unique, 0x48f00, 4) | ? | — | 450 | 1854 | 1404 |
| MVar10 | (unique, 0x48f00, 4) | ? | — | 481 | 1862 | 1381 |
| MVar10 | (unique, 0x49300, 4) | ? | — | 322 | 1277 | 955 |
| MVar10 | (unique, 0x49300, 4) | ? | — | 474 | 1285 | 811 |
| MVar10 | (unique, 0x49300, 4) | ? | — | 505 | 1862 | 1357 |
| MVar10 | (unique, 0x100003da, 4) | ? | — | 580 | 1854 | 1274 |
| MVar10 | (unique, 0x100003fc, 4) | ? | — | 483 | 1862 | 1379 |
| MVar10 | (register, 0x4050, 4) | ? | — | 314 | 1277 | 963 |
| MVar10 | (register, 0x4058, 4) | ? | — | 466 | 1285 | 819 |
| AVar1 | (unique, 0x3b200, 4) | ? | — | 550 | 730 | 180 |
| AVar1 | (unique, 0x10000665, 4) | ? | — | 730 | 1990 | 1260 |
| AVar1 | (unique, 0x10000669, 4) | ? | — | 730 | 1991 | 1261 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 401 | 757 | 356 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 394 | 757 | 363 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 399 | 757 | 358 |
| deviceName | (register, 0x4000, 8) | ? | — | 41 | 2002 | 1961 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 530 | 728 | 198 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 527 | 728 | 201 |
| uVar2 | (unique, 0x49100, 4) | ? | — | 511 | 728 | 217 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deviceName | ALCchar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| puVar8 | undefined1 * | (register, 0x4000, 8) |
| deviceName | ALCchar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| MVar5 | (unique, 0x10000081, 8) | 0x3ff8fc | PTRADD@0x3ff8f8, PTRSUB@0x3ff958 |
| MVar5 | (unique, 0x10000089, 8) | 0x3ff97c | PTRADD@0x3ff978, PTRSUB@0x3ff9b0 |
| MVar6 | (unique, 0x10000401, 8) | 0x3ff994 | PTRADD@0x3ff998, PTRSUB@0x3ff9cc |
| AVar9 | (unique, 0x3b200, 4) | 0x3ff964 | STORE@0x3ff968, MULTIEQUAL@0x3ff96c |
| AVar9 | (unique, 0x100003df, 4) | 0x3ff950 | MULTIEQUAL@0x3ff9e0, MULTIEQUAL@0x3ff9e0, MULTIEQUAL@0x3ff9e0 |
| AVar9 | (unique, 0x10000584, 4) | 0x3ff96c | MULTIEQUAL@0x3ff950, MULTIEQUAL@0x3ff9e0 |
| AVar9 | (register, 0x4040, 4) | 0x3ff9e0 | INT_SUB@0x3ff9e0 |
| __s | (unique, 0x100003b8, 8) | 0x3ff7e8 | CAST@0x3ff7e4, PTRSUB@0x3ff7f0, PTRSUB@0x3ff7f0, CALL@0x3ff80c, PTRSUB@0x3ff828, PTRSUB... |
| MVar10 | (unique, 0x100003da, 4) | 0x3ff950 | INT_NOTEQUAL@0x3ff950, MULTIEQUAL@0x3ff97c |
| MVar10 | (unique, 0x100003fc, 4) | 0x3ff994 | INT_NOTEQUAL@0x3ff994, INT_EQUAL@0x3ff99c |
| MVar10 | (register, 0x4050, 4) | 0x3ff8fc | INT_EQUAL@0x3ff8fc |
| MVar10 | (register, 0x4058, 4) | 0x3ff97c | INT_EQUAL@0x3ff97c |
| AVar1 | (unique, 0x3b200, 4) | 0x3ff9bc | STORE@0x3ff9c0 |
| cVar3 | (unique, 0x71800, 1) | 0x3ffa1c | INT_EQUAL@0x3ffa20 |
| uVar2 | (unique, 0x3b200, 4) | 0x3ff9d8 | STORE@0x3ff9dc |

### SSA Def-Use Graph

Nodes: 46 | Edges: 176

## Decompiler AST

Nodes: 1362 | Edges: 1361

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ff76c | — |
| block_1 | BlockNode | B1 | 0x3ff798 | — |
| block_2 | BlockNode | B2 | 0x3ff7cc | — |
| block_3 | BlockNode | B3 | 0x3ff7e0 | — |
| block_4 | BlockNode | B4 | 0x3ff7e8 | — |
| block_5 | BlockNode | B5 | 0x3ff7f0 | — |
| block_6 | BlockNode | B6 | 0x3ff7fc | — |
| block_7 | BlockNode | B7 | 0x3ff940 | — |
| block_8 | BlockNode | B8 | 0x3ff8f0 | — |
| block_9 | BlockNode | B9 | 0x3ff948 | — |
| block_10 | BlockNode | B10 | 0x3ff8fc | — |
| block_11 | BlockNode | B11 | 0x3ff958 | — |
| block_12 | BlockNode | B12 | 0x3ff964 | — |
| block_13 | BlockNode | B13 | 0x3ff964 | — |
| block_14 | BlockNode | B14 | 0x3ff904 | — |
| block_15 | BlockNode | B15 | 0x3ff90c | — |
| block_16 | BlockNode | B16 | 0x3ff96c | — |
| block_17 | BlockNode | B17 | 0x3ff970 | — |
| block_18 | BlockNode | B18 | 0x3ff950 | — |
| block_19 | BlockNode | B19 | 0x3ff97c | — |
| block_20 | BlockNode | B20 | 0x3ff9b0 | — |
| block_21 | BlockNode | B21 | 0x3ff9bc | — |
| block_22 | BlockNode | B22 | 0x3ff9bc | — |
| block_23 | BlockNode | B23 | 0x3ff984 | — |
| block_24 | BlockNode | B24 | 0x3ff9c4 | — |
| block_25 | BlockNode | B25 | 0x3ff990 | — |
| block_26 | BlockNode | B26 | 0x3ff994 | — |
| block_27 | BlockNode | B27 | 0x3ff99c | — |
| block_28 | BlockNode | B28 | 0x3ff9cc | — |
| block_29 | BlockNode | B29 | 0x3ff9d8 | — |
| block_30 | BlockNode | B30 | 0x3ff9d8 | — |
| block_31 | BlockNode | B31 | 0x3ff9a4 | — |
| block_32 | BlockNode | B32 | 0x3ff9e0 | — |
| block_33 | BlockNode | B33 | 0x3ffa2c | — |
| block_34 | BlockNode | B34 | 0x3ffa38 | — |
| block_35 | BlockNode | B35 | 0x3ffa1c | — |
| block_36 | BlockNode | B36 | 0x3ffa1c | — |
| block_37 | BlockNode | B37 | 0x3ffa1c | — |
| block_38 | BlockNode | B38 | 0x3ffa24 | — |
| block_39 | BlockNode | B39 | 0x3ffa5c | — |
| block_40 | BlockNode | B40 | 0x3ffa7c | — |
| block_41 | BlockNode | B41 | 0x3ffa28 | — |
| block_42 | BlockNode | B42 | 0x3ff918 | — |
| block_43 | BlockNode | B43 | 0x3ff924 | — |
| block_44 | BlockNode | B44 | 0x3ff92c | — |
| block_45 | BlockNode | B45 | 0x3ff7ac | — |
| block_46 | BlockNode | B46 | 0x3ff7b8 | — |
| block_47 | BlockNode | B47 | 0x3ff7c0 | — |
| block_48 | BlockNode | B48 | 0x3ff934 | — |
| stmt_0 | StmtNode | call | 0x3ff790 | 0 |
| expr_1 | ExprNode | None (ram, 0x32ce40, 8), (unique, 0x100000e0, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ff790 | 1 |
| expr_3 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x28, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ff790 | 2 |
| expr_5 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x28, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ff790 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x28, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ff790 | 4 |
| expr_9 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ff790 | 5 |
| expr_11 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x28, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ff790 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0x3fdb94, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ff790 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0x9b4100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ff794 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3ff794 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ff7cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3ff7a4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x100006b5, 8), (unique, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x3ff7a4 | 11 |
| expr_23 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ff7a4 | 12 |
| expr_25 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ff7a4 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ff7a4 | 14 |
| expr_29 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ff7a4 | 15 |
| expr_31 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ff7a4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a8, 8) (const, 0x82129d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ff7a4 | 17 |
| expr_35 | ExprNode | (unique, 0x100006b5, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ff7a4 | 18 |
| expr_37 | ExprNode | (unique, 0x100006bd, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ff7a8 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3ff7a8 | 20 |
| expr_41 | ExprNode | None (ram, 0x3ff7cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ff7b4 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x3ff7b4 | 22 |
| expr_45 | ExprNode | None (ram, 0x3ff7c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | call | 0x3ff7bc | 23 |
| expr_47 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ff7bc | 24 |
| expr_49 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ff7bc | 25 |
| expr_51 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ff7bc | 26 |
| expr_53 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x40, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ff7bc | 27 |
| expr_55 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x40, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ff7bc | 28 |
| expr_57 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ff7c0 | 29 |
| expr_59 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ff7c0 | 30 |
| expr_61 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ff7c0 | 31 |
| expr_63 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ff7c0 | 32 |
| expr_65 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ff7c4 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (const, 0xa004, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3ff7c8 | 34 |
| expr_69 | ExprNode | None (ram, 0x3ff934, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ff7cc | 35 |
| expr_71 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ff7cc | 36 |
| expr_73 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ff7cc | 37 |
| expr_75 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ff7cc | 38 |
| expr_77 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ff7cc | 39 |
| expr_79 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | — | — |
| stmt_80 | StmtNode | call | 0x3ff7d4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x16230, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ff7d4 | 41 |
| expr_83 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ff7d4 | 42 |
| expr_85 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x5f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ff7d4 | 43 |
| expr_87 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x5f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ff7d4 | 44 |
| expr_89 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ff7d4 | 45 |
| expr_91 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x5f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ff7dc | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x3ff7dc | 47 |
| expr_95 | ExprNode | None (ram, 0x3ff918, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ff7e0 | 48 |
| expr_97 | ExprNode | (unique, 0x100006c5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3ff7e0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ff7e0 | 50 |
| expr_101 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x67, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ff7e0 | 51 |
| expr_103 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x67, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ff7e0 | 52 |
| expr_105 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ff7e0 | 53 |
| expr_107 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x67, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ff7e0 | 54 |
| expr_109 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x67, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ff7e0 | 55 |
| expr_111 | ExprNode | (register, 0x4098, 8) (unique, 0x100006c5, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ff7e4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000409, 8) (unique, 0x100006cd, 8), (const, 0xf, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ff7e4 | 57 |
| expr_115 | ExprNode | (unique, 0x100006cd, 8) (unique, 0x100003b8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ff7e8 | 58 |
| expr_117 | ExprNode | (unique, 0x100003c0, 1) (unique, 0x10000409, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x3ff7e8 | 59 |
| expr_119 | ExprNode | None (ram, 0x3ff7fc, 1), (unique, 0x100003c0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ff7e8 | 60 |
| expr_121 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ff7e8 | 61 |
| expr_123 | ExprNode | (unique, 0x100003c1, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ff7e8 | 62 |
| expr_125 | ExprNode | (unique, 0x100003c5, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ff7e8 | 63 |
| expr_127 | ExprNode | (unique, 0x100003cd, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ff7e8 | 64 |
| expr_129 | ExprNode | (unique, 0x100003ce, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ff7e8 | 65 |
| expr_131 | ExprNode | (unique, 0x100003d2, 8) (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3ff7f0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d5, 8), (const, 0x55, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ff7f0 | 67 |
| expr_135 | ExprNode | (ram, 0x9b40e8, 4) (unique, 0x100003c1, 4), (const, 0x6f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ff7f0 | 68 |
| expr_137 | ExprNode | (ram, 0x9b41e8, 8) (unique, 0x100003c5, 8), (const, 0x6f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ff7f0 | 69 |
| expr_139 | ExprNode | (ram, 0x9b4648, 1) (unique, 0x100003cd, 1), (const, 0x6f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ff7f0 | 70 |
| expr_141 | ExprNode | (ram, 0x95d958, 4) (unique, 0x100003ce, 4), (const, 0x6f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ff7f0 | 71 |
| expr_143 | ExprNode | (ram, 0xe3de50, 8) (unique, 0x100003d2, 8), (const, 0x6f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ff7f0 | 72 |
| expr_145 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100003b8, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ff7f0 | 73 |
| expr_147 | ExprNode | (unique, 0x100006e5, 8) (unique, 0x100006dd, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ff7f0 | 74 |
| expr_149 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100003b8, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ff7f0 | 75 |
| expr_151 | ExprNode | (unique, 0x100006d5, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ff7f0 | 76 |
| expr_153 | ExprNode | (unique, 0x100006dd, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ff7f0 | 77 |
| expr_155 | ExprNode | (register, 0x4098, 8) (unique, 0x100006e5, 8) | — | — |
| stmt_156 | StmtNode | call | 0x3ff80c | 78 |
| expr_157 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100003b8, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_158 | StmtNode | assignment | 0x3ff80c | 79 |
| expr_159 | ExprNode | (ram, 0x9b40e8, 4) (unique, 0x100003c1, 4), (const, 0x7b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ff80c | 80 |
| expr_161 | ExprNode | (ram, 0x9b41e8, 8) (unique, 0x100003c5, 8), (const, 0x7b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ff80c | 81 |
| expr_163 | ExprNode | (ram, 0x9b4648, 1) (unique, 0x100003cd, 1), (const, 0x7b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ff80c | 82 |
| expr_165 | ExprNode | (ram, 0x95d958, 4) (unique, 0x100003ce, 4), (const, 0x7b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ff80c | 83 |
| expr_167 | ExprNode | (ram, 0xe3de50, 8) (unique, 0x100003d2, 8), (const, 0x7b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ff828 | 84 |
| expr_169 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003b8, 8), (const, 0x161f8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ff830 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b8, 8), (const, 0xc, 8) | — | — |
| stmt_172 | StmtNode | store | 0x3ff834 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100000d8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ff834 | 87 |
| expr_175 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xa0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ff834 | 88 |
| expr_177 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xa0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ff834 | 89 |
| expr_179 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xa0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ff834 | 90 |
| expr_181 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ff834 | 91 |
| expr_183 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xa0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ff834 | 92 |
| expr_185 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0x95dba8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ff834 | 93 |
| expr_187 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3ff838 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ff838 | 95 |
| expr_191 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xa2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ff838 | 96 |
| expr_193 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xa2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ff838 | 97 |
| expr_195 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xa2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ff838 | 98 |
| expr_197 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ff838 | 99 |
| expr_199 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xa2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ff838 | 100 |
| expr_201 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100003b8, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | store | 0x3ff83c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ff83c | 102 |
| expr_205 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xa5, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ff83c | 103 |
| expr_207 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xa5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ff83c | 104 |
| expr_209 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xa5, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ff83c | 105 |
| expr_211 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ff83c | 106 |
| expr_213 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xa5, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ff83c | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b8, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | store | 0x3ff840 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ff840 | 109 |
| expr_219 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xa7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ff840 | 110 |
| expr_221 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xa7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ff840 | 111 |
| expr_223 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xa7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ff840 | 112 |
| expr_225 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ff840 | 113 |
| expr_227 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xa7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ff840 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b8, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | call | 0x3ff844 | 115 |
| expr_231 | ExprNode | None (ram, 0x3f951c, 8), (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ff844 | 116 |
| expr_233 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xa9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ff844 | 117 |
| expr_235 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xa9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ff844 | 118 |
| expr_237 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xa9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ff844 | 119 |
| expr_239 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ff844 | 120 |
| expr_241 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xa9, 4) | — | — |
| stmt_242 | StmtNode | store | 0x3ff854 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ff854 | 122 |
| expr_245 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xb1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ff854 | 123 |
| expr_247 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xb1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ff854 | 124 |
| expr_249 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xb1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ff854 | 125 |
| expr_251 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xb1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ff854 | 126 |
| expr_253 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xb1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ff854 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b8, 8), (const, 0x50, 8) | — | — |
| stmt_256 | StmtNode | store | 0x3ff858 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ff858 | 129 |
| expr_259 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xb4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ff858 | 130 |
| expr_261 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xb4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ff858 | 131 |
| expr_263 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xb4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ff858 | 132 |
| expr_265 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xb4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ff858 | 133 |
| expr_267 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xb4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ff858 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b8, 8), (const, 0x48, 8) | — | — |
| stmt_270 | StmtNode | store | 0x3ff85c | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | store | 0x3ff85c | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005bd, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ff85c | 137 |
| expr_275 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xba, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ff85c | 138 |
| expr_277 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xbc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ff85c | 139 |
| expr_279 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xba, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ff85c | 140 |
| expr_281 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xbc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ff85c | 141 |
| expr_283 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xba, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ff85c | 142 |
| expr_285 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xbc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ff85c | 143 |
| expr_287 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xba, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ff85c | 144 |
| expr_289 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xbc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ff85c | 145 |
| expr_291 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xba, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ff85c | 146 |
| expr_293 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xbc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ff85c | 147 |
| expr_295 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003b8, 8), (const, 0xe8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ff85c | 148 |
| expr_297 | ExprNode | (unique, 0x100005bd, 8) (unique, 0x100003b8, 8), (const, 0xf0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ff85c | 149 |
| expr_299 | ExprNode | (unique, 0x100005c5, 8) (unique, 0x100003b8, 8), (const, 0xf4, 8) | — | — |
| stmt_300 | StmtNode | store | 0x3ff85c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c5, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | store | 0x3ff864 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ff864 | 152 |
| expr_305 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xc5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ff864 | 153 |
| expr_307 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xc5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ff864 | 154 |
| expr_309 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xc5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ff864 | 155 |
| expr_311 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xc5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ff864 | 156 |
| expr_313 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xc5, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ff864 | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003b8, 8), (const, 0x161f0, 8) | — | — |
| stmt_316 | StmtNode | store | 0x3ff86c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005cd, 8), (const, 0x100, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ff86c | 159 |
| expr_319 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xc9, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ff86c | 160 |
| expr_321 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xc9, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ff86c | 161 |
| expr_323 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xc9, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ff86c | 162 |
| expr_325 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xc9, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ff86c | 163 |
| expr_327 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xc9, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ff86c | 164 |
| expr_329 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x100003b8, 8), (const, 0x54, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ff86c | 165 |
| expr_331 | ExprNode | (unique, 0x100005d5, 8) (unique, 0x100003b8, 8), (const, 0x58, 8) | — | — |
| stmt_332 | StmtNode | store | 0x3ff86c | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d5, 8), (const, 0x4, 4) | — | — |
| stmt_334 | StmtNode | store | 0x3ff874 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ff874 | 168 |
| expr_337 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xcc, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ff874 | 169 |
| expr_339 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xcc, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ff874 | 170 |
| expr_341 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xcc, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ff874 | 171 |
| expr_343 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xcc, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ff874 | 172 |
| expr_345 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xcc, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ff874 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b8, 8), (const, 0x64, 8) | — | — |
| stmt_348 | StmtNode | store | 0x3ff87c | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | store | 0x3ff87c | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e5, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3ff87c | 176 |
| expr_353 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xd3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ff87c | 177 |
| expr_355 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xd5, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ff87c | 178 |
| expr_357 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xd3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ff87c | 179 |
| expr_359 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xd5, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ff87c | 180 |
| expr_361 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xd3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ff87c | 181 |
| expr_363 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xd5, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ff87c | 182 |
| expr_365 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ff87c | 183 |
| expr_367 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ff87c | 184 |
| expr_369 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xd3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ff87c | 185 |
| expr_371 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xd5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ff87c | 186 |
| expr_373 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003b8, 8), (const, 0x68, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ff87c | 187 |
| expr_375 | ExprNode | (unique, 0x10000170, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ff87c | 188 |
| expr_377 | ExprNode | (unique, 0x100005dd, 8) (unique, 0x100003b8, 8), (const, 0x68, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ff87c | 189 |
| expr_379 | ExprNode | (unique, 0x100005e5, 8) (unique, 0x100005dd, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ff87c | 190 |
| expr_381 | ExprNode | (unique, 0x100005ed, 8) (unique, 0x100003b8, 8), (const, 0x68, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ff87c | 191 |
| expr_383 | ExprNode | (unique, 0x100005f5, 8) (unique, 0x100005ed, 8), (const, 0xc, 8) | — | — |
| stmt_384 | StmtNode | store | 0x3ff87c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f5, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | store | 0x3ff880 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3ff880 | 194 |
| expr_389 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xd7, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3ff880 | 195 |
| expr_391 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xd7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3ff880 | 196 |
| expr_393 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xd7, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3ff880 | 197 |
| expr_395 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd7, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3ff880 | 198 |
| expr_397 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xd7, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3ff880 | 199 |
| expr_399 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100003b8, 8), (const, 0x68, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3ff880 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000188, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | store | 0x3ff884 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ff884 | 202 |
| expr_405 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xda, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ff884 | 203 |
| expr_407 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xda, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3ff884 | 204 |
| expr_409 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xda, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3ff884 | 205 |
| expr_411 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xda, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3ff884 | 206 |
| expr_413 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xda, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3ff884 | 207 |
| expr_415 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100003b8, 8), (const, 0x68, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3ff884 | 208 |
| expr_417 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3ff884 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000198, 8), (const, 0x14, 8) | — | — |
| stmt_420 | StmtNode | store | 0x3ff888 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3ff888 | 211 |
| expr_423 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xdd, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3ff888 | 212 |
| expr_425 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xdd, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3ff888 | 213 |
| expr_427 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xdd, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3ff888 | 214 |
| expr_429 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xdd, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3ff888 | 215 |
| expr_431 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xdd, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3ff888 | 216 |
| expr_433 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100003b8, 8), (const, 0x68, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3ff888 | 217 |
| expr_435 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x100001b0, 8), (const, 0x14, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3ff888 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042b, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | store | 0x3ff88c | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3ff88c | 220 |
| expr_441 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xe0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3ff88c | 221 |
| expr_443 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xe0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3ff88c | 222 |
| expr_445 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xe0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3ff88c | 223 |
| expr_447 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xe0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3ff88c | 224 |
| expr_449 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xe0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ff790 | (ram, 0x32ce40, 8)((unique, 0x100000e0, 8), (unique, 0x100000a0, 8)) |  | (ram, 0x32ce40, 8), (unique, 0x100000e0, 8), (unique, 0x100000a0, 8) | inferred |
| 1 | 0x3ff790 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x28, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x28, 4) | inferred |
| 2 | 0x3ff790 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x28, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x28, 4) | inferred |
| 3 | 0x3ff790 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x28, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x28, 4) | inferred |
| 4 | 0x3ff790 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x28, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x28, 4) | inferred |
| 5 | 0x3ff790 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x28, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x28, 4) | inferred |
| 6 | 0x3ff790 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0x3fdb94, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0x3fdb94, 8) | inferred |
| 7 | 0x3ff790 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4100, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0x9b4100, 8) | inferred |
| 8 | 0x3ff794 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3ff794 | if ((unique, 0x31600, 1)) goto (ram, 0x3ff7cc, 1) |  | (ram, 0x3ff7cc, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3ff7a4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100006b5, 8), (unique, 0x100006bd, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100006b5, 8), (unique, 0x100006bd, 8) | inferred |
| 11 | 0x3ff7a4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x35, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x35, 4) | inferred |
| 12 | 0x3ff7a4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x35, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x35, 4) | inferred |
| 13 | 0x3ff7a4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x35, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x35, 4) | inferred |
| 14 | 0x3ff7a4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x35, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x35, 4) | inferred |
| 15 | 0x3ff7a4 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x35, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x35, 4) | inferred |
| 16 | 0x3ff7a4 | (unique, 0x100000a8, 8) = copy((const, 0x82129d, 8)) | (unique, 0x100000a8, 8) | (const, 0x82129d, 8) | inferred |
| 17 | 0x3ff7a4 | (unique, 0x100006b5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006b5, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x3ff7a4 | (unique, 0x100006bd, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0x100006bd, 8) | (unique, 0x100000a8, 8) | inferred |
| 19 | 0x3ff7a8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3ff7a8 | if ((unique, 0x31500, 1)) goto (ram, 0x3ff7cc, 1) |  | (ram, 0x3ff7cc, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x3ff7b4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 22 | 0x3ff7b4 | if ((unique, 0x31500, 1)) goto (ram, 0x3ff7c0, 1) |  | (ram, 0x3ff7c0, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x3ff7bc | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 24 | 0x3ff7bc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x40, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x40, 4) | inferred |
| 25 | 0x3ff7bc | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x40, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x40, 4) | inferred |
| 26 | 0x3ff7bc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x40, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x40, 4) | inferred |
| 27 | 0x3ff7bc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x40, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x40, 4) | inferred |
| 28 | 0x3ff7bc | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x40, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x40, 4) | inferred |
| 29 | 0x3ff7c0 | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 30 | 0x3ff7c0 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 31 | 0x3ff7c0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 32 | 0x3ff7c0 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 33 | 0x3ff7c4 | (register, 0x4048, 4) = copy((const, 0xa004, 4)) | (register, 0x4048, 4) | (const, 0xa004, 4) | inferred |
| 34 | 0x3ff7c8 | branch((ram, 0x3ff934, 1)) |  | (ram, 0x3ff934, 1) | inferred |
| 35 | 0x3ff7cc | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 36 | 0x3ff7cc | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 37 | 0x3ff7cc | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 38 | 0x3ff7cc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 39 | 0x3ff7cc | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 40 | 0x3ff7d4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x16230, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x16230, 8) | inferred |
| 41 | 0x3ff7d4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x5f, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x5f, 4) | inferred |
| 42 | 0x3ff7d4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x5f, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x5f, 4) | inferred |
| 43 | 0x3ff7d4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x5f, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x5f, 4) | inferred |
| 44 | 0x3ff7d4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5f, 4) | inferred |
| 45 | 0x3ff7d4 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x5f, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x5f, 4) | inferred |
| 46 | 0x3ff7dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3ff7dc | if ((unique, 0x31600, 1)) goto (ram, 0x3ff918, 1) |  | (ram, 0x3ff918, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x3ff7e0 | (unique, 0x100006c5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100006c5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 49 | 0x3ff7e0 | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 50 | 0x3ff7e0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x67, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x67, 4) | inferred |
| 51 | 0x3ff7e0 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x67, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x67, 4) | inferred |
| 52 | 0x3ff7e0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x67, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x67, 4) | inferred |
| 53 | 0x3ff7e0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x67, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x67, 4) | inferred |
| 54 | 0x3ff7e0 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x67, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x67, 4) | inferred |
| 55 | 0x3ff7e0 | (register, 0x4098, 8) = cast((unique, 0x100006c5, 8)) | (register, 0x4098, 8) | (unique, 0x100006c5, 8) | inferred |
| 56 | 0x3ff7e4 | (unique, 0x10000409, 8) = int_and((unique, 0x100006cd, 8), (const, 0xf, 8)) | (unique, 0x10000409, 8) | (unique, 0x100006cd, 8), (const, 0xf, 8) | inferred |
| 57 | 0x3ff7e4 | (unique, 0x100006cd, 8) = cast((unique, 0x100003b8, 8)) | (unique, 0x100006cd, 8) | (unique, 0x100003b8, 8) | inferred |
| 58 | 0x3ff7e8 | (unique, 0x100003c0, 1) = int_notequal((unique, 0x10000409, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 1) | (unique, 0x10000409, 8), (const, 0x0, 8) | inferred |
| 59 | 0x3ff7e8 | if ((unique, 0x100003c0, 1)) goto (ram, 0x3ff7fc, 1) |  | (ram, 0x3ff7fc, 1), (unique, 0x100003c0, 1) | inferred |
| 60 | 0x3ff7e8 | (unique, 0x100003b8, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (unique, 0x100003b8, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 61 | 0x3ff7e8 | (unique, 0x100003c1, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (unique, 0x100003c1, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 62 | 0x3ff7e8 | (unique, 0x100003c5, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (unique, 0x100003c5, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 63 | 0x3ff7e8 | (unique, 0x100003cd, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (unique, 0x100003cd, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 64 | 0x3ff7e8 | (unique, 0x100003ce, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x100003ce, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 65 | 0x3ff7e8 | (unique, 0x100003d2, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (unique, 0x100003d2, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 66 | 0x3ff7f0 | *((unique, 0x100006d5, 8)) = (const, 0x55, 1) |  | (const, 0x1b1, 4), (unique, 0x100006d5, 8), (const, 0x55, 1) | exact |
| 67 | 0x3ff7f0 | (ram, 0x9b40e8, 4) = indirect((unique, 0x100003c1, 4), (const, 0x6f, 4)) | (ram, 0x9b40e8, 4) | (unique, 0x100003c1, 4), (const, 0x6f, 4) | inferred |
| 68 | 0x3ff7f0 | (ram, 0x9b41e8, 8) = indirect((unique, 0x100003c5, 8), (const, 0x6f, 4)) | (ram, 0x9b41e8, 8) | (unique, 0x100003c5, 8), (const, 0x6f, 4) | inferred |
| 69 | 0x3ff7f0 | (ram, 0x9b4648, 1) = indirect((unique, 0x100003cd, 1), (const, 0x6f, 4)) | (ram, 0x9b4648, 1) | (unique, 0x100003cd, 1), (const, 0x6f, 4) | inferred |
| 70 | 0x3ff7f0 | (ram, 0x95d958, 4) = indirect((unique, 0x100003ce, 4), (const, 0x6f, 4)) | (ram, 0x95d958, 4) | (unique, 0x100003ce, 4), (const, 0x6f, 4) | inferred |
| 71 | 0x3ff7f0 | (ram, 0xe3de50, 8) = indirect((unique, 0x100003d2, 8), (const, 0x6f, 4)) | (ram, 0xe3de50, 8) | (unique, 0x100003d2, 8), (const, 0x6f, 4) | inferred |
| 72 | 0x3ff7f0 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3ff7f0 | (unique, 0x100006e5, 8) = (unique, 0x100006dd, 8) + (const, 0x1, 8) | (unique, 0x100006e5, 8) | (unique, 0x100006dd, 8), (const, 0x1, 8) | exact |
| 74 | 0x3ff7f0 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3ff7f0 | (unique, 0x100006d5, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0x100006d5, 8) | (unique, 0x100000f8, 8) | inferred |
| 76 | 0x3ff7f0 | (unique, 0x100006dd, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0x100006dd, 8) | (unique, 0x100000e8, 8) | inferred |
| 77 | 0x3ff7f0 | (register, 0x4098, 8) = cast((unique, 0x100006e5, 8)) | (register, 0x4098, 8) | (unique, 0x100006e5, 8) | inferred |
| 78 | 0x3ff80c | (ram, 0x31fff0, 8)((unique, 0x100003b8, 8), (const, 0x0, 4), (const, 0x16220, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100003b8, 8), (const, 0x0, 4), (cons... | inferred |
| 79 | 0x3ff80c | (ram, 0x9b40e8, 4) = indirect((unique, 0x100003c1, 4), (const, 0x7b, 4)) | (ram, 0x9b40e8, 4) | (unique, 0x100003c1, 4), (const, 0x7b, 4) | inferred |
| 80 | 0x3ff80c | (ram, 0x9b41e8, 8) = indirect((unique, 0x100003c5, 8), (const, 0x7b, 4)) | (ram, 0x9b41e8, 8) | (unique, 0x100003c5, 8), (const, 0x7b, 4) | inferred |
| 81 | 0x3ff80c | (ram, 0x9b4648, 1) = indirect((unique, 0x100003cd, 1), (const, 0x7b, 4)) | (ram, 0x9b4648, 1) | (unique, 0x100003cd, 1), (const, 0x7b, 4) | inferred |
| 82 | 0x3ff80c | (ram, 0x95d958, 4) = indirect((unique, 0x100003ce, 4), (const, 0x7b, 4)) | (ram, 0x95d958, 4) | (unique, 0x100003ce, 4), (const, 0x7b, 4) | inferred |
| 83 | 0x3ff80c | (ram, 0xe3de50, 8) = indirect((unique, 0x100003d2, 8), (const, 0x7b, 4)) | (ram, 0xe3de50, 8) | (unique, 0x100003d2, 8), (const, 0x7b, 4) | inferred |
| 84 | 0x3ff828 | (unique, 0x24100, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x161f8, 8)) | (unique, 0x24100, 8) | (unique, 0x100003b8, 8), (const, 0x161f8, 8) | inferred |
| 85 | 0x3ff830 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b8, 8), (const, 0xc, 8) | inferred |
| 86 | 0x3ff834 | *((unique, 0x24100, 8)) = (unique, 0x100000d8, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100000d8, 8) | exact |
| 87 | 0x3ff834 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xa0, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xa0, 4) | inferred |
| 88 | 0x3ff834 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xa0, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xa0, 4) | inferred |
| 89 | 0x3ff834 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xa0, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xa0, 4) | inferred |
| 90 | 0x3ff834 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa0, 4) | inferred |
| 91 | 0x3ff834 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xa0, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xa0, 4) | inferred |
| 92 | 0x3ff834 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0x95dba8, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0x95dba8, 8) | inferred |
| 93 | 0x3ff834 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x20, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x20, 8) | inferred |
| 94 | 0x3ff838 | *((unique, 0x10000118, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x1, 4) | exact |
| 95 | 0x3ff838 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xa2, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xa2, 4) | inferred |
| 96 | 0x3ff838 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xa2, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xa2, 4) | inferred |
| 97 | 0x3ff838 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xa2, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xa2, 4) | inferred |
| 98 | 0x3ff838 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa2, 4) | inferred |
| 99 | 0x3ff838 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xa2, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xa2, 4) | inferred |
| 100 | 0x3ff838 | (unique, 0x10000118, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 101 | 0x3ff83c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 102 | 0x3ff83c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xa5, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xa5, 4) | inferred |
| 103 | 0x3ff83c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xa5, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xa5, 4) | inferred |
| 104 | 0x3ff83c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xa5, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xa5, 4) | inferred |
| 105 | 0x3ff83c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa5, 4) | inferred |
| 106 | 0x3ff83c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xa5, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xa5, 4) | inferred |
| 107 | 0x3ff83c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b8, 8), (const, 0x4, 8) | inferred |
| 108 | 0x3ff840 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 109 | 0x3ff840 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xa7, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xa7, 4) | inferred |
| 110 | 0x3ff840 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xa7, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xa7, 4) | inferred |
| 111 | 0x3ff840 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xa7, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xa7, 4) | inferred |
| 112 | 0x3ff840 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa7, 4) | inferred |
| 113 | 0x3ff840 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xa7, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xa7, 4) | inferred |
| 114 | 0x3ff840 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b8, 8), (const, 0x8, 8) | inferred |
| 115 | 0x3ff844 | (ram, 0x3f951c, 8)((unique, 0x23700, 8)) |  | (ram, 0x3f951c, 8), (unique, 0x23700, 8) | inferred |
| 116 | 0x3ff844 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xa9, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xa9, 4) | inferred |
| 117 | 0x3ff844 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xa9, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xa9, 4) | inferred |
| 118 | 0x3ff844 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xa9, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xa9, 4) | inferred |
| 119 | 0x3ff844 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa9, 4) | inferred |
| 120 | 0x3ff844 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xa9, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xa9, 4) | inferred |
| 121 | 0x3ff854 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 122 | 0x3ff854 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xb1, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xb1, 4) | inferred |
| 123 | 0x3ff854 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xb1, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xb1, 4) | inferred |
| 124 | 0x3ff854 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xb1, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xb1, 4) | inferred |
| 125 | 0x3ff854 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xb1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xb1, 4) | inferred |
| 126 | 0x3ff854 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xb1, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xb1, 4) | inferred |
| 127 | 0x3ff854 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b8, 8), (const, 0x50, 8) | inferred |
| 128 | 0x3ff858 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 129 | 0x3ff858 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xb4, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xb4, 4) | inferred |
| 130 | 0x3ff858 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xb4, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xb4, 4) | inferred |
| 131 | 0x3ff858 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xb4, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xb4, 4) | inferred |
| 132 | 0x3ff858 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xb4, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xb4, 4) | inferred |
| 133 | 0x3ff858 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xb4, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xb4, 4) | inferred |
| 134 | 0x3ff858 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b8, 8), (const, 0x48, 8) | inferred |
| 135 | 0x3ff85c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 136 | 0x3ff85c | *((unique, 0x100005bd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005bd, 8), (const, 0x0, 4) | exact |
| 137 | 0x3ff85c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xba, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xba, 4) | inferred |
| 138 | 0x3ff85c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xbc, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xbc, 4) | inferred |
| 139 | 0x3ff85c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xba, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xba, 4) | inferred |
| 140 | 0x3ff85c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xbc, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xbc, 4) | inferred |
| 141 | 0x3ff85c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xba, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xba, 4) | inferred |
| 142 | 0x3ff85c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xbc, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xbc, 4) | inferred |
| 143 | 0x3ff85c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xba, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xba, 4) | inferred |
| 144 | 0x3ff85c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xbc, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xbc, 4) | inferred |
| 145 | 0x3ff85c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xba, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xba, 4) | inferred |
| 146 | 0x3ff85c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xbc, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xbc, 4) | inferred |
| 147 | 0x3ff85c | (unique, 0xef00, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0xe8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003b8, 8), (const, 0xe8, 8) | inferred |
| 148 | 0x3ff85c | (unique, 0x100005bd, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0xf0, 8)) | (unique, 0x100005bd, 8) | (unique, 0x100003b8, 8), (const, 0xf0, 8) | inferred |
| 149 | 0x3ff85c | (unique, 0x100005c5, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0xf4, 8)) | (unique, 0x100005c5, 8) | (unique, 0x100003b8, 8), (const, 0xf4, 8) | inferred |
| 150 | 0x3ff85c | *((unique, 0x100005c5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c5, 8), (const, 0x0, 4) | exact |
| 151 | 0x3ff864 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 152 | 0x3ff864 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xc5, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xc5, 4) | inferred |
| 153 | 0x3ff864 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xc5, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xc5, 4) | inferred |
| 154 | 0x3ff864 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xc5, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xc5, 4) | inferred |
| 155 | 0x3ff864 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xc5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xc5, 4) | inferred |
| 156 | 0x3ff864 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xc5, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xc5, 4) | inferred |
| 157 | 0x3ff864 | (unique, 0xe300, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x161f0, 8)) | (unique, 0xe300, 8) | (unique, 0x100003b8, 8), (const, 0x161f0, 8) | inferred |
| 158 | 0x3ff86c | *((unique, 0x100005cd, 8)) = (const, 0x100, 4) |  | (const, 0x1b1, 4), (unique, 0x100005cd, 8), (const, 0x100, 4) | exact |
| 159 | 0x3ff86c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xc9, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xc9, 4) | inferred |
| 160 | 0x3ff86c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xc9, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xc9, 4) | inferred |
| 161 | 0x3ff86c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xc9, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xc9, 4) | inferred |
| 162 | 0x3ff86c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xc9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xc9, 4) | inferred |
| 163 | 0x3ff86c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xc9, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xc9, 4) | inferred |
| 164 | 0x3ff86c | (unique, 0x100005cd, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x54, 8)) | (unique, 0x100005cd, 8) | (unique, 0x100003b8, 8), (const, 0x54, 8) | inferred |
| 165 | 0x3ff86c | (unique, 0x100005d5, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x58, 8)) | (unique, 0x100005d5, 8) | (unique, 0x100003b8, 8), (const, 0x58, 8) | inferred |
| 166 | 0x3ff86c | *((unique, 0x100005d5, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d5, 8), (const, 0x4, 4) | exact |
| 167 | 0x3ff874 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 168 | 0x3ff874 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xcc, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xcc, 4) | inferred |
| 169 | 0x3ff874 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xcc, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xcc, 4) | inferred |
| 170 | 0x3ff874 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xcc, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xcc, 4) | inferred |
| 171 | 0x3ff874 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xcc, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xcc, 4) | inferred |
| 172 | 0x3ff874 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xcc, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xcc, 4) | inferred |
| 173 | 0x3ff874 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b8, 8), (const, 0x64, 8) | inferred |
| 174 | 0x3ff87c | *((unique, 0x10000170, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 8) | exact |
| 175 | 0x3ff87c | *((unique, 0x100005e5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e5, 8), (const, 0x0, 4) | exact |
| 176 | 0x3ff87c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xd3, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xd3, 4) | inferred |
| 177 | 0x3ff87c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xd5, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xd5, 4) | inferred |
| 178 | 0x3ff87c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xd3, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xd3, 4) | inferred |
| 179 | 0x3ff87c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xd5, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xd5, 4) | inferred |
| 180 | 0x3ff87c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xd3, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xd3, 4) | inferred |
| 181 | 0x3ff87c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xd5, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xd5, 4) | inferred |
| 182 | 0x3ff87c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd3, 4) | inferred |
| 183 | 0x3ff87c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd5, 4) | inferred |
| 184 | 0x3ff87c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xd3, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xd3, 4) | inferred |
| 185 | 0x3ff87c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xd5, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xd5, 4) | inferred |
| 186 | 0x3ff87c | (unique, 0xef00, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100003b8, 8), (const, 0x68, 8) | inferred |
| 187 | 0x3ff87c | (unique, 0x10000170, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 188 | 0x3ff87c | (unique, 0x100005dd, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x68, 8)) | (unique, 0x100005dd, 8) | (unique, 0x100003b8, 8), (const, 0x68, 8) | inferred |
| 189 | 0x3ff87c | (unique, 0x100005e5, 8) = ptrsub((unique, 0x100005dd, 8), (const, 0x8, 8)) | (unique, 0x100005e5, 8) | (unique, 0x100005dd, 8), (const, 0x8, 8) | inferred |
| 190 | 0x3ff87c | (unique, 0x100005ed, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x68, 8)) | (unique, 0x100005ed, 8) | (unique, 0x100003b8, 8), (const, 0x68, 8) | inferred |
| 191 | 0x3ff87c | (unique, 0x100005f5, 8) = ptrsub((unique, 0x100005ed, 8), (const, 0xc, 8)) | (unique, 0x100005f5, 8) | (unique, 0x100005ed, 8), (const, 0xc, 8) | inferred |
| 192 | 0x3ff87c | *((unique, 0x100005f5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005f5, 8), (const, 0x0, 4) | exact |
| 193 | 0x3ff880 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 194 | 0x3ff880 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xd7, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xd7, 4) | inferred |
| 195 | 0x3ff880 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xd7, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xd7, 4) | inferred |
| 196 | 0x3ff880 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xd7, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xd7, 4) | inferred |
| 197 | 0x3ff880 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd7, 4) | inferred |
| 198 | 0x3ff880 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xd7, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xd7, 4) | inferred |
| 199 | 0x3ff880 | (unique, 0x10000188, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x68, 8)) | (unique, 0x10000188, 8) | (unique, 0x100003b8, 8), (const, 0x68, 8) | inferred |
| 200 | 0x3ff880 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000188, 8), (const, 0x10, 8) | inferred |
| 201 | 0x3ff884 | *((unique, 0x100001a8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 4) | exact |
| 202 | 0x3ff884 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xda, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xda, 4) | inferred |
| 203 | 0x3ff884 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xda, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xda, 4) | inferred |
| 204 | 0x3ff884 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xda, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xda, 4) | inferred |
| 205 | 0x3ff884 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xda, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xda, 4) | inferred |
| 206 | 0x3ff884 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xda, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xda, 4) | inferred |
| 207 | 0x3ff884 | (unique, 0x10000198, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x68, 8)) | (unique, 0x10000198, 8) | (unique, 0x100003b8, 8), (const, 0x68, 8) | inferred |
| 208 | 0x3ff884 | (unique, 0x100001a8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x3ff884 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000198, 8), (const, 0x14, 8) | inferred |
| 210 | 0x3ff888 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 211 | 0x3ff888 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xdd, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xdd, 4) | inferred |
| 212 | 0x3ff888 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xdd, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xdd, 4) | inferred |
| 213 | 0x3ff888 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xdd, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xdd, 4) | inferred |
| 214 | 0x3ff888 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xdd, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xdd, 4) | inferred |
| 215 | 0x3ff888 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xdd, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xdd, 4) | inferred |
| 216 | 0x3ff888 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x68, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100003b8, 8), (const, 0x68, 8) | inferred |
| 217 | 0x3ff888 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x14, 8)) | (unique, 0x1000042b, 8) | (unique, 0x100001b0, 8), (const, 0x14, 8) | inferred |
| 218 | 0x3ff888 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042b, 8), (const, 0x4, 8) | inferred |
| 219 | 0x3ff88c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 220 | 0x3ff88c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xe0, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xe0, 4) | inferred |
| 221 | 0x3ff88c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xe0, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xe0, 4) | inferred |
| 222 | 0x3ff88c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xe0, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xe0, 4) | inferred |
| 223 | 0x3ff88c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe0, 4) | inferred |
| 224 | 0x3ff88c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xe0, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xe0, 4) | inferred |
| 225 | 0x3ff88c | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x68, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100003b8, 8), (const, 0x68, 8) | inferred |
| 226 | 0x3ff88c | (unique, 0x1000043b, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x14, 8)) | (unique, 0x1000043b, 8) | (unique, 0x100001c0, 8), (const, 0x14, 8) | inferred |
| 227 | 0x3ff88c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043b, 8), (const, 0x8, 8) | inferred |
| 228 | 0x3ff890 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 229 | 0x3ff890 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xe3, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xe3, 4) | inferred |
| 230 | 0x3ff890 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xe3, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xe3, 4) | inferred |
| 231 | 0x3ff890 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xe3, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xe3, 4) | inferred |
| 232 | 0x3ff890 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe3, 4) | inferred |
| 233 | 0x3ff890 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xe3, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xe3, 4) | inferred |
| 234 | 0x3ff890 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x68, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100003b8, 8), (const, 0x68, 8) | inferred |
| 235 | 0x3ff890 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x14, 8)) | (unique, 0x1000044b, 8) | (unique, 0x100001d0, 8), (const, 0x14, 8) | inferred |
| 236 | 0x3ff890 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044b, 8), (const, 0xc, 8) | inferred |
| 237 | 0x3ff894 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 238 | 0x3ff894 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xe6, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xe6, 4) | inferred |
| 239 | 0x3ff894 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xe6, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xe6, 4) | inferred |
| 240 | 0x3ff894 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xe6, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xe6, 4) | inferred |
| 241 | 0x3ff894 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe6, 4) | inferred |
| 242 | 0x3ff894 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xe6, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xe6, 4) | inferred |
| 243 | 0x3ff894 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x68, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100003b8, 8), (const, 0x68, 8) | inferred |
| 244 | 0x3ff894 | (unique, 0x1000045b, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x14, 8)) | (unique, 0x1000045b, 8) | (unique, 0x100001e0, 8), (const, 0x14, 8) | inferred |
| 245 | 0x3ff894 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045b, 8), (const, 0x10, 8) | inferred |
| 246 | 0x3ff898 | *((unique, 0x100001f8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0x0, 8) | exact |
| 247 | 0x3ff898 | *((unique, 0x10000605, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000605, 8), (const, 0x0, 4) | exact |
| 248 | 0x3ff898 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xec, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xec, 4) | inferred |
| 249 | 0x3ff898 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xee, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xee, 4) | inferred |
| 250 | 0x3ff898 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xec, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xec, 4) | inferred |
| 251 | 0x3ff898 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xee, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xee, 4) | inferred |
| 252 | 0x3ff898 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xec, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xec, 4) | inferred |
| 253 | 0x3ff898 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xee, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xee, 4) | inferred |
| 254 | 0x3ff898 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xec, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xec, 4) | inferred |
| 255 | 0x3ff898 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xee, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xee, 4) | inferred |
| 256 | 0x3ff898 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xec, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xec, 4) | inferred |
| 257 | 0x3ff898 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xee, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xee, 4) | inferred |
| 258 | 0x3ff898 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (unique, 0x100003b8, 8), (const, 0x90, 8) | inferred |
| 259 | 0x3ff898 | (unique, 0x100001f8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 260 | 0x3ff898 | (unique, 0x100005fd, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x90, 8)) | (unique, 0x100005fd, 8) | (unique, 0x100003b8, 8), (const, 0x90, 8) | inferred |
| 261 | 0x3ff898 | (unique, 0x10000605, 8) = ptrsub((unique, 0x100005fd, 8), (const, 0x8, 8)) | (unique, 0x10000605, 8) | (unique, 0x100005fd, 8), (const, 0x8, 8) | inferred |
| 262 | 0x3ff898 | (unique, 0x1000060d, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x90, 8)) | (unique, 0x1000060d, 8) | (unique, 0x100003b8, 8), (const, 0x90, 8) | inferred |
| 263 | 0x3ff898 | (unique, 0x10000615, 8) = ptrsub((unique, 0x1000060d, 8), (const, 0xc, 8)) | (unique, 0x10000615, 8) | (unique, 0x1000060d, 8), (const, 0xc, 8) | inferred |
| 264 | 0x3ff898 | *((unique, 0x10000615, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000615, 8), (const, 0x0, 4) | exact |
| 265 | 0x3ff89c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 266 | 0x3ff89c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xf0, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xf0, 4) | inferred |
| 267 | 0x3ff89c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xf0, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xf0, 4) | inferred |
| 268 | 0x3ff89c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xf0, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xf0, 4) | inferred |
| 269 | 0x3ff89c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xf0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xf0, 4) | inferred |
| 270 | 0x3ff89c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xf0, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xf0, 4) | inferred |
| 271 | 0x3ff89c | (unique, 0x10000210, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x90, 8)) | (unique, 0x10000210, 8) | (unique, 0x100003b8, 8), (const, 0x90, 8) | inferred |
| 272 | 0x3ff89c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000210, 8), (const, 0x10, 8) | inferred |
| 273 | 0x3ff8a0 | *((unique, 0x10000230, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 4) | exact |
| 274 | 0x3ff8a0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xf3, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xf3, 4) | inferred |
| 275 | 0x3ff8a0 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xf3, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xf3, 4) | inferred |
| 276 | 0x3ff8a0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xf3, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xf3, 4) | inferred |
| 277 | 0x3ff8a0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xf3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xf3, 4) | inferred |
| 278 | 0x3ff8a0 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xf3, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xf3, 4) | inferred |
| 279 | 0x3ff8a0 | (unique, 0x10000220, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x90, 8)) | (unique, 0x10000220, 8) | (unique, 0x100003b8, 8), (const, 0x90, 8) | inferred |
| 280 | 0x3ff8a0 | (unique, 0x10000230, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 281 | 0x3ff8a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000220, 8), (const, 0x14, 8) | inferred |
| 282 | 0x3ff8a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 283 | 0x3ff8a4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xf6, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xf6, 4) | inferred |
| 284 | 0x3ff8a4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xf6, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xf6, 4) | inferred |
| 285 | 0x3ff8a4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xf6, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xf6, 4) | inferred |
| 286 | 0x3ff8a4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xf6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xf6, 4) | inferred |
| 287 | 0x3ff8a4 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xf6, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xf6, 4) | inferred |
| 288 | 0x3ff8a4 | (unique, 0x10000238, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x90, 8)) | (unique, 0x10000238, 8) | (unique, 0x100003b8, 8), (const, 0x90, 8) | inferred |
| 289 | 0x3ff8a4 | (unique, 0x10000483, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x14, 8)) | (unique, 0x10000483, 8) | (unique, 0x10000238, 8), (const, 0x14, 8) | inferred |
| 290 | 0x3ff8a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000483, 8), (const, 0x4, 8) | inferred |
| 291 | 0x3ff8a8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 292 | 0x3ff8a8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xf9, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xf9, 4) | inferred |
| 293 | 0x3ff8a8 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xf9, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xf9, 4) | inferred |
| 294 | 0x3ff8a8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xf9, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xf9, 4) | inferred |
| 295 | 0x3ff8a8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xf9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xf9, 4) | inferred |
| 296 | 0x3ff8a8 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xf9, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xf9, 4) | inferred |
| 297 | 0x3ff8a8 | (unique, 0x10000248, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x90, 8)) | (unique, 0x10000248, 8) | (unique, 0x100003b8, 8), (const, 0x90, 8) | inferred |
| 298 | 0x3ff8a8 | (unique, 0x10000493, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x14, 8)) | (unique, 0x10000493, 8) | (unique, 0x10000248, 8), (const, 0x14, 8) | inferred |
| 299 | 0x3ff8a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000493, 8), (const, 0x8, 8) | inferred |
| 300 | 0x3ff8ac | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 301 | 0x3ff8ac | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xfc, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xfc, 4) | inferred |
| 302 | 0x3ff8ac | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xfc, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xfc, 4) | inferred |
| 303 | 0x3ff8ac | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xfc, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xfc, 4) | inferred |
| 304 | 0x3ff8ac | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xfc, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xfc, 4) | inferred |
| 305 | 0x3ff8ac | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xfc, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xfc, 4) | inferred |
| 306 | 0x3ff8ac | (unique, 0x10000258, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x90, 8)) | (unique, 0x10000258, 8) | (unique, 0x100003b8, 8), (const, 0x90, 8) | inferred |
| 307 | 0x3ff8ac | (unique, 0x100004a3, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x14, 8)) | (unique, 0x100004a3, 8) | (unique, 0x10000258, 8), (const, 0x14, 8) | inferred |
| 308 | 0x3ff8ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a3, 8), (const, 0xc, 8) | inferred |
| 309 | 0x3ff8b0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 310 | 0x3ff8b0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xff, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xff, 4) | inferred |
| 311 | 0x3ff8b0 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xff, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xff, 4) | inferred |
| 312 | 0x3ff8b0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xff, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xff, 4) | inferred |
| 313 | 0x3ff8b0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xff, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xff, 4) | inferred |
| 314 | 0x3ff8b0 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xff, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xff, 4) | inferred |
| 315 | 0x3ff8b0 | (unique, 0x10000268, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x90, 8)) | (unique, 0x10000268, 8) | (unique, 0x100003b8, 8), (const, 0x90, 8) | inferred |
| 316 | 0x3ff8b0 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x14, 8)) | (unique, 0x100004b3, 8) | (unique, 0x10000268, 8), (const, 0x14, 8) | inferred |
| 317 | 0x3ff8b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b3, 8), (const, 0x10, 8) | inferred |
| 318 | 0x3ff8b4 | *((unique, 0x10000280, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0x0, 8) | exact |
| 319 | 0x3ff8b4 | *((unique, 0x10000625, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000625, 8), (const, 0x0, 4) | exact |
| 320 | 0x3ff8b4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x105, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x105, 4) | inferred |
| 321 | 0x3ff8b4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x107, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x107, 4) | inferred |
| 322 | 0x3ff8b4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x105, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x105, 4) | inferred |
| 323 | 0x3ff8b4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x107, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x107, 4) | inferred |
| 324 | 0x3ff8b4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x105, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x105, 4) | inferred |
| 325 | 0x3ff8b4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x107, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x107, 4) | inferred |
| 326 | 0x3ff8b4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x105, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x105, 4) | inferred |
| 327 | 0x3ff8b4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x107, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x107, 4) | inferred |
| 328 | 0x3ff8b4 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x105, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x105, 4) | inferred |
| 329 | 0x3ff8b4 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x107, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x107, 4) | inferred |
| 330 | 0x3ff8b4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003b8, 8), (const, 0xb8, 8) | inferred |
| 331 | 0x3ff8b4 | (unique, 0x10000280, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 332 | 0x3ff8b4 | (unique, 0x1000061d, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0xb8, 8)) | (unique, 0x1000061d, 8) | (unique, 0x100003b8, 8), (const, 0xb8, 8) | inferred |
| 333 | 0x3ff8b4 | (unique, 0x10000625, 8) = ptrsub((unique, 0x1000061d, 8), (const, 0x8, 8)) | (unique, 0x10000625, 8) | (unique, 0x1000061d, 8), (const, 0x8, 8) | inferred |
| 334 | 0x3ff8b4 | (unique, 0x1000062d, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0xb8, 8)) | (unique, 0x1000062d, 8) | (unique, 0x100003b8, 8), (const, 0xb8, 8) | inferred |
| 335 | 0x3ff8b4 | (unique, 0x10000635, 8) = ptrsub((unique, 0x1000062d, 8), (const, 0xc, 8)) | (unique, 0x10000635, 8) | (unique, 0x1000062d, 8), (const, 0xc, 8) | inferred |
| 336 | 0x3ff8b4 | *((unique, 0x10000635, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000635, 8), (const, 0x0, 4) | exact |
| 337 | 0x3ff8b8 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 338 | 0x3ff8b8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x109, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x109, 4) | inferred |
| 339 | 0x3ff8b8 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x109, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x109, 4) | inferred |
| 340 | 0x3ff8b8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x109, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x109, 4) | inferred |
| 341 | 0x3ff8b8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x109, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x109, 4) | inferred |
| 342 | 0x3ff8b8 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x109, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x109, 4) | inferred |
| 343 | 0x3ff8b8 | (unique, 0x10000298, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0xb8, 8)) | (unique, 0x10000298, 8) | (unique, 0x100003b8, 8), (const, 0xb8, 8) | inferred |
| 344 | 0x3ff8b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000298, 8), (const, 0x10, 8) | inferred |
| 345 | 0x3ff8bc | *((unique, 0x100002b8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b8, 8), (const, 0x0, 4) | exact |
| 346 | 0x3ff8bc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x10c, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x10c, 4) | inferred |
| 347 | 0x3ff8bc | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x10c, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x10c, 4) | inferred |
| 348 | 0x3ff8bc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x10c, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x10c, 4) | inferred |
| 349 | 0x3ff8bc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x10c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x10c, 4) | inferred |
| 350 | 0x3ff8bc | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x10c, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x10c, 4) | inferred |
| 351 | 0x3ff8bc | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0xb8, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100003b8, 8), (const, 0xb8, 8) | inferred |
| 352 | 0x3ff8bc | (unique, 0x100002b8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 353 | 0x3ff8bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a8, 8), (const, 0x14, 8) | inferred |
| 354 | 0x3ff8c0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 355 | 0x3ff8c0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x10f, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x10f, 4) | inferred |
| 356 | 0x3ff8c0 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x10f, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x10f, 4) | inferred |
| 357 | 0x3ff8c0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x10f, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x10f, 4) | inferred |
| 358 | 0x3ff8c0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x10f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x10f, 4) | inferred |
| 359 | 0x3ff8c0 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x10f, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x10f, 4) | inferred |
| 360 | 0x3ff8c0 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0xb8, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100003b8, 8), (const, 0xb8, 8) | inferred |
| 361 | 0x3ff8c0 | (unique, 0x100004db, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x14, 8)) | (unique, 0x100004db, 8) | (unique, 0x100002c0, 8), (const, 0x14, 8) | inferred |
| 362 | 0x3ff8c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004db, 8), (const, 0x4, 8) | inferred |
| 363 | 0x3ff8c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 364 | 0x3ff8c4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x112, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x112, 4) | inferred |
| 365 | 0x3ff8c4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x112, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x112, 4) | inferred |
| 366 | 0x3ff8c4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x112, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x112, 4) | inferred |
| 367 | 0x3ff8c4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x112, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x112, 4) | inferred |
| 368 | 0x3ff8c4 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x112, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x112, 4) | inferred |
| 369 | 0x3ff8c4 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0xb8, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100003b8, 8), (const, 0xb8, 8) | inferred |
| 370 | 0x3ff8c4 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x14, 8)) | (unique, 0x100004eb, 8) | (unique, 0x100002d0, 8), (const, 0x14, 8) | inferred |
| 371 | 0x3ff8c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004eb, 8), (const, 0x8, 8) | inferred |
| 372 | 0x3ff8c8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 373 | 0x3ff8c8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x115, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x115, 4) | inferred |
| 374 | 0x3ff8c8 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x115, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x115, 4) | inferred |
| 375 | 0x3ff8c8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x115, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x115, 4) | inferred |
| 376 | 0x3ff8c8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x115, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x115, 4) | inferred |
| 377 | 0x3ff8c8 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x115, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x115, 4) | inferred |
| 378 | 0x3ff8c8 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0xb8, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100003b8, 8), (const, 0xb8, 8) | inferred |
| 379 | 0x3ff8c8 | (unique, 0x100004fb, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x14, 8)) | (unique, 0x100004fb, 8) | (unique, 0x100002e0, 8), (const, 0x14, 8) | inferred |
| 380 | 0x3ff8c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fb, 8), (const, 0xc, 8) | inferred |
| 381 | 0x3ff8cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 382 | 0x3ff8cc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x118, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x118, 4) | inferred |
| 383 | 0x3ff8cc | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x118, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x118, 4) | inferred |
| 384 | 0x3ff8cc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x118, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x118, 4) | inferred |
| 385 | 0x3ff8cc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x118, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x118, 4) | inferred |
| 386 | 0x3ff8cc | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x118, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x118, 4) | inferred |
| 387 | 0x3ff8cc | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0xb8, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100003b8, 8), (const, 0xb8, 8) | inferred |
| 388 | 0x3ff8cc | (unique, 0x1000050b, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x14, 8)) | (unique, 0x1000050b, 8) | (unique, 0x100002f0, 8), (const, 0x14, 8) | inferred |
| 389 | 0x3ff8cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050b, 8), (const, 0x10, 8) | inferred |
| 390 | 0x3ff8dc | *((unique, 0x1000063d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000063d, 8), (const, 0x0, 4) | exact |
| 391 | 0x3ff8dc | *((unique, 0x1000064d, 8)) = (const, 0xac44, 4) |  | (const, 0x1b1, 4), (unique, 0x1000064d, 8), (const, 0xac44, 4) | exact |
| 392 | 0x3ff8dc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x26d, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x26d, 4) | inferred |
| 393 | 0x3ff8dc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x26e, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x26e, 4) | inferred |
| 394 | 0x3ff8dc | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x26d, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x26d, 4) | inferred |
| 395 | 0x3ff8dc | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x26e, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x26e, 4) | inferred |
| 396 | 0x3ff8dc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x26d, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x26d, 4) | inferred |
| 397 | 0x3ff8dc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x26e, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x26e, 4) | inferred |
| 398 | 0x3ff8dc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x26d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x26d, 4) | inferred |
| 399 | 0x3ff8dc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x26e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x26e, 4) | inferred |
| 400 | 0x3ff8dc | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x26d, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x26d, 4) | inferred |
| 401 | 0x3ff8dc | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x26e, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x26e, 4) | inferred |
| 402 | 0x3ff8dc | (unique, 0x1000063d, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x3c, 8)) | (unique, 0x1000063d, 8) | (unique, 0x100003b8, 8), (const, 0x3c, 8) | inferred |
| 403 | 0x3ff8dc | (unique, 0x10000645, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x40, 8)) | (unique, 0x10000645, 8) | (unique, 0x100003b8, 8), (const, 0x40, 8) | inferred |
| 404 | 0x3ff8dc | *((unique, 0x10000645, 8)) = (const, 0x1501, 4) |  | (const, 0x1b1, 4), (unique, 0x10000645, 8), (const, 0x1501, 4) | exact |
| 405 | 0x3ff8dc | (unique, 0x1000064d, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x34, 8)) | (unique, 0x1000064d, 8) | (unique, 0x100003b8, 8), (const, 0x34, 8) | inferred |
| 406 | 0x3ff8dc | (unique, 0x10000655, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x38, 8)) | (unique, 0x10000655, 8) | (unique, 0x100003b8, 8), (const, 0x38, 8) | inferred |
| 407 | 0x3ff8dc | *((unique, 0x10000655, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000655, 8), (const, 0x0, 4) | exact |
| 408 | 0x3ff8dc | (unique, 0x1000065d, 8) = copy((ram, 0xe3de50, 8)) | (unique, 0x1000065d, 8) | (ram, 0xe3de50, 8) | inferred |
| 409 | 0x3ff8e8 | *((unique, 0xc000, 8)) = (const, 0x1406, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1406, 4) | exact |
| 410 | 0x3ff8e8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x126, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x126, 4) | inferred |
| 411 | 0x3ff8e8 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x126, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x126, 4) | inferred |
| 412 | 0x3ff8e8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x126, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x126, 4) | inferred |
| 413 | 0x3ff8e8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x126, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x126, 4) | inferred |
| 414 | 0x3ff8e8 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x126, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x126, 4) | inferred |
| 415 | 0x3ff8e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b8, 8), (const, 0x44, 8) | inferred |
| 416 | 0x3ff8ec | (unique, 0x31600, 1) = int_equal((unique, 0x1000065d, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x1000065d, 8), (const, 0x0, 8) | inferred |
| 417 | 0x3ff8ec | if ((unique, 0x31600, 1)) goto (ram, 0x3ff940, 1) |  | (ram, 0x3ff940, 1), (unique, 0x31600, 1) | inferred |
| 418 | 0x3ff8f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000318, 8) | exact |
| 419 | 0x3ff8f0 | (unique, 0x10000318, 8) = ptrsub((unique, 0x1000065d, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x1000065d, 8), (const, 0x0, 8) | inferred |
| 420 | 0x3ff8f4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 421 | 0x3ff8f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3ff948, 1) |  | (ram, 0x3ff948, 1), (unique, 0x31500, 1) | inferred |
| 422 | 0x3ff8f4 | (unique, 0x1000067d, 8) = copy((unique, 0x1000065d, 8)) | (unique, 0x1000067d, 8) | (unique, 0x1000065d, 8) | inferred |
| 423 | 0x3ff8f8 | (register, 0x4040, 8) = ptradd((unique, 0x10000081, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000081, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 424 | 0x3ff8fc | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x10, 4) | inferred |
| 425 | 0x3ff8fc | (register, 0x4050, 4) = phi((unique, 0x49300, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (unique, 0x49300, 4), (unique, 0x48f00, 4) | inferred |
| 426 | 0x3ff8fc | (unique, 0x10000081, 8) = phi((unique, 0x10000675, 8), (unique, 0x1000067d, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000675, 8), (unique, 0x1000067d, 8) | inferred |
| 427 | 0x3ff900 | if ((register, 0x108, 1)) goto (ram, 0x3ff958, 1) |  | (ram, 0x3ff958, 1), (register, 0x108, 1) | inferred |
| 428 | 0x3ff904 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000328, 8) | exact |
| 429 | 0x3ff904 | (unique, 0x10000328, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 430 | 0x3ff908 | (unique, 0x31300, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 431 | 0x3ff908 | if ((unique, 0x31300, 1)) goto (ram, 0x3ff8fc, 1) |  | (ram, 0x3ff8fc, 1), (unique, 0x31300, 1) | inferred |
| 432 | 0x3ff908 | (unique, 0x10000675, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000675, 8) | (register, 0x4040, 8) | inferred |
| 433 | 0x3ff90c | (register, 0x4040, 4) = copy((const, 0x100, 4)) | (register, 0x4040, 4) | (const, 0x100, 4) | inferred |
| 434 | 0x3ff920 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 435 | 0x3ff920 | if ((unique, 0x31500, 1)) goto (ram, 0x3ff92c, 1) |  | (ram, 0x3ff92c, 1), (unique, 0x31500, 1) | inferred |
| 436 | 0x3ff928 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 437 | 0x3ff928 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x251, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x251, 4) | inferred |
| 438 | 0x3ff928 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x251, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x251, 4) | inferred |
| 439 | 0x3ff928 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x251, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x251, 4) | inferred |
| 440 | 0x3ff928 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x251, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x251, 4) | inferred |
| 441 | 0x3ff928 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x251, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x251, 4) | inferred |
| 442 | 0x3ff92c | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 443 | 0x3ff92c | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 444 | 0x3ff92c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 445 | 0x3ff92c | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 446 | 0x3ff930 | (register, 0x4048, 4) = copy((const, 0xa005, 4)) | (register, 0x4048, 4) | (const, 0xa005, 4) | inferred |
| 447 | 0x3ff934 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 448 | 0x3ff934 | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 449 | 0x3ff934 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 450 | 0x3ff934 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 451 | 0x3ff934 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 452 | 0x3ff940 | (register, 0x4040, 4) = copy((const, 0x100, 4)) | (register, 0x4040, 4) | (const, 0x100, 4) | inferred |
| 453 | 0x3ff944 | branch((ram, 0x3ff9e0, 1)) |  | (ram, 0x3ff9e0, 1) | inferred |
| 454 | 0x3ff948 | (register, 0x4040, 4) = copy((const, 0x100, 4)) | (register, 0x4040, 4) | (const, 0x100, 4) | inferred |
| 455 | 0x3ff94c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000330, 8) | exact |
| 456 | 0x3ff94c | (unique, 0x10000330, 8) = ptrsub((unique, 0x1000065d, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x1000065d, 8), (const, 0x0, 8) | inferred |
| 457 | 0x3ff950 | (unique, 0x100003de, 1) = int_notequal((unique, 0x100003da, 4), (const, 0x0, 4)) | (unique, 0x100003de, 1) | (unique, 0x100003da, 4), (const, 0x0, 4) | inferred |
| 458 | 0x3ff950 | if ((unique, 0x100003de, 1)) goto (ram, 0x3ff978, 1) |  | (ram, 0x3ff978, 1), (unique, 0x100003de, 1) | inferred |
| 459 | 0x3ff950 | (unique, 0x100003da, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x100003da, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 460 | 0x3ff950 | (unique, 0x100003df, 4) = phi((register, 0x4040, 4), (unique, 0x10000584, 4)) | (unique, 0x100003df, 4) | (register, 0x4040, 4), (unique, 0x10000584, 4) | inferred |
| 461 | 0x3ff950 | (unique, 0x100003e3, 4) = phi((ram, 0x9b40e8, 4), (unique, 0x10000588, 4)) | (unique, 0x100003e3, 4) | (ram, 0x9b40e8, 4), (unique, 0x10000588, 4) | inferred |
| 462 | 0x3ff950 | (unique, 0x100003e7, 8) = phi((ram, 0x9b41e8, 8), (unique, 0x1000058c, 8)) | (unique, 0x100003e7, 8) | (ram, 0x9b41e8, 8), (unique, 0x1000058c, 8) | inferred |
| 463 | 0x3ff950 | (unique, 0x100003ef, 1) = phi((ram, 0x9b4648, 1), (unique, 0x10000594, 1)) | (unique, 0x100003ef, 1) | (ram, 0x9b4648, 1), (unique, 0x10000594, 1) | inferred |
| 464 | 0x3ff950 | (unique, 0x100003f0, 4) = phi((ram, 0x95d958, 4), (unique, 0x10000595, 4)) | (unique, 0x100003f0, 4) | (ram, 0x95d958, 4), (unique, 0x10000595, 4) | inferred |
| 465 | 0x3ff950 | (unique, 0x100003f4, 8) = phi((ram, 0xe3de50, 8), (unique, 0x10000599, 8)) | (unique, 0x100003f4, 8) | (ram, 0xe3de50, 8), (unique, 0x10000599, 8) | inferred |
| 466 | 0x3ff950 | (unique, 0x1000068d, 8) = copy((unique, 0x1000065d, 8)) | (unique, 0x1000068d, 8) | (unique, 0x1000065d, 8) | inferred |
| 467 | 0x3ff958 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100006ed, 8) | exact |
| 468 | 0x3ff958 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000081, 8), (const, 0x8, 8) | inferred |
| 469 | 0x3ff958 | (unique, 0x100006ed, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x100006ed, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 470 | 0x3ff960 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 471 | 0x3ff964 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 472 | 0x3ff964 | (unique, 0x3b200, 4) = phi((unique, 0x1000066d, 4), (unique, 0x10000671, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000066d, 4), (unique, 0x10000671, 4) | inferred |
| 473 | 0x3ff964 | (register, 0x4050, 4) = copy((const, 0x100, 4)) | (register, 0x4050, 4) | (const, 0x100, 4) | inferred |
| 474 | 0x3ff964 | (unique, 0x1000066d, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000066d, 4) | (register, 0x4050, 4) | inferred |
| 475 | 0x3ff964 | (unique, 0x10000671, 4) = copy((unique, 0x49100, 4)) | (unique, 0x10000671, 4) | (unique, 0x49100, 4) | inferred |
| 476 | 0x3ff968 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 477 | 0x3ff968 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x23d, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x23d, 4) | inferred |
| 478 | 0x3ff968 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x23d, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x23d, 4) | inferred |
| 479 | 0x3ff968 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x23d, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x23d, 4) | inferred |
| 480 | 0x3ff968 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x23d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x23d, 4) | inferred |
| 481 | 0x3ff968 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x23d, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x23d, 4) | inferred |
| 482 | 0x3ff968 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b8, 8), (const, 0x54, 8) | inferred |
| 483 | 0x3ff96c | (unique, 0x10000583, 1) = int_equal((unique, 0x1000065d, 8), (const, 0x0, 8)) | (unique, 0x10000583, 1) | (unique, 0x1000065d, 8), (const, 0x0, 8) | inferred |
| 484 | 0x3ff96c | if ((unique, 0x10000583, 1)) goto (ram, 0x3ff9e0, 1) |  | (ram, 0x3ff9e0, 1), (unique, 0x10000583, 1) | inferred |
| 485 | 0x3ff96c | (unique, 0x10000584, 4) = phi((unique, 0x3b200, 4), (register, 0x4040, 4)) | (unique, 0x10000584, 4) | (unique, 0x3b200, 4), (register, 0x4040, 4) | inferred |
| 486 | 0x3ff96c | (unique, 0x10000588, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (unique, 0x10000588, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 487 | 0x3ff96c | (unique, 0x1000058c, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (unique, 0x1000058c, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 488 | 0x3ff96c | (unique, 0x10000594, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (unique, 0x10000594, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 489 | 0x3ff96c | (unique, 0x10000595, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x10000595, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 490 | 0x3ff96c | (unique, 0x10000599, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (unique, 0x10000599, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 491 | 0x3ff970 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000348, 8) | exact |
| 492 | 0x3ff970 | (unique, 0x10000348, 8) = ptrsub((unique, 0x1000065d, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x1000065d, 8), (const, 0x0, 8) | inferred |
| 493 | 0x3ff978 | (register, 0x4050, 8) = ptradd((unique, 0x10000089, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4050, 8) | (unique, 0x10000089, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 494 | 0x3ff97c | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (const, 0x11, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (const, 0x11, 4) | inferred |
| 495 | 0x3ff97c | (register, 0x4058, 4) = phi((unique, 0x49300, 4), (unique, 0x100003da, 4)) | (register, 0x4058, 4) | (unique, 0x49300, 4), (unique, 0x100003da, 4) | inferred |
| 496 | 0x3ff97c | (unique, 0x10000089, 8) = phi((unique, 0x10000685, 8), (unique, 0x1000068d, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000685, 8), (unique, 0x1000068d, 8) | inferred |
| 497 | 0x3ff980 | if ((register, 0x108, 1)) goto (ram, 0x3ff9b0, 1) |  | (ram, 0x3ff9b0, 1), (register, 0x108, 1) | inferred |
| 498 | 0x3ff984 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000358, 8) | exact |
| 499 | 0x3ff984 | (unique, 0x10000358, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x3ff76c\n0x3ff794"]
    BB1["Block 1\n0x3ff798\n0x3ff7a8"]
    BB2["Block 2\n0x3ff7cc\n0x3ff7dc"]
    BB3["Block 3\n0x3ff7e0\n0x3ff7e8"]
    BB4["Block 4\n0x3ff7e8\n0x3ff7e8"]
    BB5["Block 5\n0x3ff7f0\n0x3ff7f8"]
    BB6["Block 6\n0x3ff7fc\n0x3ff8ec"]
    BB7["Block 7\n0x3ff940\n0x3ff944"]
    BB8["Block 8\n0x3ff8f0\n0x3ff8f4"]
    BB9["Block 9\n0x3ff948\n0x3ff950"]
    BB10["Block 10\n0x3ff8fc\n0x3ff900"]
    BB11["Block 11\n0x3ff958\n0x3ff964"]
    BB12["Block 12\n0x3ff964\n0x3ff964"]
    BB13["Block 13\n0x3ff964\n0x3ff96c"]
    BB14["Block 14\n0x3ff904\n0x3ff908"]
    BB15["Block 15\n0x3ff90c\n0x3ff910"]
    BB16["Block 16\n0x3ff96c\n0x3ff96c"]
    BB17["Block 17\n0x3ff970\n0x3ff974"]
    BB18["Block 18\n0x3ff950\n0x3ff950"]
    BB19["Block 19\n0x3ff97c\n0x3ff980"]
    BB20["Block 20\n0x3ff9b0\n0x3ff9bc"]
    BB21["Block 21\n0x3ff9bc\n0x3ff9bc"]
    BB22["Block 22\n0x3ff9bc\n0x3ff9c4"]
    BB23["Block 23\n0x3ff984\n0x3ff988"]
    BB24["Block 24\n0x3ff9c4\n0x3ff9c4"]
    BB25["Block 25\n0x3ff990\n0x3ff994"]
    BB26["Block 26\n0x3ff994\n0x3ff994"]
    BB27["Block 27\n0x3ff99c\n0x3ff9a0"]
    BB28["Block 28\n0x3ff9cc\n0x3ff9d8"]
    BB29["Block 29\n0x3ff9d8\n0x3ff9d8"]
    BB30["Block 30\n0x3ff9d8\n0x3ff9dc"]
    BB31["Block 31\n0x3ff9a4\n0x3ff9a8"]
    BB32["Block 32\n0x3ff9e0\n0x3ffa18"]
    BB33["Block 33\n0x3ffa2c\n0x3ffa34"]
    BB34["Block 34\n0x3ffa38\n0x3ffa40"]
    BB35["Block 35\n0x3ffa1c\n0x3ffa1c"]
    BB36["Block 36\n0x3ffa1c\n0x3ffa1c"]
    BB37["Block 37\n0x3ffa1c\n0x3ffa20"]
    BB38["Block 38\n0x3ffa24\n0x3ffa58"]
    BB39["Block 39\n0x3ffa5c\n0x3ffa8c"]
    BB40["Block 40\n0x3ffa7c\n0x3ffa8c"]
    BB41["Block 41\n0x3ffa28\n0x3ffa44"]
    BB42["Block 42\n0x3ff918\n0x3ff920"]
    BB43["Block 43\n0x3ff924\n0x3ff928"]
    BB44["Block 44\n0x3ff92c\n0x3ff930"]
    BB45["Block 45\n0x3ff7ac\n0x3ff7b4"]
    BB46["Block 46\n0x3ff7b8\n0x3ff7bc"]
    BB47["Block 47\n0x3ff7c0\n0x3ff7c8"]
    BB48["Block 48\n0x3ff934\n0x3ffa8c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB45
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB42
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB32
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB18
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB32
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB19
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB32
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB26
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB34
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB41 -->|"fallthrough"| BB33
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB48
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ff76c | 0x3ff794 | 0 | 2 |
| 1 | 0x3ff798 | 0x3ff7a8 | 1 | 2 |
| 2 | 0x3ff7cc | 0x3ff7dc | 2 | 2 |
| 3 | 0x3ff7e0 | 0x3ff7e8 | 1 | 1 |
| 4 | 0x3ff7e8 | 0x3ff7e8 | 2 | 2 |
| 5 | 0x3ff7f0 | 0x3ff7f8 | 1 | 1 |
| 6 | 0x3ff7fc | 0x3ff8ec | 1 | 2 |
| 7 | 0x3ff940 | 0x3ff944 | 1 | 1 |
| 8 | 0x3ff8f0 | 0x3ff8f4 | 1 | 2 |
| 9 | 0x3ff948 | 0x3ff950 | 1 | 1 |
| 10 | 0x3ff8fc | 0x3ff900 | 2 | 2 |
| 11 | 0x3ff958 | 0x3ff964 | 1 | 2 |
| 12 | 0x3ff964 | 0x3ff964 | 1 | 1 |
| 13 | 0x3ff964 | 0x3ff96c | 2 | 1 |
| 14 | 0x3ff904 | 0x3ff908 | 1 | 2 |
| 15 | 0x3ff90c | 0x3ff910 | 1 | 1 |
| 16 | 0x3ff96c | 0x3ff96c | 2 | 2 |
| 17 | 0x3ff970 | 0x3ff974 | 1 | 1 |
| 18 | 0x3ff950 | 0x3ff950 | 2 | 2 |
| 19 | 0x3ff97c | 0x3ff980 | 2 | 2 |
| 20 | 0x3ff9b0 | 0x3ff9bc | 1 | 2 |
| 21 | 0x3ff9bc | 0x3ff9bc | 1 | 1 |
| 22 | 0x3ff9bc | 0x3ff9c4 | 2 | 1 |
| 23 | 0x3ff984 | 0x3ff988 | 1 | 2 |
| 24 | 0x3ff9c4 | 0x3ff9c4 | 2 | 2 |
| 25 | 0x3ff990 | 0x3ff994 | 2 | 1 |
| 26 | 0x3ff994 | 0x3ff994 | 2 | 2 |
| 27 | 0x3ff99c | 0x3ff9a0 | 1 | 2 |
| 28 | 0x3ff9cc | 0x3ff9d8 | 1 | 2 |
| 29 | 0x3ff9d8 | 0x3ff9d8 | 1 | 1 |
| 30 | 0x3ff9d8 | 0x3ff9dc | 2 | 1 |
| 31 | 0x3ff9a4 | 0x3ff9a8 | 1 | 1 |
| 32 | 0x3ff9e0 | 0x3ffa18 | 5 | 1 |
| 33 | 0x3ffa2c | 0x3ffa34 | 2 | 1 |
| 34 | 0x3ffa38 | 0x3ffa40 | 2 | 2 |
| 35 | 0x3ffa1c | 0x3ffa1c | 1 | 2 |
| 36 | 0x3ffa1c | 0x3ffa1c | 1 | 1 |
| 37 | 0x3ffa1c | 0x3ffa20 | 2 | 2 |
| 38 | 0x3ffa24 | 0x3ffa58 | 1 | 2 |
| 39 | 0x3ffa5c | 0x3ffa8c | 1 | 0 |
| 40 | 0x3ffa7c | 0x3ffa8c | 1 | 0 |
| 41 | 0x3ffa28 | 0x3ffa44 | 1 | 1 |
| 42 | 0x3ff918 | 0x3ff920 | 1 | 2 |
| 43 | 0x3ff924 | 0x3ff928 | 1 | 1 |
| 44 | 0x3ff92c | 0x3ff930 | 2 | 1 |
| 45 | 0x3ff7ac | 0x3ff7b4 | 1 | 2 |
| 46 | 0x3ff7b8 | 0x3ff7bc | 1 | 1 |
| 47 | 0x3ff7c0 | 0x3ff7c8 | 2 | 1 |
| 48 | 0x3ff934 | 0x3ffa8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x3ff76c\n0x3ff797"]
    BB1["Block 1\n0x3ff798\n0x3ff7ab"]
    BB2["Block 2\n0x3ff7ac\n0x3ff7b7"]
    BB3["Block 3\n0x3ff7b8\n0x3ff7bf"]
    BB4["Block 4\n0x3ff7c0\n0x3ff7cb"]
    BB5["Block 5\n0x3ff7cc\n0x3ff7df"]
    BB6["Block 6\n0x3ff7e0\n0x3ff7eb"]
    BB7["Block 7\n0x3ff7ec\n0x3ff7ef"]
    BB8["Block 8\n0x3ff7f0\n0x3ff7fb"]
    BB9["Block 9\n0x3ff7fc\n0x3ff8ef"]
    BB10["Block 10\n0x3ff8f0\n0x3ff8f7"]
    BB11["Block 11\n0x3ff8f8\n0x3ff8fb"]
    BB12["Block 12\n0x3ff8fc\n0x3ff903"]
    BB13["Block 13\n0x3ff904\n0x3ff90b"]
    BB14["Block 14\n0x3ff90c\n0x3ff913"]
    BB15["Block 15\n0x3ff914\n0x3ff917"]
    BB16["Block 16\n0x3ff918\n0x3ff923"]
    BB17["Block 17\n0x3ff924\n0x3ff92b"]
    BB18["Block 18\n0x3ff92c\n0x3ff933"]
    BB19["Block 19\n0x3ff934\n0x3ff93f"]
    BB20["Block 20\n0x3ff940\n0x3ff947"]
    BB21["Block 21\n0x3ff948\n0x3ff953"]
    BB22["Block 22\n0x3ff954\n0x3ff957"]
    BB23["Block 23\n0x3ff958\n0x3ff96f"]
    BB24["Block 24\n0x3ff970\n0x3ff977"]
    BB25["Block 25\n0x3ff978\n0x3ff97b"]
    BB26["Block 26\n0x3ff97c\n0x3ff983"]
    BB27["Block 27\n0x3ff984\n0x3ff98b"]
    BB28["Block 28\n0x3ff98c\n0x3ff98f"]
    BB29["Block 29\n0x3ff990\n0x3ff997"]
    BB30["Block 30\n0x3ff998\n0x3ff99b"]
    BB31["Block 31\n0x3ff99c\n0x3ff9a3"]
    BB32["Block 32\n0x3ff9a4\n0x3ff9ab"]
    BB33["Block 33\n0x3ff9ac\n0x3ff9af"]
    BB34["Block 34\n0x3ff9b0\n0x3ff9c7"]
    BB35["Block 35\n0x3ff9c8\n0x3ff9cb"]
    BB36["Block 36\n0x3ff9cc\n0x3ff9df"]
    BB37["Block 37\n0x3ff9e0\n0x3ffa1b"]
    BB38["Block 38\n0x3ffa1c\n0x3ffa23"]
    BB39["Block 39\n0x3ffa24\n0x3ffa27"]
    BB40["Block 40\n0x3ffa28\n0x3ffa2b"]
    BB41["Block 41\n0x3ffa2c\n0x3ffa37"]
    BB42["Block 42\n0x3ffa38\n0x3ffa43"]
    BB43["Block 43\n0x3ffa44\n0x3ffa47"]
    BB44["Block 44\n0x3ffa48\n0x3ffa5b"]
    BB45["Block 45\n0x3ffa5c\n0x3ffa7b"]
    BB46["Block 46\n0x3ffa7c\n0x3ffa8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB19
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB37
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB46
    BB20 -->|"UNCONDITIONAL JUMP"| BB37
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB29
    BB23 -->|"CONDITIONAL JUMP"| BB37
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB34
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB26
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB37
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB37
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB31
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"CONDITIONAL JUMP"| BB29
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB41
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB38
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB40
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ff76c | 0x3ff797 | 11 |
| 1 | 0x3ff798 | 0x3ff7ab | 5 |
| 2 | 0x3ff7ac | 0x3ff7b7 | 3 |
| 3 | 0x3ff7b8 | 0x3ff7bf | 2 |
| 4 | 0x3ff7c0 | 0x3ff7cb | 3 |
| 5 | 0x3ff7cc | 0x3ff7df | 5 |
| 6 | 0x3ff7e0 | 0x3ff7eb | 3 |
| 7 | 0x3ff7ec | 0x3ff7ef | 1 |
| 8 | 0x3ff7f0 | 0x3ff7fb | 3 |
| 9 | 0x3ff7fc | 0x3ff8ef | 61 |
| 10 | 0x3ff8f0 | 0x3ff8f7 | 2 |
| 11 | 0x3ff8f8 | 0x3ff8fb | 1 |
| 12 | 0x3ff8fc | 0x3ff903 | 2 |
| 13 | 0x3ff904 | 0x3ff90b | 2 |
| 14 | 0x3ff90c | 0x3ff913 | 2 |
| 15 | 0x3ff914 | 0x3ff917 | 1 |
| 16 | 0x3ff918 | 0x3ff923 | 3 |
| 17 | 0x3ff924 | 0x3ff92b | 2 |
| 18 | 0x3ff92c | 0x3ff933 | 2 |
| 19 | 0x3ff934 | 0x3ff93f | 3 |
| 20 | 0x3ff940 | 0x3ff947 | 2 |
| 21 | 0x3ff948 | 0x3ff953 | 3 |
| 22 | 0x3ff954 | 0x3ff957 | 1 |
| 23 | 0x3ff958 | 0x3ff96f | 6 |
| 24 | 0x3ff970 | 0x3ff977 | 2 |
| 25 | 0x3ff978 | 0x3ff97b | 1 |
| 26 | 0x3ff97c | 0x3ff983 | 2 |
| 27 | 0x3ff984 | 0x3ff98b | 2 |
| 28 | 0x3ff98c | 0x3ff98f | 1 |
| 29 | 0x3ff990 | 0x3ff997 | 2 |
| 30 | 0x3ff998 | 0x3ff99b | 1 |
| 31 | 0x3ff99c | 0x3ff9a3 | 2 |
| 32 | 0x3ff9a4 | 0x3ff9ab | 2 |
| 33 | 0x3ff9ac | 0x3ff9af | 1 |
| 34 | 0x3ff9b0 | 0x3ff9c7 | 6 |
| 35 | 0x3ff9c8 | 0x3ff9cb | 1 |
| 36 | 0x3ff9cc | 0x3ff9df | 5 |
| 37 | 0x3ff9e0 | 0x3ffa1b | 15 |
| 38 | 0x3ffa1c | 0x3ffa23 | 2 |
| 39 | 0x3ffa24 | 0x3ffa27 | 1 |
| 40 | 0x3ffa28 | 0x3ffa2b | 1 |
| 41 | 0x3ffa2c | 0x3ffa37 | 3 |
| 42 | 0x3ffa38 | 0x3ffa43 | 3 |
| 43 | 0x3ffa44 | 0x3ffa47 | 1 |
| 44 | 0x3ffa48 | 0x3ffa5b | 5 |
| 45 | 0x3ffa5c | 0x3ffa7b | 8 |
| 46 | 0x3ffa7c | 0x3ffa8f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 14 |
| 14 | 15 |
| 16 | 17 |
| 18 | 19 |
| 19 | 20 |
| 19 | 23 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 31 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 34 | 41 |
| 2 | 42 |
| 42 | 43 |
| 42 | 44 |
| 1 | 45 |
| 45 | 46 |
| 45 | 47 |
| 0 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deviceName | ALCchar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ce40, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x100006d5, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3f951c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100005bd, 8) |
| global_write | addr: (unique, 0x100005c5, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100005cd, 8) |
| global_write | addr: (unique, 0x100005d5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| global_write | addr: (unique, 0x100005e5, 8) |
| global_write | addr: (unique, 0x100005f5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    alcLoopbackOpenDeviceSOFT["alcLoopbackOpenDeviceSOFT"]
    pthread_once_callee["pthread_once"]
    alcLoopbackOpenDeviceSOFT -->|"call"| pthread_once_callee
    strcmp_callee["strcmp"]
    alcLoopbackOpenDeviceSOFT -->|"call"| strcmp_callee
    raise_callee["raise"]
    alcLoopbackOpenDeviceSOFT -->|"call"| raise_callee
    malloc_callee["malloc"]
    alcLoopbackOpenDeviceSOFT -->|"call"| malloc_callee
    memset_callee["memset"]
    alcLoopbackOpenDeviceSOFT -->|"call"| memset_callee
    InitializeCriticalSection_callee["InitializeCriticalSection"]
    alcLoopbackOpenDeviceSOFT -->|"call"| InitializeCriticalSection_callee
    raise_callee["raise"]
    alcLoopbackOpenDeviceSOFT -->|"call"| raise_callee
    None_callee[""]
    alcLoopbackOpenDeviceSOFT --->|"indirect"| None_callee
    None_callee[""]
    alcLoopbackOpenDeviceSOFT -->|"call"| None_callee
    None_callee[""]
    alcLoopbackOpenDeviceSOFT -->|"call"| None_callee
    None_callee[""]
    alcLoopbackOpenDeviceSOFT -->|"call"| None_callee
    al_print_callee["al_print"]
    alcLoopbackOpenDeviceSOFT -->|"call"| al_print_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_once` | `<EXTERNAL>` | `0x32ce40` | `0x3ff790` | No | Yes | pthread_once |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x3ff7a4` | No | Yes | strcmp |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ff7bc` | No | Yes | raise |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3ff7d4` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3ff80c` | No | Yes | memset |
| `InitializeCriticalSection` | `—` | `0x3f951c` | `0x3ff844` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ff928` | No | Yes | raise |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ff9fc` | Yes | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ffa1c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ffa1c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3ffa28` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3ffa78` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922de8` | — | — | DATA | No | Yes |
| `0x86c4e8` | — | — | INDIRECTION | No | Yes |
| `0x89e028` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alcLoopbackOpenDeviceSOFT | — | WRITE | Yes | Yes |
