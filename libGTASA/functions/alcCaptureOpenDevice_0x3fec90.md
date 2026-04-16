# Function: `alcCaptureOpenDevice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fec90` |
| **Signature** | `ALCdevice * alcCaptureOpenDevice(ALCchar * deviceName, ALCuint frequency, ALCenum format, ALCsizei samples)` |
| **Return Type** | `ALCdevice *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 268 |
| **Body Range** | `0x3fec90` .. `0x3ff0bf` |

## Function Metadata

**Comment:**

ALc.c:2992
DWARF DIE: 214cb2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fec90
 * Signature: ALCdevice * alcCaptureOpenDevice(ALCchar * deviceName, ALCuint frequency, ALCenum format, ALCsizei samples)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_once @ 0x32ce40 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: InitializeCriticalSection @ 0x3f951c | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: pthread_mutex_destroy @ 0x32f860 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: long | long
 * TYPE: undefined1 * | undefined1
 * TYPE: ALCchar * | ALCchar
 * TYPE: typedef ALCuint uint | typedef ALCuint uint
 * TYPE: typedef ALCenum int | typedef ALCenum int
 * TYPE: typedef ALCsizei int | typedef ALCsizei int
 * TYPE: DevFmtType | DevFmtType
 * TYPE: DevFmtChannels | DevFmtChannels
 * TYPE: CRITICAL_SECTION * | CRITICAL_SECTION
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:2992
   DWARF DIE: 214cb2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCdevice *
alcCaptureOpenDevice(ALCchar *deviceName,ALCuint frequency,ALCenum format,ALCsizei samples)

{
  CRITICAL_SECTION *__mutex;
  DevFmtChannels DVar1;
  DevFmtType DVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ALCenum AVar6;
  undefined1 *puVar7;
  long lVar8;
  ALCdevice *__s;
  
                    /* Unresolved local var: ALCenum err@[???]
                       Unresolved local var: ALCdevice * device@[???] */
  pthread_once(&alc_config_once,alc_initconfig);
  if ((CaptureBackend.name == (char *)0x0) || (samples < 1)) {
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    LastNullDeviceError = 0xa004;
    return (ALCdevice *)0x0;
  }
  if ((deviceName != (ALCchar *)0x0) &&
     (((*deviceName == '\0' ||
       (iVar5 = strcasecmp((char *)deviceName,(char *)"OpenAL Soft"), iVar5 == 0)) ||
      (iVar5 = strcasecmp((char *)deviceName,"openal-soft"), iVar5 == 0)))) {
    deviceName = (ALCchar *)0x0;
  }
                    /* Begin: inline void * al_calloc(size_t alignment, size_t size)
                       Begin: inline void * al_malloc(size_t alignment, size_t size)
                       Unresolved local var: char * ret@[???] */
  puVar7 = malloc(0x16230);
  if (puVar7 == (undefined1 *)0x0) {
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    LastNullDeviceError = 0xa005;
    return (ALCdevice *)0x0;
  }
  *puVar7 = 0;
  for (__s = (ALCdevice *)(puVar7 + 1); ((ulong)__s & 0xf) != 0;
      __s = (ALCdevice *)((long)&__s->ref + 1)) {
    *(undefined1 *)&__s->ref = 0x55;
  }
  memset(__s,0,0x16220);
  __mutex = &__s->Mutex;
  __s->Funcs = &CaptureBackend.Funcs;
  __s->ref = 1;
  __s->Connected = '\x01';
  __s->Type = Capture;
  InitializeCriticalSection(__mutex);
                    /* Begin: inline void InitUIntMap(UIntMap * map, ALsizei limit) */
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
                    /* Begin: inline ALboolean DecomposeDevFormat(ALenum format, DevFmtChannels *
                       chans, DevFmtType * type)
                       Unresolved local var: ALuint i@[???] */
  __s->Frequency = frequency;
  __s->DeviceName = (ALCchar *)0x0;
  __s->Flags = __s->Flags | 0xe;
  if (format < 0x1204) {
    lVar8 = 0;
    switch(format) {
    case 0x1100:
      break;
    case 0x1101:
      lVar8 = 1;
      break;
    case 0x1102:
      lVar8 = 3;
      break;
    case 0x1103:
      lVar8 = 4;
      break;
    default:
      goto switchD_003fee2c_caseD_1207;
    }
  }
  else {
    switch(format) {
    case 0x1204:
      lVar8 = 6;
      break;
    case 0x1205:
      lVar8 = 7;
      break;
    case 0x1206:
      lVar8 = 8;
      break;
    case 0x1207:
    case 0x1208:
    case 0x1209:
switchD_003fee2c_caseD_1207:
                    /* Begin: inline void DeleteCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
      iVar5 = pthread_mutex_destroy((pthread_mutex_t *)__mutex);
      if (iVar5 == 0) {
        do {
          __s = (ALCdevice *)&__s[-1].field_0x1621f;
                    /* Begin: inline void al_free(void * ptr)
                       Begin: lexical_block_7_0
                       Unresolved local var: char * finder@[???] */
        } while (*(char *)__s == 'U');
        free(__s);
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
        if (TrapALCError != '\0') {
          raise(5);
        }
        LastNullDeviceError = 0xa003;
        return (ALCdevice *)0x0;
      }
      goto LAB_003ff0a0;
    case 0x120a:
      lVar8 = 9;
      break;
    case 0x120b:
      lVar8 = 10;
      break;
    case 0x120c:
      lVar8 = 0xb;
      break;
    case 0x120d:
      lVar8 = 0xc;
      break;
    case 0x120e:
      lVar8 = 0xd;
      break;
    case 0x120f:
      lVar8 = 0xe;
      break;
    case 0x1210:
      lVar8 = 0xf;
      break;
    case 0x1211:
      lVar8 = 0x10;
      break;
    case 0x1212:
      lVar8 = 0x11;
      break;
    default:
      if (format == 0x10010) {
        lVar8 = 2;
      }
      else {
        if (format != 0x10011) goto switchD_003fee2c_caseD_1207;
        lVar8 = 5;
      }
    }
  }
  DVar1 = *(DevFmtChannels *)(DecomposeDevFormat_list + lVar8 * 0xc + 4);
  DVar2 = *(DevFmtType *)(DecomposeDevFormat_list + lVar8 * 0xc + 8);
  __s->UpdateSize = samples;
  __s->NumUpdates = 1;
  __s->FmtChans = DVar1;
  __s->FmtType = DVar2;
  AVar6 = (*__s->Funcs->OpenCapture)(__s,deviceName);
  if (AVar6 == 0) {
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
          if (LogWarning < LogLevel) {
            al_print("(II)","alcCaptureOpenDevice","Created device %p, \"%s\"\n",__s,__s->DeviceName
                    );
            return __s;
          }
          return __s;
        }
      }
      ClearExclusiveLocal();
    } while( true );
  }
                    /* Begin: inline void DeleteCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar5 = pthread_mutex_destroy((pthread_mutex_t *)__mutex);
  if (iVar5 == 0) {
    do {
      __s = (ALCdevice *)&__s[-1].field_0x1621f;
                    /* Begin: inline void al_free(void * ptr)
                       Begin: lexical_block_11_0
                       Unresolved local var: char * finder@[???] */
    } while (*(char *)__s == 'U');
    free(__s);
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    LastNullDeviceError = AVar6;
    return (ALCdevice *)0x0;
  }
LAB_003ff0a0:
                    /* WARNING: Subroutine does not return */
  __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x165,
            "void DeleteCriticalSection(CRITICAL_SECTION *)","ret == 0");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fecc8` | **CALL** | `` | `(ram, 0x32ce40, 8), (unique, 0x1000014c, 8), (unique, 0x100000d4, 8)` | Direct function call |
| 1 | `0x3fecc8` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3fecc8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3fecc8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3fecc8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3fecc8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3fecc8` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0x3fdb94, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3fecc8` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0x9b4100, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3fecd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3fecd4` | **CBRANCH** | `` | `(ram, 0x3fee38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3fecdc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 11 | `0x3fecdc` | **CBRANCH** | `` | `(ram, 0x3fee38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3fece0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x3fece0` | **CBRANCH** | `` | `(ram, 0x3fed18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3fece4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 15 | `0x3fece8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x3fece8` | **CBRANCH** | `` | `(ram, 0x3fed14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3fecf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100005d3, 8), (unique, 0x100005db, 8)` | Direct function call |
| 18 | `0x3fecf8` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3fecf8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3fecf8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3fecf8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3fecf8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3fecf8` | **COPY** | `(unique, 0x100000dc, 8)` | `(const, 0x82129d, 8)` | Direct copy/assignment of a value |
| 24 | `0x3fecf8` | **CAST** | `(unique, 0x100005d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x3fecf8` | **CAST** | `(unique, 0x100005db, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 26 | `0x3fecfc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x3fecfc` | **CBRANCH** | `` | `(ram, 0x3fed14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3fed0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100005e3, 8), (unique, 0x1000010c, 8)` | Direct function call |
| 29 | `0x3fed0c` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3fed0c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3fed0c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3fed0c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3fed0c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3fed0c` | **COPY** | `(unique, 0x1000010c, 8)` | `(const, 0x833c6a, 8)` | Direct copy/assignment of a value |
| 35 | `0x3fed0c` | **CAST** | `(unique, 0x100005e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x3fed10` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x3fed10` | **CBRANCH** | `` | `(ram, 0x3fed18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3fed14` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x3fed14` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3fed14` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3fed14` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3fed14` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3fed14` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3fed18` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3fed18` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3fed18` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3fed18` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3fed18` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3fed18` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3fed20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x16230, 8)` | Direct function call |
| 51 | `0x3fed20` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3fed20` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3fed20` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3fed20` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3fed20` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3fed28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x3fed28` | **CBRANCH** | `` | `(ram, 0x3fee78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3fed2c` | **PTRADD** | `(unique, 0x100005eb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3fed2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x3fed2c` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3fed2c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3fed2c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3fed2c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3fed2c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3fed2c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100005eb, 8)` | Type cast without changing bit representation |
| 66 | `0x3fed30` | **INT_AND** | `(unique, 0x100003ee, 8)` | `(unique, 0x100005f3, 8), (const, 0xf, 8)` | Bitwise AND |
| 67 | `0x3fed30` | **CAST** | `(unique, 0x100005f3, 8)` | `(unique, 0x100003cc, 8)` | Type cast without changing bit representation |
| 68 | `0x3fed34` | **INT_NOTEQUAL** | `(unique, 0x100003d4, 1)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x3fed34` | **CBRANCH** | `` | `(ram, 0x3fed48, 1), (unique, 0x100003d4, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3fed34` | **MULTIEQUAL** | `(unique, 0x100003cc, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3fed34` | **MULTIEQUAL** | `(unique, 0x100003d5, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3fed34` | **MULTIEQUAL** | `(unique, 0x100003dd, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3fed34` | **MULTIEQUAL** | `(unique, 0x100003e1, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3fed34` | **MULTIEQUAL** | `(unique, 0x100003e9, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3fed34` | **MULTIEQUAL** | `(unique, 0x100003ea, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3fed3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fb, 8), (const, 0x55, 1)` | Store value to memory address |
| 77 | `0x3fed3c` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(unique, 0x100003d5, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3fed3c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x100003dd, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3fed3c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(unique, 0x100003e1, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3fed3c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x100003e9, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3fed3c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x100003ea, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3fed3c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3fed3c` | **INT_ADD** | `(unique, 0x1000060b, 8)` | `(unique, 0x10000603, 8), (const, 0x1, 8)` | Integer addition |
| 84 | `0x3fed3c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3fed3c` | **CAST** | `(unique, 0x100005fb, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 86 | `0x3fed3c` | **CAST** | `(unique, 0x10000603, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 87 | `0x3fed3c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000060b, 8)` | Type cast without changing bit representation |
| 88 | `0x3fed58` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100003cc, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 89 | `0x3fed58` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(unique, 0x100003d5, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3fed58` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x100003dd, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3fed58` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(unique, 0x100003e1, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3fed58` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x100003e9, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3fed58` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x100003ea, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3fed6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003cc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3fed74` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100003cc, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3fed80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000144, 8)` | Store value to memory address |
| 97 | `0x3fed80` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3fed80` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3fed80` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3fed80` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3fed80` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3fed80` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0x9b4030, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3fed80` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3fed84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x1, 4)` | Store value to memory address |
| 105 | `0x3fed84` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3fed84` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3fed84` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3fed84` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3fed84` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3fed84` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3fed88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 112 | `0x3fed88` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3fed88` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3fed88` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3fed88` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3fed88` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3fed88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3fed8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 119 | `0x3fed8c` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3fed8c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3fed8c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3fed8c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3fed8c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3fed8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3fed90` | **CALL** | `` | `(ram, 0x3f951c, 8), (unique, 0x23700, 8)` | Direct function call |
| 126 | `0x3fed90` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3fed90` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3fed90` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3fed90` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3fed90` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3fed98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 8)` | Store value to memory address |
| 132 | `0x3fed98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056b, 8), (const, 0x0, 4)` | Store value to memory address |
| 133 | `0x3fed98` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3fed98` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3fed98` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3fed98` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3fed98` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3fed98` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3fed98` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3fed98` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3fed98` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3fed98` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3fed98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003cc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3fed98` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3fed98` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x100003cc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3fed98` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x10000563, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3fed98` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x100003cc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3fed98` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(unique, 0x10000573, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3fed98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057b, 8), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x3fed9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 151 | `0x3fed9c` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3fed9c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3fed9c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3fed9c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3fed9c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3fed9c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100003cc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3fed9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3feda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 4)` | Store value to memory address |
| 159 | `0x3feda0` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3feda0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3feda0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3feda0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3feda0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3feda0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100003cc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3feda0` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3feda0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3feda4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 168 | `0x3feda4` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3feda4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3feda4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3feda4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3feda4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3feda4` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100003cc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3feda4` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x100001e4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3feda4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3feda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 177 | `0x3feda8` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3feda8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3feda8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3feda8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3feda8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3feda8` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100003cc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3feda8` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x100001f4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3feda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3fedac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 186 | `0x3fedac` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3fedac` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3fedac` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3fedac` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3fedac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3fedac` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100003cc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3fedac` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x10000204, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3fedac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3fedb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 195 | `0x3fedb0` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3fedb0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3fedb0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3fedb0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3fedb0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3fedb0` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x100003cc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x3fedb0` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000214, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3fedb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3fedb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 8)` | Store value to memory address |
| 204 | `0x3fedb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058b, 8), (const, 0x0, 4)` | Store value to memory address |
| 205 | `0x3fedb4` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3fedb4` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3fedb4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3fedb4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3fedb4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3fedb4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3fedb4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3fedb4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3fedb4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3fedb4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3fedb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003cc, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3fedb4` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3fedb4` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x100003cc, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3fedb4` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000583, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3fedb4` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x100003cc, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x3fedb4` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x10000593, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3fedb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059b, 8), (const, 0x0, 4)` | Store value to memory address |
| 222 | `0x3fedb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 223 | `0x3fedb8` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3fedb8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3fedb8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3fedb8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3fedb8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3fedb8` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x100003cc, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3fedb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000244, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x3fedbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x0, 4)` | Store value to memory address |
| 231 | `0x3fedbc` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3fedbc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3fedbc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3fedbc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3fedbc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3fedbc` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x100003cc, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3fedbc` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x3fedbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000254, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3fedc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 240 | `0x3fedc0` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3fedc0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3fedc0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3fedc0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3fedc0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3fedc0` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x100003cc, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x3fedc0` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x1000026c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3fedc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000466, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3fedc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 249 | `0x3fedc4` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3fedc4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3fedc4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3fedc4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3fedc4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3fedc4` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x100003cc, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3fedc4` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x1000027c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3fedc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000476, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3fedc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 258 | `0x3fedc8` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3fedc8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3fedc8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3fedc8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3fedc8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3fedc8` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x100003cc, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3fedc8` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(unique, 0x1000028c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3fedc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000486, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3fedcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 267 | `0x3fedcc` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3fedcc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3fedcc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3fedcc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3fedcc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3fedcc` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x100003cc, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3fedcc` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x1000029c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3fedcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000496, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3fedd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b4, 8), (const, 0x0, 8)` | Store value to memory address |
| 276 | `0x3fedd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ab, 8), (const, 0x0, 4)` | Store value to memory address |
| 277 | `0x3fedd0` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3fedd0` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3fedd0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3fedd0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3fedd0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3fedd0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3fedd0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3fedd0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3fedd0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3fedd0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3fedd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003cc, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3fedd0` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x3fedd0` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x100003cc, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x3fedd0` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x100005a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x3fedd0` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x100003cc, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3fedd0` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x100005b3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3fedd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005bb, 8), (const, 0x0, 4)` | Store value to memory address |
| 294 | `0x3fedd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 295 | `0x3fedd4` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3fedd4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3fedd4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3fedd4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3fedd4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3fedd4` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100003cc, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3fedd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x3fedd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x0, 4)` | Store value to memory address |
| 303 | `0x3fedd8` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3fedd8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3fedd8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3fedd8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3fedd8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3fedd8` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100003cc, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3fedd8` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x3fedd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002dc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3feddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 312 | `0x3feddc` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3feddc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3feddc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3feddc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3feddc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3feddc` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100003cc, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x3feddc` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x100002f4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x3feddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3fede0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 321 | `0x3fede0` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3fede0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3fede0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3fede0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3fede0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3fede0` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x100003cc, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x3fede0` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x10000304, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x3fede0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x3fede4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 330 | `0x3fede4` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3fede4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3fede4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3fede4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3fede4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3fede4` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x100003cc, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x3fede4` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x10000314, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x3fede4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004de, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x3fede8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 339 | `0x3fede8` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3fede8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3fede8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3fede8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3fede8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3fede8` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x100003cc, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x3fede8` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x10000324, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x3fede8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ee, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x3fedec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 348 | `0x3fedec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cc, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x3fedf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 350 | `0x3fedf8` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3fedf8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3fedf8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3fedf8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3fedf8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3fedf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cc, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x3fedfc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0xe, 4)` | Bitwise OR |
| 357 | `0x3fee00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 358 | `0x3fee00` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3fee00` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x3fee00` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3fee00` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3fee00` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3fee00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003cc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x3fee04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 365 | `0x3fee04` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3fee04` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3fee04` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3fee04` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3fee04` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3fee04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cc, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x3fee08` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4010, 4), (const, 0x1204, 4)` | Signed integer less-than (<) |
| 372 | `0x3fee08` | **CBRANCH** | `` | `(ram, 0x3fee98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 373 | `0x3fee2c` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 374 | `0x3fee30` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 375 | `0x3fee34` | **BRANCH** | `` | `(ram, 0x3fef9c, 1)` | Unconditional jump to target address |
| 376 | `0x3fee40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 377 | `0x3fee40` | **CBRANCH** | `` | `(ram, 0x3fee4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 378 | `0x3fee48` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 379 | `0x3fee48` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3fee48` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3fee48` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3fee48` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3fee48` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3fee4c` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x3fee4c` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x3fee4c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x3fee4c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x3fee5c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 389 | `0x3fee5c` | **COPY** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8)` | Direct copy/assignment of a value |
| 390 | `0x3fee5c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 391 | `0x3fee5c` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 392 | `0x3fee5c` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 393 | `0x3fee5c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 394 | `0x3fee5c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100003cc, 8)` | Direct copy/assignment of a value |
| 395 | `0x3fee5c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100003cc, 8)` | Direct copy/assignment of a value |
| 396 | `0x3fee5c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 397 | `0x3fee5c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 398 | `0x3fee5c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 399 | `0x3fee74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 400 | `0x3fee74` | **COPY** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8)` | Direct copy/assignment of a value |
| 401 | `0x3fee74` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 402 | `0x3fee74` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 403 | `0x3fee74` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 404 | `0x3fee74` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 405 | `0x3fee74` | **COPY** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8)` | Direct copy/assignment of a value |
| 406 | `0x3fee74` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 407 | `0x3fee74` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 408 | `0x3fee74` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 409 | `0x3fee74` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 410 | `0x3fee74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 411 | `0x3fee74` | **COPY** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8)` | Direct copy/assignment of a value |
| 412 | `0x3fee74` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 413 | `0x3fee74` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 414 | `0x3fee74` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 415 | `0x3fee74` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 416 | `0x3fee74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 417 | `0x3fee74` | **COPY** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8)` | Direct copy/assignment of a value |
| 418 | `0x3fee74` | **COPY** | `(ram, 0x9b40e8, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 419 | `0x3fee74` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 420 | `0x3fee74` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 421 | `0x3fee74` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 422 | `0x3fee74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 423 | `0x3fee74` | **COPY** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8)` | Direct copy/assignment of a value |
| 424 | `0x3fee74` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 425 | `0x3fee74` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 426 | `0x3fee74` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 427 | `0x3fee74` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 428 | `0x3fee74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 429 | `0x3fee74` | **COPY** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8)` | Direct copy/assignment of a value |
| 430 | `0x3fee74` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa005, 4)` | Direct copy/assignment of a value |
| 431 | `0x3fee74` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 432 | `0x3fee74` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 433 | `0x3fee74` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 434 | `0x3fee74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 435 | `0x3fee80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 436 | `0x3fee80` | **CBRANCH** | `` | `(ram, 0x3fee8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 437 | `0x3fee88` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 438 | `0x3fee88` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x3fee88` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x3fee88` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x3fee88` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x3fee88` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x3fee8c` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x3fee8c` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x3fee8c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x3fee8c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x3feeb8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 448 | `0x3feebc` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 449 | `0x3feec0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 450 | `0x3feec4` | **BRANCH** | `` | `(ram, 0x3fef9c, 1)` | Unconditional jump to target address |
| 451 | `0x3feed0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x10010, 4)` | Integer equality comparison (==) |
| 452 | `0x3feed4` | **CBRANCH** | `` | `(ram, 0x3fef98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 453 | `0x3feee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x10011, 4)` | Integer inequality comparison (!=) |
| 454 | `0x3feee4` | **CBRANCH** | `` | `(ram, 0x3feef0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 455 | `0x3feee8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 456 | `0x3feeec` | **BRANCH** | `` | `(ram, 0x3fef9c, 1)` | Unconditional jump to target address |
| 457 | `0x3feef4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f860, 8), (unique, 0x10000613, 8)` | Direct function call |
| 458 | `0x3feef4` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3feef4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3feef4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x3feef4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3feef4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3feef4` | **CAST** | `(unique, 0x10000613, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 464 | `0x3feef8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 465 | `0x3feef8` | **CBRANCH** | `` | `(ram, 0x3ff0a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 466 | `0x3feefc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000623, 8)` | Load value from memory address |
| 467 | `0x3feefc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100003cc, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x3feefc` | **PTRADD** | `(unique, 0x10000354, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1622...` | Pointer arithmetic with element-size scaling |
| 469 | `0x3feefc` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x10000354, 8), (const, 0x1621f, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x3feefc` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000061b, 8)` | Type cast without changing bit representation |
| 471 | `0x3feefc` | **CAST** | `(unique, 0x10000623, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 472 | `0x3fef00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x55, 1)` | Integer equality comparison (==) |
| 473 | `0x3fef04` | **CBRANCH** | `` | `(ram, 0x3feefc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 474 | `0x3fef0c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4098, 8)` | Direct function call |
| 475 | `0x3fef0c` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3fef0c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x3fef0c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x3fef0c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x3fef0c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3fef18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 481 | `0x3fef18` | **CBRANCH** | `` | `(ram, 0x3fef24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 482 | `0x3fef20` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 483 | `0x3fef20` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x3fef20` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3fef20` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x3fef20` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x3fef20` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x3fef24` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x3fef24` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x3fef24` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x3fef24` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x3fef30` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 493 | `0x3fef34` | **BRANCH** | `` | `(ram, 0x3fef9c, 1)` | Unconditional jump to target address |
| 494 | `0x3fef38` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 495 | `0x3fef3c` | **BRANCH** | `` | `(ram, 0x3fef9c, 1)` | Unconditional jump to target address |
| 496 | `0x3fef40` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 497 | `0x3fef44` | **BRANCH** | `` | `(ram, 0x3fef9c, 1)` | Unconditional jump to target address |
| 498 | `0x3fef48` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 499 | `0x3fef4c` | **BRANCH** | `` | `(ram, 0x3fef9c, 1)` | Unconditional jump to target address |
| 500 | `0x3fef50` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 501 | `0x3fef54` | **BRANCH** | `` | `(ram, 0x3fef9c, 1)` | Unconditional jump to target address |
| 502 | `0x3fef58` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 503 | `0x3fef5c` | **BRANCH** | `` | `(ram, 0x3fef9c, 1)` | Unconditional jump to target address |
| 504 | `0x3fef60` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 505 | `0x3fef64` | **BRANCH** | `` | `(ram, 0x3fef9c, 1)` | Unconditional jump to target address |
| 506 | `0x3fef68` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 507 | `0x3fef6c` | **BRANCH** | `` | `(ram, 0x3fef9c, 1)` | Unconditional jump to target address |
| 508 | `0x3fef70` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 509 | `0x3fef74` | **BRANCH** | `` | `(ram, 0x3fef9c, 1)` | Unconditional jump to target address |
| 510 | `0x3fef78` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 511 | `0x3fef7c` | **BRANCH** | `` | `(ram, 0x3fef9c, 1)` | Unconditional jump to target address |
| 512 | `0x3fef80` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x11, 8)` | Direct copy/assignment of a value |
| 513 | `0x3fef84` | **BRANCH** | `` | `(ram, 0x3fef9c, 1)` | Unconditional jump to target address |
| 514 | `0x3fef88` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 515 | `0x3fef8c` | **BRANCH** | `` | `(ram, 0x3fef9c, 1)` | Unconditional jump to target address |
| 516 | `0x3fef90` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 517 | `0x3fef94` | **BRANCH** | `` | `(ram, 0x3fef9c, 1)` | Unconditional jump to target address |
| 518 | `0x3fef98` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 519 | `0x3fef9c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x3fefa8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer multiplication |
| 521 | `0x3fefac` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000e4, 8), (unique, 0x1000036c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x3fefac` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062b, 8)` | Load value from memory address |
| 523 | `0x3fefac` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x100000f4, 8), (unique, 0x10000374, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x3fefac` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000633, 8)` | Load value from memory address |
| 525 | `0x3fefac` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0x826234, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x3fefac` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0x826234, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x3fefac` | **INT_ADD** | `(unique, 0x1000036c, 8)` | `(unique, 0x51700, 8), (const, 0x4, 8)` | Integer addition |
| 528 | `0x3fefac` | **INT_ADD** | `(unique, 0x10000374, 8)` | `(unique, 0x51700, 8), (const, 0x8, 8)` | Integer addition |
| 529 | `0x3fefac` | **CAST** | `(unique, 0x1000062b, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 530 | `0x3fefac` | **CAST** | `(unique, 0x10000633, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 531 | `0x3fefb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 532 | `0x3fefb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4)` | Store value to memory address |
| 533 | `0x3fefb4` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x3fefb4` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x3fefb4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x3fefb4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x3fefb4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x3fefb4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x3fefb4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x3fefb4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x3fefb4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x3fefb4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x3fefb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003cc, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x3fefb4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100003cc, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x3fefbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 546 | `0x3fefbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 547 | `0x3fefbc` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x3fefbc` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x3fefbc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x3fefbc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x3fefbc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x3fefbc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x3fefbc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3fefbc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3fefbc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3fefbc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x3fefbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003cc, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x3fefbc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100003cc, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x3fefc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 560 | `0x3fefc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 561 | `0x3fefc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x3fefcc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x100003cc, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 563 | `0x3fefcc` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x3fefcc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x3fefcc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x3fefcc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x3fefcc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x3fefd4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 569 | `0x3fefd4` | **CBRANCH** | `` | `(ram, 0x3ff01c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 570 | `0x3fefdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f860, 8), (unique, 0x1000063c, 8)` | Direct function call |
| 571 | `0x3fefdc` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x3fefdc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x3fefdc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3fefdc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x3fefdc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x3fefdc` | **CAST** | `(unique, 0x1000063c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 577 | `0x3fefe0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 578 | `0x3fefe0` | **CBRANCH** | `` | `(ram, 0x3ff0a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 579 | `0x3fefe4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000064c, 8)` | Load value from memory address |
| 580 | `0x3fefe4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100003cc, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x3fefe4` | **PTRADD** | `(unique, 0x100003a4, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1622...` | Pointer arithmetic with element-size scaling |
| 582 | `0x3fefe4` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x100003a4, 8), (const, 0x1621f, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x3fefe4` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000644, 8)` | Type cast without changing bit representation |
| 584 | `0x3fefe4` | **CAST** | `(unique, 0x1000064c, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 585 | `0x3fefe8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x55, 1)` | Integer equality comparison (==) |
| 586 | `0x3fefec` | **CBRANCH** | `` | `(ram, 0x3fefe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 587 | `0x3feff4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4098, 8)` | Direct function call |
| 588 | `0x3feff4` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x3feff4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x3feff4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x3feff4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x3feff4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x3ff000` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 594 | `0x3ff000` | **CBRANCH** | `` | `(ram, 0x3ff00c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 595 | `0x3ff008` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 596 | `0x3ff008` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x3ff008` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x3ff008` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x3ff008` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x3ff008` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x3ff00c` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x3ff00c` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x3ff00c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x3ff00c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x3ff02c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100003cc, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x3ff034` | **BRANCH** | `` | `(ram, 0x3ff048, 1)` | Unconditional jump to target address |
| 607 | `0x3ff038` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 608 | `0x3ff038` | **CALLOTHER** | `(unique, 0x1000063b, 1)` | `(const, 0x3f, 4), (const, 0x9b41e8, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 609 | `0x3ff038` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 610 | `0x3ff038` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 611 | `0x3ff038` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x3ff038` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(unique, 0x100005c3, 8), (unique, 0x100005cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x3ff038` | **COPY** | `(unique, 0x100005c3, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 614 | `0x3ff038` | **COPY** | `(unique, 0x100005cb, 8)` | `(unique, 0x100003cc, 8)` | Direct copy/assignment of a value |
| 615 | `0x3ff038` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000063b, 1)` | Type cast without changing bit representation |
| 616 | `0x3ff03c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 617 | `0x3ff03c` | **CBRANCH** | `` | `(ram, 0x3ff054, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 618 | `0x3ff044` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 619 | `0x3ff048` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x3ff048` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x3ff048` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x3ff048` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x3ff048` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x3ff04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (ram, 0x9b41e8, 8)` | Store value to memory address |
| 625 | `0x3ff04c` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x3ff04c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x3ff04c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x3ff04c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x3ff04c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x3ff050` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 631 | `0x3ff054` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x3ff058` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b41e8, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 633 | `0x3ff05c` | **CBRANCH** | `` | `(ram, 0x3ff038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 634 | `0x3ff070` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 635 | `0x3ff074` | **CBRANCH** | `` | `(ram, 0x3fee5c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 636 | `0x3ff078` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 637 | `0x3ff078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003cc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x3ff098` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000104, 8), (unique, 0x1000011c, 8),...` | Direct function call |
| 639 | `0x3ff098` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x3ff098` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x3ff098` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x3ff098` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x3ff098` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x3ff098` | **COPY** | `(unique, 0x10000104, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 645 | `0x3ff098` | **COPY** | `(unique, 0x10000114, 8)` | `(const, 0x833d9d, 8)` | Direct copy/assignment of a value |
| 646 | `0x3ff098` | **COPY** | `(unique, 0x1000011c, 8)` | `(const, 0x833de0, 8)` | Direct copy/assignment of a value |
| 647 | `0x3ff0a0` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x3ff0a0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x3ff0a0` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x3ff0a0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x3ff0a0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x3ff0bc` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000124, 8), (const, 0x165, 8), (uniq...` | Direct function call |
| 653 | `0x3ff0bc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 654 | `0x3ff0bc` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x3ff0bc` | **COPY** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8)` | Direct copy/assignment of a value |
| 656 | `0x3ff0bc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x3ff0bc` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 658 | `0x3ff0bc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x3ff0bc` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 660 | `0x3ff0bc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x3ff0bc` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 662 | `0x3ff0bc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x3ff0bc` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 664 | `0x3ff0bc` | **COPY** | `(unique, 0x10000124, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 665 | `0x3ff0bc` | **COPY** | `(unique, 0x1000012c, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 666 | `0x3ff0bc` | **COPY** | `(unique, 0x10000134, 8)` | `(const, 0x83414a, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s | (unique, 0x100003cc, 8) | ? | — | 141 | 2592 | 2451 |
| __s | (register, 0x4098, 8) | ? | — | 1669 | 2425 | 756 |
| __s | (register, 0x4098, 8) | ? | — | 1668 | 2435 | 767 |
| __s | (register, 0x4098, 8) | ? | — | 431 | 2604 | 2173 |
| __s | (register, 0x4098, 8) | ? | — | 624 | 2598 | 1974 |
| __s | (register, 0x4098, 8) | ? | — | 2440 | 2591 | 151 |
| __s | (register, 0x4098, 8) | ? | — | 2440 | 2595 | 155 |
| lVar8 | (register, 0x4040, 8) | ? | — | 375 | 1535 | 1160 |
| lVar8 | (register, 0x4040, 8) | ? | — | 362 | 1535 | 1173 |
| lVar8 | (register, 0x4040, 8) | ? | — | 640 | 1535 | 895 |
| lVar8 | (register, 0x4040, 8) | ? | — | 683 | 1535 | 852 |
| lVar8 | (register, 0x4040, 8) | ? | — | 709 | 1535 | 826 |
| lVar8 | (register, 0x4040, 8) | ? | — | 711 | 1535 | 824 |
| lVar8 | (register, 0x4040, 8) | ? | — | 715 | 1535 | 820 |
| lVar8 | (register, 0x4040, 8) | ? | — | 719 | 1535 | 816 |
| lVar8 | (register, 0x4040, 8) | ? | — | 721 | 1535 | 814 |
| lVar8 | (register, 0x4040, 8) | ? | — | 725 | 1535 | 810 |
| lVar8 | (register, 0x4040, 8) | ? | — | 727 | 1535 | 808 |
| lVar8 | (register, 0x4040, 8) | ? | — | 729 | 1535 | 806 |
| lVar8 | (register, 0x4040, 8) | ? | — | 731 | 1535 | 804 |
| lVar8 | (register, 0x4040, 8) | ? | — | 733 | 1535 | 802 |
| lVar8 | (register, 0x4040, 8) | ? | — | 737 | 1535 | 798 |
| lVar8 | (register, 0x4040, 8) | ? | — | 741 | 1535 | 794 |
| lVar8 | (register, 0x4040, 8) | ? | — | 743 | 1535 | 792 |
| lVar8 | (register, 0x4040, 8) | ? | — | 747 | 1535 | 788 |
| lVar8 | (register, 0x4040, 8) | ? | — | 749 | 1535 | 786 |
| puVar7 | (register, 0x4000, 8) | ? | — | 113 | 121 | 8 |
| deviceName | (register, 0x4000, 8) | ? | — | 74 | 2590 | 2516 |
| deviceName | (register, 0x40a8, 8) | ? | — | 406 | 1681 | 1275 |
| deviceName | (register, 0x40a8, 8) | ? | — | 107 | 1681 | 1574 |
| frequency | (register, 0x4008, 4) | ? | — | 278 | 278 | 0 |
| format | (register, 0x4010, 4) | ? | — | 287 | 685 | 398 |
| samples | (register, 0x4018, 4) | ? | — | 72 | 389 | 317 |
| DVar2 | (unique, 0x48000, 4) | ? | — | 381 | 398 | 17 |
| DVar1 | (unique, 0x47c00, 4) | ? | — | 378 | 396 | 18 |
| __mutex | (unique, 0x23700, 8) | ? | — | 187 | 2602 | 2415 |
| AVar6 | (register, 0x4000, 4) | ? | — | 406 | 2527 | 2121 |
| iVar5 | (register, 0x4000, 4) | ? | — | 91 | 92 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 104 | 105 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 605 | 606 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 412 | 413 | 1 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 548 | 2601 | 2053 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 552 | 980 | 428 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 545 | 980 | 435 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 550 | 980 | 430 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deviceName | ALCchar * | 3 |
| frequency | typedef ALCuint uint | 1 |
| format | typedef ALCenum int | 1 |
| samples | typedef ALCsizei int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| puVar7 | undefined1 * | (register, 0x4000, 8) |
| deviceName | ALCchar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s | (unique, 0x100003cc, 8) | 0x3fed34 | CAST@0x3fed30, PTRSUB@0x3fed3c, PTRSUB@0x3fed3c, CALL@0x3fed58, PTRSUB@0x3fed6c, PTRSUB... |
| __s | (register, 0x4098, 8) | 0x3feefc | PTRADD@0x3feefc |
| __s | (register, 0x4098, 8) | 0x3fefe4 | PTRADD@0x3fefe4 |
| lVar8 | (register, 0x4040, 8) | 0x3fef9c | INT_MULT@0x3fefa8 |
| deviceName | (register, 0x40a8, 8) | 0x3fed18 | CALLIND@0x3fefcc |
| cVar3 | (unique, 0x71800, 1) | 0x3ff038 | INT_EQUAL@0x3ff03c |

### SSA Def-Use Graph

Nodes: 45 | Edges: 157

## Decompiler AST

Nodes: 1396 | Edges: 1395

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fec90 | — |
| block_1 | BlockNode | B1 | 0x3fecd8 | — |
| block_2 | BlockNode | B2 | 0x3fee38 | — |
| block_3 | BlockNode | B3 | 0x3fee44 | — |
| block_4 | BlockNode | B4 | 0x3fee4c | — |
| block_5 | BlockNode | B5 | 0x3fece0 | — |
| block_6 | BlockNode | B6 | 0x3fece4 | — |
| block_7 | BlockNode | B7 | 0x3fecec | — |
| block_8 | BlockNode | B8 | 0x3fed00 | — |
| block_9 | BlockNode | B9 | 0x3fed14 | — |
| block_10 | BlockNode | B10 | 0x3fed18 | — |
| block_11 | BlockNode | B11 | 0x3fee78 | — |
| block_12 | BlockNode | B12 | 0x3fee84 | — |
| block_13 | BlockNode | B13 | 0x3fee54 | — |
| block_14 | BlockNode | B14 | 0x3fed2c | — |
| block_15 | BlockNode | B15 | 0x3fed34 | — |
| block_16 | BlockNode | B16 | 0x3fed3c | — |
| block_17 | BlockNode | B17 | 0x3fed48 | — |
| block_18 | BlockNode | B18 | 0x3fee98 | — |
| block_19 | BlockNode | B19 | 0x3fef90 | — |
| block_20 | BlockNode | B20 | 0x3fef88 | — |
| block_21 | BlockNode | B21 | 0x3feec0 | — |
| block_22 | BlockNode | B22 | 0x3fee0c | — |
| block_23 | BlockNode | B23 | 0x3feec8 | — |
| block_24 | BlockNode | B24 | 0x3fef98 | — |
| block_25 | BlockNode | B25 | 0x3feed8 | — |
| block_26 | BlockNode | B26 | 0x3feee8 | — |
| block_27 | BlockNode | B27 | 0x3fef80 | — |
| block_28 | BlockNode | B28 | 0x3fef78 | — |
| block_29 | BlockNode | B29 | 0x3fef70 | — |
| block_30 | BlockNode | B30 | 0x3fef68 | — |
| block_31 | BlockNode | B31 | 0x3fef60 | — |
| block_32 | BlockNode | B32 | 0x3fef58 | — |
| block_33 | BlockNode | B33 | 0x3fef50 | — |
| block_34 | BlockNode | B34 | 0x3fef48 | — |
| block_35 | BlockNode | B35 | 0x3fef40 | — |
| block_36 | BlockNode | B36 | 0x3feef0 | — |
| block_37 | BlockNode | B37 | 0x3feefc | — |
| block_38 | BlockNode | B38 | 0x3fef08 | — |
| block_39 | BlockNode | B39 | 0x3fef1c | — |
| block_40 | BlockNode | B40 | 0x3fee54 | — |
| block_41 | BlockNode | B41 | 0x3fef38 | — |
| block_42 | BlockNode | B42 | 0x3fef30 | — |
| block_43 | BlockNode | B43 | 0x3fee30 | — |
| block_44 | BlockNode | B44 | 0x3fef9c | — |
| block_45 | BlockNode | B45 | 0x3ff01c | — |
| block_46 | BlockNode | B46 | 0x3ff048 | — |
| block_47 | BlockNode | B47 | 0x3ff054 | — |
| block_48 | BlockNode | B48 | 0x3ff038 | — |
| block_49 | BlockNode | B49 | 0x3ff038 | — |
| block_50 | BlockNode | B50 | 0x3ff038 | — |
| block_51 | BlockNode | B51 | 0x3ff040 | — |
| block_52 | BlockNode | B52 | 0x3fee5c | — |
| block_53 | BlockNode | B53 | 0x3fee5c | — |
| block_54 | BlockNode | B54 | 0x3ff044 | — |
| block_55 | BlockNode | B55 | 0x3fefd8 | — |
| block_56 | BlockNode | B56 | 0x3fefe4 | — |
| block_57 | BlockNode | B57 | 0x3feff0 | — |
| block_58 | BlockNode | B58 | 0x3ff004 | — |
| block_59 | BlockNode | B59 | 0x3fee5c | — |
| block_60 | BlockNode | B60 | 0x3ff0a0 | — |
| stmt_0 | StmtNode | call | 0x3fecc8 | 0 |
| expr_1 | ExprNode | None (ram, 0x32ce40, 8), (unique, 0x1000014c, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3fecc8 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0x37, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3fecc8 | 2 |
| expr_5 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x37, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fecc8 | 3 |
| expr_7 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x37, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3fecc8 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x37, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3fecc8 | 5 |
| expr_11 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x37, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3fecc8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0x3fdb94, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3fecc8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000014c, 8) (const, 0x0, 8), (const, 0x9b4100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3fecd4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4030, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3fecd4 | 9 |
| expr_19 | ExprNode | None (ram, 0x3fee38, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3fecdc | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3fecdc | 11 |
| expr_23 | ExprNode | None (ram, 0x3fee38, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3fece0 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3fece0 | 13 |
| expr_27 | ExprNode | None (ram, 0x3fed18, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x3fece4 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3fece8 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x3fece8 | 16 |
| expr_33 | ExprNode | None (ram, 0x3fed14, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x3fecf8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100005d3, 8), (unique, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x3fecf8 | 18 |
| expr_37 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0x5b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3fecf8 | 19 |
| expr_39 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x5b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3fecf8 | 20 |
| expr_41 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x5b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3fecf8 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x5b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3fecf8 | 22 |
| expr_45 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3fecf8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000dc, 8) (const, 0x82129d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3fecf8 | 24 |
| expr_49 | ExprNode | (unique, 0x100005d3, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3fecf8 | 25 |
| expr_51 | ExprNode | (unique, 0x100005db, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3fecfc | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3fecfc | 27 |
| expr_55 | ExprNode | None (ram, 0x3fed14, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | call | 0x3fed0c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100005e3, 8), (unique, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x3fed0c | 29 |
| expr_59 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0x68, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3fed0c | 30 |
| expr_61 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x68, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3fed0c | 31 |
| expr_63 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x68, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3fed0c | 32 |
| expr_65 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x68, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3fed0c | 33 |
| expr_67 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x68, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3fed0c | 34 |
| expr_69 | ExprNode | (unique, 0x1000010c, 8) (const, 0x833c6a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3fed0c | 35 |
| expr_71 | ExprNode | (unique, 0x100005e3, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3fed10 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3fed10 | 37 |
| expr_75 | ExprNode | None (ram, 0x3fed18, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3fed14 | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3fed14 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3fed14 | 40 |
| expr_81 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3fed14 | 41 |
| expr_83 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3fed14 | 42 |
| expr_85 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3fed14 | 43 |
| expr_87 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3fed18 | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_90 | StmtNode | assignment | 0x3fed18 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3fed18 | 46 |
| expr_93 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3fed18 | 47 |
| expr_95 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3fed18 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3fed18 | 49 |
| expr_99 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_100 | StmtNode | call | 0x3fed20 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x16230, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3fed20 | 51 |
| expr_103 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0x71, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3fed20 | 52 |
| expr_105 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x71, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3fed20 | 53 |
| expr_107 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x71, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3fed20 | 54 |
| expr_109 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x71, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3fed20 | 55 |
| expr_111 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x71, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3fed28 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3fed28 | 57 |
| expr_115 | ExprNode | None (ram, 0x3fee78, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3fed2c | 58 |
| expr_117 | ExprNode | (unique, 0x100005eb, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3fed2c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3fed2c | 60 |
| expr_121 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0x79, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3fed2c | 61 |
| expr_123 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x79, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3fed2c | 62 |
| expr_125 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x79, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3fed2c | 63 |
| expr_127 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x79, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3fed2c | 64 |
| expr_129 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x79, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3fed2c | 65 |
| expr_131 | ExprNode | (register, 0x4098, 8) (unique, 0x100005eb, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3fed30 | 66 |
| expr_133 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100005f3, 8), (const, 0xf, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3fed30 | 67 |
| expr_135 | ExprNode | (unique, 0x100005f3, 8) (unique, 0x100003cc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3fed34 | 68 |
| expr_137 | ExprNode | (unique, 0x100003d4, 1) (unique, 0x100003ee, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x3fed34 | 69 |
| expr_139 | ExprNode | None (ram, 0x3fed48, 1), (unique, 0x100003d4, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3fed34 | 70 |
| expr_141 | ExprNode | (unique, 0x100003cc, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3fed34 | 71 |
| expr_143 | ExprNode | (unique, 0x100003d5, 8) (ram, 0x9b4030, 8), (ram, 0x9b4030, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3fed34 | 72 |
| expr_145 | ExprNode | (unique, 0x100003dd, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3fed34 | 73 |
| expr_147 | ExprNode | (unique, 0x100003e1, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3fed34 | 74 |
| expr_149 | ExprNode | (unique, 0x100003e9, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3fed34 | 75 |
| expr_151 | ExprNode | (unique, 0x100003ea, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_152 | StmtNode | store | 0x3fed3c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005fb, 8), (const, 0x55, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3fed3c | 77 |
| expr_155 | ExprNode | (ram, 0x9b4030, 8) (unique, 0x100003d5, 8), (const, 0x81, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3fed3c | 78 |
| expr_157 | ExprNode | (ram, 0x9b40e8, 4) (unique, 0x100003dd, 4), (const, 0x81, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3fed3c | 79 |
| expr_159 | ExprNode | (ram, 0x9b41e8, 8) (unique, 0x100003e1, 8), (const, 0x81, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3fed3c | 80 |
| expr_161 | ExprNode | (ram, 0x9b4648, 1) (unique, 0x100003e9, 1), (const, 0x81, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3fed3c | 81 |
| expr_163 | ExprNode | (ram, 0x95d958, 4) (unique, 0x100003ea, 4), (const, 0x81, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3fed3c | 82 |
| expr_165 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100003cc, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3fed3c | 83 |
| expr_167 | ExprNode | (unique, 0x1000060b, 8) (unique, 0x10000603, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3fed3c | 84 |
| expr_169 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100003cc, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3fed3c | 85 |
| expr_171 | ExprNode | (unique, 0x100005fb, 8) (unique, 0x10000164, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3fed3c | 86 |
| expr_173 | ExprNode | (unique, 0x10000603, 8) (unique, 0x10000154, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3fed3c | 87 |
| expr_175 | ExprNode | (register, 0x4098, 8) (unique, 0x1000060b, 8) | — | — |
| stmt_176 | StmtNode | call | 0x3fed58 | 88 |
| expr_177 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100003cc, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_178 | StmtNode | assignment | 0x3fed58 | 89 |
| expr_179 | ExprNode | (ram, 0x9b4030, 8) (unique, 0x100003d5, 8), (const, 0x8d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3fed58 | 90 |
| expr_181 | ExprNode | (ram, 0x9b40e8, 4) (unique, 0x100003dd, 4), (const, 0x8d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3fed58 | 91 |
| expr_183 | ExprNode | (ram, 0x9b41e8, 8) (unique, 0x100003e1, 8), (const, 0x8d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3fed58 | 92 |
| expr_185 | ExprNode | (ram, 0x9b4648, 1) (unique, 0x100003e9, 1), (const, 0x8d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3fed58 | 93 |
| expr_187 | ExprNode | (ram, 0x95d958, 4) (unique, 0x100003ea, 4), (const, 0x8d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3fed6c | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003cc, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3fed74 | 95 |
| expr_191 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003cc, 8), (const, 0x161f8, 8) | — | — |
| stmt_192 | StmtNode | store | 0x3fed80 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000144, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3fed80 | 97 |
| expr_195 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0xb2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3fed80 | 98 |
| expr_197 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xb2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3fed80 | 99 |
| expr_199 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xb2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3fed80 | 100 |
| expr_201 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xb2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3fed80 | 101 |
| expr_203 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xb2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3fed80 | 102 |
| expr_205 | ExprNode | (unique, 0x1000013c, 8) (const, 0x0, 8), (const, 0x9b4030, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3fed80 | 103 |
| expr_207 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3fed84 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3fed84 | 105 |
| expr_211 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0xb4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3fed84 | 106 |
| expr_213 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xb4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3fed84 | 107 |
| expr_215 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xb4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3fed84 | 108 |
| expr_217 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xb4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3fed84 | 109 |
| expr_219 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xb4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3fed84 | 110 |
| expr_221 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100003cc, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | store | 0x3fed88 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3fed88 | 112 |
| expr_225 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0xb7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3fed88 | 113 |
| expr_227 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xb7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3fed88 | 114 |
| expr_229 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xb7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3fed88 | 115 |
| expr_231 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xb7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3fed88 | 116 |
| expr_233 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xb7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3fed88 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003cc, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3fed8c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3fed8c | 119 |
| expr_239 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0xb9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3fed8c | 120 |
| expr_241 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xb9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3fed8c | 121 |
| expr_243 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xb9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3fed8c | 122 |
| expr_245 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xb9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3fed8c | 123 |
| expr_247 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xb9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3fed8c | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003cc, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x3fed90 | 125 |
| expr_251 | ExprNode | None (ram, 0x3f951c, 8), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3fed90 | 126 |
| expr_253 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0xbb, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3fed90 | 127 |
| expr_255 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xbb, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3fed90 | 128 |
| expr_257 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xbb, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3fed90 | 129 |
| expr_259 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xbb, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3fed90 | 130 |
| expr_261 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xbb, 4) | — | — |
| stmt_262 | StmtNode | store | 0x3fed98 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | store | 0x3fed98 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056b, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3fed98 | 133 |
| expr_267 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0xc2, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3fed98 | 134 |
| expr_269 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0xc4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3fed98 | 135 |
| expr_271 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xc2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3fed98 | 136 |
| expr_273 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xc4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3fed98 | 137 |
| expr_275 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xc2, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3fed98 | 138 |
| expr_277 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xc4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3fed98 | 139 |
| expr_279 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xc2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3fed98 | 140 |
| expr_281 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xc4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3fed98 | 141 |
| expr_283 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xc2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3fed98 | 142 |
| expr_285 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xc4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3fed98 | 143 |
| expr_287 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003cc, 8), (const, 0x68, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3fed98 | 144 |
| expr_289 | ExprNode | (unique, 0x100001a4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3fed98 | 145 |
| expr_291 | ExprNode | (unique, 0x10000563, 8) (unique, 0x100003cc, 8), (const, 0x68, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3fed98 | 146 |
| expr_293 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x10000563, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3fed98 | 147 |
| expr_295 | ExprNode | (unique, 0x10000573, 8) (unique, 0x100003cc, 8), (const, 0x68, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3fed98 | 148 |
| expr_297 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x10000573, 8), (const, 0xc, 8) | — | — |
| stmt_298 | StmtNode | store | 0x3fed98 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057b, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | store | 0x3fed9c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3fed9c | 151 |
| expr_303 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0xc6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3fed9c | 152 |
| expr_305 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xc6, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3fed9c | 153 |
| expr_307 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xc6, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3fed9c | 154 |
| expr_309 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xc6, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3fed9c | 155 |
| expr_311 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xc6, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3fed9c | 156 |
| expr_313 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100003cc, 8), (const, 0x68, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3fed9c | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bc, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | store | 0x3feda0 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3feda0 | 159 |
| expr_319 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0xc9, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3feda0 | 160 |
| expr_321 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xc9, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3feda0 | 161 |
| expr_323 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xc9, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3feda0 | 162 |
| expr_325 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xc9, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3feda0 | 163 |
| expr_327 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xc9, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3feda0 | 164 |
| expr_329 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100003cc, 8), (const, 0x68, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3feda0 | 165 |
| expr_331 | ExprNode | (unique, 0x100001dc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3feda0 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cc, 8), (const, 0x14, 8) | — | — |
| stmt_334 | StmtNode | store | 0x3feda4 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3feda4 | 168 |
| expr_337 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0xcc, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3feda4 | 169 |
| expr_339 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xcc, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3feda4 | 170 |
| expr_341 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xcc, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3feda4 | 171 |
| expr_343 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xcc, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3feda4 | 172 |
| expr_345 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xcc, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3feda4 | 173 |
| expr_347 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100003cc, 8), (const, 0x68, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3feda4 | 174 |
| expr_349 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x100001e4, 8), (const, 0x14, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3feda4 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000040e, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | store | 0x3feda8 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3feda8 | 177 |
| expr_355 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0xcf, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3feda8 | 178 |
| expr_357 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xcf, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3feda8 | 179 |
| expr_359 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xcf, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3feda8 | 180 |
| expr_361 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xcf, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3feda8 | 181 |
| expr_363 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xcf, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3feda8 | 182 |
| expr_365 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100003cc, 8), (const, 0x68, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3feda8 | 183 |
| expr_367 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x100001f4, 8), (const, 0x14, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3feda8 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041e, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | store | 0x3fedac | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3fedac | 186 |
| expr_373 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0xd2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3fedac | 187 |
| expr_375 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xd2, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3fedac | 188 |
| expr_377 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xd2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3fedac | 189 |
| expr_379 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xd2, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3fedac | 190 |
| expr_381 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3fedac | 191 |
| expr_383 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100003cc, 8), (const, 0x68, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3fedac | 192 |
| expr_385 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x10000204, 8), (const, 0x14, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3fedac | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042e, 8), (const, 0xc, 8) | — | — |
| stmt_388 | StmtNode | store | 0x3fedb0 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3fedb0 | 195 |
| expr_391 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0xd5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3fedb0 | 196 |
| expr_393 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xd5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3fedb0 | 197 |
| expr_395 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xd5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3fedb0 | 198 |
| expr_397 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xd5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3fedb0 | 199 |
| expr_399 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3fedb0 | 200 |
| expr_401 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100003cc, 8), (const, 0x68, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3fedb0 | 201 |
| expr_403 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000214, 8), (const, 0x14, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3fedb0 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043e, 8), (const, 0x10, 8) | — | — |
| stmt_406 | StmtNode | store | 0x3fedb4 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | store | 0x3fedb4 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058b, 8), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3fedb4 | 205 |
| expr_411 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0xdb, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3fedb4 | 206 |
| expr_413 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0xdd, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3fedb4 | 207 |
| expr_415 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xdb, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3fedb4 | 208 |
| expr_417 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xdd, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3fedb4 | 209 |
| expr_419 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xdb, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3fedb4 | 210 |
| expr_421 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xdd, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3fedb4 | 211 |
| expr_423 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xdb, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3fedb4 | 212 |
| expr_425 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xdd, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3fedb4 | 213 |
| expr_427 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xdb, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3fedb4 | 214 |
| expr_429 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xdd, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3fedb4 | 215 |
| expr_431 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003cc, 8), (const, 0x90, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3fedb4 | 216 |
| expr_433 | ExprNode | (unique, 0x1000022c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3fedb4 | 217 |
| expr_435 | ExprNode | (unique, 0x10000583, 8) (unique, 0x100003cc, 8), (const, 0x90, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3fedb4 | 218 |
| expr_437 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x10000583, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fecc8 | (ram, 0x32ce40, 8)((unique, 0x1000014c, 8), (unique, 0x100000d4, 8)) |  | (ram, 0x32ce40, 8), (unique, 0x1000014c, 8), (unique, 0x100000d4, 8) | inferred |
| 1 | 0x3fecc8 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x37, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x37, 4) | inferred |
| 2 | 0x3fecc8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x37, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x37, 4) | inferred |
| 3 | 0x3fecc8 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x37, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x37, 4) | inferred |
| 4 | 0x3fecc8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x37, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x37, 4) | inferred |
| 5 | 0x3fecc8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x37, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x37, 4) | inferred |
| 6 | 0x3fecc8 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0x3fdb94, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0x3fdb94, 8) | inferred |
| 7 | 0x3fecc8 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4100, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0x9b4100, 8) | inferred |
| 8 | 0x3fecd4 | (unique, 0x31600, 1) = int_equal((ram, 0x9b4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4030, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3fecd4 | if ((unique, 0x31600, 1)) goto (ram, 0x3fee38, 1) |  | (ram, 0x3fee38, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3fecdc | (unique, 0x2b00, 1) = int_sless((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 11 | 0x3fecdc | if ((unique, 0x2b00, 1)) goto (ram, 0x3fee38, 1) |  | (ram, 0x3fee38, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x3fece0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3fece0 | if ((unique, 0x31600, 1)) goto (ram, 0x3fed18, 1) |  | (ram, 0x3fed18, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x3fece4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 15 | 0x3fece8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x3fece8 | if ((unique, 0x31500, 1)) goto (ram, 0x3fed14, 1) |  | (ram, 0x3fed14, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x3fecf8 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100005d3, 8), (unique, 0x100005db, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100005d3, 8), (unique, 0x100005db, 8) | inferred |
| 18 | 0x3fecf8 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x5b, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x5b, 4) | inferred |
| 19 | 0x3fecf8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x5b, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x5b, 4) | inferred |
| 20 | 0x3fecf8 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x5b, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x5b, 4) | inferred |
| 21 | 0x3fecf8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x5b, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x5b, 4) | inferred |
| 22 | 0x3fecf8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5b, 4) | inferred |
| 23 | 0x3fecf8 | (unique, 0x100000dc, 8) = copy((const, 0x82129d, 8)) | (unique, 0x100000dc, 8) | (const, 0x82129d, 8) | inferred |
| 24 | 0x3fecf8 | (unique, 0x100005d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005d3, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x3fecf8 | (unique, 0x100005db, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0x100005db, 8) | (unique, 0x100000dc, 8) | inferred |
| 26 | 0x3fecfc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x3fecfc | if ((unique, 0x31500, 1)) goto (ram, 0x3fed14, 1) |  | (ram, 0x3fed14, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x3fed0c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100005e3, 8), (unique, 0x1000010c, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100005e3, 8), (unique, 0x1000010c, 8) | inferred |
| 29 | 0x3fed0c | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x68, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x68, 4) | inferred |
| 30 | 0x3fed0c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x68, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x68, 4) | inferred |
| 31 | 0x3fed0c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x68, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x68, 4) | inferred |
| 32 | 0x3fed0c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x68, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x68, 4) | inferred |
| 33 | 0x3fed0c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x68, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x68, 4) | inferred |
| 34 | 0x3fed0c | (unique, 0x1000010c, 8) = copy((const, 0x833c6a, 8)) | (unique, 0x1000010c, 8) | (const, 0x833c6a, 8) | inferred |
| 35 | 0x3fed0c | (unique, 0x100005e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005e3, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x3fed10 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 37 | 0x3fed10 | if ((unique, 0x31300, 1)) goto (ram, 0x3fed18, 1) |  | (ram, 0x3fed18, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x3fed14 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x3fed14 | (ram, 0x9b4030, 8) = phi((ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8) | inferred |
| 40 | 0x3fed14 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 41 | 0x3fed14 | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 42 | 0x3fed14 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 43 | 0x3fed14 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 44 | 0x3fed18 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 45 | 0x3fed18 | (ram, 0x9b4030, 8) = phi((ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8) | inferred |
| 46 | 0x3fed18 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 47 | 0x3fed18 | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 48 | 0x3fed18 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 49 | 0x3fed18 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 50 | 0x3fed20 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x16230, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x16230, 8) | inferred |
| 51 | 0x3fed20 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x71, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x71, 4) | inferred |
| 52 | 0x3fed20 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x71, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x71, 4) | inferred |
| 53 | 0x3fed20 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x71, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x71, 4) | inferred |
| 54 | 0x3fed20 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x71, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x71, 4) | inferred |
| 55 | 0x3fed20 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x71, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x71, 4) | inferred |
| 56 | 0x3fed28 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3fed28 | if ((unique, 0x31600, 1)) goto (ram, 0x3fee78, 1) |  | (ram, 0x3fee78, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x3fed2c | (unique, 0x100005eb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100005eb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 59 | 0x3fed2c | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 60 | 0x3fed2c | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x79, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x79, 4) | inferred |
| 61 | 0x3fed2c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x79, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x79, 4) | inferred |
| 62 | 0x3fed2c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x79, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x79, 4) | inferred |
| 63 | 0x3fed2c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x79, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x79, 4) | inferred |
| 64 | 0x3fed2c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x79, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x79, 4) | inferred |
| 65 | 0x3fed2c | (register, 0x4098, 8) = cast((unique, 0x100005eb, 8)) | (register, 0x4098, 8) | (unique, 0x100005eb, 8) | inferred |
| 66 | 0x3fed30 | (unique, 0x100003ee, 8) = int_and((unique, 0x100005f3, 8), (const, 0xf, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100005f3, 8), (const, 0xf, 8) | inferred |
| 67 | 0x3fed30 | (unique, 0x100005f3, 8) = cast((unique, 0x100003cc, 8)) | (unique, 0x100005f3, 8) | (unique, 0x100003cc, 8) | inferred |
| 68 | 0x3fed34 | (unique, 0x100003d4, 1) = int_notequal((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 1) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 69 | 0x3fed34 | if ((unique, 0x100003d4, 1)) goto (ram, 0x3fed48, 1) |  | (ram, 0x3fed48, 1), (unique, 0x100003d4, 1) | inferred |
| 70 | 0x3fed34 | (unique, 0x100003cc, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (unique, 0x100003cc, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 71 | 0x3fed34 | (unique, 0x100003d5, 8) = phi((ram, 0x9b4030, 8), (ram, 0x9b4030, 8)) | (unique, 0x100003d5, 8) | (ram, 0x9b4030, 8), (ram, 0x9b4030, 8) | inferred |
| 72 | 0x3fed34 | (unique, 0x100003dd, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (unique, 0x100003dd, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 73 | 0x3fed34 | (unique, 0x100003e1, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (unique, 0x100003e1, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 74 | 0x3fed34 | (unique, 0x100003e9, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (unique, 0x100003e9, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 75 | 0x3fed34 | (unique, 0x100003ea, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x100003ea, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 76 | 0x3fed3c | *((unique, 0x100005fb, 8)) = (const, 0x55, 1) |  | (const, 0x1b1, 4), (unique, 0x100005fb, 8), (const, 0x55, 1) | exact |
| 77 | 0x3fed3c | (ram, 0x9b4030, 8) = indirect((unique, 0x100003d5, 8), (const, 0x81, 4)) | (ram, 0x9b4030, 8) | (unique, 0x100003d5, 8), (const, 0x81, 4) | inferred |
| 78 | 0x3fed3c | (ram, 0x9b40e8, 4) = indirect((unique, 0x100003dd, 4), (const, 0x81, 4)) | (ram, 0x9b40e8, 4) | (unique, 0x100003dd, 4), (const, 0x81, 4) | inferred |
| 79 | 0x3fed3c | (ram, 0x9b41e8, 8) = indirect((unique, 0x100003e1, 8), (const, 0x81, 4)) | (ram, 0x9b41e8, 8) | (unique, 0x100003e1, 8), (const, 0x81, 4) | inferred |
| 80 | 0x3fed3c | (ram, 0x9b4648, 1) = indirect((unique, 0x100003e9, 1), (const, 0x81, 4)) | (ram, 0x9b4648, 1) | (unique, 0x100003e9, 1), (const, 0x81, 4) | inferred |
| 81 | 0x3fed3c | (ram, 0x95d958, 4) = indirect((unique, 0x100003ea, 4), (const, 0x81, 4)) | (ram, 0x95d958, 4) | (unique, 0x100003ea, 4), (const, 0x81, 4) | inferred |
| 82 | 0x3fed3c | (unique, 0x10000154, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 83 | 0x3fed3c | (unique, 0x1000060b, 8) = (unique, 0x10000603, 8) + (const, 0x1, 8) | (unique, 0x1000060b, 8) | (unique, 0x10000603, 8), (const, 0x1, 8) | exact |
| 84 | 0x3fed3c | (unique, 0x10000164, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3fed3c | (unique, 0x100005fb, 8) = cast((unique, 0x10000164, 8)) | (unique, 0x100005fb, 8) | (unique, 0x10000164, 8) | inferred |
| 86 | 0x3fed3c | (unique, 0x10000603, 8) = cast((unique, 0x10000154, 8)) | (unique, 0x10000603, 8) | (unique, 0x10000154, 8) | inferred |
| 87 | 0x3fed3c | (register, 0x4098, 8) = cast((unique, 0x1000060b, 8)) | (register, 0x4098, 8) | (unique, 0x1000060b, 8) | inferred |
| 88 | 0x3fed58 | (ram, 0x31fff0, 8)((unique, 0x100003cc, 8), (const, 0x0, 4), (const, 0x16220, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100003cc, 8), (const, 0x0, 4), (cons... | inferred |
| 89 | 0x3fed58 | (ram, 0x9b4030, 8) = indirect((unique, 0x100003d5, 8), (const, 0x8d, 4)) | (ram, 0x9b4030, 8) | (unique, 0x100003d5, 8), (const, 0x8d, 4) | inferred |
| 90 | 0x3fed58 | (ram, 0x9b40e8, 4) = indirect((unique, 0x100003dd, 4), (const, 0x8d, 4)) | (ram, 0x9b40e8, 4) | (unique, 0x100003dd, 4), (const, 0x8d, 4) | inferred |
| 91 | 0x3fed58 | (ram, 0x9b41e8, 8) = indirect((unique, 0x100003e1, 8), (const, 0x8d, 4)) | (ram, 0x9b41e8, 8) | (unique, 0x100003e1, 8), (const, 0x8d, 4) | inferred |
| 92 | 0x3fed58 | (ram, 0x9b4648, 1) = indirect((unique, 0x100003e9, 1), (const, 0x8d, 4)) | (ram, 0x9b4648, 1) | (unique, 0x100003e9, 1), (const, 0x8d, 4) | inferred |
| 93 | 0x3fed58 | (ram, 0x95d958, 4) = indirect((unique, 0x100003ea, 4), (const, 0x8d, 4)) | (ram, 0x95d958, 4) | (unique, 0x100003ea, 4), (const, 0x8d, 4) | inferred |
| 94 | 0x3fed6c | (unique, 0x23700, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100003cc, 8), (const, 0xc, 8) | inferred |
| 95 | 0x3fed74 | (unique, 0x24100, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x161f8, 8)) | (unique, 0x24100, 8) | (unique, 0x100003cc, 8), (const, 0x161f8, 8) | inferred |
| 96 | 0x3fed80 | *((unique, 0x24100, 8)) = (unique, 0x10000144, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000144, 8) | exact |
| 97 | 0x3fed80 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xb2, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xb2, 4) | inferred |
| 98 | 0x3fed80 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xb2, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xb2, 4) | inferred |
| 99 | 0x3fed80 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xb2, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xb2, 4) | inferred |
| 100 | 0x3fed80 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xb2, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xb2, 4) | inferred |
| 101 | 0x3fed80 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xb2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xb2, 4) | inferred |
| 102 | 0x3fed80 | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4030, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0x9b4030, 8) | inferred |
| 103 | 0x3fed80 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x20, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x20, 8) | inferred |
| 104 | 0x3fed84 | *((unique, 0x10000184, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x1, 4) | exact |
| 105 | 0x3fed84 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xb4, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xb4, 4) | inferred |
| 106 | 0x3fed84 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xb4, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xb4, 4) | inferred |
| 107 | 0x3fed84 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xb4, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xb4, 4) | inferred |
| 108 | 0x3fed84 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xb4, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xb4, 4) | inferred |
| 109 | 0x3fed84 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xb4, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xb4, 4) | inferred |
| 110 | 0x3fed84 | (unique, 0x10000184, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 111 | 0x3fed88 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 112 | 0x3fed88 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xb7, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xb7, 4) | inferred |
| 113 | 0x3fed88 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xb7, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xb7, 4) | inferred |
| 114 | 0x3fed88 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xb7, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xb7, 4) | inferred |
| 115 | 0x3fed88 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xb7, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xb7, 4) | inferred |
| 116 | 0x3fed88 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xb7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xb7, 4) | inferred |
| 117 | 0x3fed88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003cc, 8), (const, 0x4, 8) | inferred |
| 118 | 0x3fed8c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 119 | 0x3fed8c | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xb9, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xb9, 4) | inferred |
| 120 | 0x3fed8c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xb9, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xb9, 4) | inferred |
| 121 | 0x3fed8c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xb9, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xb9, 4) | inferred |
| 122 | 0x3fed8c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xb9, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xb9, 4) | inferred |
| 123 | 0x3fed8c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xb9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xb9, 4) | inferred |
| 124 | 0x3fed8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cc, 8), (const, 0x8, 8) | inferred |
| 125 | 0x3fed90 | (ram, 0x3f951c, 8)((unique, 0x23700, 8)) |  | (ram, 0x3f951c, 8), (unique, 0x23700, 8) | inferred |
| 126 | 0x3fed90 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xbb, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xbb, 4) | inferred |
| 127 | 0x3fed90 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xbb, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xbb, 4) | inferred |
| 128 | 0x3fed90 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xbb, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xbb, 4) | inferred |
| 129 | 0x3fed90 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xbb, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xbb, 4) | inferred |
| 130 | 0x3fed90 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xbb, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xbb, 4) | inferred |
| 131 | 0x3fed98 | *((unique, 0x100001a4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 8) | exact |
| 132 | 0x3fed98 | *((unique, 0x1000056b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056b, 8), (const, 0x0, 4) | exact |
| 133 | 0x3fed98 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xc2, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xc2, 4) | inferred |
| 134 | 0x3fed98 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xc4, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xc4, 4) | inferred |
| 135 | 0x3fed98 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xc2, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xc2, 4) | inferred |
| 136 | 0x3fed98 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xc4, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xc4, 4) | inferred |
| 137 | 0x3fed98 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xc2, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xc2, 4) | inferred |
| 138 | 0x3fed98 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xc4, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xc4, 4) | inferred |
| 139 | 0x3fed98 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xc2, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xc2, 4) | inferred |
| 140 | 0x3fed98 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xc4, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xc4, 4) | inferred |
| 141 | 0x3fed98 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xc2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xc2, 4) | inferred |
| 142 | 0x3fed98 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xc4, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xc4, 4) | inferred |
| 143 | 0x3fed98 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100003cc, 8), (const, 0x68, 8) | inferred |
| 144 | 0x3fed98 | (unique, 0x100001a4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 145 | 0x3fed98 | (unique, 0x10000563, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x68, 8)) | (unique, 0x10000563, 8) | (unique, 0x100003cc, 8), (const, 0x68, 8) | inferred |
| 146 | 0x3fed98 | (unique, 0x1000056b, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x8, 8)) | (unique, 0x1000056b, 8) | (unique, 0x10000563, 8), (const, 0x8, 8) | inferred |
| 147 | 0x3fed98 | (unique, 0x10000573, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x68, 8)) | (unique, 0x10000573, 8) | (unique, 0x100003cc, 8), (const, 0x68, 8) | inferred |
| 148 | 0x3fed98 | (unique, 0x1000057b, 8) = ptrsub((unique, 0x10000573, 8), (const, 0xc, 8)) | (unique, 0x1000057b, 8) | (unique, 0x10000573, 8), (const, 0xc, 8) | inferred |
| 149 | 0x3fed98 | *((unique, 0x1000057b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000057b, 8), (const, 0x0, 4) | exact |
| 150 | 0x3fed9c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 151 | 0x3fed9c | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xc6, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xc6, 4) | inferred |
| 152 | 0x3fed9c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xc6, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xc6, 4) | inferred |
| 153 | 0x3fed9c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xc6, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xc6, 4) | inferred |
| 154 | 0x3fed9c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xc6, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xc6, 4) | inferred |
| 155 | 0x3fed9c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xc6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xc6, 4) | inferred |
| 156 | 0x3fed9c | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x68, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100003cc, 8), (const, 0x68, 8) | inferred |
| 157 | 0x3fed9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bc, 8), (const, 0x10, 8) | inferred |
| 158 | 0x3feda0 | *((unique, 0x100001dc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 4) | exact |
| 159 | 0x3feda0 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xc9, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xc9, 4) | inferred |
| 160 | 0x3feda0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xc9, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xc9, 4) | inferred |
| 161 | 0x3feda0 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xc9, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xc9, 4) | inferred |
| 162 | 0x3feda0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xc9, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xc9, 4) | inferred |
| 163 | 0x3feda0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xc9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xc9, 4) | inferred |
| 164 | 0x3feda0 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x68, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100003cc, 8), (const, 0x68, 8) | inferred |
| 165 | 0x3feda0 | (unique, 0x100001dc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x3feda0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cc, 8), (const, 0x14, 8) | inferred |
| 167 | 0x3feda4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 168 | 0x3feda4 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xcc, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xcc, 4) | inferred |
| 169 | 0x3feda4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xcc, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xcc, 4) | inferred |
| 170 | 0x3feda4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xcc, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xcc, 4) | inferred |
| 171 | 0x3feda4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xcc, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xcc, 4) | inferred |
| 172 | 0x3feda4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xcc, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xcc, 4) | inferred |
| 173 | 0x3feda4 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x68, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100003cc, 8), (const, 0x68, 8) | inferred |
| 174 | 0x3feda4 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x14, 8)) | (unique, 0x1000040e, 8) | (unique, 0x100001e4, 8), (const, 0x14, 8) | inferred |
| 175 | 0x3feda4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040e, 8), (const, 0x4, 8) | inferred |
| 176 | 0x3feda8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 177 | 0x3feda8 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xcf, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xcf, 4) | inferred |
| 178 | 0x3feda8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xcf, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xcf, 4) | inferred |
| 179 | 0x3feda8 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xcf, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xcf, 4) | inferred |
| 180 | 0x3feda8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xcf, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xcf, 4) | inferred |
| 181 | 0x3feda8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xcf, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xcf, 4) | inferred |
| 182 | 0x3feda8 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x68, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100003cc, 8), (const, 0x68, 8) | inferred |
| 183 | 0x3feda8 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x14, 8)) | (unique, 0x1000041e, 8) | (unique, 0x100001f4, 8), (const, 0x14, 8) | inferred |
| 184 | 0x3feda8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041e, 8), (const, 0x8, 8) | inferred |
| 185 | 0x3fedac | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 186 | 0x3fedac | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xd2, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xd2, 4) | inferred |
| 187 | 0x3fedac | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xd2, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xd2, 4) | inferred |
| 188 | 0x3fedac | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xd2, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xd2, 4) | inferred |
| 189 | 0x3fedac | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xd2, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xd2, 4) | inferred |
| 190 | 0x3fedac | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd2, 4) | inferred |
| 191 | 0x3fedac | (unique, 0x10000204, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x68, 8)) | (unique, 0x10000204, 8) | (unique, 0x100003cc, 8), (const, 0x68, 8) | inferred |
| 192 | 0x3fedac | (unique, 0x1000042e, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x14, 8)) | (unique, 0x1000042e, 8) | (unique, 0x10000204, 8), (const, 0x14, 8) | inferred |
| 193 | 0x3fedac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042e, 8), (const, 0xc, 8) | inferred |
| 194 | 0x3fedb0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 195 | 0x3fedb0 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xd5, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xd5, 4) | inferred |
| 196 | 0x3fedb0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xd5, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xd5, 4) | inferred |
| 197 | 0x3fedb0 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xd5, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xd5, 4) | inferred |
| 198 | 0x3fedb0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xd5, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xd5, 4) | inferred |
| 199 | 0x3fedb0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd5, 4) | inferred |
| 200 | 0x3fedb0 | (unique, 0x10000214, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x68, 8)) | (unique, 0x10000214, 8) | (unique, 0x100003cc, 8), (const, 0x68, 8) | inferred |
| 201 | 0x3fedb0 | (unique, 0x1000043e, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x14, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000214, 8), (const, 0x14, 8) | inferred |
| 202 | 0x3fedb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043e, 8), (const, 0x10, 8) | inferred |
| 203 | 0x3fedb4 | *((unique, 0x1000022c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 8) | exact |
| 204 | 0x3fedb4 | *((unique, 0x1000058b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058b, 8), (const, 0x0, 4) | exact |
| 205 | 0x3fedb4 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xdb, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xdb, 4) | inferred |
| 206 | 0x3fedb4 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xdd, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xdd, 4) | inferred |
| 207 | 0x3fedb4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xdb, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xdb, 4) | inferred |
| 208 | 0x3fedb4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xdd, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xdd, 4) | inferred |
| 209 | 0x3fedb4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xdb, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xdb, 4) | inferred |
| 210 | 0x3fedb4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xdd, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xdd, 4) | inferred |
| 211 | 0x3fedb4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xdb, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xdb, 4) | inferred |
| 212 | 0x3fedb4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xdd, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xdd, 4) | inferred |
| 213 | 0x3fedb4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xdb, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xdb, 4) | inferred |
| 214 | 0x3fedb4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xdd, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xdd, 4) | inferred |
| 215 | 0x3fedb4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (unique, 0x100003cc, 8), (const, 0x90, 8) | inferred |
| 216 | 0x3fedb4 | (unique, 0x1000022c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 217 | 0x3fedb4 | (unique, 0x10000583, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x90, 8)) | (unique, 0x10000583, 8) | (unique, 0x100003cc, 8), (const, 0x90, 8) | inferred |
| 218 | 0x3fedb4 | (unique, 0x1000058b, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x8, 8)) | (unique, 0x1000058b, 8) | (unique, 0x10000583, 8), (const, 0x8, 8) | inferred |
| 219 | 0x3fedb4 | (unique, 0x10000593, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x90, 8)) | (unique, 0x10000593, 8) | (unique, 0x100003cc, 8), (const, 0x90, 8) | inferred |
| 220 | 0x3fedb4 | (unique, 0x1000059b, 8) = ptrsub((unique, 0x10000593, 8), (const, 0xc, 8)) | (unique, 0x1000059b, 8) | (unique, 0x10000593, 8), (const, 0xc, 8) | inferred |
| 221 | 0x3fedb4 | *((unique, 0x1000059b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000059b, 8), (const, 0x0, 4) | exact |
| 222 | 0x3fedb8 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 223 | 0x3fedb8 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xdf, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xdf, 4) | inferred |
| 224 | 0x3fedb8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xdf, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xdf, 4) | inferred |
| 225 | 0x3fedb8 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xdf, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xdf, 4) | inferred |
| 226 | 0x3fedb8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xdf, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xdf, 4) | inferred |
| 227 | 0x3fedb8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xdf, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xdf, 4) | inferred |
| 228 | 0x3fedb8 | (unique, 0x10000244, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x90, 8)) | (unique, 0x10000244, 8) | (unique, 0x100003cc, 8), (const, 0x90, 8) | inferred |
| 229 | 0x3fedb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000244, 8), (const, 0x10, 8) | inferred |
| 230 | 0x3fedbc | *((unique, 0x10000264, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x0, 4) | exact |
| 231 | 0x3fedbc | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xe2, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xe2, 4) | inferred |
| 232 | 0x3fedbc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xe2, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xe2, 4) | inferred |
| 233 | 0x3fedbc | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xe2, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xe2, 4) | inferred |
| 234 | 0x3fedbc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xe2, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xe2, 4) | inferred |
| 235 | 0x3fedbc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe2, 4) | inferred |
| 236 | 0x3fedbc | (unique, 0x10000254, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x90, 8)) | (unique, 0x10000254, 8) | (unique, 0x100003cc, 8), (const, 0x90, 8) | inferred |
| 237 | 0x3fedbc | (unique, 0x10000264, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x3fedbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000254, 8), (const, 0x14, 8) | inferred |
| 239 | 0x3fedc0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 240 | 0x3fedc0 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xe5, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xe5, 4) | inferred |
| 241 | 0x3fedc0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xe5, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xe5, 4) | inferred |
| 242 | 0x3fedc0 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xe5, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xe5, 4) | inferred |
| 243 | 0x3fedc0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xe5, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xe5, 4) | inferred |
| 244 | 0x3fedc0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe5, 4) | inferred |
| 245 | 0x3fedc0 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x90, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100003cc, 8), (const, 0x90, 8) | inferred |
| 246 | 0x3fedc0 | (unique, 0x10000466, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x14, 8)) | (unique, 0x10000466, 8) | (unique, 0x1000026c, 8), (const, 0x14, 8) | inferred |
| 247 | 0x3fedc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000466, 8), (const, 0x4, 8) | inferred |
| 248 | 0x3fedc4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 249 | 0x3fedc4 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xe8, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xe8, 4) | inferred |
| 250 | 0x3fedc4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xe8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xe8, 4) | inferred |
| 251 | 0x3fedc4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xe8, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xe8, 4) | inferred |
| 252 | 0x3fedc4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xe8, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xe8, 4) | inferred |
| 253 | 0x3fedc4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe8, 4) | inferred |
| 254 | 0x3fedc4 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x90, 8)) | (unique, 0x1000027c, 8) | (unique, 0x100003cc, 8), (const, 0x90, 8) | inferred |
| 255 | 0x3fedc4 | (unique, 0x10000476, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x14, 8)) | (unique, 0x10000476, 8) | (unique, 0x1000027c, 8), (const, 0x14, 8) | inferred |
| 256 | 0x3fedc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000476, 8), (const, 0x8, 8) | inferred |
| 257 | 0x3fedc8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 258 | 0x3fedc8 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xeb, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xeb, 4) | inferred |
| 259 | 0x3fedc8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xeb, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xeb, 4) | inferred |
| 260 | 0x3fedc8 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xeb, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xeb, 4) | inferred |
| 261 | 0x3fedc8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xeb, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xeb, 4) | inferred |
| 262 | 0x3fedc8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xeb, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xeb, 4) | inferred |
| 263 | 0x3fedc8 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x90, 8)) | (unique, 0x1000028c, 8) | (unique, 0x100003cc, 8), (const, 0x90, 8) | inferred |
| 264 | 0x3fedc8 | (unique, 0x10000486, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x14, 8)) | (unique, 0x10000486, 8) | (unique, 0x1000028c, 8), (const, 0x14, 8) | inferred |
| 265 | 0x3fedc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000486, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000486, 8), (const, 0xc, 8) | inferred |
| 266 | 0x3fedcc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 267 | 0x3fedcc | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xee, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xee, 4) | inferred |
| 268 | 0x3fedcc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xee, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xee, 4) | inferred |
| 269 | 0x3fedcc | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xee, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xee, 4) | inferred |
| 270 | 0x3fedcc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xee, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xee, 4) | inferred |
| 271 | 0x3fedcc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xee, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xee, 4) | inferred |
| 272 | 0x3fedcc | (unique, 0x1000029c, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x90, 8)) | (unique, 0x1000029c, 8) | (unique, 0x100003cc, 8), (const, 0x90, 8) | inferred |
| 273 | 0x3fedcc | (unique, 0x10000496, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x14, 8)) | (unique, 0x10000496, 8) | (unique, 0x1000029c, 8), (const, 0x14, 8) | inferred |
| 274 | 0x3fedcc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000496, 8), (const, 0x10, 8) | inferred |
| 275 | 0x3fedd0 | *((unique, 0x100002b4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b4, 8), (const, 0x0, 8) | exact |
| 276 | 0x3fedd0 | *((unique, 0x100005ab, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ab, 8), (const, 0x0, 4) | exact |
| 277 | 0x3fedd0 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xf4, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xf4, 4) | inferred |
| 278 | 0x3fedd0 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xf6, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xf6, 4) | inferred |
| 279 | 0x3fedd0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xf4, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xf4, 4) | inferred |
| 280 | 0x3fedd0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xf6, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xf6, 4) | inferred |
| 281 | 0x3fedd0 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xf4, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xf4, 4) | inferred |
| 282 | 0x3fedd0 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xf6, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xf6, 4) | inferred |
| 283 | 0x3fedd0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xf4, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xf4, 4) | inferred |
| 284 | 0x3fedd0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xf6, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xf6, 4) | inferred |
| 285 | 0x3fedd0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xf4, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xf4, 4) | inferred |
| 286 | 0x3fedd0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xf6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xf6, 4) | inferred |
| 287 | 0x3fedd0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003cc, 8), (const, 0xb8, 8) | inferred |
| 288 | 0x3fedd0 | (unique, 0x100002b4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 289 | 0x3fedd0 | (unique, 0x100005a3, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0xb8, 8)) | (unique, 0x100005a3, 8) | (unique, 0x100003cc, 8), (const, 0xb8, 8) | inferred |
| 290 | 0x3fedd0 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x8, 8)) | (unique, 0x100005ab, 8) | (unique, 0x100005a3, 8), (const, 0x8, 8) | inferred |
| 291 | 0x3fedd0 | (unique, 0x100005b3, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0xb8, 8)) | (unique, 0x100005b3, 8) | (unique, 0x100003cc, 8), (const, 0xb8, 8) | inferred |
| 292 | 0x3fedd0 | (unique, 0x100005bb, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0xc, 8)) | (unique, 0x100005bb, 8) | (unique, 0x100005b3, 8), (const, 0xc, 8) | inferred |
| 293 | 0x3fedd0 | *((unique, 0x100005bb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005bb, 8), (const, 0x0, 4) | exact |
| 294 | 0x3fedd4 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 295 | 0x3fedd4 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xf8, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xf8, 4) | inferred |
| 296 | 0x3fedd4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xf8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xf8, 4) | inferred |
| 297 | 0x3fedd4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xf8, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xf8, 4) | inferred |
| 298 | 0x3fedd4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xf8, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xf8, 4) | inferred |
| 299 | 0x3fedd4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xf8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xf8, 4) | inferred |
| 300 | 0x3fedd4 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0xb8, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100003cc, 8), (const, 0xb8, 8) | inferred |
| 301 | 0x3fedd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cc, 8), (const, 0x10, 8) | inferred |
| 302 | 0x3fedd8 | *((unique, 0x100002ec, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x0, 4) | exact |
| 303 | 0x3fedd8 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xfb, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xfb, 4) | inferred |
| 304 | 0x3fedd8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xfb, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xfb, 4) | inferred |
| 305 | 0x3fedd8 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xfb, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xfb, 4) | inferred |
| 306 | 0x3fedd8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xfb, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xfb, 4) | inferred |
| 307 | 0x3fedd8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xfb, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xfb, 4) | inferred |
| 308 | 0x3fedd8 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0xb8, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100003cc, 8), (const, 0xb8, 8) | inferred |
| 309 | 0x3fedd8 | (unique, 0x100002ec, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x3fedd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100002dc, 8), (const, 0x14, 8) | inferred |
| 311 | 0x3feddc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 312 | 0x3feddc | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0xfe, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0xfe, 4) | inferred |
| 313 | 0x3feddc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xfe, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xfe, 4) | inferred |
| 314 | 0x3feddc | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xfe, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xfe, 4) | inferred |
| 315 | 0x3feddc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xfe, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xfe, 4) | inferred |
| 316 | 0x3feddc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xfe, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xfe, 4) | inferred |
| 317 | 0x3feddc | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0xb8, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100003cc, 8), (const, 0xb8, 8) | inferred |
| 318 | 0x3feddc | (unique, 0x100004be, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x14, 8)) | (unique, 0x100004be, 8) | (unique, 0x100002f4, 8), (const, 0x14, 8) | inferred |
| 319 | 0x3feddc | (unique, 0xc000, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004be, 8), (const, 0x4, 8) | inferred |
| 320 | 0x3fede0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 321 | 0x3fede0 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x101, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x101, 4) | inferred |
| 322 | 0x3fede0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x101, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x101, 4) | inferred |
| 323 | 0x3fede0 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x101, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x101, 4) | inferred |
| 324 | 0x3fede0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x101, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x101, 4) | inferred |
| 325 | 0x3fede0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x101, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x101, 4) | inferred |
| 326 | 0x3fede0 | (unique, 0x10000304, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0xb8, 8)) | (unique, 0x10000304, 8) | (unique, 0x100003cc, 8), (const, 0xb8, 8) | inferred |
| 327 | 0x3fede0 | (unique, 0x100004ce, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x14, 8)) | (unique, 0x100004ce, 8) | (unique, 0x10000304, 8), (const, 0x14, 8) | inferred |
| 328 | 0x3fede0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ce, 8), (const, 0x8, 8) | inferred |
| 329 | 0x3fede4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 330 | 0x3fede4 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x104, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x104, 4) | inferred |
| 331 | 0x3fede4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x104, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x104, 4) | inferred |
| 332 | 0x3fede4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x104, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x104, 4) | inferred |
| 333 | 0x3fede4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x104, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x104, 4) | inferred |
| 334 | 0x3fede4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x104, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x104, 4) | inferred |
| 335 | 0x3fede4 | (unique, 0x10000314, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0xb8, 8)) | (unique, 0x10000314, 8) | (unique, 0x100003cc, 8), (const, 0xb8, 8) | inferred |
| 336 | 0x3fede4 | (unique, 0x100004de, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x14, 8)) | (unique, 0x100004de, 8) | (unique, 0x10000314, 8), (const, 0x14, 8) | inferred |
| 337 | 0x3fede4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004de, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004de, 8), (const, 0xc, 8) | inferred |
| 338 | 0x3fede8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 339 | 0x3fede8 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x107, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x107, 4) | inferred |
| 340 | 0x3fede8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x107, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x107, 4) | inferred |
| 341 | 0x3fede8 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x107, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x107, 4) | inferred |
| 342 | 0x3fede8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x107, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x107, 4) | inferred |
| 343 | 0x3fede8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x107, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x107, 4) | inferred |
| 344 | 0x3fede8 | (unique, 0x10000324, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0xb8, 8)) | (unique, 0x10000324, 8) | (unique, 0x100003cc, 8), (const, 0xb8, 8) | inferred |
| 345 | 0x3fede8 | (unique, 0x100004ee, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x14, 8)) | (unique, 0x100004ee, 8) | (unique, 0x10000324, 8), (const, 0x14, 8) | inferred |
| 346 | 0x3fede8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ee, 8), (const, 0x10, 8) | inferred |
| 347 | 0x3fedec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 348 | 0x3fedec | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0xf4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cc, 8), (const, 0xf4, 8) | inferred |
| 349 | 0x3fedf8 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 350 | 0x3fedf8 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x116, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x116, 4) | inferred |
| 351 | 0x3fedf8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x116, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x116, 4) | inferred |
| 352 | 0x3fedf8 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x116, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x116, 4) | inferred |
| 353 | 0x3fedf8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x116, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x116, 4) | inferred |
| 354 | 0x3fedf8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x116, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x116, 4) | inferred |
| 355 | 0x3fedf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cc, 8), (const, 0x34, 8) | inferred |
| 356 | 0x3fedfc | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0xe, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0xe, 4) | inferred |
| 357 | 0x3fee00 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 358 | 0x3fee00 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x11b, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x11b, 4) | inferred |
| 359 | 0x3fee00 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x11b, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x11b, 4) | inferred |
| 360 | 0x3fee00 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x11b, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x11b, 4) | inferred |
| 361 | 0x3fee00 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x11b, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x11b, 4) | inferred |
| 362 | 0x3fee00 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x11b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x11b, 4) | inferred |
| 363 | 0x3fee00 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cc, 8), (const, 0x48, 8) | inferred |
| 364 | 0x3fee04 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 365 | 0x3fee04 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x11d, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x11d, 4) | inferred |
| 366 | 0x3fee04 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x11d, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x11d, 4) | inferred |
| 367 | 0x3fee04 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x11d, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x11d, 4) | inferred |
| 368 | 0x3fee04 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x11d, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x11d, 4) | inferred |
| 369 | 0x3fee04 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x11d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x11d, 4) | inferred |
| 370 | 0x3fee04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0xf4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cc, 8), (const, 0xf4, 8) | inferred |
| 371 | 0x3fee08 | (unique, 0x2b00, 1) = int_sless((register, 0x4010, 4), (const, 0x1204, 4)) | (unique, 0x2b00, 1) | (register, 0x4010, 4), (const, 0x1204, 4) | inferred |
| 372 | 0x3fee08 | if ((unique, 0x2b00, 1)) goto (ram, 0x3fee98, 1) |  | (ram, 0x3fee98, 1), (unique, 0x2b00, 1) | inferred |
| 373 | 0x3fee2c | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 374 | 0x3fee30 | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 375 | 0x3fee34 | branch((ram, 0x3fef9c, 1)) |  | (ram, 0x3fef9c, 1) | inferred |
| 376 | 0x3fee40 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 377 | 0x3fee40 | if ((unique, 0x31500, 1)) goto (ram, 0x3fee4c, 1) |  | (ram, 0x3fee4c, 1), (unique, 0x31500, 1) | inferred |
| 378 | 0x3fee48 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 379 | 0x3fee48 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x2c2, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x2c2, 4) | inferred |
| 380 | 0x3fee48 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x2c2, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x2c2, 4) | inferred |
| 381 | 0x3fee48 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x2c2, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x2c2, 4) | inferred |
| 382 | 0x3fee48 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x2c2, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x2c2, 4) | inferred |
| 383 | 0x3fee48 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2c2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2c2, 4) | inferred |
| 384 | 0x3fee4c | (ram, 0x9b4030, 8) = phi((ram, 0x9b4030, 8), (ram, 0x9b4030, 8)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (ram, 0x9b4030, 8) | inferred |
| 385 | 0x3fee4c | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 386 | 0x3fee4c | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 387 | 0x3fee4c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 388 | 0x3fee5c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 389 | 0x3fee5c | (ram, 0x9b4030, 8) = copy((ram, 0x9b4030, 8)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8) | inferred |
| 390 | 0x3fee5c | (ram, 0x9b40e8, 4) = copy((const, 0xa003, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa003, 4) | inferred |
| 391 | 0x3fee5c | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 392 | 0x3fee5c | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 393 | 0x3fee5c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 394 | 0x3fee5c | (register, 0x4000, 8) = copy((unique, 0x100003cc, 8)) | (register, 0x4000, 8) | (unique, 0x100003cc, 8) | inferred |
| 395 | 0x3fee5c | (register, 0x4000, 8) = copy((unique, 0x100003cc, 8)) | (register, 0x4000, 8) | (unique, 0x100003cc, 8) | inferred |
| 396 | 0x3fee5c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 397 | 0x3fee5c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 398 | 0x3fee5c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 399 | 0x3fee74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 400 | 0x3fee74 | (ram, 0x9b4030, 8) = copy((ram, 0x9b4030, 8)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8) | inferred |
| 401 | 0x3fee74 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 402 | 0x3fee74 | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 403 | 0x3fee74 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 404 | 0x3fee74 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 405 | 0x3fee74 | (ram, 0x9b4030, 8) = copy((ram, 0x9b4030, 8)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8) | inferred |
| 406 | 0x3fee74 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 407 | 0x3fee74 | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 408 | 0x3fee74 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 409 | 0x3fee74 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 410 | 0x3fee74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 411 | 0x3fee74 | (ram, 0x9b4030, 8) = copy((ram, 0x9b4030, 8)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8) | inferred |
| 412 | 0x3fee74 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 413 | 0x3fee74 | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 414 | 0x3fee74 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 415 | 0x3fee74 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 416 | 0x3fee74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 417 | 0x3fee74 | (ram, 0x9b4030, 8) = copy((ram, 0x9b4030, 8)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8) | inferred |
| 418 | 0x3fee74 | (ram, 0x9b40e8, 4) = copy((register, 0x4000, 4)) | (ram, 0x9b40e8, 4) | (register, 0x4000, 4) | inferred |
| 419 | 0x3fee74 | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 420 | 0x3fee74 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 421 | 0x3fee74 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 422 | 0x3fee74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 423 | 0x3fee74 | (ram, 0x9b4030, 8) = copy((ram, 0x9b4030, 8)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8) | inferred |
| 424 | 0x3fee74 | (ram, 0x9b40e8, 4) = copy((const, 0xa004, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa004, 4) | inferred |
| 425 | 0x3fee74 | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 426 | 0x3fee74 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 427 | 0x3fee74 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 428 | 0x3fee74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 429 | 0x3fee74 | (ram, 0x9b4030, 8) = copy((ram, 0x9b4030, 8)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8) | inferred |
| 430 | 0x3fee74 | (ram, 0x9b40e8, 4) = copy((const, 0xa005, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa005, 4) | inferred |
| 431 | 0x3fee74 | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 432 | 0x3fee74 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 433 | 0x3fee74 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 434 | 0x3fee74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 435 | 0x3fee80 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 436 | 0x3fee80 | if ((unique, 0x31500, 1)) goto (ram, 0x3fee8c, 1) |  | (ram, 0x3fee8c, 1), (unique, 0x31500, 1) | inferred |
| 437 | 0x3fee88 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 438 | 0x3fee88 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x2b6, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x2b6, 4) | inferred |
| 439 | 0x3fee88 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x2b6, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x2b6, 4) | inferred |
| 440 | 0x3fee88 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x2b6, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x2b6, 4) | inferred |
| 441 | 0x3fee88 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x2b6, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x2b6, 4) | inferred |
| 442 | 0x3fee88 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2b6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2b6, 4) | inferred |
| 443 | 0x3fee8c | (ram, 0x9b4030, 8) = phi((ram, 0x9b4030, 8), (ram, 0x9b4030, 8)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (ram, 0x9b4030, 8) | inferred |
| 444 | 0x3fee8c | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 445 | 0x3fee8c | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 446 | 0x3fee8c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 447 | 0x3feeb8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 448 | 0x3feebc | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 449 | 0x3feec0 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 450 | 0x3feec4 | branch((ram, 0x3fef9c, 1)) |  | (ram, 0x3fef9c, 1) | inferred |
| 451 | 0x3feed0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x10010, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x10010, 4) | inferred |
| 452 | 0x3feed4 | if ((register, 0x108, 1)) goto (ram, 0x3fef98, 1) |  | (ram, 0x3fef98, 1), (register, 0x108, 1) | inferred |
| 453 | 0x3feee0 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x10011, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x10011, 4) | inferred |
| 454 | 0x3feee4 | if ((register, 0x108, 1)) goto (ram, 0x3feef0, 1) |  | (ram, 0x3feef0, 1), (register, 0x108, 1) | inferred |
| 455 | 0x3feee8 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 456 | 0x3feeec | branch((ram, 0x3fef9c, 1)) |  | (ram, 0x3fef9c, 1) | inferred |
| 457 | 0x3feef4 | (register, 0x4000, 4) = (ram, 0x32f860, 8)((unique, 0x10000613, 8)) | (register, 0x4000, 4) | (ram, 0x32f860, 8), (unique, 0x10000613, 8) | inferred |
| 458 | 0x3feef4 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x25d, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x25d, 4) | inferred |
| 459 | 0x3feef4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x25d, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x25d, 4) | inferred |
| 460 | 0x3feef4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x25d, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x25d, 4) | inferred |
| 461 | 0x3feef4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x25d, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x25d, 4) | inferred |
| 462 | 0x3feef4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x25d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x25d, 4) | inferred |
| 463 | 0x3feef4 | (unique, 0x10000613, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000613, 8) | (unique, 0x23700, 8) | inferred |
| 464 | 0x3feef8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 465 | 0x3feef8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ff0a0, 1) |  | (ram, 0x3ff0a0, 1), (unique, 0x31300, 1) | inferred |
| 466 | 0x3feefc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (unique, 0x10000623, 8) | exact |
| 467 | 0x3feefc | (register, 0x4098, 8) = phi((unique, 0x100003cc, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x100003cc, 8), (register, 0x4098, 8) | inferred |
| 468 | 0x3feefc | (unique, 0x10000354, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x16220, 8)) | (unique, 0x10000354, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x16... | inferred |
| 469 | 0x3feefc | (unique, 0x1000061b, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x1621f, 8)) | (unique, 0x1000061b, 8) | (unique, 0x10000354, 8), (const, 0x1621f, 8) | inferred |
| 470 | 0x3feefc | (register, 0x4098, 8) = cast((unique, 0x1000061b, 8)) | (register, 0x4098, 8) | (unique, 0x1000061b, 8) | inferred |
| 471 | 0x3feefc | (unique, 0x10000623, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000623, 8) | (register, 0x4098, 8) | inferred |
| 472 | 0x3fef00 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x55, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x55, 1) | inferred |
| 473 | 0x3fef04 | if ((register, 0x108, 1)) goto (ram, 0x3feefc, 1) |  | (ram, 0x3feefc, 1), (register, 0x108, 1) | inferred |
| 474 | 0x3fef0c | (ram, 0x32dd10, 8)((register, 0x4098, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4098, 8) | inferred |
| 475 | 0x3fef0c | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x270, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x270, 4) | inferred |
| 476 | 0x3fef0c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x270, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x270, 4) | inferred |
| 477 | 0x3fef0c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x270, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x270, 4) | inferred |
| 478 | 0x3fef0c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x270, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x270, 4) | inferred |
| 479 | 0x3fef0c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x270, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x270, 4) | inferred |
| 480 | 0x3fef18 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 481 | 0x3fef18 | if ((unique, 0x31500, 1)) goto (ram, 0x3fef24, 1) |  | (ram, 0x3fef24, 1), (unique, 0x31500, 1) | inferred |
| 482 | 0x3fef20 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 483 | 0x3fef20 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x279, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x279, 4) | inferred |
| 484 | 0x3fef20 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x279, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x279, 4) | inferred |
| 485 | 0x3fef20 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x279, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x279, 4) | inferred |
| 486 | 0x3fef20 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x279, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x279, 4) | inferred |
| 487 | 0x3fef20 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x279, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x279, 4) | inferred |
| 488 | 0x3fef24 | (ram, 0x9b4030, 8) = phi((ram, 0x9b4030, 8), (ram, 0x9b4030, 8)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (ram, 0x9b4030, 8) | inferred |
| 489 | 0x3fef24 | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 490 | 0x3fef24 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 491 | 0x3fef24 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 492 | 0x3fef30 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 493 | 0x3fef34 | branch((ram, 0x3fef9c, 1)) |  | (ram, 0x3fef9c, 1) | inferred |
| 494 | 0x3fef38 | (register, 0x4040, 8) = copy((const, 0x8, 8)) | (register, 0x4040, 8) | (const, 0x8, 8) | inferred |
| 495 | 0x3fef3c | branch((ram, 0x3fef9c, 1)) |  | (ram, 0x3fef9c, 1) | inferred |
| 496 | 0x3fef40 | (register, 0x4040, 8) = copy((const, 0x9, 8)) | (register, 0x4040, 8) | (const, 0x9, 8) | inferred |
| 497 | 0x3fef44 | branch((ram, 0x3fef9c, 1)) |  | (ram, 0x3fef9c, 1) | inferred |
| 498 | 0x3fef48 | (register, 0x4040, 8) = copy((const, 0xa, 8)) | (register, 0x4040, 8) | (const, 0xa, 8) | inferred |
| 499 | 0x3fef4c | branch((ram, 0x3fef9c, 1)) |  | (ram, 0x3fef9c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x3fec90\n0x3fecd4"]
    BB1["Block 1\n0x3fecd8\n0x3fecdc"]
    BB2["Block 2\n0x3fee38\n0x3fee40"]
    BB3["Block 3\n0x3fee44\n0x3fee48"]
    BB4["Block 4\n0x3fee4c\n0x3fee74"]
    BB5["Block 5\n0x3fece0\n0x3fece0"]
    BB6["Block 6\n0x3fece4\n0x3fece8"]
    BB7["Block 7\n0x3fecec\n0x3fecfc"]
    BB8["Block 8\n0x3fed00\n0x3fed10"]
    BB9["Block 9\n0x3fed14\n0x3fed14"]
    BB10["Block 10\n0x3fed18\n0x3fed28"]
    BB11["Block 11\n0x3fee78\n0x3fee80"]
    BB12["Block 12\n0x3fee84\n0x3fee88"]
    BB13["Block 13\n0x3fee54\n0x3fee94"]
    BB14["Block 14\n0x3fed2c\n0x3fed34"]
    BB15["Block 15\n0x3fed34\n0x3fed34"]
    BB16["Block 16\n0x3fed3c\n0x3fed44"]
    BB17["Block 17\n0x3fed48\n0x3fee08"]
    BB18["Block 18\n0x3fee98\n0x3feebc"]
    BB19["Block 19\n0x3fef90\n0x3fef94"]
    BB20["Block 20\n0x3fef88\n0x3fef8c"]
    BB21["Block 21\n0x3feec0\n0x3feec4"]
    BB22["Block 22\n0x3fee0c\n0x3fee2c"]
    BB23["Block 23\n0x3feec8\n0x3feed4"]
    BB24["Block 24\n0x3fef98\n0x3fef98"]
    BB25["Block 25\n0x3feed8\n0x3feee4"]
    BB26["Block 26\n0x3feee8\n0x3feeec"]
    BB27["Block 27\n0x3fef80\n0x3fef84"]
    BB28["Block 28\n0x3fef78\n0x3fef7c"]
    BB29["Block 29\n0x3fef70\n0x3fef74"]
    BB30["Block 30\n0x3fef68\n0x3fef6c"]
    BB31["Block 31\n0x3fef60\n0x3fef64"]
    BB32["Block 32\n0x3fef58\n0x3fef5c"]
    BB33["Block 33\n0x3fef50\n0x3fef54"]
    BB34["Block 34\n0x3fef48\n0x3fef4c"]
    BB35["Block 35\n0x3fef40\n0x3fef44"]
    BB36["Block 36\n0x3feef0\n0x3feef8"]
    BB37["Block 37\n0x3feefc\n0x3fef04"]
    BB38["Block 38\n0x3fef08\n0x3fef18"]
    BB39["Block 39\n0x3fef1c\n0x3fef20"]
    BB40["Block 40\n0x3fee54\n0x3fef2c"]
    BB41["Block 41\n0x3fef38\n0x3fef3c"]
    BB42["Block 42\n0x3fef30\n0x3fef34"]
    BB43["Block 43\n0x3fee30\n0x3fee34"]
    BB44["Block 44\n0x3fef9c\n0x3fefd4"]
    BB45["Block 45\n0x3ff01c\n0x3ff034"]
    BB46["Block 46\n0x3ff048\n0x3ff050"]
    BB47["Block 47\n0x3ff054\n0x3ff05c"]
    BB48["Block 48\n0x3ff038\n0x3ff038"]
    BB49["Block 49\n0x3ff038\n0x3ff038"]
    BB50["Block 50\n0x3ff038\n0x3ff03c"]
    BB51["Block 51\n0x3ff040\n0x3ff074"]
    BB52["Block 52\n0x3fee5c\n0x3fee74"]
    BB53["Block 53\n0x3fee5c\n0x3ff09c"]
    BB54["Block 54\n0x3ff044\n0x3ff060"]
    BB55["Block 55\n0x3fefd8\n0x3fefe0"]
    BB56["Block 56\n0x3fefe4\n0x3fefec"]
    BB57["Block 57\n0x3feff0\n0x3ff000"]
    BB58["Block 58\n0x3ff004\n0x3ff008"]
    BB59["Block 59\n0x3fee5c\n0x3ff018"]
    BB60["Block 60\n0x3ff0a0\n0x3ff0bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB40
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB40
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB15
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"switch case"| BB44
    BB18 -->|"switch case"| BB21
    BB18 -->|"switch case"| BB20
    BB18 -->|"switch case"| BB19
    BB18 -->|"switch case"| BB36
    BB19 -->|"fallthrough"| BB44
    BB20 -->|"fallthrough"| BB44
    BB21 -->|"fallthrough"| BB44
    BB22 -->|"switch case"| BB43
    BB22 -->|"switch case"| BB42
    BB22 -->|"switch case"| BB41
    BB22 -->|"switch case"| BB36
    BB22 -->|"switch case"| BB35
    BB22 -->|"switch case"| BB34
    BB22 -->|"switch case"| BB33
    BB22 -->|"switch case"| BB32
    BB22 -->|"switch case"| BB31
    BB22 -->|"switch case"| BB30
    BB22 -->|"switch case"| BB29
    BB22 -->|"switch case"| BB28
    BB22 -->|"switch case"| BB27
    BB22 -->|"switch case"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB44
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB36
    BB26 -->|"fallthrough"| BB44
    BB27 -->|"fallthrough"| BB44
    BB28 -->|"fallthrough"| BB44
    BB29 -->|"fallthrough"| BB44
    BB30 -->|"fallthrough"| BB44
    BB31 -->|"fallthrough"| BB44
    BB32 -->|"fallthrough"| BB44
    BB33 -->|"fallthrough"| BB44
    BB34 -->|"fallthrough"| BB44
    BB35 -->|"fallthrough"| BB44
    BB36 -->|"branch false"| BB60
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB55
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB54
    BB47 -->|"branch true"| BB50
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB47
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB59
    BB51 -->|"branch true"| BB59
    BB54 -->|"fallthrough"| BB46
    BB55 -->|"branch false"| BB60
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB56
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fec90 | 0x3fecd4 | 0 | 2 |
| 1 | 0x3fecd8 | 0x3fecdc | 1 | 2 |
| 2 | 0x3fee38 | 0x3fee40 | 2 | 2 |
| 3 | 0x3fee44 | 0x3fee48 | 1 | 1 |
| 4 | 0x3fee4c | 0x3fee74 | 2 | 0 |
| 5 | 0x3fece0 | 0x3fece0 | 1 | 2 |
| 6 | 0x3fece4 | 0x3fece8 | 1 | 2 |
| 7 | 0x3fecec | 0x3fecfc | 1 | 2 |
| 8 | 0x3fed00 | 0x3fed10 | 1 | 2 |
| 9 | 0x3fed14 | 0x3fed14 | 3 | 1 |
| 10 | 0x3fed18 | 0x3fed28 | 3 | 2 |
| 11 | 0x3fee78 | 0x3fee80 | 1 | 2 |
| 12 | 0x3fee84 | 0x3fee88 | 1 | 1 |
| 13 | 0x3fee54 | 0x3fee94 | 2 | 0 |
| 14 | 0x3fed2c | 0x3fed34 | 1 | 1 |
| 15 | 0x3fed34 | 0x3fed34 | 2 | 2 |
| 16 | 0x3fed3c | 0x3fed44 | 1 | 1 |
| 17 | 0x3fed48 | 0x3fee08 | 1 | 2 |
| 18 | 0x3fee98 | 0x3feebc | 1 | 5 |
| 19 | 0x3fef90 | 0x3fef94 | 1 | 1 |
| 20 | 0x3fef88 | 0x3fef8c | 1 | 1 |
| 21 | 0x3feec0 | 0x3feec4 | 1 | 1 |
| 22 | 0x3fee0c | 0x3fee2c | 1 | 14 |
| 23 | 0x3feec8 | 0x3feed4 | 1 | 2 |
| 24 | 0x3fef98 | 0x3fef98 | 1 | 1 |
| 25 | 0x3feed8 | 0x3feee4 | 1 | 2 |
| 26 | 0x3feee8 | 0x3feeec | 1 | 1 |
| 27 | 0x3fef80 | 0x3fef84 | 1 | 1 |
| 28 | 0x3fef78 | 0x3fef7c | 1 | 1 |
| 29 | 0x3fef70 | 0x3fef74 | 1 | 1 |
| 30 | 0x3fef68 | 0x3fef6c | 1 | 1 |
| 31 | 0x3fef60 | 0x3fef64 | 1 | 1 |
| 32 | 0x3fef58 | 0x3fef5c | 1 | 1 |
| 33 | 0x3fef50 | 0x3fef54 | 1 | 1 |
| 34 | 0x3fef48 | 0x3fef4c | 1 | 1 |
| 35 | 0x3fef40 | 0x3fef44 | 1 | 1 |
| 36 | 0x3feef0 | 0x3feef8 | 3 | 2 |
| 37 | 0x3feefc | 0x3fef04 | 2 | 2 |
| 38 | 0x3fef08 | 0x3fef18 | 1 | 2 |
| 39 | 0x3fef1c | 0x3fef20 | 1 | 1 |
| 40 | 0x3fee54 | 0x3fef2c | 2 | 0 |
| 41 | 0x3fef38 | 0x3fef3c | 1 | 1 |
| 42 | 0x3fef30 | 0x3fef34 | 1 | 1 |
| 43 | 0x3fee30 | 0x3fee34 | 1 | 1 |
| 44 | 0x3fef9c | 0x3fefd4 | 18 | 2 |
| 45 | 0x3ff01c | 0x3ff034 | 1 | 1 |
| 46 | 0x3ff048 | 0x3ff050 | 2 | 1 |
| 47 | 0x3ff054 | 0x3ff05c | 2 | 2 |
| 48 | 0x3ff038 | 0x3ff038 | 1 | 2 |
| 49 | 0x3ff038 | 0x3ff038 | 1 | 1 |
| 50 | 0x3ff038 | 0x3ff03c | 2 | 2 |
| 51 | 0x3ff040 | 0x3ff074 | 1 | 2 |
| 52 | 0x3fee5c | 0x3fee74 | 1 | 0 |
| 53 | 0x3fee5c | 0x3ff09c | 1 | 0 |
| 54 | 0x3ff044 | 0x3ff060 | 1 | 1 |
| 55 | 0x3fefd8 | 0x3fefe0 | 1 | 2 |
| 56 | 0x3fefe4 | 0x3fefec | 2 | 2 |
| 57 | 0x3feff0 | 0x3ff000 | 1 | 2 |
| 58 | 0x3ff004 | 0x3ff008 | 1 | 1 |
| 59 | 0x3fee5c | 0x3ff018 | 2 | 0 |
| 60 | 0x3ff0a0 | 0x3ff0bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 66 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x3fec90\n0x3fecd7"]
    BB1["Block 1\n0x3fecd8\n0x3fecdf"]
    BB2["Block 2\n0x3fece0\n0x3fece3"]
    BB3["Block 3\n0x3fece4\n0x3feceb"]
    BB4["Block 4\n0x3fecec\n0x3fecff"]
    BB5["Block 5\n0x3fed00\n0x3fed13"]
    BB6["Block 6\n0x3fed14\n0x3fed17"]
    BB7["Block 7\n0x3fed18\n0x3fed2b"]
    BB8["Block 8\n0x3fed2c\n0x3fed37"]
    BB9["Block 9\n0x3fed38\n0x3fed3b"]
    BB10["Block 10\n0x3fed3c\n0x3fed47"]
    BB11["Block 11\n0x3fed48\n0x3fee0b"]
    BB12["Block 12\n0x3fee0c\n0x3fee1b"]
    BB13["Block 13\n0x3fee1c\n0x3fee2b"]
    BB14["Block 14\n0x3fee2c\n0x3fee2f"]
    BB15["Block 15\n0x3fee30\n0x3fee37"]
    BB16["Block 16\n0x3fee38\n0x3fee43"]
    BB17["Block 17\n0x3fee44\n0x3fee4b"]
    BB18["Block 18\n0x3fee4c\n0x3fee53"]
    BB19["Block 19\n0x3fee54\n0x3fee5b"]
    BB20["Block 20\n0x3fee5c\n0x3fee77"]
    BB21["Block 21\n0x3fee78\n0x3fee83"]
    BB22["Block 22\n0x3fee84\n0x3fee8b"]
    BB23["Block 23\n0x3fee8c\n0x3fee97"]
    BB24["Block 24\n0x3fee98\n0x3feea7"]
    BB25["Block 25\n0x3feea8\n0x3feebb"]
    BB26["Block 26\n0x3feebc\n0x3feebf"]
    BB27["Block 27\n0x3feec0\n0x3feec7"]
    BB28["Block 28\n0x3feec8\n0x3feed7"]
    BB29["Block 29\n0x3feed8\n0x3feee7"]
    BB30["Block 30\n0x3feee8\n0x3feeef"]
    BB31["Block 31\n0x3feef0\n0x3feefb"]
    BB32["Block 32\n0x3feefc\n0x3fef07"]
    BB33["Block 33\n0x3fef08\n0x3fef1b"]
    BB34["Block 34\n0x3fef1c\n0x3fef23"]
    BB35["Block 35\n0x3fef24\n0x3fef2f"]
    BB36["Block 36\n0x3fef30\n0x3fef37"]
    BB37["Block 37\n0x3fef38\n0x3fef3f"]
    BB38["Block 38\n0x3fef40\n0x3fef47"]
    BB39["Block 39\n0x3fef48\n0x3fef4f"]
    BB40["Block 40\n0x3fef50\n0x3fef57"]
    BB41["Block 41\n0x3fef58\n0x3fef5f"]
    BB42["Block 42\n0x3fef60\n0x3fef67"]
    BB43["Block 43\n0x3fef68\n0x3fef6f"]
    BB44["Block 44\n0x3fef70\n0x3fef77"]
    BB45["Block 45\n0x3fef78\n0x3fef7f"]
    BB46["Block 46\n0x3fef80\n0x3fef87"]
    BB47["Block 47\n0x3fef88\n0x3fef8f"]
    BB48["Block 48\n0x3fef90\n0x3fef97"]
    BB49["Block 49\n0x3fef98\n0x3fef9b"]
    BB50["Block 50\n0x3fef9c\n0x3fefd7"]
    BB51["Block 51\n0x3fefd8\n0x3fefe3"]
    BB52["Block 52\n0x3fefe4\n0x3fefef"]
    BB53["Block 53\n0x3feff0\n0x3ff003"]
    BB54["Block 54\n0x3ff004\n0x3ff00b"]
    BB55["Block 55\n0x3ff00c\n0x3ff01b"]
    BB56["Block 56\n0x3ff01c\n0x3ff037"]
    BB57["Block 57\n0x3ff038\n0x3ff03f"]
    BB58["Block 58\n0x3ff040\n0x3ff043"]
    BB59["Block 59\n0x3ff044\n0x3ff047"]
    BB60["Block 60\n0x3ff048\n0x3ff053"]
    BB61["Block 61\n0x3ff054\n0x3ff05f"]
    BB62["Block 62\n0x3ff060\n0x3ff063"]
    BB63["Block 63\n0x3ff064\n0x3ff077"]
    BB64["Block 64\n0x3ff078\n0x3ff09f"]
    BB65["Block 65\n0x3ff0a0\n0x3ff0bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB28
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"COMPUTED JUMP"| BB15
    BB14 -->|"COMPUTED JUMP"| BB36
    BB14 -->|"COMPUTED JUMP"| BB37
    BB14 -->|"COMPUTED JUMP"| BB31
    BB14 -->|"COMPUTED JUMP"| BB38
    BB14 -->|"COMPUTED JUMP"| BB39
    BB14 -->|"COMPUTED JUMP"| BB40
    BB14 -->|"COMPUTED JUMP"| BB41
    BB14 -->|"COMPUTED JUMP"| BB42
    BB14 -->|"COMPUTED JUMP"| BB43
    BB14 -->|"COMPUTED JUMP"| BB44
    BB14 -->|"COMPUTED JUMP"| BB45
    BB14 -->|"COMPUTED JUMP"| BB46
    BB15 -->|"UNCONDITIONAL JUMP"| BB50
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB19
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"COMPUTED JUMP"| BB50
    BB26 -->|"COMPUTED JUMP"| BB27
    BB26 -->|"COMPUTED JUMP"| BB47
    BB26 -->|"COMPUTED JUMP"| BB48
    BB27 -->|"UNCONDITIONAL JUMP"| BB50
    BB28 -->|"CONDITIONAL JUMP"| BB49
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB50
    BB31 -->|"CONDITIONAL JUMP"| BB65
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB19
    BB36 -->|"UNCONDITIONAL JUMP"| BB50
    BB37 -->|"UNCONDITIONAL JUMP"| BB50
    BB38 -->|"UNCONDITIONAL JUMP"| BB50
    BB39 -->|"UNCONDITIONAL JUMP"| BB50
    BB40 -->|"UNCONDITIONAL JUMP"| BB50
    BB41 -->|"UNCONDITIONAL JUMP"| BB50
    BB42 -->|"UNCONDITIONAL JUMP"| BB50
    BB43 -->|"UNCONDITIONAL JUMP"| BB50
    BB44 -->|"UNCONDITIONAL JUMP"| BB50
    BB45 -->|"UNCONDITIONAL JUMP"| BB50
    BB46 -->|"UNCONDITIONAL JUMP"| BB50
    BB47 -->|"UNCONDITIONAL JUMP"| BB50
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB56
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB65
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB20
    BB56 -->|"UNCONDITIONAL JUMP"| BB60
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB63
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB57
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB59
    BB63 -->|"CONDITIONAL JUMP"| BB20
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fec90 | 0x3fecd7 | 18 |
| 1 | 0x3fecd8 | 0x3fecdf | 2 |
| 2 | 0x3fece0 | 0x3fece3 | 1 |
| 3 | 0x3fece4 | 0x3feceb | 2 |
| 4 | 0x3fecec | 0x3fecff | 5 |
| 5 | 0x3fed00 | 0x3fed13 | 5 |
| 6 | 0x3fed14 | 0x3fed17 | 1 |
| 7 | 0x3fed18 | 0x3fed2b | 5 |
| 8 | 0x3fed2c | 0x3fed37 | 3 |
| 9 | 0x3fed38 | 0x3fed3b | 1 |
| 10 | 0x3fed3c | 0x3fed47 | 3 |
| 11 | 0x3fed48 | 0x3fee0b | 49 |
| 12 | 0x3fee0c | 0x3fee1b | 4 |
| 13 | 0x3fee1c | 0x3fee2b | 4 |
| 14 | 0x3fee2c | 0x3fee2f | 1 |
| 15 | 0x3fee30 | 0x3fee37 | 2 |
| 16 | 0x3fee38 | 0x3fee43 | 3 |
| 17 | 0x3fee44 | 0x3fee4b | 2 |
| 18 | 0x3fee4c | 0x3fee53 | 2 |
| 19 | 0x3fee54 | 0x3fee5b | 2 |
| 20 | 0x3fee5c | 0x3fee77 | 7 |
| 21 | 0x3fee78 | 0x3fee83 | 3 |
| 22 | 0x3fee84 | 0x3fee8b | 2 |
| 23 | 0x3fee8c | 0x3fee97 | 3 |
| 24 | 0x3fee98 | 0x3feea7 | 4 |
| 25 | 0x3feea8 | 0x3feebb | 5 |
| 26 | 0x3feebc | 0x3feebf | 1 |
| 27 | 0x3feec0 | 0x3feec7 | 2 |
| 28 | 0x3feec8 | 0x3feed7 | 4 |
| 29 | 0x3feed8 | 0x3feee7 | 4 |
| 30 | 0x3feee8 | 0x3feeef | 2 |
| 31 | 0x3feef0 | 0x3feefb | 3 |
| 32 | 0x3feefc | 0x3fef07 | 3 |
| 33 | 0x3fef08 | 0x3fef1b | 5 |
| 34 | 0x3fef1c | 0x3fef23 | 2 |
| 35 | 0x3fef24 | 0x3fef2f | 3 |
| 36 | 0x3fef30 | 0x3fef37 | 2 |
| 37 | 0x3fef38 | 0x3fef3f | 2 |
| 38 | 0x3fef40 | 0x3fef47 | 2 |
| 39 | 0x3fef48 | 0x3fef4f | 2 |
| 40 | 0x3fef50 | 0x3fef57 | 2 |
| 41 | 0x3fef58 | 0x3fef5f | 2 |
| 42 | 0x3fef60 | 0x3fef67 | 2 |
| 43 | 0x3fef68 | 0x3fef6f | 2 |
| 44 | 0x3fef70 | 0x3fef77 | 2 |
| 45 | 0x3fef78 | 0x3fef7f | 2 |
| 46 | 0x3fef80 | 0x3fef87 | 2 |
| 47 | 0x3fef88 | 0x3fef8f | 2 |
| 48 | 0x3fef90 | 0x3fef97 | 2 |
| 49 | 0x3fef98 | 0x3fef9b | 1 |
| 50 | 0x3fef9c | 0x3fefd7 | 15 |
| 51 | 0x3fefd8 | 0x3fefe3 | 3 |
| 52 | 0x3fefe4 | 0x3fefef | 3 |
| 53 | 0x3feff0 | 0x3ff003 | 5 |
| 54 | 0x3ff004 | 0x3ff00b | 2 |
| 55 | 0x3ff00c | 0x3ff01b | 4 |
| 56 | 0x3ff01c | 0x3ff037 | 7 |
| 57 | 0x3ff038 | 0x3ff03f | 2 |
| 58 | 0x3ff040 | 0x3ff043 | 1 |
| 59 | 0x3ff044 | 0x3ff047 | 1 |
| 60 | 0x3ff048 | 0x3ff053 | 3 |
| 61 | 0x3ff054 | 0x3ff05f | 3 |
| 62 | 0x3ff060 | 0x3ff063 | 1 |
| 63 | 0x3ff064 | 0x3ff077 | 5 |
| 64 | 0x3ff078 | 0x3ff09f | 10 |
| 65 | 0x3ff0a0 | 0x3ff0bf | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 17 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 22 | 27 |
| 22 | 28 |
| 22 | 29 |
| 22 | 30 |
| 22 | 31 |
| 22 | 32 |
| 22 | 33 |
| 22 | 34 |
| 22 | 35 |
| 17 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 10 | 40 |
| 22 | 41 |
| 22 | 42 |
| 22 | 43 |
| 17 | 44 |
| 44 | 45 |
| 50 | 51 |
| 47 | 54 |
| 44 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 17 | 60 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 18 | — | 5 | 0..4 | 44, 21, 20, 19, 36 | out_edges=5 |
| cfg_multiway | 22 | — | 14 | 0..13 | 43, 42, 41, 36, 35, 34, 33, 32, 31, 30, 29, 28, 27, 23 | out_edges=14 |
| indirect_branch | 22 | 0x3fee2c | None | unknown |  | branchind_only |
| indirect_branch | 18 | 0x3feebc | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deviceName | ALCchar * |
| parameter | frequency | typedef ALCuint uint |
| parameter | format | typedef ALCenum int |
| parameter | samples | typedef ALCsizei int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ce40, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x100005fb, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3f951c, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0x1000056b, 8) |
| global_write | addr: (unique, 0x1000057b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001dc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| global_write | addr: (unique, 0x1000058b, 8) |
| global_write | addr: (unique, 0x1000059b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000264, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    alcCaptureOpenDevice["alcCaptureOpenDevice"]
    pthread_once_callee["pthread_once"]
    alcCaptureOpenDevice -->|"call"| pthread_once_callee
    strcasecmp_callee["strcasecmp"]
    alcCaptureOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcCaptureOpenDevice -->|"call"| strcasecmp_callee
    malloc_callee["malloc"]
    alcCaptureOpenDevice -->|"call"| malloc_callee
    memset_callee["memset"]
    alcCaptureOpenDevice -->|"call"| memset_callee
    InitializeCriticalSection_callee["InitializeCriticalSection"]
    alcCaptureOpenDevice -->|"call"| InitializeCriticalSection_callee
    raise_callee["raise"]
    alcCaptureOpenDevice -->|"call"| raise_callee
    raise_callee["raise"]
    alcCaptureOpenDevice -->|"call"| raise_callee
    pthread_mutex_destroy_callee["pthread_mutex_destroy"]
    alcCaptureOpenDevice -->|"call"| pthread_mutex_destroy_callee
    free_callee["free"]
    alcCaptureOpenDevice -->|"call"| free_callee
    raise_callee["raise"]
    alcCaptureOpenDevice -->|"call"| raise_callee
    None_callee[""]
    alcCaptureOpenDevice --->|"indirect"| None_callee
    pthread_mutex_destroy_callee["pthread_mutex_destroy"]
    alcCaptureOpenDevice -->|"call"| pthread_mutex_destroy_callee
    free_callee["free"]
    alcCaptureOpenDevice -->|"call"| free_callee
    raise_callee["raise"]
    alcCaptureOpenDevice -->|"call"| raise_callee
    None_callee[""]
    alcCaptureOpenDevice -->|"call"| None_callee
    None_callee[""]
    alcCaptureOpenDevice -->|"call"| None_callee
    None_callee[""]
    alcCaptureOpenDevice -->|"call"| None_callee
    al_print_callee["al_print"]
    alcCaptureOpenDevice -->|"call"| al_print_callee
    __assert2_callee["__assert2"]
    alcCaptureOpenDevice -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_once` | `<EXTERNAL>` | `0x32ce40` | `0x3fecc8` | No | Yes | pthread_once |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fecf8` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fed0c` | No | Yes | strcasecmp |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3fed20` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3fed58` | No | Yes | memset |
| `InitializeCriticalSection` | `—` | `0x3f951c` | `0x3fed90` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fee48` | No | Yes | raise |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fee88` | No | Yes | raise |
| `pthread_mutex_destroy` | `<EXTERNAL>` | `0x32f860` | `0x3feef4` | No | Yes | pthread_mutex_destroy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3fef0c` | No | Yes | free |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fef20` | No | Yes | raise |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3fefcc` | Yes | No |  |
| `pthread_mutex_destroy` | `<EXTERNAL>` | `0x32f860` | `0x3fefdc` | No | Yes | pthread_mutex_destroy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3feff4` | No | Yes | free |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ff008` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ff038` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ff038` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3ff044` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3ff098` | No | No |  |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3ff0bc` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922d78` | — | — | DATA | No | Yes |
| `0x86c4c0` | — | — | INDIRECTION | No | Yes |
| `0x89df78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | alcCaptureOpenDevice | — | WRITE | Yes | Yes |
