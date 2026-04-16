# Function: `alGenSources`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408b94` |
| **Signature** | `void alGenSources(ALsizei n, ALuint * sources)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 263 |
| **Body Range** | `0x408b94` .. `0x408faf` |

## Function Metadata

**Comment:**

alSource.c:1225
DWARF DIE: 21bf85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x408b94
 * Signature: void alGenSources(ALsizei n, ALuint * sources)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: NewThunkEntry @ 0x3ec114 | (global)
 * CALLEE: InsertUIntMapEntry @ 0x3ec45c | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: alDeleteSources @ 0x408fb0 | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALuint * | ALuint
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1225
   DWARF DIE: 21bf85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGenSources(ALsizei n,ALuint *sources)

{
  ALenum *pAVar1;
  ALenum *pAVar2;
  ALuint *index;
  char cVar3;
  bool bVar4;
  RefCount RVar5;
  ALenum AVar6;
  ALCcontext *context;
  char *pcVar7;
  ALenum AVar8;
  long lVar9;
  char *__s;
  ALuint key;
  
                    /* Unresolved local var: ALsizei cur@[???]
                       Unresolved local var: ALCcontext * Context@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
  pAVar2 = &context->LastError;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???] */
  do {
    if (n < 0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      goto LAB_00408f94;
    }
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: ALenum err@[???] */
    if (n < 1) goto LAB_00408f50;
    lVar9 = 0;
    while( true ) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: ALsource * source@[???]
                       Begin: inline void * al_calloc(size_t alignment, size_t size)
                       Begin: inline void * al_malloc(size_t alignment, size_t size)
                       Unresolved local var: char * ret@[???] */
      pcVar7 = malloc(0x59f0);
      if (pcVar7 == (char *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        goto LAB_00408f1c;
      }
      *pcVar7 = '\0';
      while (__s = pcVar7 + 1, ((ulong)__s & 0xf) != 0) {
        *__s = 'U';
        pcVar7 = __s;
      }
      memset(__s,0,0x59e0);
                    /* Begin: inline ALvoid InitSourceParams(ALsource * Source) */
      pcVar7[0x15] = '\0';
      pcVar7[0x16] = '\0';
      pcVar7[0x17] = -0x4c;
      pcVar7[0x18] = 'C';
      pcVar7[0x19] = '\0';
      pcVar7[0x1a] = '\0';
      pcVar7[0x1b] = -0x4c;
      pcVar7[0x1c] = 'C';
      __s[0] = '\0';
      __s[1] = '\0';
      __s[2] = -0x80;
      __s[3] = '?';
      pcVar7[0x29] = '\0';
      pcVar7[0x2a] = '\0';
      pcVar7[0x2b] = '\0';
      pcVar7[0x2c] = '\0';
      pcVar7[0x2d] = '\0';
      pcVar7[0x2e] = '\0';
      pcVar7[0x2f] = '\0';
      pcVar7[0x30] = '\0';
      pcVar7[0x31] = '\0';
      pcVar7[0x32] = '\0';
      pcVar7[0x33] = '\0';
      pcVar7[0x34] = '\0';
      pcVar7[0x41] = '\0';
      pcVar7[0x42] = '\0';
      pcVar7[0x43] = '\0';
      pcVar7[0x44] = '\0';
      pcVar7[0x45] = '\0';
      pcVar7[0x46] = '\0';
      pcVar7[0x47] = '\0';
      pcVar7[0x48] = '\0';
      pcVar7[0x49] = '\0';
      pcVar7[0x4a] = '\0';
      pcVar7[0x4b] = '\0';
      pcVar7[0x4c] = '\0';
      pcVar7[0x35] = '\0';
      pcVar7[0x36] = '\0';
      pcVar7[0x37] = '\0';
      pcVar7[0x38] = '\0';
      pcVar7[0x39] = '\0';
      pcVar7[0x3a] = '\0';
      pcVar7[0x3b] = '\0';
      pcVar7[0x3c] = '\0';
      pcVar7[0x3d] = '\0';
      pcVar7[0x3e] = '\0';
      pcVar7[0x3f] = '\0';
      pcVar7[0x40] = '\0';
      pcVar7[0x1d] = '\0';
      pcVar7[0x1e] = '\0';
      pcVar7[0x1f] = -0x80;
      pcVar7[0x20] = '?';
      pcVar7[0x21] = -1;
      pcVar7[0x22] = -1;
      pcVar7[0x23] = '\x7f';
      pcVar7[0x24] = '\x7f';
      pcVar7[0x25] = '\0';
      pcVar7[0x26] = '\0';
      pcVar7[0x27] = -0x80;
      pcVar7[0x28] = '?';
      pcVar7[0x4e] = '\0';
      pcVar7[5] = '\0';
      pcVar7[6] = '\0';
      pcVar7[7] = -0x80;
      pcVar7[8] = '?';
      pcVar7[0xd] = '\0';
      pcVar7[0xe] = '\0';
      pcVar7[0xf] = '\0';
      pcVar7[0x10] = '\0';
      pcVar7[0x11] = '\0';
      pcVar7[0x12] = '\0';
      pcVar7[0x13] = -0x80;
      pcVar7[0x14] = '?';
      pcVar7[9] = '\0';
      pcVar7[10] = '\0';
      pcVar7[0xb] = '\0';
      pcVar7[0xc] = '\0';
      pcVar7[0x59] = '\0';
      pcVar7[0x5a] = '\0';
      pcVar7[0x5b] = -0x80;
      pcVar7[0x5c] = '?';
      pcVar7[0x56] = '\x01';
      pcVar7[0x57] = '\x01';
      pcVar7[0x58] = '\x01';
      pcVar7[0x5d] = '\0';
      pcVar7[0x5e] = '\0';
      pcVar7[0x5f] = '\0';
      pcVar7[0x60] = '\0';
      pcVar7[0x61] = '\0';
      pcVar7[0x62] = '\0';
      pcVar7[99] = '\0';
      pcVar7[100] = '\0';
      pcVar7[0x65] = '\0';
      pcVar7[0x66] = '\0';
      pcVar7[0x67] = -0x80;
      pcVar7[0x68] = '?';
      pcVar7[0x55] = '\0';
      pcVar7[0x51] = '\x02';
      pcVar7[0x52] = -0x30;
      pcVar7[0x53] = '\0';
      pcVar7[0x54] = '\0';
      *(Resampler *)(pcVar7 + 0x69) = DefaultResampler;
      pcVar7[0x81] = '\x11';
      pcVar7[0x82] = '\x10';
      pcVar7[0x83] = '\0';
      pcVar7[0x84] = '\0';
      pcVar7[0x85] = '\0';
      pcVar7[0x86] = '\0';
      pcVar7[0x87] = '\0';
      pcVar7[0x88] = '\0';
      pcVar7[0x7d] = '0';
      pcVar7[0x7e] = '\x10';
      pcVar7[0x7f] = '\0';
      pcVar7[0x80] = '\0';
      pcVar7[0x71] = '\0';
      pcVar7[0x72] = '\0';
      pcVar7[0x73] = '\0';
      pcVar7[0x74] = '\0';
      pcVar7[0x75] = '\0';
      pcVar7[0x76] = '\0';
      pcVar7[0x77] = -0x10;
      pcVar7[0x78] = -0x41;
      pcVar7[0xa9] = '\0';
      pcVar7[0xaa] = '\0';
      pcVar7[0xab] = -0x80;
      pcVar7[0xac] = '?';
      pcVar7[0xad] = '\0';
      pcVar7[0xae] = '\0';
      pcVar7[0xaf] = -0x80;
      pcVar7[0xb0] = '?';
      pcVar7[0xb9] = '\0';
      pcVar7[0xba] = '\0';
      pcVar7[0xbb] = -0x80;
      pcVar7[0xbc] = '?';
      pcVar7[0xbd] = '\0';
      pcVar7[0xbe] = '\0';
      pcVar7[0xbf] = -0x80;
      pcVar7[0xc0] = '?';
      pcVar7[0xc9] = '\0';
      pcVar7[0xca] = '\0';
      pcVar7[0xcb] = -0x80;
      pcVar7[0xcc] = '?';
      pcVar7[0xcd] = '\0';
      pcVar7[0xce] = '\0';
      pcVar7[0xcf] = -0x80;
      pcVar7[0xd0] = '?';
      pcVar7[0xd9] = '\0';
      pcVar7[0xda] = '\0';
      pcVar7[0xdb] = -0x80;
      pcVar7[0xdc] = '?';
      pcVar7[0xdd] = '\0';
      pcVar7[0xde] = '\0';
      pcVar7[0xdf] = -0x80;
      pcVar7[0xe0] = '?';
      pcVar7[0xe9] = '\0';
      pcVar7[0xea] = '\0';
      pcVar7[0xeb] = -0x80;
      pcVar7[0xec] = '?';
      pcVar7[0xed] = '\0';
      pcVar7[0xee] = '\0';
      pcVar7[0xef] = -0x80;
      pcVar7[0xf0] = '?';
      pcVar7[0x59c1] = '\x01';
      pcVar7[0x59c2] = '\0';
      pcVar7[0x59c3] = '\0';
      pcVar7[0x59c4] = '\0';
      index = (ALuint *)(pcVar7 + 0x59d1);
      pcVar7[0xf1] = '\0';
      pcVar7[0xf5] = '\0';
      pcVar7[0xf6] = '\0';
      pcVar7[0xf7] = '\0';
      pcVar7[0xf8] = '\0';
      AVar6 = NewThunkEntry(index);
      key = *index;
      if (AVar6 != 0) break;
      AVar6 = InsertUIntMapEntry(&context->SourceMap,key,__s);
      key = *index;
      if (AVar6 != 0) break;
      sources[lVar9] = key;
      lVar9 = lVar9 + 1;
      if (n <= lVar9) goto LAB_00408f50;
    }
    do {
                    /* Begin: inline void FreeThunkEntry(ALuint index)
                       Begin: inline void ReadLock(RWLock * lock)
                       Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      AVar8 = ThunkLock.read_entry_lock;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
      if (bVar4) {
        ThunkLock.read_entry_lock = 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    while (AVar8 == 1) {
      sched_yield();
      do {
        AVar8 = ThunkLock.read_entry_lock;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
        if (bVar4) {
          ThunkLock.read_entry_lock = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      AVar8 = ThunkLock.read_lock;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
      if (bVar4) {
        ThunkLock.read_lock = 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    while (AVar8 == 1) {
      sched_yield();
      do {
        AVar8 = ThunkLock.read_lock;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
        if (bVar4) {
          ThunkLock.read_lock = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
      RVar5 = ThunkLock.read_count;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x9b4600,0x10);
      if (bVar4) {
        cVar3 = ExclusiveMonitorsStatus();
        ThunkLock.read_count = ThunkLock.read_count + 1;
      }
    } while (cVar3 != '\0');
    if (RVar5 == 0) {
      do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        AVar8 = ThunkLock.write_lock;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
        if (bVar4) {
          ThunkLock.write_lock = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      while (AVar8 == 1) {
        sched_yield();
        do {
          AVar8 = ThunkLock.write_lock;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
          if (bVar4) {
            ThunkLock.write_lock = 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
    }
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
      if (bVar4) {
        ThunkLock.read_lock = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
      if (bVar4) {
        ThunkLock.read_entry_lock = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (key - 1 < ThunkArraySize) {
      pAVar1 = ThunkArray + (key - 1);
      do {
                    /* Begin: inline int ExchangeInt(int * ptr, int newval) */
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar4) {
          *pAVar1 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    do {
                    /* Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
      RVar5 = ThunkLock.read_count - 1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x9b4600,0x10);
      if (bVar4) {
        cVar3 = ExclusiveMonitorsStatus();
        ThunkLock.read_count = RVar5;
      }
    } while (cVar3 != '\0');
    if (RVar5 == 0) {
      do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
        if (bVar4) {
          ThunkLock.write_lock = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    memset(__s,0,0x59e0);
    do {
                    /* Begin: inline void al_free(void * ptr)
                       Begin: lexical_block_0_0_0_3_0
                       Unresolved local var: char * finder@[???] */
      __s = __s + -1;
    } while (*__s == 'U');
    free(__s);
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar2 != 0) {
        ClearExclusiveLocal();
        break;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar4) {
        *pAVar2 = AVar6;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  } while (AVar6 == 0);
  goto joined_r0x00408f40;
  while( true ) {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar4) {
      *pAVar2 = 0xa003;
      cVar3 = ExclusiveMonitorsStatus();
    }
    if (cVar3 == '\0') break;
LAB_00408f94:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar2 != 0) {
      ClearExclusiveLocal();
      break;
    }
  }
  goto LAB_00408f50;
  while( true ) {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar4) {
      *pAVar2 = 0xa005;
      cVar3 = ExclusiveMonitorsStatus();
    }
    if (cVar3 == '\0') break;
LAB_00408f1c:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar2 != 0) {
      ClearExclusiveLocal();
      break;
    }
  }
joined_r0x00408f40:
  if (0 < (int)lVar9) {
    alDeleteSources((int)lVar9,sources);
  }
LAB_00408f50:
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x408bbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x408bbc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x408bbc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x408bbc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x408bbc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x408bbc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x408bbc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x408bbc` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x408bbc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x408bc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x408bc0` | **CBRANCH** | `` | `(ram, 0x408edc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x408bc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x408bd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x408bdc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x408bf8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 15 | `0x408bf8` | **CBRANCH** | `` | `(ram, 0x408f74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x408bf8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x408bf8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x408bf8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x408bf8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x408bf8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x408bf8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x408bf8` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x408bf8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x408c00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 25 | `0x408c00` | **CBRANCH** | `` | `(ram, 0x408f50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x408c04` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x408c08` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x408c08` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x408c08` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x408c08` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x408c08` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x408c08` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x408c08` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x408c08` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x408c08` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x408c0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x59f0, 8)` | Direct function call |
| 37 | `0x408c0c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x408c0c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x408c0c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x408c0c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x408c0c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x408c0c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x408c0c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x408c0c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x408c14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x408c14` | **CBRANCH** | `` | `(ram, 0x408efc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x408c14` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x408c18` | **PTRADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000106, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x408c18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x408c18` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x408c18` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x408c18` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x408c18` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x408c18` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x408c18` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x408c18` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x408c18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x408c1c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100006b0, 8), (const, 0xf, 8)` | Bitwise AND |
| 59 | `0x408c1c` | **CAST** | `(unique, 0x100006b0, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 60 | `0x408c20` | **INT_NOTEQUAL** | `(unique, 0x100000e9, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x408c20` | **CBRANCH** | `` | `(ram, 0x408c30, 1), (unique, 0x100000e9, 1)` | Conditional branch based on boolean condition |
| 62 | `0x408c20` | **MULTIEQUAL** | `(unique, 0x100000ea, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x408c20` | **MULTIEQUAL** | `(unique, 0x100000ee, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x408c20` | **MULTIEQUAL** | `(unique, 0x100000f2, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x408c20` | **MULTIEQUAL** | `(unique, 0x100000f6, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x408c20` | **MULTIEQUAL** | `(unique, 0x100000fa, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x408c20` | **MULTIEQUAL** | `(unique, 0x100000fe, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x408c20` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x408c20` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x408c20` | **MULTIEQUAL** | `(unique, 0x10000106, 8)` | `(unique, 0x1000069e, 8), (unique, 0x100006a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x408c20` | **COPY** | `(unique, 0x1000069e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 72 | `0x408c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x55, 1)` | Store value to memory address |
| 73 | `0x408c24` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(unique, 0x100000ea, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x408c24` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(unique, 0x100000ee, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x408c24` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(unique, 0x100000f2, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x408c24` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(unique, 0x100000f6, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x408c24` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(unique, 0x100000fa, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x408c24` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(unique, 0x100000fe, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x408c24` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x408c24` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x408c2c` | **COPY** | `(unique, 0x100006a6, 8)` | `(unique, 0x100000e1, 8)` | Direct copy/assignment of a value |
| 82 | `0x408c3c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100000e1, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 83 | `0x408c3c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(unique, 0x100000ea, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x408c3c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(unique, 0x100000ee, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x408c3c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(unique, 0x100000f2, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x408c3c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(unique, 0x100000f6, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x408c3c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(unique, 0x100000fa, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x408c3c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(unique, 0x100000fe, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x408c3c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x408c3c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x408c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x408c44` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x408c44` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x408c44` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x408c44` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x408c44` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x408c44` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x408c44` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x408c44` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x408c44` | **PTRADD** | `(unique, 0x10000152, 8)` | `(unique, 0x10000106, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x408c44` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000106, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x408c44` | **PTRADD** | `(unique, 0x10000162, 8)` | `(unique, 0x10000106, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x408c44` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000106, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x408c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x408c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0xb4, 1)` | Store value to memory address |
| 106 | `0x408c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x43, 1)` | Store value to memory address |
| 107 | `0x408c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 1)` | Store value to memory address |
| 108 | `0x408c48` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x408c48` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x408c48` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x408c48` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x408c48` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x408c48` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x408c48` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x408c48` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x408c48` | **PTRADD** | `(unique, 0x10000172, 8)` | `(unique, 0x10000106, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x408c48` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000106, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x408c48` | **PTRADD** | `(unique, 0x10000182, 8)` | `(unique, 0x10000106, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x408c48` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000106, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x408c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 1)` | Store value to memory address |
| 121 | `0x408c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0xb4, 1)` | Store value to memory address |
| 122 | `0x408c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x43, 1)` | Store value to memory address |
| 123 | `0x408c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x408c50` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x408c50` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x408c50` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x408c50` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x408c50` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x408c50` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x408c50` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x408c50` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x408c50` | **PTRADD** | `(unique, 0x10000192, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x408c50` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x408c50` | **PTRADD** | `(unique, 0x100001a2, 8)` | `(unique, 0x100000e1, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x408c50` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100000e1, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x408c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 1)` | Store value to memory address |
| 137 | `0x408c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x80, 1)` | Store value to memory address |
| 138 | `0x408c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x3f, 1)` | Store value to memory address |
| 139 | `0x408c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 140 | `0x408c54` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x408c54` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x408c54` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x408c54` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x408c54` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x408c54` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x408c54` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x408c54` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x408c54` | **PTRADD** | `(unique, 0x100001b2, 8)` | `(unique, 0x10000106, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x408c54` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000106, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x408c54` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x10000106, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x408c54` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x10000106, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x408c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 153 | `0x408c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 1)` | Store value to memory address |
| 154 | `0x408c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x0, 1)` | Store value to memory address |
| 155 | `0x408c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 156 | `0x408c58` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x408c58` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x408c58` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x408c58` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x408c58` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x408c58` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x408c58` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x408c58` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x408c58` | **PTRADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x10000106, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x408c58` | **PTRADD** | `(unique, 0x100001da, 8)` | `(unique, 0x10000106, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x408c58` | **PTRADD** | `(unique, 0x100001e2, 8)` | `(unique, 0x10000106, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x408c58` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x10000106, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x408c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x0, 1)` | Store value to memory address |
| 169 | `0x408c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 1)` | Store value to memory address |
| 170 | `0x408c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 171 | `0x408c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 1)` | Store value to memory address |
| 172 | `0x408c5c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x408c5c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x408c5c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x408c5c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x408c5c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x408c5c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x408c5c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x408c5c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x408c5c` | **PTRADD** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000106, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x408c5c` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x10000106, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x408c5c` | **PTRADD** | `(unique, 0x10000202, 8)` | `(unique, 0x10000106, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x408c5c` | **PTRADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000106, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x408c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 1)` | Store value to memory address |
| 185 | `0x408c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 1)` | Store value to memory address |
| 186 | `0x408c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 1)` | Store value to memory address |
| 187 | `0x408c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 1)` | Store value to memory address |
| 188 | `0x408c60` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x408c60` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x408c60` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x408c60` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x408c60` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x408c60` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x408c60` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x408c60` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x408c60` | **PTRADD** | `(unique, 0x10000212, 8)` | `(unique, 0x10000106, 8), (const, 0x41, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x408c60` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000106, 8), (const, 0x42, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x408c60` | **PTRADD** | `(unique, 0x10000222, 8)` | `(unique, 0x10000106, 8), (const, 0x43, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x408c60` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000106, 8), (const, 0x44, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x408c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x0, 1)` | Store value to memory address |
| 201 | `0x408c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000222, 8), (const, 0x0, 1)` | Store value to memory address |
| 202 | `0x408c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x0, 1)` | Store value to memory address |
| 203 | `0x408c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000232, 8), (const, 0x0, 1)` | Store value to memory address |
| 204 | `0x408c64` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x408c64` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x408c64` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x408c64` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x408c64` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x408c64` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x408c64` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x408c64` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x408c64` | **PTRADD** | `(unique, 0x10000232, 8)` | `(unique, 0x10000106, 8), (const, 0x45, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x408c64` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000106, 8), (const, 0x46, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x408c64` | **PTRADD** | `(unique, 0x10000242, 8)` | `(unique, 0x10000106, 8), (const, 0x47, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x408c64` | **PTRADD** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000106, 8), (const, 0x48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x408c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 1)` | Store value to memory address |
| 217 | `0x408c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 1)` | Store value to memory address |
| 218 | `0x408c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8), (const, 0x0, 1)` | Store value to memory address |
| 219 | `0x408c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0x0, 1)` | Store value to memory address |
| 220 | `0x408c68` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x408c68` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x408c68` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x408c68` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x408c68` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x408c68` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x408c68` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x408c68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x408c68` | **PTRADD** | `(unique, 0x10000252, 8)` | `(unique, 0x10000106, 8), (const, 0x49, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x408c68` | **PTRADD** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000106, 8), (const, 0x4a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x408c68` | **PTRADD** | `(unique, 0x10000262, 8)` | `(unique, 0x10000106, 8), (const, 0x4b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x408c68` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000106, 8), (const, 0x4c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x408c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 1)` | Store value to memory address |
| 233 | `0x408c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 1)` | Store value to memory address |
| 234 | `0x408c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 1)` | Store value to memory address |
| 235 | `0x408c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 1)` | Store value to memory address |
| 236 | `0x408c6c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x408c6c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x408c6c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x408c6c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x408c6c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x408c6c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x408c6c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x408c6c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x408c6c` | **PTRADD** | `(unique, 0x10000272, 8)` | `(unique, 0x10000106, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x408c6c` | **PTRADD** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000106, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x408c6c` | **PTRADD** | `(unique, 0x10000282, 8)` | `(unique, 0x10000106, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x408c6c` | **PTRADD** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000106, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x408c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 1)` | Store value to memory address |
| 249 | `0x408c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000282, 8), (const, 0x0, 1)` | Store value to memory address |
| 250 | `0x408c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 1)` | Store value to memory address |
| 251 | `0x408c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000292, 8), (const, 0x0, 1)` | Store value to memory address |
| 252 | `0x408c70` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x408c70` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x408c70` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x408c70` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x408c70` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x408c70` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x408c70` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x408c70` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x408c70` | **PTRADD** | `(unique, 0x10000292, 8)` | `(unique, 0x10000106, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x408c70` | **PTRADD** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000106, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x408c70` | **PTRADD** | `(unique, 0x100002a2, 8)` | `(unique, 0x10000106, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x408c70` | **PTRADD** | `(unique, 0x100002aa, 8)` | `(unique, 0x10000106, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x408c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 1)` | Store value to memory address |
| 265 | `0x408c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0x0, 1)` | Store value to memory address |
| 266 | `0x408c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 267 | `0x408c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 268 | `0x408c74` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x408c74` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x408c74` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x408c74` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x408c74` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x408c74` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x408c74` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x408c74` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x408c74` | **PTRADD** | `(unique, 0x100002b2, 8)` | `(unique, 0x10000106, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x408c74` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(unique, 0x10000106, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x408c74` | **PTRADD** | `(unique, 0x100002c2, 8)` | `(unique, 0x10000106, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x408c74` | **PTRADD** | `(unique, 0x100002ca, 8)` | `(unique, 0x10000106, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x408c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 281 | `0x408c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8), (const, 0x0, 1)` | Store value to memory address |
| 282 | `0x408c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ca, 8), (const, 0x0, 1)` | Store value to memory address |
| 283 | `0x408c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 284 | `0x408c78` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x408c78` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x408c78` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x408c78` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x408c78` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x408c78` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x408c78` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x408c78` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x408c78` | **PTRADD** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000106, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x408c78` | **PTRADD** | `(unique, 0x100002da, 8)` | `(unique, 0x10000106, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x408c78` | **PTRADD** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000106, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x408c78` | **PTRADD** | `(unique, 0x100002ea, 8)` | `(unique, 0x10000106, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x408c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 1)` | Store value to memory address |
| 297 | `0x408c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8), (const, 0x80, 1)` | Store value to memory address |
| 298 | `0x408c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (const, 0x3f, 1)` | Store value to memory address |
| 299 | `0x408c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8), (const, 0xff, 1)` | Store value to memory address |
| 300 | `0x408c7c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x408c7c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x408c7c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x408c7c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x408c7c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x408c7c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x408c7c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x408c7c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x408c7c` | **PTRADD** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000106, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x408c7c` | **PTRADD** | `(unique, 0x100002fa, 8)` | `(unique, 0x10000106, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x408c7c` | **PTRADD** | `(unique, 0x10000302, 8)` | `(unique, 0x10000106, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x408c7c` | **PTRADD** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000106, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x408c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8), (const, 0xff, 1)` | Store value to memory address |
| 313 | `0x408c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000302, 8), (const, 0x7f, 1)` | Store value to memory address |
| 314 | `0x408c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8), (const, 0x7f, 1)` | Store value to memory address |
| 315 | `0x408c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000312, 8), (const, 0x0, 1)` | Store value to memory address |
| 316 | `0x408c84` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x408c84` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x408c84` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x408c84` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x408c84` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x408c84` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x408c84` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x408c84` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x408c84` | **PTRADD** | `(unique, 0x10000312, 8)` | `(unique, 0x10000106, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x408c84` | **PTRADD** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000106, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x408c84` | **PTRADD** | `(unique, 0x10000322, 8)` | `(unique, 0x10000106, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x408c84` | **PTRADD** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000106, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x408c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8), (const, 0x0, 1)` | Store value to memory address |
| 329 | `0x408c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000322, 8), (const, 0x80, 1)` | Store value to memory address |
| 330 | `0x408c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x3f, 1)` | Store value to memory address |
| 331 | `0x408c88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000106, 8), (const, 0x4e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x408c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 333 | `0x408c88` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x408c88` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x408c88` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x408c88` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x408c88` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x408c88` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x408c88` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x408c88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x408c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0x0, 1)` | Store value to memory address |
| 342 | `0x408c8c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x408c8c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x408c8c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x408c8c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x408c8c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x408c8c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x408c8c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x408c8c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x408c8c` | **PTRADD** | `(unique, 0x10000332, 8)` | `(unique, 0x10000106, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x408c8c` | **PTRADD** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000106, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x408c8c` | **PTRADD** | `(unique, 0x10000342, 8)` | `(unique, 0x10000106, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x408c8c` | **PTRADD** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000106, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x408c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8), (const, 0x0, 1)` | Store value to memory address |
| 355 | `0x408c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000342, 8), (const, 0x80, 1)` | Store value to memory address |
| 356 | `0x408c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8), (const, 0x3f, 1)` | Store value to memory address |
| 357 | `0x408c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0x0, 1)` | Store value to memory address |
| 358 | `0x408c90` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x408c90` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x408c90` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x408c90` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x408c90` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x408c90` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x408c90` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x408c90` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x408c90` | **PTRADD** | `(unique, 0x10000352, 8)` | `(unique, 0x10000106, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x408c90` | **PTRADD** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000106, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x408c90` | **PTRADD** | `(unique, 0x10000362, 8)` | `(unique, 0x10000106, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x408c90` | **PTRADD** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000106, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x408c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0x0, 1)` | Store value to memory address |
| 371 | `0x408c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000362, 8), (const, 0x0, 1)` | Store value to memory address |
| 372 | `0x408c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8), (const, 0x0, 1)` | Store value to memory address |
| 373 | `0x408c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000372, 8), (const, 0x0, 1)` | Store value to memory address |
| 374 | `0x408c94` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x408c94` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x408c94` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x408c94` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x408c94` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x408c94` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x408c94` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x408c94` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x408c94` | **PTRADD** | `(unique, 0x10000372, 8)` | `(unique, 0x10000106, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x408c94` | **PTRADD** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000106, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x408c94` | **PTRADD** | `(unique, 0x10000382, 8)` | `(unique, 0x10000106, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x408c94` | **PTRADD** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000106, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x408c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8), (const, 0x0, 1)` | Store value to memory address |
| 387 | `0x408c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000382, 8), (const, 0x80, 1)` | Store value to memory address |
| 388 | `0x408c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x3f, 1)` | Store value to memory address |
| 389 | `0x408c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000392, 8), (const, 0x0, 1)` | Store value to memory address |
| 390 | `0x408c98` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x408c98` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x408c98` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x408c98` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x408c98` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x408c98` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x408c98` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x408c98` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x408c98` | **PTRADD** | `(unique, 0x10000392, 8)` | `(unique, 0x10000106, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x408c98` | **PTRADD** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000106, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x408c98` | **PTRADD** | `(unique, 0x100003a2, 8)` | `(unique, 0x10000106, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x408c98` | **PTRADD** | `(unique, 0x100003aa, 8)` | `(unique, 0x10000106, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x408c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8), (const, 0x0, 1)` | Store value to memory address |
| 403 | `0x408c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8), (const, 0x0, 1)` | Store value to memory address |
| 404 | `0x408c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 405 | `0x408c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 406 | `0x408c9c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x408c9c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x408c9c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x408c9c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x408c9c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x408c9c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x408c9c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x408c9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x408c9c` | **PTRADD** | `(unique, 0x100003b2, 8)` | `(unique, 0x10000106, 8), (const, 0x59, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x408c9c` | **PTRADD** | `(unique, 0x100003ba, 8)` | `(unique, 0x10000106, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x408c9c` | **PTRADD** | `(unique, 0x100003c2, 8)` | `(unique, 0x10000106, 8), (const, 0x5b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x408c9c` | **PTRADD** | `(unique, 0x100003ca, 8)` | `(unique, 0x10000106, 8), (const, 0x5c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x408c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 419 | `0x408c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x80, 1)` | Store value to memory address |
| 420 | `0x408c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ca, 8), (const, 0x3f, 1)` | Store value to memory address |
| 421 | `0x408ca0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000106, 8), (const, 0x56, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x408ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 423 | `0x408ca0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x408ca0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x408ca0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x408ca0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x408ca0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x408ca0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x408ca0` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x408ca0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x408ca4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000106, 8), (const, 0x57, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x408ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 433 | `0x408ca4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x408ca4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x408ca4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x408ca4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x408ca4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x408ca4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x408ca4` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x408ca4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x408ca8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000106, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x408ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 443 | `0x408ca8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x408ca8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x408ca8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x408ca8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x408ca8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x408ca8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x408ca8` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x408ca8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x408cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 452 | `0x408cac` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x408cac` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x408cac` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x408cac` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x408cac` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x408cac` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x408cac` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x408cac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x408cac` | **PTRADD** | `(unique, 0x100003d2, 8)` | `(unique, 0x10000106, 8), (const, 0x5d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x408cac` | **PTRADD** | `(unique, 0x100003da, 8)` | `(unique, 0x10000106, 8), (const, 0x5e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x408cac` | **PTRADD** | `(unique, 0x100003e2, 8)` | `(unique, 0x10000106, 8), (const, 0x5f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x408cac` | **PTRADD** | `(unique, 0x100003ea, 8)` | `(unique, 0x10000106, 8), (const, 0x60, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x408cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003da, 8), (const, 0x0, 1)` | Store value to memory address |
| 465 | `0x408cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e2, 8), (const, 0x0, 1)` | Store value to memory address |
| 466 | `0x408cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 467 | `0x408cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f2, 8), (const, 0x0, 1)` | Store value to memory address |
| 468 | `0x408cb0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x408cb0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x408cb0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x408cb0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x408cb0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x408cb0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x408cb0` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x408cb0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x408cb0` | **PTRADD** | `(unique, 0x100003f2, 8)` | `(unique, 0x10000106, 8), (const, 0x61, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x408cb0` | **PTRADD** | `(unique, 0x100003fa, 8)` | `(unique, 0x10000106, 8), (const, 0x62, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x408cb0` | **PTRADD** | `(unique, 0x10000402, 8)` | `(unique, 0x10000106, 8), (const, 0x63, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x408cb0` | **PTRADD** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000106, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x408cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fa, 8), (const, 0x0, 1)` | Store value to memory address |
| 481 | `0x408cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000402, 8), (const, 0x0, 1)` | Store value to memory address |
| 482 | `0x408cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8), (const, 0x0, 1)` | Store value to memory address |
| 483 | `0x408cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000412, 8), (const, 0x0, 1)` | Store value to memory address |
| 484 | `0x408cb4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x408cb4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x408cb4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x408cb4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x408cb4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x408cb4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x408cb4` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x408cb4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x408cb4` | **PTRADD** | `(unique, 0x10000412, 8)` | `(unique, 0x10000106, 8), (const, 0x65, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x408cb4` | **PTRADD** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000106, 8), (const, 0x66, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x408cb4` | **PTRADD** | `(unique, 0x10000422, 8)` | `(unique, 0x10000106, 8), (const, 0x67, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x408cb4` | **PTRADD** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000106, 8), (const, 0x68, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x408cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041a, 8), (const, 0x0, 1)` | Store value to memory address |
| 497 | `0x408cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000422, 8), (const, 0x80, 1)` | Store value to memory address |
| 498 | `0x408cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042a, 8), (const, 0x3f, 1)` | Store value to memory address |
| 499 | `0x408cb8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000106, 8), (const, 0x55, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x408cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 501 | `0x408cb8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x408cb8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x408cb8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x408cb8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x408cb8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x408cb8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x408cb8` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x408cb8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x408cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000432, 8), (const, 0x2, 1)` | Store value to memory address |
| 510 | `0x408cbc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x408cbc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x408cbc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x408cbc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x408cbc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x408cbc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x408cbc` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x408cbc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x408cbc` | **PTRADD** | `(unique, 0x10000432, 8)` | `(unique, 0x10000106, 8), (const, 0x51, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x408cbc` | **PTRADD** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000106, 8), (const, 0x52, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x408cbc` | **PTRADD** | `(unique, 0x10000442, 8)` | `(unique, 0x10000106, 8), (const, 0x53, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x408cbc` | **PTRADD** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000106, 8), (const, 0x54, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x408cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8), (const, 0xd0, 1)` | Store value to memory address |
| 523 | `0x408cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000442, 8), (const, 0x0, 1)` | Store value to memory address |
| 524 | `0x408cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044a, 8), (const, 0x0, 1)` | Store value to memory address |
| 525 | `0x408ccc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000106, 8), (const, 0x69, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x408ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b8, 8), (ram, 0x95dc3c, 4)` | Store value to memory address |
| 527 | `0x408ccc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x408ccc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x408ccc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x408ccc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x408ccc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x408ccc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x408ccc` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x408ccc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x408ccc` | **CAST** | `(unique, 0x100006b8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 536 | `0x408cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000452, 8), (const, 0x11, 1)` | Store value to memory address |
| 537 | `0x408cd4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x408cd4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x408cd4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x408cd4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x408cd4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x408cd4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x408cd4` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x408cd4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x408cd4` | **PTRADD** | `(unique, 0x10000452, 8)` | `(unique, 0x10000106, 8), (const, 0x81, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x408cd4` | **PTRADD** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000106, 8), (const, 0x82, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x408cd4` | **PTRADD** | `(unique, 0x10000462, 8)` | `(unique, 0x10000106, 8), (const, 0x83, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x408cd4` | **PTRADD** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000106, 8), (const, 0x84, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x408cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045a, 8), (const, 0x10, 1)` | Store value to memory address |
| 550 | `0x408cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000462, 8), (const, 0x0, 1)` | Store value to memory address |
| 551 | `0x408cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8), (const, 0x0, 1)` | Store value to memory address |
| 552 | `0x408cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000472, 8), (const, 0x0, 1)` | Store value to memory address |
| 553 | `0x408cdc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x408cdc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x408cdc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x408cdc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x408cdc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x408cdc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x408cdc` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x408cdc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x408cdc` | **PTRADD** | `(unique, 0x10000472, 8)` | `(unique, 0x10000106, 8), (const, 0x85, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x408cdc` | **PTRADD** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000106, 8), (const, 0x86, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x408cdc` | **PTRADD** | `(unique, 0x10000482, 8)` | `(unique, 0x10000106, 8), (const, 0x87, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x408cdc` | **PTRADD** | `(unique, 0x1000048a, 8)` | `(unique, 0x10000106, 8), (const, 0x88, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x408cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047a, 8), (const, 0x0, 1)` | Store value to memory address |
| 566 | `0x408cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000482, 8), (const, 0x0, 1)` | Store value to memory address |
| 567 | `0x408cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8), (const, 0x0, 1)` | Store value to memory address |
| 568 | `0x408ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000492, 8), (const, 0x30, 1)` | Store value to memory address |
| 569 | `0x408ce0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x408ce0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x408ce0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x408ce0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x408ce0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x408ce0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x408ce0` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x408ce0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x408ce0` | **PTRADD** | `(unique, 0x10000492, 8)` | `(unique, 0x10000106, 8), (const, 0x7d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x408ce0` | **PTRADD** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000106, 8), (const, 0x7e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x408ce0` | **PTRADD** | `(unique, 0x100004a2, 8)` | `(unique, 0x10000106, 8), (const, 0x7f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x408ce0` | **PTRADD** | `(unique, 0x100004aa, 8)` | `(unique, 0x10000106, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x408ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049a, 8), (const, 0x10, 1)` | Store value to memory address |
| 582 | `0x408ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a2, 8), (const, 0x0, 1)` | Store value to memory address |
| 583 | `0x408ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 584 | `0x408ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 585 | `0x408ce8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x408ce8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x408ce8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x408ce8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x408ce8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x408ce8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x408ce8` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x408ce8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x408ce8` | **PTRADD** | `(unique, 0x100004b2, 8)` | `(unique, 0x10000106, 8), (const, 0x71, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x408ce8` | **PTRADD** | `(unique, 0x100004ba, 8)` | `(unique, 0x10000106, 8), (const, 0x72, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x408ce8` | **PTRADD** | `(unique, 0x100004c2, 8)` | `(unique, 0x10000106, 8), (const, 0x73, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x408ce8` | **PTRADD** | `(unique, 0x100004ca, 8)` | `(unique, 0x10000106, 8), (const, 0x74, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x408ce8` | **PTRADD** | `(unique, 0x100004d2, 8)` | `(unique, 0x10000106, 8), (const, 0x75, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x408ce8` | **PTRADD** | `(unique, 0x100004da, 8)` | `(unique, 0x10000106, 8), (const, 0x76, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x408ce8` | **PTRADD** | `(unique, 0x100004e2, 8)` | `(unique, 0x10000106, 8), (const, 0x77, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x408ce8` | **PTRADD** | `(unique, 0x100004ea, 8)` | `(unique, 0x10000106, 8), (const, 0x78, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x408ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 602 | `0x408ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8), (const, 0x0, 1)` | Store value to memory address |
| 603 | `0x408ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ca, 8), (const, 0x0, 1)` | Store value to memory address |
| 604 | `0x408ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 605 | `0x408ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004da, 8), (const, 0x0, 1)` | Store value to memory address |
| 606 | `0x408ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e2, 8), (const, 0xf0, 1)` | Store value to memory address |
| 607 | `0x408ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ea, 8), (const, 0xbf, 1)` | Store value to memory address |
| 608 | `0x408cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f2, 8), (const, 0x0, 1)` | Store value to memory address |
| 609 | `0x408cf0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x408cf0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x408cf0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x408cf0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x408cf0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x408cf0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x408cf0` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x408cf0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x408cf0` | **PTRADD** | `(unique, 0x100004f2, 8)` | `(unique, 0x10000106, 8), (const, 0xa9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x408cf0` | **PTRADD** | `(unique, 0x100004fa, 8)` | `(unique, 0x10000106, 8), (const, 0xaa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x408cf0` | **PTRADD** | `(unique, 0x10000502, 8)` | `(unique, 0x10000106, 8), (const, 0xab, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 620 | `0x408cf0` | **PTRADD** | `(unique, 0x1000050a, 8)` | `(unique, 0x10000106, 8), (const, 0xac, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x408cf0` | **PTRADD** | `(unique, 0x10000512, 8)` | `(unique, 0x10000106, 8), (const, 0xad, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x408cf0` | **PTRADD** | `(unique, 0x1000051a, 8)` | `(unique, 0x10000106, 8), (const, 0xae, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x408cf0` | **PTRADD** | `(unique, 0x10000522, 8)` | `(unique, 0x10000106, 8), (const, 0xaf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x408cf0` | **PTRADD** | `(unique, 0x1000052a, 8)` | `(unique, 0x10000106, 8), (const, 0xb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x408cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fa, 8), (const, 0x0, 1)` | Store value to memory address |
| 626 | `0x408cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000502, 8), (const, 0x80, 1)` | Store value to memory address |
| 627 | `0x408cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050a, 8), (const, 0x3f, 1)` | Store value to memory address |
| 628 | `0x408cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000512, 8), (const, 0x0, 1)` | Store value to memory address |
| 629 | `0x408cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051a, 8), (const, 0x0, 1)` | Store value to memory address |
| 630 | `0x408cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000522, 8), (const, 0x80, 1)` | Store value to memory address |
| 631 | `0x408cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052a, 8), (const, 0x3f, 1)` | Store value to memory address |
| 632 | `0x408cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000532, 8), (const, 0x0, 1)` | Store value to memory address |
| 633 | `0x408cf4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x408cf4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x408cf4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x408cf4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x408cf4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x408cf4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x408cf4` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x408cf4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x408cf4` | **PTRADD** | `(unique, 0x10000532, 8)` | `(unique, 0x10000106, 8), (const, 0xb9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x408cf4` | **PTRADD** | `(unique, 0x1000053a, 8)` | `(unique, 0x10000106, 8), (const, 0xba, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x408cf4` | **PTRADD** | `(unique, 0x10000542, 8)` | `(unique, 0x10000106, 8), (const, 0xbb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x408cf4` | **PTRADD** | `(unique, 0x1000054a, 8)` | `(unique, 0x10000106, 8), (const, 0xbc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x408cf4` | **PTRADD** | `(unique, 0x10000552, 8)` | `(unique, 0x10000106, 8), (const, 0xbd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x408cf4` | **PTRADD** | `(unique, 0x1000055a, 8)` | `(unique, 0x10000106, 8), (const, 0xbe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 647 | `0x408cf4` | **PTRADD** | `(unique, 0x10000562, 8)` | `(unique, 0x10000106, 8), (const, 0xbf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x408cf4` | **PTRADD** | `(unique, 0x1000056a, 8)` | `(unique, 0x10000106, 8), (const, 0xc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x408cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053a, 8), (const, 0x0, 1)` | Store value to memory address |
| 650 | `0x408cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000542, 8), (const, 0x80, 1)` | Store value to memory address |
| 651 | `0x408cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054a, 8), (const, 0x3f, 1)` | Store value to memory address |
| 652 | `0x408cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000552, 8), (const, 0x0, 1)` | Store value to memory address |
| 653 | `0x408cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055a, 8), (const, 0x0, 1)` | Store value to memory address |
| 654 | `0x408cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000562, 8), (const, 0x80, 1)` | Store value to memory address |
| 655 | `0x408cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8), (const, 0x3f, 1)` | Store value to memory address |
| 656 | `0x408cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000572, 8), (const, 0x0, 1)` | Store value to memory address |
| 657 | `0x408cf8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x408cf8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x408cf8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x408cf8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x408cf8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x408cf8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x408cf8` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x408cf8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x408cf8` | **PTRADD** | `(unique, 0x10000572, 8)` | `(unique, 0x10000106, 8), (const, 0xc9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x408cf8` | **PTRADD** | `(unique, 0x1000057a, 8)` | `(unique, 0x10000106, 8), (const, 0xca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x408cf8` | **PTRADD** | `(unique, 0x10000582, 8)` | `(unique, 0x10000106, 8), (const, 0xcb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x408cf8` | **PTRADD** | `(unique, 0x1000058a, 8)` | `(unique, 0x10000106, 8), (const, 0xcc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x408cf8` | **PTRADD** | `(unique, 0x10000592, 8)` | `(unique, 0x10000106, 8), (const, 0xcd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x408cf8` | **PTRADD** | `(unique, 0x1000059a, 8)` | `(unique, 0x10000106, 8), (const, 0xce, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x408cf8` | **PTRADD** | `(unique, 0x100005a2, 8)` | `(unique, 0x10000106, 8), (const, 0xcf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x408cf8` | **PTRADD** | `(unique, 0x100005aa, 8)` | `(unique, 0x10000106, 8), (const, 0xd0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x408cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057a, 8), (const, 0x0, 1)` | Store value to memory address |
| 674 | `0x408cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000582, 8), (const, 0x80, 1)` | Store value to memory address |
| 675 | `0x408cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8), (const, 0x3f, 1)` | Store value to memory address |
| 676 | `0x408cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000592, 8), (const, 0x0, 1)` | Store value to memory address |
| 677 | `0x408cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059a, 8), (const, 0x0, 1)` | Store value to memory address |
| 678 | `0x408cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a2, 8), (const, 0x80, 1)` | Store value to memory address |
| 679 | `0x408cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005aa, 8), (const, 0x3f, 1)` | Store value to memory address |
| 680 | `0x408cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 681 | `0x408cfc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x408cfc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x408cfc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x408cfc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x408cfc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x408cfc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x408cfc` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x408cfc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x408cfc` | **PTRADD** | `(unique, 0x100005b2, 8)` | `(unique, 0x10000106, 8), (const, 0xd9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 690 | `0x408cfc` | **PTRADD** | `(unique, 0x100005ba, 8)` | `(unique, 0x10000106, 8), (const, 0xda, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x408cfc` | **PTRADD** | `(unique, 0x100005c2, 8)` | `(unique, 0x10000106, 8), (const, 0xdb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x408cfc` | **PTRADD** | `(unique, 0x100005ca, 8)` | `(unique, 0x10000106, 8), (const, 0xdc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x408cfc` | **PTRADD** | `(unique, 0x100005d2, 8)` | `(unique, 0x10000106, 8), (const, 0xdd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x408cfc` | **PTRADD** | `(unique, 0x100005da, 8)` | `(unique, 0x10000106, 8), (const, 0xde, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x408cfc` | **PTRADD** | `(unique, 0x100005e2, 8)` | `(unique, 0x10000106, 8), (const, 0xdf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x408cfc` | **PTRADD** | `(unique, 0x100005ea, 8)` | `(unique, 0x10000106, 8), (const, 0xe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x408cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 698 | `0x408cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c2, 8), (const, 0x80, 1)` | Store value to memory address |
| 699 | `0x408cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ca, 8), (const, 0x3f, 1)` | Store value to memory address |
| 700 | `0x408cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 701 | `0x408cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005da, 8), (const, 0x0, 1)` | Store value to memory address |
| 702 | `0x408cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e2, 8), (const, 0x80, 1)` | Store value to memory address |
| 703 | `0x408cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ea, 8), (const, 0x3f, 1)` | Store value to memory address |
| 704 | `0x408d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f2, 8), (const, 0x0, 1)` | Store value to memory address |
| 705 | `0x408d00` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x408d00` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x408d00` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x408d00` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x408d00` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x408d00` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x408d00` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x408d00` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x408d00` | **PTRADD** | `(unique, 0x100005f2, 8)` | `(unique, 0x10000106, 8), (const, 0xe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x408d00` | **PTRADD** | `(unique, 0x100005fa, 8)` | `(unique, 0x10000106, 8), (const, 0xea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x408d00` | **PTRADD** | `(unique, 0x10000602, 8)` | `(unique, 0x10000106, 8), (const, 0xeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x408d00` | **PTRADD** | `(unique, 0x1000060a, 8)` | `(unique, 0x10000106, 8), (const, 0xec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x408d00` | **PTRADD** | `(unique, 0x10000612, 8)` | `(unique, 0x10000106, 8), (const, 0xed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x408d00` | **PTRADD** | `(unique, 0x1000061a, 8)` | `(unique, 0x10000106, 8), (const, 0xee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 719 | `0x408d00` | **PTRADD** | `(unique, 0x10000622, 8)` | `(unique, 0x10000106, 8), (const, 0xef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x408d00` | **PTRADD** | `(unique, 0x1000062a, 8)` | `(unique, 0x10000106, 8), (const, 0xf0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x408d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fa, 8), (const, 0x0, 1)` | Store value to memory address |
| 722 | `0x408d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000602, 8), (const, 0x80, 1)` | Store value to memory address |
| 723 | `0x408d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060a, 8), (const, 0x3f, 1)` | Store value to memory address |
| 724 | `0x408d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000612, 8), (const, 0x0, 1)` | Store value to memory address |
| 725 | `0x408d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061a, 8), (const, 0x0, 1)` | Store value to memory address |
| 726 | `0x408d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000622, 8), (const, 0x80, 1)` | Store value to memory address |
| 727 | `0x408d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062a, 8), (const, 0x3f, 1)` | Store value to memory address |
| 728 | `0x408d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000632, 8), (const, 0x1, 1)` | Store value to memory address |
| 729 | `0x408d08` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x408d08` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x408d08` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x408d08` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x408d08` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x408d08` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x408d08` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x408d08` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x408d08` | **PTRADD** | `(unique, 0x10000632, 8)` | `(unique, 0x10000106, 8), (const, 0x59c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x408d08` | **PTRADD** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000106, 8), (const, 0x59c2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 739 | `0x408d08` | **PTRADD** | `(unique, 0x10000642, 8)` | `(unique, 0x10000106, 8), (const, 0x59c3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x408d08` | **PTRADD** | `(unique, 0x1000064a, 8)` | `(unique, 0x10000106, 8), (const, 0x59c4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 741 | `0x408d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063a, 8), (const, 0x0, 1)` | Store value to memory address |
| 742 | `0x408d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000642, 8), (const, 0x0, 1)` | Store value to memory address |
| 743 | `0x408d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064a, 8), (const, 0x0, 1)` | Store value to memory address |
| 744 | `0x408d10` | **PTRADD** | `(unique, 0x100006c0, 8)` | `(unique, 0x10000106, 8), (const, 0x59d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 745 | `0x408d10` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100006c0, 8)` | Type cast without changing bit representation |
| 746 | `0x408d18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000106, 8), (const, 0xf1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x408d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 748 | `0x408d18` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x408d18` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x408d18` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x408d18` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x408d18` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x408d18` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x408d18` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x408d18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x408d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000652, 8), (const, 0x0, 1)` | Store value to memory address |
| 757 | `0x408d1c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x408d1c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x408d1c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x408d1c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x408d1c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x408d1c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x408d1c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x408d1c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x408d1c` | **PTRADD** | `(unique, 0x10000652, 8)` | `(unique, 0x10000106, 8), (const, 0xf5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 766 | `0x408d1c` | **PTRADD** | `(unique, 0x1000065a, 8)` | `(unique, 0x10000106, 8), (const, 0xf6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 767 | `0x408d1c` | **PTRADD** | `(unique, 0x10000662, 8)` | `(unique, 0x10000106, 8), (const, 0xf7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 768 | `0x408d1c` | **PTRADD** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000106, 8), (const, 0xf8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x408d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 1)` | Store value to memory address |
| 770 | `0x408d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000662, 8), (const, 0x0, 1)` | Store value to memory address |
| 771 | `0x408d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066a, 8), (const, 0x0, 1)` | Store value to memory address |
| 772 | `0x408d20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ec114, 8), (unique, 0x24100, 8)` | Direct function call |
| 773 | `0x408d20` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x408d20` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x408d20` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x408d20` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x408d20` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x408d20` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x408d20` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x408d20` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x408d24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 782 | `0x408d2c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 783 | `0x408d2c` | **CBRANCH** | `` | `(ram, 0x408d68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 784 | `0x408d3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ec45c, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (uniq...` | Direct function call |
| 785 | `0x408d3c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x408d3c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x408d3c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x408d3c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x408d3c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x408d3c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x408d3c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x408d3c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x408d40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 794 | `0x408d48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 795 | `0x408d48` | **CBRANCH** | `` | `(ram, 0x408d68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 796 | `0x408d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 797 | `0x408d50` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x408d50` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x408d50` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x408d50` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x408d50` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x408d50` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x408d50` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x408d50` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x408d50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x408d58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 807 | `0x408d60` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 808 | `0x408d60` | **CBRANCH** | `` | `(ram, 0x408c08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 809 | `0x408d68` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x408d68` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x408d68` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x408d68` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x408d68` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x408d68` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x408d68` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x408d68` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x408d68` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x408d68` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x408d68` | **COPY** | `(unique, 0x1000067e, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 820 | `0x408d6c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 821 | `0x408d6c` | **CALLOTHER** | `(unique, 0x100006c8, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 822 | `0x408d6c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 823 | `0x408d6c` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 824 | `0x408d6c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 825 | `0x408d6c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x408d6c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x408d6c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006c8, 1)` | Type cast without changing bit representation |
| 828 | `0x408d70` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 829 | `0x408d70` | **CBRANCH** | `` | `(ram, 0x408d68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 830 | `0x408d78` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 831 | `0x408d78` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x408d78` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x408d78` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x408d78` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x408d78` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x408d78` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x408d78` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x408d78` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x408d7c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x408d7c` | **COPY** | `(unique, 0x10000682, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 841 | `0x408d84` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 842 | `0x408d84` | **CALLOTHER** | `(unique, 0x100006c9, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 843 | `0x408d84` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 844 | `0x408d84` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 845 | `0x408d84` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 846 | `0x408d84` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x408d84` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x408d84` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006c9, 1)` | Type cast without changing bit representation |
| 849 | `0x408d88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 850 | `0x408d88` | **CBRANCH** | `` | `(ram, 0x408d7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 851 | `0x408d8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 852 | `0x408d8c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000682, 4), (unique, 0x1000067e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x408d8c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x408d8c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x408d8c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x408d8c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x408d8c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x408d8c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x408d8c` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x408d8c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x408d90` | **CBRANCH** | `` | `(ram, 0x408d78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 862 | `0x408d94` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x408d94` | **COPY** | `(unique, 0x10000676, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 864 | `0x408d9c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 865 | `0x408d9c` | **CALLOTHER** | `(unique, 0x100006ca, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 866 | `0x408d9c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 867 | `0x408d9c` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 868 | `0x408d9c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 869 | `0x408d9c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x408d9c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x408d9c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006ca, 1)` | Type cast without changing bit representation |
| 872 | `0x408da0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 873 | `0x408da0` | **CBRANCH** | `` | `(ram, 0x408d94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 874 | `0x408da8` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 875 | `0x408da8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x408da8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x408da8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x408da8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x408da8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x408da8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x408da8` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x408da8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x408dac` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x408dac` | **COPY** | `(unique, 0x1000067a, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 885 | `0x408db4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 886 | `0x408db4` | **CALLOTHER** | `(unique, 0x100006cb, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 887 | `0x408db4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 888 | `0x408db4` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 889 | `0x408db4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 890 | `0x408db4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x408db4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x408db4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006cb, 1)` | Type cast without changing bit representation |
| 893 | `0x408db8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 894 | `0x408db8` | **CBRANCH** | `` | `(ram, 0x408dac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 895 | `0x408dbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 896 | `0x408dbc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000067a, 4), (unique, 0x10000676, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x408dbc` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x408dbc` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x408dbc` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x408dbc` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x408dbc` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x408dbc` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x408dbc` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x408dbc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x408dc0` | **CBRANCH** | `` | `(ram, 0x408da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 906 | `0x408dc4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x408dc4` | **COPY** | `(unique, 0x10000672, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 908 | `0x408dc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer addition |
| 909 | `0x408dcc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 910 | `0x408dcc` | **CALLOTHER** | `(unique, 0x100006cc, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 911 | `0x408dcc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 912 | `0x408dcc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 913 | `0x408dcc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x408dcc` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000696, 4), (unique, 0x1000069a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x408dcc` | **COPY** | `(unique, 0x10000696, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 916 | `0x408dcc` | **COPY** | `(unique, 0x1000069a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 917 | `0x408dcc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006cc, 1)` | Type cast without changing bit representation |
| 918 | `0x408dd0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 919 | `0x408dd0` | **CBRANCH** | `` | `(ram, 0x408dc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 920 | `0x408dd4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000672, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 921 | `0x408dd4` | **CBRANCH** | `` | `(ram, 0x408e08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 922 | `0x408dd8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x408dd8` | **COPY** | `(unique, 0x10000686, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 924 | `0x408de0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 925 | `0x408de0` | **CALLOTHER** | `(unique, 0x100006cd, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 926 | `0x408de0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 927 | `0x408de0` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 928 | `0x408de0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 929 | `0x408de0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x408de0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x408de0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006cd, 1)` | Type cast without changing bit representation |
| 932 | `0x408de4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 933 | `0x408de4` | **CBRANCH** | `` | `(ram, 0x408dd8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 934 | `0x408dec` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 935 | `0x408dec` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x408dec` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x408dec` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x408dec` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x408dec` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x408dec` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x408dec` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x408dec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x408df0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x408df0` | **COPY** | `(unique, 0x1000068a, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 945 | `0x408df8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 946 | `0x408df8` | **CALLOTHER** | `(unique, 0x100006ce, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 947 | `0x408df8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 948 | `0x408df8` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 949 | `0x408df8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 950 | `0x408df8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x408df8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x408df8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006ce, 1)` | Type cast without changing bit representation |
| 953 | `0x408dfc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 954 | `0x408dfc` | **CBRANCH** | `` | `(ram, 0x408df0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 955 | `0x408e00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 956 | `0x408e00` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000068a, 4), (unique, 0x10000686, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x408e00` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x408e00` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x408e00` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x408e00` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x408e00` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x408e00` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x408e00` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x408e00` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x408e04` | **CBRANCH** | `` | `(ram, 0x408dec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 966 | `0x408e08` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x408e08` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x408e08` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x408e08` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x408e08` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x408e08` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x408e08` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x408e08` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x408e10` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 975 | `0x408e10` | **CALLOTHER** | `(unique, 0x100006cf, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 976 | `0x408e10` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 977 | `0x408e10` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 978 | `0x408e10` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 979 | `0x408e10` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x408e10` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x408e10` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006cf, 1)` | Type cast without changing bit representation |
| 982 | `0x408e14` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 983 | `0x408e14` | **CBRANCH** | `` | `(ram, 0x408e08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 984 | `0x408e18` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x408e20` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 986 | `0x408e20` | **CALLOTHER** | `(unique, 0x100006d0, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 987 | `0x408e20` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 988 | `0x408e20` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 989 | `0x408e20` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 990 | `0x408e20` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x408e20` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x408e20` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006d0, 1)` | Type cast without changing bit representation |
| 993 | `0x408e24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 994 | `0x408e24` | **CBRANCH** | `` | `(ram, 0x408e18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 995 | `0x408e30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer subtraction |
| 996 | `0x408e34` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (ram, 0x9b4614, 4)` | Unsigned integer less-than (<) |
| 997 | `0x408e38` | **CBRANCH** | `` | `(ram, 0x408e54, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 998 | `0x408e44` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 999 | `0x408e44` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1000 | `0x408e48` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x408e48` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x408e48` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x408e48` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x408e48` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x408e48` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x408e48` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x408e48` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x408e4c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1009 | `0x408e4c` | **CALLOTHER** | `(unique, 0x100006d1, 1)` | `(const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1010 | `0x408e4c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1011 | `0x408e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4)` | Store value to memory address |
| 1012 | `0x408e4c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1013 | `0x408e4c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x408e4c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x408e4c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x408e4c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x408e4c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x408e4c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x408e4c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x408e4c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x408e4c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x408e4c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x408e4c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x408e4c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x408e4c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x408e4c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x408e4c` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x408e4c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x408e4c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x408e4c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006d1, 1)` | Type cast without changing bit representation |
| 1031 | `0x408e50` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1032 | `0x408e50` | **CBRANCH** | `` | `(ram, 0x408e48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1033 | `0x408e54` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x408e54` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x408e54` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x408e54` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x408e54` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x408e54` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x408e54` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x408e54` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x408e58` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer subtraction |
| 1042 | `0x408e58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1043 | `0x408e5c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1044 | `0x408e5c` | **CALLOTHER** | `(unique, 0x100006d2, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1045 | `0x408e5c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1046 | `0x408e5c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1047 | `0x408e5c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x408e5c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x1000068e, 4), (unique, 0x10000692, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x408e5c` | **COPY** | `(unique, 0x1000068e, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 1050 | `0x408e5c` | **COPY** | `(unique, 0x10000692, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 1051 | `0x408e5c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006d2, 1)` | Type cast without changing bit representation |
| 1052 | `0x408e60` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1053 | `0x408e60` | **CBRANCH** | `` | `(ram, 0x408e54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1054 | `0x408e64` | **CBRANCH** | `` | `(ram, 0x408e78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1055 | `0x408e68` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x408e70` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1057 | `0x408e70` | **CALLOTHER** | `(unique, 0x100006d3, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1058 | `0x408e70` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1059 | `0x408e70` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1060 | `0x408e70` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1061 | `0x408e70` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x408e70` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x408e70` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006d3, 1)` | Type cast without changing bit representation |
| 1064 | `0x408e74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1065 | `0x408e74` | **CBRANCH** | `` | `(ram, 0x408e68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1066 | `0x408e78` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x408e84` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100000e1, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1068 | `0x408e84` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x408e84` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x408e84` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x408e84` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x408e84` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x408e84` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x408e84` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x408e84` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x408e88` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1077 | `0x408e88` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1078 | `0x408e88` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100000e1, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x408e8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x55, 1)` | Integer equality comparison (==) |
| 1080 | `0x408e90` | **CBRANCH** | `` | `(ram, 0x408e88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1081 | `0x408e98` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40c0, 8)` | Direct function call |
| 1082 | `0x408e98` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x408e98` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x408e98` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x408e98` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x408e98` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x408e98` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x408e98` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x408e98` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x408eac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1091 | `0x408eac` | **CBRANCH** | `` | `(ram, 0x408eb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1092 | `0x408eb4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 1093 | `0x408eb4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x408eb4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x408eb4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x408eb4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x408eb4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x408eb4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x408eb4` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x408eb4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x408eb8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1102 | `0x408eb8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x408eb8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x408eb8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x408eb8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x408eb8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x408eb8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x408eb8` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x408eb8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x408ebc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1111 | `0x408ebc` | **CBRANCH** | `` | `(ram, 0x408ecc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1112 | `0x408ec0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1113 | `0x408ec0` | **CALLOTHER** | `(unique, 0x100006d4, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1114 | `0x408ec0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1115 | `0x408ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 1116 | `0x408ec0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1117 | `0x408ec0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x408ec0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x408ec0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x408ec0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x408ec0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x408ec0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x408ec0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x408ec0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x408ec0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x408ec0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x408ec0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x408ec0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x408ec0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x408ec0` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x408ec0` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x408ec0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x408ec0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x408ec0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006d4, 1)` | Type cast without changing bit representation |
| 1135 | `0x408ec4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1136 | `0x408ec4` | **CBRANCH** | `` | `(ram, 0x408eb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1137 | `0x408ecc` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1138 | `0x408ed0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x408ed0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x408ed0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x408ed0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x408ed0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x408ed0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x408ed0` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x408ed0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x408ed4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1147 | `0x408ed4` | **CBRANCH** | `` | `(ram, 0x408bf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1148 | `0x408ef8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1149 | `0x408ef8` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 1150 | `0x408ef8` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 1151 | `0x408ef8` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 1152 | `0x408ef8` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 1153 | `0x408ef8` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 1154 | `0x408ef8` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 1155 | `0x408ef8` | **COPY** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4)` | Direct copy/assignment of a value |
| 1156 | `0x408ef8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1157 | `0x408f08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1158 | `0x408f08` | **CBRANCH** | `` | `(ram, 0x408f14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1159 | `0x408f10` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 1160 | `0x408f10` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x408f10` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x408f10` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x408f10` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x408f10` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x408f10` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x408f10` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x408f10` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x408f1c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1169 | `0x408f1c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x408f1c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x408f1c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x408f1c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x408f1c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x408f1c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x408f1c` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x408f1c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x408f20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1178 | `0x408f20` | **CBRANCH** | `` | `(ram, 0x408f38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1179 | `0x408f24` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1180 | `0x408f24` | **CALLOTHER** | `(unique, 0x100006af, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1181 | `0x408f24` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1182 | `0x408f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa005, 4)` | Store value to memory address |
| 1183 | `0x408f24` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1184 | `0x408f24` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x408f24` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x408f24` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x408f24` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x408f24` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x408f24` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x408f24` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x408f24` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x408f24` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x408f24` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x408f24` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x408f24` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x408f24` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x408f24` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x408f24` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x408f24` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x408f24` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x408f24` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006af, 1)` | Type cast without changing bit representation |
| 1202 | `0x408f28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1203 | `0x408f28` | **CBRANCH** | `` | `(ram, 0x408f1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1204 | `0x408f38` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1205 | `0x408f40` | **INT_SLESS** | `(unique, 0x10000130, 1)` | `(const, 0x0, 4), (register, 0x40b8, 4)` | Signed integer less-than (<) |
| 1206 | `0x408f40` | **CBRANCH** | `` | `(ram, 0x408f50, 1), (unique, 0x10000130, 1)` | Conditional branch based on boolean condition |
| 1207 | `0x408f40` | **MULTIEQUAL** | `(unique, 0x10000131, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x408f40` | **MULTIEQUAL** | `(unique, 0x10000135, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x408f40` | **MULTIEQUAL** | `(unique, 0x10000139, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x408f40` | **MULTIEQUAL** | `(unique, 0x1000013d, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x408f40` | **MULTIEQUAL** | `(unique, 0x10000141, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x408f40` | **MULTIEQUAL** | `(unique, 0x10000145, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x408f40` | **MULTIEQUAL** | `(unique, 0x1000014d, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x408f40` | **MULTIEQUAL** | `(unique, 0x10000151, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x408f4c` | **CALL** | `` | `(ram, 0x408fb0, 8), (register, 0x40b8, 4), (register, 0x4008, 8)` | Direct function call |
| 1216 | `0x408f4c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000131, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x408f4c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(unique, 0x10000135, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x408f4c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(unique, 0x10000139, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x408f4c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(unique, 0x1000013d, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x408f4c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(unique, 0x10000141, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x408f4c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(unique, 0x10000145, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x408f4c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(unique, 0x1000014d, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x408f4c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x10000151, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x408f50` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (unique, 0x10000131, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x408f50` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (unique, 0x10000135, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x408f50` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (unique, 0x10000139, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x408f50` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (unique, 0x1000013d, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x408f50` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (unique, 0x10000141, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x408f50` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (unique, 0x10000145, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x408f50` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (unique, 0x1000014d, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x408f50` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (unique, 0x10000151, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x408f70` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 1233 | `0x408f70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1234 | `0x408f70` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x408f70` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 1236 | `0x408f70` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x408f70` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 1238 | `0x408f70` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x408f70` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 1240 | `0x408f70` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x408f70` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 1242 | `0x408f70` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x408f70` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 1244 | `0x408f70` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x408f70` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 1246 | `0x408f70` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x408f70` | **COPY** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4)` | Direct copy/assignment of a value |
| 1248 | `0x408f70` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x408f70` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1250 | `0x408f80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1251 | `0x408f80` | **CBRANCH** | `` | `(ram, 0x408f8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1252 | `0x408f88` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 1253 | `0x408f88` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x408f88` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x408f88` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x408f88` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x408f88` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x408f88` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x408f88` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x408f88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x408f94` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1262 | `0x408f94` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x408f94` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x408f94` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x408f94` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x408f94` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x408f94` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x408f94` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x408f94` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x408f98` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1271 | `0x408f98` | **CBRANCH** | `` | `(ram, 0x408fa8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1272 | `0x408f9c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1273 | `0x408f9c` | **CALLOTHER** | `(unique, 0x100006ae, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1274 | `0x408f9c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1275 | `0x408f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 1276 | `0x408f9c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1277 | `0x408f9c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x408f9c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x408f9c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x408f9c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x408f9c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x408f9c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x408f9c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x408f9c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x408f9c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x408f9c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x408f9c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x408f9c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x408f9c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x408f9c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x408f9c` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x408f9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x408f9c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x408f9c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006ae, 1)` | Type cast without changing bit representation |
| 1295 | `0x408fa0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1296 | `0x408fa0` | **CBRANCH** | `` | `(ram, 0x408f94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1297 | `0x408fa8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1298 | `0x408fac` | **BRANCH** | `` | `(ram, 0x408f50, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar9 | (unique, 0x23700, 8) | ? | — | 312 | 1906 | 1594 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 312 | 3299 | 2987 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 115 | 1906 | 1791 |
| __s | (unique, 0x100000e1, 8) | ? | — | 125 | 3619 | 3494 |
| __s | (register, 0x40c0, 8) | ? | — | 614 | 1916 | 1302 |
| __s | (register, 0x40c0, 8) | ? | — | 614 | 1916 | 1302 |
| pcVar7 | (unique, 0x10000106, 8) | ? | — | 125 | 3600 | 3475 |
| pcVar7 | (unique, 0x1000069e, 8) | ? | — | 3295 | 3615 | 320 |
| pcVar7 | (unique, 0x100006a6, 8) | ? | — | 3295 | 3616 | 321 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 118 | 3615 | 3497 |
| AVar8 | (unique, 0x10000676, 4) | ? | — | 1988 | 3605 | 1617 |
| AVar8 | (unique, 0x1000067a, 4) | ? | — | 1988 | 3606 | 1618 |
| AVar8 | (unique, 0x1000067e, 4) | ? | — | 1984 | 3607 | 1623 |
| AVar8 | (unique, 0x10000682, 4) | ? | — | 1984 | 3608 | 1624 |
| AVar8 | (unique, 0x10000686, 4) | ? | — | 1994 | 3609 | 1615 |
| AVar8 | (unique, 0x1000068a, 4) | ? | — | 1994 | 3610 | 1616 |
| AVar8 | (register, 0x4040, 4) | ? | — | 392 | 1984 | 1592 |
| AVar8 | (register, 0x4040, 4) | ? | — | 422 | 1988 | 1566 |
| AVar8 | (register, 0x4040, 4) | ? | — | 472 | 1994 | 1522 |
| key | (unique, 0x48f00, 4) | ? | — | 282 | 1978 | 1696 |
| key | (unique, 0x48f00, 4) | ? | — | 294 | 1978 | 1684 |
| key | (register, 0x40d0, 4) | ? | — | 524 | 1978 | 1454 |
| index | (unique, 0x24100, 8) | ? | — | 280 | 3621 | 3341 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 807 | 1198 | 391 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 800 | 1198 | 398 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 805 | 1198 | 393 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 767 | 1192 | 425 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 760 | 1192 | 432 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 765 | 1192 | 427 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 384 | 1194 | 810 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 377 | 1194 | 817 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 382 | 1194 | 812 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 740 | 1187 | 447 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 733 | 1187 | 454 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 738 | 1187 | 449 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 414 | 1190 | 776 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 407 | 1190 | 783 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 412 | 1190 | 778 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 720 | 1182 | 462 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 713 | 1182 | 469 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 718 | 1182 | 464 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 444 | 1185 | 741 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 437 | 1185 | 748 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 442 | 1185 | 743 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 464 | 1180 | 716 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 457 | 1180 | 723 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 462 | 1180 | 718 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 700 | 1173 | 473 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 693 | 1173 | 480 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 698 | 1173 | 475 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 497 | 1179 | 682 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 490 | 1179 | 689 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 495 | 1179 | 684 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 518 | 1177 | 659 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 511 | 1177 | 666 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 516 | 1177 | 661 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 561 | 1169 | 608 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 554 | 1169 | 615 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 559 | 1169 | 610 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 583 | 1172 | 589 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 576 | 1172 | 596 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 581 | 1172 | 591 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 606 | 1166 | 560 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 599 | 1166 | 567 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 604 | 1166 | 562 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 655 | 1161 | 506 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 648 | 1161 | 513 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 653 | 1161 | 508 |
| pAVar1 | (unique, 0x22800, 8) | ? | — | 555 | 3300 | 2745 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 644 | 3297 | 2653 |
| AVar6 | (register, 0x4000, 4) | ? | — | 280 | 2016 | 1736 |
| AVar6 | (register, 0x4000, 4) | ? | — | 292 | 2016 | 1724 |
| AVar6 | (register, 0x40c8, 4) | ? | — | 652 | 2016 | 1364 |
| n | (register, 0x4000, 4) | ? | — | 81 | 113 | 32 |
| context | (register, 0x4000, 8) | ? | — | 48 | 3298 | 3250 |
| sources | (register, 0x4008, 8) | ? | — | 680 | 3299 | 2619 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 803 | 3617 | 2814 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 763 | 3618 | 2855 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 380 | 3622 | 3242 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 736 | 3623 | 2887 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 410 | 3624 | 3214 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 716 | 3625 | 2909 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 440 | 3626 | 3186 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 460 | 3627 | 3167 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 696 | 3628 | 2932 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 493 | 3629 | 3136 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 514 | 3630 | 3116 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 557 | 3631 | 3074 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 579 | 3632 | 3053 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 602 | 3633 | 3031 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 651 | 3634 | 2983 |
| RVar5 | (unique, 0x7a800, 4) | ? | — | 568 | 3612 | 3044 |
| RVar5 | (unique, 0x10000672, 4) | ? | — | 446 | 3604 | 3158 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| n | typedef ALsizei int | 1 |
| sources | ALuint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x40b8, 8) | 0x408c08 | SUBPIECE@0x408c14, PTRADD@0x408d50, INT_ADD@0x408d58 |
| __s | (register, 0x40c0, 8) | 0x408e88 | PTRADD@0x408e88 |
| pcVar7 | (unique, 0x10000106, 8) | 0x408c20 | PTRADD@0x408c18, PTRADD@0x408c44, PTRADD@0x408c44, PTRADD@0x408c44, PTRADD@0x408c44, PT... |
| AVar8 | (register, 0x4040, 4) | 0x408d8c | INT_EQUAL@0x408d8c |
| AVar8 | (register, 0x4040, 4) | 0x408dbc | INT_EQUAL@0x408dbc |
| AVar8 | (register, 0x4040, 4) | 0x408e00 | INT_EQUAL@0x408e00 |
| key | (register, 0x40d0, 4) | 0x408d68 | MULTIEQUAL@0x408d68, INT_SUB@0x408e30 |
| cVar3 | (unique, 0x71f00, 1) | 0x408f9c | INT_EQUAL@0x408fa0 |
| cVar3 | (unique, 0x71f00, 1) | 0x408f24 | INT_EQUAL@0x408f28 |
| cVar3 | (unique, 0x71f00, 1) | 0x408d6c | INT_NOTEQUAL@0x408d70 |
| cVar3 | (unique, 0x71f00, 1) | 0x408d84 | INT_NOTEQUAL@0x408d88 |
| cVar3 | (unique, 0x71f00, 1) | 0x408d9c | INT_NOTEQUAL@0x408da0 |
| cVar3 | (unique, 0x71f00, 1) | 0x408db4 | INT_NOTEQUAL@0x408db8 |
| cVar3 | (unique, 0x71f00, 1) | 0x408dcc | INT_NOTEQUAL@0x408dd0 |
| cVar3 | (unique, 0x71f00, 1) | 0x408de0 | INT_NOTEQUAL@0x408de4 |
| cVar3 | (unique, 0x71f00, 1) | 0x408df8 | INT_NOTEQUAL@0x408dfc |
| cVar3 | (unique, 0x71f00, 1) | 0x408e10 | INT_NOTEQUAL@0x408e14 |
| cVar3 | (unique, 0x71f00, 1) | 0x408e20 | INT_NOTEQUAL@0x408e24 |
| cVar3 | (unique, 0x71f00, 1) | 0x408e4c | INT_NOTEQUAL@0x408e50 |
| cVar3 | (unique, 0x71f00, 1) | 0x408e5c | INT_NOTEQUAL@0x408e60 |
| cVar3 | (unique, 0x71f00, 1) | 0x408e70 | INT_NOTEQUAL@0x408e74 |
| cVar3 | (unique, 0x71f00, 1) | 0x408ec0 | INT_NOTEQUAL@0x408ec4 |
| AVar6 | (register, 0x40c8, 4) | 0x408d68 | MULTIEQUAL@0x408d68, STORE@0x408ec0, INT_EQUAL@0x408ed4 |

### SSA Def-Use Graph

Nodes: 93 | Edges: 394

## Decompiler AST

Nodes: 2685 | Edges: 2684

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x408b94 | — |
| block_1 | BlockNode | B1 | 0x408edc | — |
| block_2 | BlockNode | B2 | 0x408bc4 | — |
| block_3 | BlockNode | B3 | 0x408bf8 | — |
| block_4 | BlockNode | B4 | 0x408f74 | — |
| block_5 | BlockNode | B5 | 0x408f84 | — |
| block_6 | BlockNode | B6 | 0x408f94 | — |
| block_7 | BlockNode | B7 | 0x408fa8 | — |
| block_8 | BlockNode | B8 | 0x408f9c | — |
| block_9 | BlockNode | B9 | 0x408f9c | — |
| block_10 | BlockNode | B10 | 0x408f9c | — |
| block_11 | BlockNode | B11 | 0x408bfc | — |
| block_12 | BlockNode | B12 | 0x408c04 | — |
| block_13 | BlockNode | B13 | 0x408c08 | — |
| block_14 | BlockNode | B14 | 0x408efc | — |
| block_15 | BlockNode | B15 | 0x408f0c | — |
| block_16 | BlockNode | B16 | 0x408f1c | — |
| block_17 | BlockNode | B17 | 0x408f38 | — |
| block_18 | BlockNode | B18 | 0x408f24 | — |
| block_19 | BlockNode | B19 | 0x408f24 | — |
| block_20 | BlockNode | B20 | 0x408f24 | — |
| block_21 | BlockNode | B21 | 0x408c18 | — |
| block_22 | BlockNode | B22 | 0x408c20 | — |
| block_23 | BlockNode | B23 | 0x408c24 | — |
| block_24 | BlockNode | B24 | 0x408c30 | — |
| block_25 | BlockNode | B25 | 0x408d30 | — |
| block_26 | BlockNode | B26 | 0x408d68 | — |
| block_27 | BlockNode | B27 | 0x408d6c | — |
| block_28 | BlockNode | B28 | 0x408d6c | — |
| block_29 | BlockNode | B29 | 0x408d8c | — |
| block_30 | BlockNode | B30 | 0x408d78 | — |
| block_31 | BlockNode | B31 | 0x408d7c | — |
| block_32 | BlockNode | B32 | 0x408d84 | — |
| block_33 | BlockNode | B33 | 0x408d84 | — |
| block_34 | BlockNode | B34 | 0x408d94 | — |
| block_35 | BlockNode | B35 | 0x408d9c | — |
| block_36 | BlockNode | B36 | 0x408d9c | — |
| block_37 | BlockNode | B37 | 0x408dbc | — |
| block_38 | BlockNode | B38 | 0x408da8 | — |
| block_39 | BlockNode | B39 | 0x408dac | — |
| block_40 | BlockNode | B40 | 0x408db4 | — |
| block_41 | BlockNode | B41 | 0x408db4 | — |
| block_42 | BlockNode | B42 | 0x408dc4 | — |
| block_43 | BlockNode | B43 | 0x408dcc | — |
| block_44 | BlockNode | B44 | 0x408dcc | — |
| block_45 | BlockNode | B45 | 0x408dd4 | — |
| block_46 | BlockNode | B46 | 0x408dd8 | — |
| block_47 | BlockNode | B47 | 0x408de0 | — |
| block_48 | BlockNode | B48 | 0x408de0 | — |
| block_49 | BlockNode | B49 | 0x408e00 | — |
| block_50 | BlockNode | B50 | 0x408dec | — |
| block_51 | BlockNode | B51 | 0x408df0 | — |
| block_52 | BlockNode | B52 | 0x408df8 | — |
| block_53 | BlockNode | B53 | 0x408df8 | — |
| block_54 | BlockNode | B54 | 0x408e08 | — |
| block_55 | BlockNode | B55 | 0x408e10 | — |
| block_56 | BlockNode | B56 | 0x408e10 | — |
| block_57 | BlockNode | B57 | 0x408e18 | — |
| block_58 | BlockNode | B58 | 0x408e20 | — |
| block_59 | BlockNode | B59 | 0x408e20 | — |
| block_60 | BlockNode | B60 | 0x408e28 | — |
| block_61 | BlockNode | B61 | 0x408e3c | — |
| block_62 | BlockNode | B62 | 0x408e48 | — |
| block_63 | BlockNode | B63 | 0x408e4c | — |
| block_64 | BlockNode | B64 | 0x408e4c | — |
| block_65 | BlockNode | B65 | 0x408e54 | — |
| block_66 | BlockNode | B66 | 0x408e5c | — |
| block_67 | BlockNode | B67 | 0x408e5c | — |
| block_68 | BlockNode | B68 | 0x408e64 | — |
| block_69 | BlockNode | B69 | 0x408e68 | — |
| block_70 | BlockNode | B70 | 0x408e70 | — |
| block_71 | BlockNode | B71 | 0x408e70 | — |
| block_72 | BlockNode | B72 | 0x408e78 | — |
| block_73 | BlockNode | B73 | 0x408e88 | — |
| block_74 | BlockNode | B74 | 0x408e94 | — |
| block_75 | BlockNode | B75 | 0x408eb0 | — |
| block_76 | BlockNode | B76 | 0x408eb8 | — |
| block_77 | BlockNode | B77 | 0x408ecc | — |
| block_78 | BlockNode | B78 | 0x408ec0 | — |
| block_79 | BlockNode | B79 | 0x408ec0 | — |
| block_80 | BlockNode | B80 | 0x408ec0 | — |
| block_81 | BlockNode | B81 | 0x408ed0 | — |
| block_82 | BlockNode | B82 | 0x408f40 | — |
| block_83 | BlockNode | B83 | 0x408f44 | — |
| block_84 | BlockNode | B84 | 0x408d4c | — |
| block_85 | BlockNode | B85 | 0x408f50 | — |
| stmt_0 | StmtNode | call | 0x408bbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x408bbc | 1 |
| expr_3 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x30, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x408bbc | 2 |
| expr_5 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x408bbc | 3 |
| expr_7 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x408bbc | 4 |
| expr_9 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x408bbc | 5 |
| expr_11 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x408bbc | 6 |
| expr_13 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x408bbc | 7 |
| expr_15 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x408bbc | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x408bc0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x408bc0 | 10 |
| expr_21 | ExprNode | None (ram, 0x408edc, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x408bc4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x408bd0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x408bdc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x408bf8 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x408bf8 | 15 |
| expr_31 | ExprNode | None (ram, 0x408f74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x408bf8 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x408bf8 | 17 |
| expr_35 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x408bf8 | 18 |
| expr_37 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x408bf8 | 19 |
| expr_39 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x408bf8 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x408bf8 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x408bf8 | 22 |
| expr_45 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x408bf8 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x408c00 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x408c00 | 25 |
| expr_51 | ExprNode | None (ram, 0x408f50, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x408c04 | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x408c08 | 27 |
| expr_55 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x408c08 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x408c08 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x408c08 | 30 |
| expr_61 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x408c08 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x408c08 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x408c08 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x408c08 | 34 |
| expr_69 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x408c08 | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_72 | StmtNode | call | 0x408c0c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x59f0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x408c0c | 37 |
| expr_75 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x76, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x408c0c | 38 |
| expr_77 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x76, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x408c0c | 39 |
| expr_79 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x76, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x408c0c | 40 |
| expr_81 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x76, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x408c0c | 41 |
| expr_83 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x76, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x408c0c | 42 |
| expr_85 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x76, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x408c0c | 43 |
| expr_87 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (const, 0x76, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x408c0c | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x76, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x408c14 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x408c14 | 46 |
| expr_93 | ExprNode | None (ram, 0x408efc, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x408c14 | 47 |
| expr_95 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x408c18 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000106, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_98 | StmtNode | store | 0x408c18 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x408c18 | 50 |
| expr_101 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x7e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x408c18 | 51 |
| expr_103 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x7e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x408c18 | 52 |
| expr_105 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x7e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x408c18 | 53 |
| expr_107 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x7e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x408c18 | 54 |
| expr_109 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x7e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x408c18 | 55 |
| expr_111 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x7e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x408c18 | 56 |
| expr_113 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (const, 0x7e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x408c18 | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x408c1c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x100006b0, 8), (const, 0xf, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x408c1c | 59 |
| expr_119 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x408c20 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e9, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x408c20 | 61 |
| expr_123 | ExprNode | None (ram, 0x408c30, 1), (unique, 0x100000e9, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x408c20 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ea, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x408c20 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ee, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x408c20 | 64 |
| expr_129 | ExprNode | (unique, 0x100000f2, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x408c20 | 65 |
| expr_131 | ExprNode | (unique, 0x100000f6, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x408c20 | 66 |
| expr_133 | ExprNode | (unique, 0x100000fa, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x408c20 | 67 |
| expr_135 | ExprNode | (unique, 0x100000fe, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x408c20 | 68 |
| expr_137 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x408c20 | 69 |
| expr_139 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x408c20 | 70 |
| expr_141 | ExprNode | (unique, 0x10000106, 8) (unique, 0x1000069e, 8), (unique, 0x100006a6, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x408c20 | 71 |
| expr_143 | ExprNode | (unique, 0x1000069e, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | store | 0x408c24 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x55, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x408c24 | 73 |
| expr_147 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x100000ea, 4), (const, 0x85, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x408c24 | 74 |
| expr_149 | ExprNode | (ram, 0x9b4608, 4) (unique, 0x100000ee, 4), (const, 0x85, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x408c24 | 75 |
| expr_151 | ExprNode | (ram, 0x9b460c, 4) (unique, 0x100000f2, 4), (const, 0x85, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x408c24 | 76 |
| expr_153 | ExprNode | (ram, 0x9b4610, 4) (unique, 0x100000f6, 4), (const, 0x85, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x408c24 | 77 |
| expr_155 | ExprNode | (ram, 0x9b4614, 4) (unique, 0x100000fa, 4), (const, 0x85, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x408c24 | 78 |
| expr_157 | ExprNode | (ram, 0x9b4618, 8) (unique, 0x100000fe, 8), (const, 0x85, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x408c24 | 79 |
| expr_159 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (const, 0x85, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x408c24 | 80 |
| expr_161 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x85, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x408c2c | 81 |
| expr_163 | ExprNode | (unique, 0x100006a6, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_164 | StmtNode | call | 0x408c3c | 82 |
| expr_165 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100000e1, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_166 | StmtNode | assignment | 0x408c3c | 83 |
| expr_167 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x100000ea, 4), (const, 0x8e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x408c3c | 84 |
| expr_169 | ExprNode | (ram, 0x9b4608, 4) (unique, 0x100000ee, 4), (const, 0x8e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x408c3c | 85 |
| expr_171 | ExprNode | (ram, 0x9b460c, 4) (unique, 0x100000f2, 4), (const, 0x8e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x408c3c | 86 |
| expr_173 | ExprNode | (ram, 0x9b4610, 4) (unique, 0x100000f6, 4), (const, 0x8e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x408c3c | 87 |
| expr_175 | ExprNode | (ram, 0x9b4614, 4) (unique, 0x100000fa, 4), (const, 0x8e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x408c3c | 88 |
| expr_177 | ExprNode | (ram, 0x9b4618, 8) (unique, 0x100000fe, 8), (const, 0x8e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x408c3c | 89 |
| expr_179 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (const, 0x8e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x408c3c | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8e, 4) | — | — |
| stmt_182 | StmtNode | store | 0x408c44 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x408c44 | 92 |
| expr_185 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x91, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x408c44 | 93 |
| expr_187 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x91, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x408c44 | 94 |
| expr_189 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x91, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x408c44 | 95 |
| expr_191 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x91, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x408c44 | 96 |
| expr_193 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x91, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x408c44 | 97 |
| expr_195 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x91, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x408c44 | 98 |
| expr_197 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (const, 0x91, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x408c44 | 99 |
| expr_199 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x91, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x408c44 | 100 |
| expr_201 | ExprNode | (unique, 0x10000152, 8) (unique, 0x10000106, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_202 | StmtNode | assignment | 0x408c44 | 101 |
| expr_203 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000106, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_204 | StmtNode | assignment | 0x408c44 | 102 |
| expr_205 | ExprNode | (unique, 0x10000162, 8) (unique, 0x10000106, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_206 | StmtNode | assignment | 0x408c44 | 103 |
| expr_207 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000106, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_208 | StmtNode | store | 0x408c44 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | store | 0x408c44 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0xb4, 1) | — | — |
| stmt_212 | StmtNode | store | 0x408c44 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x43, 1) | — | — |
| stmt_214 | StmtNode | store | 0x408c48 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x408c48 | 108 |
| expr_217 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x93, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x408c48 | 109 |
| expr_219 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x93, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x408c48 | 110 |
| expr_221 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x93, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x408c48 | 111 |
| expr_223 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x93, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x408c48 | 112 |
| expr_225 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x93, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x408c48 | 113 |
| expr_227 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x93, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x408c48 | 114 |
| expr_229 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (const, 0x93, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x408c48 | 115 |
| expr_231 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x93, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x408c48 | 116 |
| expr_233 | ExprNode | (unique, 0x10000172, 8) (unique, 0x10000106, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_234 | StmtNode | assignment | 0x408c48 | 117 |
| expr_235 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000106, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_236 | StmtNode | assignment | 0x408c48 | 118 |
| expr_237 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000106, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_238 | StmtNode | assignment | 0x408c48 | 119 |
| expr_239 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000106, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_240 | StmtNode | store | 0x408c48 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | store | 0x408c48 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0xb4, 1) | — | — |
| stmt_244 | StmtNode | store | 0x408c48 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x43, 1) | — | — |
| stmt_246 | StmtNode | store | 0x408c50 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x408c50 | 124 |
| expr_249 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x96, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x408c50 | 125 |
| expr_251 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x96, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x408c50 | 126 |
| expr_253 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x96, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x408c50 | 127 |
| expr_255 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x96, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x408c50 | 128 |
| expr_257 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x96, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x408c50 | 129 |
| expr_259 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x96, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x408c50 | 130 |
| expr_261 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (const, 0x96, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x408c50 | 131 |
| expr_263 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x96, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x408c50 | 132 |
| expr_265 | ExprNode | (unique, 0x10000192, 8) (unique, 0x100000e1, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_266 | StmtNode | assignment | 0x408c50 | 133 |
| expr_267 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_268 | StmtNode | assignment | 0x408c50 | 134 |
| expr_269 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x100000e1, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_270 | StmtNode | assignment | 0x408c50 | 135 |
| expr_271 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100000e1, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_272 | StmtNode | store | 0x408c50 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | store | 0x408c50 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x80, 1) | — | — |
| stmt_276 | StmtNode | store | 0x408c50 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x3f, 1) | — | — |
| stmt_278 | StmtNode | store | 0x408c54 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x408c54 | 140 |
| expr_281 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x99, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x408c54 | 141 |
| expr_283 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x99, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x408c54 | 142 |
| expr_285 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x99, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x408c54 | 143 |
| expr_287 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x99, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x408c54 | 144 |
| expr_289 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x99, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x408c54 | 145 |
| expr_291 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x99, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x408c54 | 146 |
| expr_293 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (const, 0x99, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x408c54 | 147 |
| expr_295 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x99, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x408c54 | 148 |
| expr_297 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x10000106, 8), (const, 0x29, 8), (const, 0x... | — | — |
| stmt_298 | StmtNode | assignment | 0x408c54 | 149 |
| expr_299 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x10000106, 8), (const, 0x2a, 8), (const, 0x... | — | — |
| stmt_300 | StmtNode | assignment | 0x408c54 | 150 |
| expr_301 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x10000106, 8), (const, 0x2b, 8), (const, 0x... | — | — |
| stmt_302 | StmtNode | assignment | 0x408c54 | 151 |
| expr_303 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x10000106, 8), (const, 0x2c, 8), (const, 0x... | — | — |
| stmt_304 | StmtNode | store | 0x408c54 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | store | 0x408c54 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | store | 0x408c54 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | store | 0x408c58 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d2, 8), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x408c58 | 156 |
| expr_313 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x9c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x408c58 | 157 |
| expr_315 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x9c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x408c58 | 158 |
| expr_317 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x9c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x408c58 | 159 |
| expr_319 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x9c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x408c58 | 160 |
| expr_321 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x9c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x408c58 | 161 |
| expr_323 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x9c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x408c58 | 162 |
| expr_325 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (const, 0x9c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x408c58 | 163 |
| expr_327 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x408c58 | 164 |
| expr_329 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x10000106, 8), (const, 0x2d, 8), (const, 0x... | — | — |
| stmt_330 | StmtNode | assignment | 0x408c58 | 165 |
| expr_331 | ExprNode | (unique, 0x100001da, 8) (unique, 0x10000106, 8), (const, 0x2e, 8), (const, 0x... | — | — |
| stmt_332 | StmtNode | assignment | 0x408c58 | 166 |
| expr_333 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x10000106, 8), (const, 0x2f, 8), (const, 0x... | — | — |
| stmt_334 | StmtNode | assignment | 0x408c58 | 167 |
| expr_335 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x10000106, 8), (const, 0x30, 8), (const, 0x... | — | — |
| stmt_336 | StmtNode | store | 0x408c58 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | store | 0x408c58 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | store | 0x408c58 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | store | 0x408c5c | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x408c5c | 172 |
| expr_345 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x9f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x408c5c | 173 |
| expr_347 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x9f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x408c5c | 174 |
| expr_349 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x9f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x408c5c | 175 |
| expr_351 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x9f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x408c5c | 176 |
| expr_353 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x9f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x408c5c | 177 |
| expr_355 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x9f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x408c5c | 178 |
| expr_357 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (const, 0x9f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x408c5c | 179 |
| expr_359 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x408c5c | 180 |
| expr_361 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000106, 8), (const, 0x31, 8), (const, 0x... | — | — |
| stmt_362 | StmtNode | assignment | 0x408c5c | 181 |
| expr_363 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x10000106, 8), (const, 0x32, 8), (const, 0x... | — | — |
| stmt_364 | StmtNode | assignment | 0x408c5c | 182 |
| expr_365 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000106, 8), (const, 0x33, 8), (const, 0x... | — | — |
| stmt_366 | StmtNode | assignment | 0x408c5c | 183 |
| expr_367 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000106, 8), (const, 0x34, 8), (const, 0x... | — | — |
| stmt_368 | StmtNode | store | 0x408c5c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | store | 0x408c5c | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | store | 0x408c5c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | store | 0x408c60 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x408c60 | 188 |
| expr_377 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xa2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x408c60 | 189 |
| expr_379 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xa2, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x408c60 | 190 |
| expr_381 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xa2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x408c60 | 191 |
| expr_383 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xa2, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x408c60 | 192 |
| expr_385 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xa2, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x408c60 | 193 |
| expr_387 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xa2, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x408c60 | 194 |
| expr_389 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (const, 0xa2, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x408c60 | 195 |
| expr_391 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa2, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x408c60 | 196 |
| expr_393 | ExprNode | (unique, 0x10000212, 8) (unique, 0x10000106, 8), (const, 0x41, 8), (const, 0x... | — | — |
| stmt_394 | StmtNode | assignment | 0x408c60 | 197 |
| expr_395 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000106, 8), (const, 0x42, 8), (const, 0x... | — | — |
| stmt_396 | StmtNode | assignment | 0x408c60 | 198 |
| expr_397 | ExprNode | (unique, 0x10000222, 8) (unique, 0x10000106, 8), (const, 0x43, 8), (const, 0x... | — | — |
| stmt_398 | StmtNode | assignment | 0x408c60 | 199 |
| expr_399 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000106, 8), (const, 0x44, 8), (const, 0x... | — | — |
| stmt_400 | StmtNode | store | 0x408c60 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x0, 1) | — | — |
| stmt_402 | StmtNode | store | 0x408c60 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000222, 8), (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | store | 0x408c60 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | store | 0x408c64 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000232, 8), (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x408c64 | 204 |
| expr_409 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xa5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x408c64 | 205 |
| expr_411 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xa5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x408c64 | 206 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x408bbc | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x408bbc | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x30, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x30, 4) | inferred |
| 2 | 0x408bbc | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x30, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x30, 4) | inferred |
| 3 | 0x408bbc | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x30, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x30, 4) | inferred |
| 4 | 0x408bbc | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x30, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x30, 4) | inferred |
| 5 | 0x408bbc | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x30, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x30, 4) | inferred |
| 6 | 0x408bbc | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x30, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x30, 4) | inferred |
| 7 | 0x408bbc | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0x30, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0x30, 4) | inferred |
| 8 | 0x408bbc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x30, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x30, 4) | inferred |
| 9 | 0x408bc0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x408bc0 | if ((unique, 0x31600, 1)) goto (ram, 0x408edc, 1) |  | (ram, 0x408edc, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x408bc4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 12 | 0x408bd0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x408bdc | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x408bf8 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x408bf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x408f74, 1) |  | (ram, 0x408f74, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x408bf8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 17 | 0x408bf8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 18 | 0x408bf8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 19 | 0x408bf8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 20 | 0x408bf8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 21 | 0x408bf8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 22 | 0x408bf8 | (ram, 0x95dc3c, 4) = phi((ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4) | inferred |
| 23 | 0x408bf8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 24 | 0x408c00 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 25 | 0x408c00 | if ((unique, 0x2400, 1)) goto (ram, 0x408f50, 1) |  | (ram, 0x408f50, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x408c04 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x408c08 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x408c08 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 29 | 0x408c08 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 30 | 0x408c08 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 31 | 0x408c08 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 32 | 0x408c08 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 33 | 0x408c08 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 34 | 0x408c08 | (ram, 0x95dc3c, 4) = phi((ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4) | inferred |
| 35 | 0x408c08 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 36 | 0x408c0c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x59f0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x59f0, 8) | inferred |
| 37 | 0x408c0c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x76, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x76, 4) | inferred |
| 38 | 0x408c0c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x76, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x76, 4) | inferred |
| 39 | 0x408c0c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x76, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x76, 4) | inferred |
| 40 | 0x408c0c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x76, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x76, 4) | inferred |
| 41 | 0x408c0c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x76, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x76, 4) | inferred |
| 42 | 0x408c0c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x76, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x76, 4) | inferred |
| 43 | 0x408c0c | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0x76, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0x76, 4) | inferred |
| 44 | 0x408c0c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x76, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x76, 4) | inferred |
| 45 | 0x408c14 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x408c14 | if ((unique, 0x31600, 1)) goto (ram, 0x408efc, 1) |  | (ram, 0x408efc, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x408c14 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 48 | 0x408c18 | (unique, 0x100000e1, 8) = ptradd((unique, 0x10000106, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000106, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 49 | 0x408c18 | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 50 | 0x408c18 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x7e, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x7e, 4) | inferred |
| 51 | 0x408c18 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x7e, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x7e, 4) | inferred |
| 52 | 0x408c18 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x7e, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x7e, 4) | inferred |
| 53 | 0x408c18 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x7e, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x7e, 4) | inferred |
| 54 | 0x408c18 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x7e, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x7e, 4) | inferred |
| 55 | 0x408c18 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x7e, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x7e, 4) | inferred |
| 56 | 0x408c18 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0x7e, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0x7e, 4) | inferred |
| 57 | 0x408c18 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7e, 4) | inferred |
| 58 | 0x408c1c | (register, 0x4040, 8) = int_and((unique, 0x100006b0, 8), (const, 0xf, 8)) | (register, 0x4040, 8) | (unique, 0x100006b0, 8), (const, 0xf, 8) | inferred |
| 59 | 0x408c1c | (unique, 0x100006b0, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x100006b0, 8) | (unique, 0x100000e1, 8) | inferred |
| 60 | 0x408c20 | (unique, 0x100000e9, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x408c20 | if ((unique, 0x100000e9, 1)) goto (ram, 0x408c30, 1) |  | (ram, 0x408c30, 1), (unique, 0x100000e9, 1) | inferred |
| 62 | 0x408c20 | (unique, 0x100000ea, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (unique, 0x100000ea, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 63 | 0x408c20 | (unique, 0x100000ee, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (unique, 0x100000ee, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 64 | 0x408c20 | (unique, 0x100000f2, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (unique, 0x100000f2, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 65 | 0x408c20 | (unique, 0x100000f6, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (unique, 0x100000f6, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 66 | 0x408c20 | (unique, 0x100000fa, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (unique, 0x100000fa, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 67 | 0x408c20 | (unique, 0x100000fe, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (unique, 0x100000fe, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 68 | 0x408c20 | (ram, 0x95dc3c, 4) = phi((ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4) | inferred |
| 69 | 0x408c20 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 70 | 0x408c20 | (unique, 0x10000106, 8) = phi((unique, 0x1000069e, 8), (unique, 0x100006a6, 8)) | (unique, 0x10000106, 8) | (unique, 0x1000069e, 8), (unique, 0x100006a6, 8) | inferred |
| 71 | 0x408c20 | (unique, 0x1000069e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000069e, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x408c24 | *((unique, 0x100000e1, 8)) = (const, 0x55, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x55, 1) | exact |
| 73 | 0x408c24 | (ram, 0x9b4600, 4) = indirect((unique, 0x100000ea, 4), (const, 0x85, 4)) | (ram, 0x9b4600, 4) | (unique, 0x100000ea, 4), (const, 0x85, 4) | inferred |
| 74 | 0x408c24 | (ram, 0x9b4608, 4) = indirect((unique, 0x100000ee, 4), (const, 0x85, 4)) | (ram, 0x9b4608, 4) | (unique, 0x100000ee, 4), (const, 0x85, 4) | inferred |
| 75 | 0x408c24 | (ram, 0x9b460c, 4) = indirect((unique, 0x100000f2, 4), (const, 0x85, 4)) | (ram, 0x9b460c, 4) | (unique, 0x100000f2, 4), (const, 0x85, 4) | inferred |
| 76 | 0x408c24 | (ram, 0x9b4610, 4) = indirect((unique, 0x100000f6, 4), (const, 0x85, 4)) | (ram, 0x9b4610, 4) | (unique, 0x100000f6, 4), (const, 0x85, 4) | inferred |
| 77 | 0x408c24 | (ram, 0x9b4614, 4) = indirect((unique, 0x100000fa, 4), (const, 0x85, 4)) | (ram, 0x9b4614, 4) | (unique, 0x100000fa, 4), (const, 0x85, 4) | inferred |
| 78 | 0x408c24 | (ram, 0x9b4618, 8) = indirect((unique, 0x100000fe, 8), (const, 0x85, 4)) | (ram, 0x9b4618, 8) | (unique, 0x100000fe, 8), (const, 0x85, 4) | inferred |
| 79 | 0x408c24 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0x85, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0x85, 4) | inferred |
| 80 | 0x408c24 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x85, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x85, 4) | inferred |
| 81 | 0x408c2c | (unique, 0x100006a6, 8) = copy((unique, 0x100000e1, 8)) | (unique, 0x100006a6, 8) | (unique, 0x100000e1, 8) | inferred |
| 82 | 0x408c3c | (ram, 0x31fff0, 8)((unique, 0x100000e1, 8), (const, 0x0, 4), (const, 0x59e0, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100000e1, 8), (const, 0x0, 4), (cons... | inferred |
| 83 | 0x408c3c | (ram, 0x9b4600, 4) = indirect((unique, 0x100000ea, 4), (const, 0x8e, 4)) | (ram, 0x9b4600, 4) | (unique, 0x100000ea, 4), (const, 0x8e, 4) | inferred |
| 84 | 0x408c3c | (ram, 0x9b4608, 4) = indirect((unique, 0x100000ee, 4), (const, 0x8e, 4)) | (ram, 0x9b4608, 4) | (unique, 0x100000ee, 4), (const, 0x8e, 4) | inferred |
| 85 | 0x408c3c | (ram, 0x9b460c, 4) = indirect((unique, 0x100000f2, 4), (const, 0x8e, 4)) | (ram, 0x9b460c, 4) | (unique, 0x100000f2, 4), (const, 0x8e, 4) | inferred |
| 86 | 0x408c3c | (ram, 0x9b4610, 4) = indirect((unique, 0x100000f6, 4), (const, 0x8e, 4)) | (ram, 0x9b4610, 4) | (unique, 0x100000f6, 4), (const, 0x8e, 4) | inferred |
| 87 | 0x408c3c | (ram, 0x9b4614, 4) = indirect((unique, 0x100000fa, 4), (const, 0x8e, 4)) | (ram, 0x9b4614, 4) | (unique, 0x100000fa, 4), (const, 0x8e, 4) | inferred |
| 88 | 0x408c3c | (ram, 0x9b4618, 8) = indirect((unique, 0x100000fe, 8), (const, 0x8e, 4)) | (ram, 0x9b4618, 8) | (unique, 0x100000fe, 8), (const, 0x8e, 4) | inferred |
| 89 | 0x408c3c | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0x8e, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0x8e, 4) | inferred |
| 90 | 0x408c3c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8e, 4) | inferred |
| 91 | 0x408c44 | *((unique, 0x10000152, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 1) | exact |
| 92 | 0x408c44 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x91, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x91, 4) | inferred |
| 93 | 0x408c44 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x91, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x91, 4) | inferred |
| 94 | 0x408c44 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x91, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x91, 4) | inferred |
| 95 | 0x408c44 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x91, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x91, 4) | inferred |
| 96 | 0x408c44 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x91, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x91, 4) | inferred |
| 97 | 0x408c44 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x91, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x91, 4) | inferred |
| 98 | 0x408c44 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0x91, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0x91, 4) | inferred |
| 99 | 0x408c44 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x91, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x91, 4) | inferred |
| 100 | 0x408c44 | (unique, 0x10000152, 8) = ptradd((unique, 0x10000106, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x10000152, 8) | (unique, 0x10000106, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 101 | 0x408c44 | (unique, 0x1000015a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000106, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 102 | 0x408c44 | (unique, 0x10000162, 8) = ptradd((unique, 0x10000106, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x10000162, 8) | (unique, 0x10000106, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 103 | 0x408c44 | (unique, 0x1000016a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000106, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 104 | 0x408c44 | *((unique, 0x1000015a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 1) | exact |
| 105 | 0x408c44 | *((unique, 0x10000162, 8)) = (const, 0xb4, 1) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0xb4, 1) | exact |
| 106 | 0x408c44 | *((unique, 0x1000016a, 8)) = (const, 0x43, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x43, 1) | exact |
| 107 | 0x408c48 | *((unique, 0x10000172, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 1) | exact |
| 108 | 0x408c48 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x93, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x93, 4) | inferred |
| 109 | 0x408c48 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x93, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x93, 4) | inferred |
| 110 | 0x408c48 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x93, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x93, 4) | inferred |
| 111 | 0x408c48 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x93, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x93, 4) | inferred |
| 112 | 0x408c48 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x93, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x93, 4) | inferred |
| 113 | 0x408c48 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x93, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x93, 4) | inferred |
| 114 | 0x408c48 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0x93, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0x93, 4) | inferred |
| 115 | 0x408c48 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x93, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x93, 4) | inferred |
| 116 | 0x408c48 | (unique, 0x10000172, 8) = ptradd((unique, 0x10000106, 8), (const, 0x19, 8), (const, 0x1, 8)) | (unique, 0x10000172, 8) | (unique, 0x10000106, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 117 | 0x408c48 | (unique, 0x1000017a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000106, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 118 | 0x408c48 | (unique, 0x10000182, 8) = ptradd((unique, 0x10000106, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000106, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 119 | 0x408c48 | (unique, 0x1000018a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000106, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 120 | 0x408c48 | *((unique, 0x1000017a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 1) | exact |
| 121 | 0x408c48 | *((unique, 0x10000182, 8)) = (const, 0xb4, 1) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0xb4, 1) | exact |
| 122 | 0x408c48 | *((unique, 0x1000018a, 8)) = (const, 0x43, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (const, 0x43, 1) | exact |
| 123 | 0x408c50 | *((unique, 0x10000192, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 1) | exact |
| 124 | 0x408c50 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x96, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x96, 4) | inferred |
| 125 | 0x408c50 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x96, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x96, 4) | inferred |
| 126 | 0x408c50 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x96, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x96, 4) | inferred |
| 127 | 0x408c50 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x96, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x96, 4) | inferred |
| 128 | 0x408c50 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x96, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x96, 4) | inferred |
| 129 | 0x408c50 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x96, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x96, 4) | inferred |
| 130 | 0x408c50 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0x96, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0x96, 4) | inferred |
| 131 | 0x408c50 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x96, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x96, 4) | inferred |
| 132 | 0x408c50 | (unique, 0x10000192, 8) = ptradd((unique, 0x100000e1, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000192, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 133 | 0x408c50 | (unique, 0x1000019a, 8) = ptradd((unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000019a, 8) | (unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 134 | 0x408c50 | (unique, 0x100001a2, 8) = ptradd((unique, 0x100000e1, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001a2, 8) | (unique, 0x100000e1, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 135 | 0x408c50 | (unique, 0x100001aa, 8) = ptradd((unique, 0x100000e1, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100000e1, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 136 | 0x408c50 | *((unique, 0x1000019a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 1) | exact |
| 137 | 0x408c50 | *((unique, 0x100001a2, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x80, 1) | exact |
| 138 | 0x408c50 | *((unique, 0x100001aa, 8)) = (const, 0x3f, 1) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x3f, 1) | exact |
| 139 | 0x408c54 | *((unique, 0x100001b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 1) | exact |
| 140 | 0x408c54 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x99, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x99, 4) | inferred |
| 141 | 0x408c54 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x99, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x99, 4) | inferred |
| 142 | 0x408c54 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x99, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x99, 4) | inferred |
| 143 | 0x408c54 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x99, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x99, 4) | inferred |
| 144 | 0x408c54 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x99, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x99, 4) | inferred |
| 145 | 0x408c54 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x99, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x99, 4) | inferred |
| 146 | 0x408c54 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0x99, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0x99, 4) | inferred |
| 147 | 0x408c54 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x99, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x99, 4) | inferred |
| 148 | 0x408c54 | (unique, 0x100001b2, 8) = ptradd((unique, 0x10000106, 8), (const, 0x29, 8), (const, 0x1, 8)) | (unique, 0x100001b2, 8) | (unique, 0x10000106, 8), (const, 0x29, 8), (const, 0x1, 8) | inferred |
| 149 | 0x408c54 | (unique, 0x100001ba, 8) = ptradd((unique, 0x10000106, 8), (const, 0x2a, 8), (const, 0x1, 8)) | (unique, 0x100001ba, 8) | (unique, 0x10000106, 8), (const, 0x2a, 8), (const, 0x1, 8) | inferred |
| 150 | 0x408c54 | (unique, 0x100001c2, 8) = ptradd((unique, 0x10000106, 8), (const, 0x2b, 8), (const, 0x1, 8)) | (unique, 0x100001c2, 8) | (unique, 0x10000106, 8), (const, 0x2b, 8), (const, 0x1, 8) | inferred |
| 151 | 0x408c54 | (unique, 0x100001ca, 8) = ptradd((unique, 0x10000106, 8), (const, 0x2c, 8), (const, 0x1, 8)) | (unique, 0x100001ca, 8) | (unique, 0x10000106, 8), (const, 0x2c, 8), (const, 0x1, 8) | inferred |
| 152 | 0x408c54 | *((unique, 0x100001ba, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 1) | exact |
| 153 | 0x408c54 | *((unique, 0x100001c2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 1) | exact |
| 154 | 0x408c54 | *((unique, 0x100001ca, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x0, 1) | exact |
| 155 | 0x408c58 | *((unique, 0x100001d2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d2, 8), (const, 0x0, 1) | exact |
| 156 | 0x408c58 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x9c, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x9c, 4) | inferred |
| 157 | 0x408c58 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x9c, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x9c, 4) | inferred |
| 158 | 0x408c58 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x9c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x9c, 4) | inferred |
| 159 | 0x408c58 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x9c, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x9c, 4) | inferred |
| 160 | 0x408c58 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x9c, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x9c, 4) | inferred |
| 161 | 0x408c58 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x9c, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x9c, 4) | inferred |
| 162 | 0x408c58 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0x9c, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0x9c, 4) | inferred |
| 163 | 0x408c58 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9c, 4) | inferred |
| 164 | 0x408c58 | (unique, 0x100001d2, 8) = ptradd((unique, 0x10000106, 8), (const, 0x2d, 8), (const, 0x1, 8)) | (unique, 0x100001d2, 8) | (unique, 0x10000106, 8), (const, 0x2d, 8), (const, 0x1, 8) | inferred |
| 165 | 0x408c58 | (unique, 0x100001da, 8) = ptradd((unique, 0x10000106, 8), (const, 0x2e, 8), (const, 0x1, 8)) | (unique, 0x100001da, 8) | (unique, 0x10000106, 8), (const, 0x2e, 8), (const, 0x1, 8) | inferred |
| 166 | 0x408c58 | (unique, 0x100001e2, 8) = ptradd((unique, 0x10000106, 8), (const, 0x2f, 8), (const, 0x1, 8)) | (unique, 0x100001e2, 8) | (unique, 0x10000106, 8), (const, 0x2f, 8), (const, 0x1, 8) | inferred |
| 167 | 0x408c58 | (unique, 0x100001ea, 8) = ptradd((unique, 0x10000106, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x100001ea, 8) | (unique, 0x10000106, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 168 | 0x408c58 | *((unique, 0x100001da, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x0, 1) | exact |
| 169 | 0x408c58 | *((unique, 0x100001e2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 1) | exact |
| 170 | 0x408c58 | *((unique, 0x100001ea, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 1) | exact |
| 171 | 0x408c5c | *((unique, 0x100001f2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 1) | exact |
| 172 | 0x408c5c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x9f, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x9f, 4) | inferred |
| 173 | 0x408c5c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x9f, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x9f, 4) | inferred |
| 174 | 0x408c5c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x9f, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x9f, 4) | inferred |
| 175 | 0x408c5c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x9f, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x9f, 4) | inferred |
| 176 | 0x408c5c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x9f, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x9f, 4) | inferred |
| 177 | 0x408c5c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x9f, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x9f, 4) | inferred |
| 178 | 0x408c5c | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0x9f, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0x9f, 4) | inferred |
| 179 | 0x408c5c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9f, 4) | inferred |
| 180 | 0x408c5c | (unique, 0x100001f2, 8) = ptradd((unique, 0x10000106, 8), (const, 0x31, 8), (const, 0x1, 8)) | (unique, 0x100001f2, 8) | (unique, 0x10000106, 8), (const, 0x31, 8), (const, 0x1, 8) | inferred |
| 181 | 0x408c5c | (unique, 0x100001fa, 8) = ptradd((unique, 0x10000106, 8), (const, 0x32, 8), (const, 0x1, 8)) | (unique, 0x100001fa, 8) | (unique, 0x10000106, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 182 | 0x408c5c | (unique, 0x10000202, 8) = ptradd((unique, 0x10000106, 8), (const, 0x33, 8), (const, 0x1, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000106, 8), (const, 0x33, 8), (const, 0x1, 8) | inferred |
| 183 | 0x408c5c | (unique, 0x1000020a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x34, 8), (const, 0x1, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000106, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 184 | 0x408c5c | *((unique, 0x100001fa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 1) | exact |
| 185 | 0x408c5c | *((unique, 0x10000202, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 1) | exact |
| 186 | 0x408c5c | *((unique, 0x1000020a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 1) | exact |
| 187 | 0x408c60 | *((unique, 0x10000212, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 1) | exact |
| 188 | 0x408c60 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xa2, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xa2, 4) | inferred |
| 189 | 0x408c60 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xa2, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xa2, 4) | inferred |
| 190 | 0x408c60 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xa2, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xa2, 4) | inferred |
| 191 | 0x408c60 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xa2, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xa2, 4) | inferred |
| 192 | 0x408c60 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xa2, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xa2, 4) | inferred |
| 193 | 0x408c60 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xa2, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xa2, 4) | inferred |
| 194 | 0x408c60 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xa2, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xa2, 4) | inferred |
| 195 | 0x408c60 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa2, 4) | inferred |
| 196 | 0x408c60 | (unique, 0x10000212, 8) = ptradd((unique, 0x10000106, 8), (const, 0x41, 8), (const, 0x1, 8)) | (unique, 0x10000212, 8) | (unique, 0x10000106, 8), (const, 0x41, 8), (const, 0x1, 8) | inferred |
| 197 | 0x408c60 | (unique, 0x1000021a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x42, 8), (const, 0x1, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000106, 8), (const, 0x42, 8), (const, 0x1, 8) | inferred |
| 198 | 0x408c60 | (unique, 0x10000222, 8) = ptradd((unique, 0x10000106, 8), (const, 0x43, 8), (const, 0x1, 8)) | (unique, 0x10000222, 8) | (unique, 0x10000106, 8), (const, 0x43, 8), (const, 0x1, 8) | inferred |
| 199 | 0x408c60 | (unique, 0x1000022a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x44, 8), (const, 0x1, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000106, 8), (const, 0x44, 8), (const, 0x1, 8) | inferred |
| 200 | 0x408c60 | *((unique, 0x1000021a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x0, 1) | exact |
| 201 | 0x408c60 | *((unique, 0x10000222, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000222, 8), (const, 0x0, 1) | exact |
| 202 | 0x408c60 | *((unique, 0x1000022a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x0, 1) | exact |
| 203 | 0x408c64 | *((unique, 0x10000232, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000232, 8), (const, 0x0, 1) | exact |
| 204 | 0x408c64 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xa5, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xa5, 4) | inferred |
| 205 | 0x408c64 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xa5, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xa5, 4) | inferred |
| 206 | 0x408c64 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xa5, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xa5, 4) | inferred |
| 207 | 0x408c64 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xa5, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xa5, 4) | inferred |
| 208 | 0x408c64 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xa5, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xa5, 4) | inferred |
| 209 | 0x408c64 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xa5, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xa5, 4) | inferred |
| 210 | 0x408c64 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xa5, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xa5, 4) | inferred |
| 211 | 0x408c64 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa5, 4) | inferred |
| 212 | 0x408c64 | (unique, 0x10000232, 8) = ptradd((unique, 0x10000106, 8), (const, 0x45, 8), (const, 0x1, 8)) | (unique, 0x10000232, 8) | (unique, 0x10000106, 8), (const, 0x45, 8), (const, 0x1, 8) | inferred |
| 213 | 0x408c64 | (unique, 0x1000023a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x46, 8), (const, 0x1, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000106, 8), (const, 0x46, 8), (const, 0x1, 8) | inferred |
| 214 | 0x408c64 | (unique, 0x10000242, 8) = ptradd((unique, 0x10000106, 8), (const, 0x47, 8), (const, 0x1, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000106, 8), (const, 0x47, 8), (const, 0x1, 8) | inferred |
| 215 | 0x408c64 | (unique, 0x1000024a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x48, 8), (const, 0x1, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000106, 8), (const, 0x48, 8), (const, 0x1, 8) | inferred |
| 216 | 0x408c64 | *((unique, 0x1000023a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 1) | exact |
| 217 | 0x408c64 | *((unique, 0x10000242, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 1) | exact |
| 218 | 0x408c64 | *((unique, 0x1000024a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024a, 8), (const, 0x0, 1) | exact |
| 219 | 0x408c68 | *((unique, 0x10000252, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0x0, 1) | exact |
| 220 | 0x408c68 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xa8, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xa8, 4) | inferred |
| 221 | 0x408c68 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xa8, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xa8, 4) | inferred |
| 222 | 0x408c68 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xa8, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xa8, 4) | inferred |
| 223 | 0x408c68 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xa8, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xa8, 4) | inferred |
| 224 | 0x408c68 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xa8, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xa8, 4) | inferred |
| 225 | 0x408c68 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xa8, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xa8, 4) | inferred |
| 226 | 0x408c68 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xa8, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xa8, 4) | inferred |
| 227 | 0x408c68 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa8, 4) | inferred |
| 228 | 0x408c68 | (unique, 0x10000252, 8) = ptradd((unique, 0x10000106, 8), (const, 0x49, 8), (const, 0x1, 8)) | (unique, 0x10000252, 8) | (unique, 0x10000106, 8), (const, 0x49, 8), (const, 0x1, 8) | inferred |
| 229 | 0x408c68 | (unique, 0x1000025a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x4a, 8), (const, 0x1, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000106, 8), (const, 0x4a, 8), (const, 0x1, 8) | inferred |
| 230 | 0x408c68 | (unique, 0x10000262, 8) = ptradd((unique, 0x10000106, 8), (const, 0x4b, 8), (const, 0x1, 8)) | (unique, 0x10000262, 8) | (unique, 0x10000106, 8), (const, 0x4b, 8), (const, 0x1, 8) | inferred |
| 231 | 0x408c68 | (unique, 0x1000026a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x4c, 8), (const, 0x1, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000106, 8), (const, 0x4c, 8), (const, 0x1, 8) | inferred |
| 232 | 0x408c68 | *((unique, 0x1000025a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 1) | exact |
| 233 | 0x408c68 | *((unique, 0x10000262, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 1) | exact |
| 234 | 0x408c68 | *((unique, 0x1000026a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 1) | exact |
| 235 | 0x408c6c | *((unique, 0x10000272, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 1) | exact |
| 236 | 0x408c6c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xab, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xab, 4) | inferred |
| 237 | 0x408c6c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xab, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xab, 4) | inferred |
| 238 | 0x408c6c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xab, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xab, 4) | inferred |
| 239 | 0x408c6c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xab, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xab, 4) | inferred |
| 240 | 0x408c6c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xab, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xab, 4) | inferred |
| 241 | 0x408c6c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xab, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xab, 4) | inferred |
| 242 | 0x408c6c | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xab, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xab, 4) | inferred |
| 243 | 0x408c6c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xab, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xab, 4) | inferred |
| 244 | 0x408c6c | (unique, 0x10000272, 8) = ptradd((unique, 0x10000106, 8), (const, 0x35, 8), (const, 0x1, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000106, 8), (const, 0x35, 8), (const, 0x1, 8) | inferred |
| 245 | 0x408c6c | (unique, 0x1000027a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x36, 8), (const, 0x1, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000106, 8), (const, 0x36, 8), (const, 0x1, 8) | inferred |
| 246 | 0x408c6c | (unique, 0x10000282, 8) = ptradd((unique, 0x10000106, 8), (const, 0x37, 8), (const, 0x1, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000106, 8), (const, 0x37, 8), (const, 0x1, 8) | inferred |
| 247 | 0x408c6c | (unique, 0x1000028a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000106, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 248 | 0x408c6c | *((unique, 0x1000027a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 1) | exact |
| 249 | 0x408c6c | *((unique, 0x10000282, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000282, 8), (const, 0x0, 1) | exact |
| 250 | 0x408c6c | *((unique, 0x1000028a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 1) | exact |
| 251 | 0x408c70 | *((unique, 0x10000292, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000292, 8), (const, 0x0, 1) | exact |
| 252 | 0x408c70 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xae, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xae, 4) | inferred |
| 253 | 0x408c70 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xae, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xae, 4) | inferred |
| 254 | 0x408c70 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xae, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xae, 4) | inferred |
| 255 | 0x408c70 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xae, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xae, 4) | inferred |
| 256 | 0x408c70 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xae, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xae, 4) | inferred |
| 257 | 0x408c70 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xae, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xae, 4) | inferred |
| 258 | 0x408c70 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xae, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xae, 4) | inferred |
| 259 | 0x408c70 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xae, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xae, 4) | inferred |
| 260 | 0x408c70 | (unique, 0x10000292, 8) = ptradd((unique, 0x10000106, 8), (const, 0x39, 8), (const, 0x1, 8)) | (unique, 0x10000292, 8) | (unique, 0x10000106, 8), (const, 0x39, 8), (const, 0x1, 8) | inferred |
| 261 | 0x408c70 | (unique, 0x1000029a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x3a, 8), (const, 0x1, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000106, 8), (const, 0x3a, 8), (const, 0x1, 8) | inferred |
| 262 | 0x408c70 | (unique, 0x100002a2, 8) = ptradd((unique, 0x10000106, 8), (const, 0x3b, 8), (const, 0x1, 8)) | (unique, 0x100002a2, 8) | (unique, 0x10000106, 8), (const, 0x3b, 8), (const, 0x1, 8) | inferred |
| 263 | 0x408c70 | (unique, 0x100002aa, 8) = ptradd((unique, 0x10000106, 8), (const, 0x3c, 8), (const, 0x1, 8)) | (unique, 0x100002aa, 8) | (unique, 0x10000106, 8), (const, 0x3c, 8), (const, 0x1, 8) | inferred |
| 264 | 0x408c70 | *((unique, 0x1000029a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 1) | exact |
| 265 | 0x408c70 | *((unique, 0x100002a2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0x0, 1) | exact |
| 266 | 0x408c70 | *((unique, 0x100002aa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 1) | exact |
| 267 | 0x408c74 | *((unique, 0x100002b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002b2, 8), (const, 0x0, 1) | exact |
| 268 | 0x408c74 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xb1, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xb1, 4) | inferred |
| 269 | 0x408c74 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xb1, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xb1, 4) | inferred |
| 270 | 0x408c74 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xb1, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xb1, 4) | inferred |
| 271 | 0x408c74 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xb1, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xb1, 4) | inferred |
| 272 | 0x408c74 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xb1, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xb1, 4) | inferred |
| 273 | 0x408c74 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xb1, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xb1, 4) | inferred |
| 274 | 0x408c74 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xb1, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xb1, 4) | inferred |
| 275 | 0x408c74 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb1, 4) | inferred |
| 276 | 0x408c74 | (unique, 0x100002b2, 8) = ptradd((unique, 0x10000106, 8), (const, 0x3d, 8), (const, 0x1, 8)) | (unique, 0x100002b2, 8) | (unique, 0x10000106, 8), (const, 0x3d, 8), (const, 0x1, 8) | inferred |
| 277 | 0x408c74 | (unique, 0x100002ba, 8) = ptradd((unique, 0x10000106, 8), (const, 0x3e, 8), (const, 0x1, 8)) | (unique, 0x100002ba, 8) | (unique, 0x10000106, 8), (const, 0x3e, 8), (const, 0x1, 8) | inferred |
| 278 | 0x408c74 | (unique, 0x100002c2, 8) = ptradd((unique, 0x10000106, 8), (const, 0x3f, 8), (const, 0x1, 8)) | (unique, 0x100002c2, 8) | (unique, 0x10000106, 8), (const, 0x3f, 8), (const, 0x1, 8) | inferred |
| 279 | 0x408c74 | (unique, 0x100002ca, 8) = ptradd((unique, 0x10000106, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0x100002ca, 8) | (unique, 0x10000106, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 280 | 0x408c74 | *((unique, 0x100002ba, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0x0, 1) | exact |
| 281 | 0x408c74 | *((unique, 0x100002c2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c2, 8), (const, 0x0, 1) | exact |
| 282 | 0x408c74 | *((unique, 0x100002ca, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ca, 8), (const, 0x0, 1) | exact |
| 283 | 0x408c78 | *((unique, 0x100002d2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d2, 8), (const, 0x0, 1) | exact |
| 284 | 0x408c78 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xb3, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xb3, 4) | inferred |
| 285 | 0x408c78 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xb3, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xb3, 4) | inferred |
| 286 | 0x408c78 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xb3, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xb3, 4) | inferred |
| 287 | 0x408c78 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xb3, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xb3, 4) | inferred |
| 288 | 0x408c78 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xb3, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xb3, 4) | inferred |
| 289 | 0x408c78 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xb3, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xb3, 4) | inferred |
| 290 | 0x408c78 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xb3, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xb3, 4) | inferred |
| 291 | 0x408c78 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb3, 4) | inferred |
| 292 | 0x408c78 | (unique, 0x100002d2, 8) = ptradd((unique, 0x10000106, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (unique, 0x100002d2, 8) | (unique, 0x10000106, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 293 | 0x408c78 | (unique, 0x100002da, 8) = ptradd((unique, 0x10000106, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x100002da, 8) | (unique, 0x10000106, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 294 | 0x408c78 | (unique, 0x100002e2, 8) = ptradd((unique, 0x10000106, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000106, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 295 | 0x408c78 | (unique, 0x100002ea, 8) = ptradd((unique, 0x10000106, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x100002ea, 8) | (unique, 0x10000106, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 296 | 0x408c78 | *((unique, 0x100002da, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 1) | exact |
| 297 | 0x408c78 | *((unique, 0x100002e2, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e2, 8), (const, 0x80, 1) | exact |
| 298 | 0x408c78 | *((unique, 0x100002ea, 8)) = (const, 0x3f, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (const, 0x3f, 1) | exact |
| 299 | 0x408c7c | *((unique, 0x100002f2, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f2, 8), (const, 0xff, 1) | exact |
| 300 | 0x408c7c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xb5, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xb5, 4) | inferred |
| 301 | 0x408c7c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xb5, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xb5, 4) | inferred |
| 302 | 0x408c7c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xb5, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xb5, 4) | inferred |
| 303 | 0x408c7c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xb5, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xb5, 4) | inferred |
| 304 | 0x408c7c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xb5, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xb5, 4) | inferred |
| 305 | 0x408c7c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xb5, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xb5, 4) | inferred |
| 306 | 0x408c7c | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xb5, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xb5, 4) | inferred |
| 307 | 0x408c7c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb5, 4) | inferred |
| 308 | 0x408c7c | (unique, 0x100002f2, 8) = ptradd((unique, 0x10000106, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000106, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 309 | 0x408c7c | (unique, 0x100002fa, 8) = ptradd((unique, 0x10000106, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0x100002fa, 8) | (unique, 0x10000106, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 310 | 0x408c7c | (unique, 0x10000302, 8) = ptradd((unique, 0x10000106, 8), (const, 0x23, 8), (const, 0x1, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000106, 8), (const, 0x23, 8), (const, 0x1, 8) | inferred |
| 311 | 0x408c7c | (unique, 0x1000030a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000106, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 312 | 0x408c7c | *((unique, 0x100002fa, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100002fa, 8), (const, 0xff, 1) | exact |
| 313 | 0x408c7c | *((unique, 0x10000302, 8)) = (const, 0x7f, 1) |  | (const, 0x1b1, 4), (unique, 0x10000302, 8), (const, 0x7f, 1) | exact |
| 314 | 0x408c7c | *((unique, 0x1000030a, 8)) = (const, 0x7f, 1) |  | (const, 0x1b1, 4), (unique, 0x1000030a, 8), (const, 0x7f, 1) | exact |
| 315 | 0x408c84 | *((unique, 0x10000312, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000312, 8), (const, 0x0, 1) | exact |
| 316 | 0x408c84 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xb8, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xb8, 4) | inferred |
| 317 | 0x408c84 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xb8, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xb8, 4) | inferred |
| 318 | 0x408c84 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xb8, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xb8, 4) | inferred |
| 319 | 0x408c84 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xb8, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xb8, 4) | inferred |
| 320 | 0x408c84 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xb8, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xb8, 4) | inferred |
| 321 | 0x408c84 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xb8, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xb8, 4) | inferred |
| 322 | 0x408c84 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xb8, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xb8, 4) | inferred |
| 323 | 0x408c84 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb8, 4) | inferred |
| 324 | 0x408c84 | (unique, 0x10000312, 8) = ptradd((unique, 0x10000106, 8), (const, 0x25, 8), (const, 0x1, 8)) | (unique, 0x10000312, 8) | (unique, 0x10000106, 8), (const, 0x25, 8), (const, 0x1, 8) | inferred |
| 325 | 0x408c84 | (unique, 0x1000031a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x26, 8), (const, 0x1, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000106, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 326 | 0x408c84 | (unique, 0x10000322, 8) = ptradd((unique, 0x10000106, 8), (const, 0x27, 8), (const, 0x1, 8)) | (unique, 0x10000322, 8) | (unique, 0x10000106, 8), (const, 0x27, 8), (const, 0x1, 8) | inferred |
| 327 | 0x408c84 | (unique, 0x1000032a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000106, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 328 | 0x408c84 | *((unique, 0x1000031a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000031a, 8), (const, 0x0, 1) | exact |
| 329 | 0x408c84 | *((unique, 0x10000322, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0x10000322, 8), (const, 0x80, 1) | exact |
| 330 | 0x408c84 | *((unique, 0x1000032a, 8)) = (const, 0x3f, 1) |  | (const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x3f, 1) | exact |
| 331 | 0x408c88 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000106, 8), (const, 0x4e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000106, 8), (const, 0x4e, 8), (const, 0x1, 8) | inferred |
| 332 | 0x408c88 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 333 | 0x408c88 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xbc, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xbc, 4) | inferred |
| 334 | 0x408c88 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xbc, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xbc, 4) | inferred |
| 335 | 0x408c88 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xbc, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xbc, 4) | inferred |
| 336 | 0x408c88 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xbc, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xbc, 4) | inferred |
| 337 | 0x408c88 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xbc, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xbc, 4) | inferred |
| 338 | 0x408c88 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xbc, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xbc, 4) | inferred |
| 339 | 0x408c88 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xbc, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xbc, 4) | inferred |
| 340 | 0x408c88 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xbc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xbc, 4) | inferred |
| 341 | 0x408c8c | *((unique, 0x10000332, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0x0, 1) | exact |
| 342 | 0x408c8c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xbe, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xbe, 4) | inferred |
| 343 | 0x408c8c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xbe, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xbe, 4) | inferred |
| 344 | 0x408c8c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xbe, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xbe, 4) | inferred |
| 345 | 0x408c8c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xbe, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xbe, 4) | inferred |
| 346 | 0x408c8c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xbe, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xbe, 4) | inferred |
| 347 | 0x408c8c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xbe, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xbe, 4) | inferred |
| 348 | 0x408c8c | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xbe, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xbe, 4) | inferred |
| 349 | 0x408c8c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xbe, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xbe, 4) | inferred |
| 350 | 0x408c8c | (unique, 0x10000332, 8) = ptradd((unique, 0x10000106, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000106, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 351 | 0x408c8c | (unique, 0x1000033a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000106, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 352 | 0x408c8c | (unique, 0x10000342, 8) = ptradd((unique, 0x10000106, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000342, 8) | (unique, 0x10000106, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 353 | 0x408c8c | (unique, 0x1000034a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000106, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 354 | 0x408c8c | *((unique, 0x1000033a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000033a, 8), (const, 0x0, 1) | exact |
| 355 | 0x408c8c | *((unique, 0x10000342, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0x10000342, 8), (const, 0x80, 1) | exact |
| 356 | 0x408c8c | *((unique, 0x1000034a, 8)) = (const, 0x3f, 1) |  | (const, 0x1b1, 4), (unique, 0x1000034a, 8), (const, 0x3f, 1) | exact |
| 357 | 0x408c90 | *((unique, 0x10000352, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0x0, 1) | exact |
| 358 | 0x408c90 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xc1, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xc1, 4) | inferred |
| 359 | 0x408c90 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xc1, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xc1, 4) | inferred |
| 360 | 0x408c90 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xc1, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xc1, 4) | inferred |
| 361 | 0x408c90 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xc1, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xc1, 4) | inferred |
| 362 | 0x408c90 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xc1, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xc1, 4) | inferred |
| 363 | 0x408c90 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xc1, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xc1, 4) | inferred |
| 364 | 0x408c90 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xc1, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xc1, 4) | inferred |
| 365 | 0x408c90 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc1, 4) | inferred |
| 366 | 0x408c90 | (unique, 0x10000352, 8) = ptradd((unique, 0x10000106, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000106, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 367 | 0x408c90 | (unique, 0x1000035a, 8) = ptradd((unique, 0x10000106, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000106, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 368 | 0x408c90 | (unique, 0x10000362, 8) = ptradd((unique, 0x10000106, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x10000362, 8) | (unique, 0x10000106, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 369 | 0x408c90 | (unique, 0x1000036a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000106, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 370 | 0x408c90 | *((unique, 0x1000035a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0x0, 1) | exact |
| 371 | 0x408c90 | *((unique, 0x10000362, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000362, 8), (const, 0x0, 1) | exact |
| 372 | 0x408c90 | *((unique, 0x1000036a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000036a, 8), (const, 0x0, 1) | exact |
| 373 | 0x408c94 | *((unique, 0x10000372, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000372, 8), (const, 0x0, 1) | exact |
| 374 | 0x408c94 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xc3, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xc3, 4) | inferred |
| 375 | 0x408c94 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xc3, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xc3, 4) | inferred |
| 376 | 0x408c94 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xc3, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xc3, 4) | inferred |
| 377 | 0x408c94 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xc3, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xc3, 4) | inferred |
| 378 | 0x408c94 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xc3, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xc3, 4) | inferred |
| 379 | 0x408c94 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xc3, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xc3, 4) | inferred |
| 380 | 0x408c94 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xc3, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xc3, 4) | inferred |
| 381 | 0x408c94 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc3, 4) | inferred |
| 382 | 0x408c94 | (unique, 0x10000372, 8) = ptradd((unique, 0x10000106, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x10000372, 8) | (unique, 0x10000106, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 383 | 0x408c94 | (unique, 0x1000037a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000106, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 384 | 0x408c94 | (unique, 0x10000382, 8) = ptradd((unique, 0x10000106, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x10000382, 8) | (unique, 0x10000106, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 385 | 0x408c94 | (unique, 0x1000038a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000106, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 386 | 0x408c94 | *((unique, 0x1000037a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000037a, 8), (const, 0x0, 1) | exact |
| 387 | 0x408c94 | *((unique, 0x10000382, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0x10000382, 8), (const, 0x80, 1) | exact |
| 388 | 0x408c94 | *((unique, 0x1000038a, 8)) = (const, 0x3f, 1) |  | (const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x3f, 1) | exact |
| 389 | 0x408c98 | *((unique, 0x10000392, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000392, 8), (const, 0x0, 1) | exact |
| 390 | 0x408c98 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xc6, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xc6, 4) | inferred |
| 391 | 0x408c98 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xc6, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xc6, 4) | inferred |
| 392 | 0x408c98 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xc6, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xc6, 4) | inferred |
| 393 | 0x408c98 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xc6, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xc6, 4) | inferred |
| 394 | 0x408c98 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xc6, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xc6, 4) | inferred |
| 395 | 0x408c98 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xc6, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xc6, 4) | inferred |
| 396 | 0x408c98 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xc6, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xc6, 4) | inferred |
| 397 | 0x408c98 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc6, 4) | inferred |
| 398 | 0x408c98 | (unique, 0x10000392, 8) = ptradd((unique, 0x10000106, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x10000392, 8) | (unique, 0x10000106, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 399 | 0x408c98 | (unique, 0x1000039a, 8) = ptradd((unique, 0x10000106, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000106, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 400 | 0x408c98 | (unique, 0x100003a2, 8) = ptradd((unique, 0x10000106, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x100003a2, 8) | (unique, 0x10000106, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 401 | 0x408c98 | (unique, 0x100003aa, 8) = ptradd((unique, 0x10000106, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x100003aa, 8) | (unique, 0x10000106, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 402 | 0x408c98 | *((unique, 0x1000039a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000039a, 8), (const, 0x0, 1) | exact |
| 403 | 0x408c98 | *((unique, 0x100003a2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003a2, 8), (const, 0x0, 1) | exact |
| 404 | 0x408c98 | *((unique, 0x100003aa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003aa, 8), (const, 0x0, 1) | exact |
| 405 | 0x408c9c | *((unique, 0x100003b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003b2, 8), (const, 0x0, 1) | exact |
| 406 | 0x408c9c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xc8, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xc8, 4) | inferred |
| 407 | 0x408c9c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xc8, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xc8, 4) | inferred |
| 408 | 0x408c9c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xc8, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xc8, 4) | inferred |
| 409 | 0x408c9c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xc8, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xc8, 4) | inferred |
| 410 | 0x408c9c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xc8, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xc8, 4) | inferred |
| 411 | 0x408c9c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xc8, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xc8, 4) | inferred |
| 412 | 0x408c9c | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xc8, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xc8, 4) | inferred |
| 413 | 0x408c9c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc8, 4) | inferred |
| 414 | 0x408c9c | (unique, 0x100003b2, 8) = ptradd((unique, 0x10000106, 8), (const, 0x59, 8), (const, 0x1, 8)) | (unique, 0x100003b2, 8) | (unique, 0x10000106, 8), (const, 0x59, 8), (const, 0x1, 8) | inferred |
| 415 | 0x408c9c | (unique, 0x100003ba, 8) = ptradd((unique, 0x10000106, 8), (const, 0x5a, 8), (const, 0x1, 8)) | (unique, 0x100003ba, 8) | (unique, 0x10000106, 8), (const, 0x5a, 8), (const, 0x1, 8) | inferred |
| 416 | 0x408c9c | (unique, 0x100003c2, 8) = ptradd((unique, 0x10000106, 8), (const, 0x5b, 8), (const, 0x1, 8)) | (unique, 0x100003c2, 8) | (unique, 0x10000106, 8), (const, 0x5b, 8), (const, 0x1, 8) | inferred |
| 417 | 0x408c9c | (unique, 0x100003ca, 8) = ptradd((unique, 0x10000106, 8), (const, 0x5c, 8), (const, 0x1, 8)) | (unique, 0x100003ca, 8) | (unique, 0x10000106, 8), (const, 0x5c, 8), (const, 0x1, 8) | inferred |
| 418 | 0x408c9c | *((unique, 0x100003ba, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ba, 8), (const, 0x0, 1) | exact |
| 419 | 0x408c9c | *((unique, 0x100003c2, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x80, 1) | exact |
| 420 | 0x408c9c | *((unique, 0x100003ca, 8)) = (const, 0x3f, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ca, 8), (const, 0x3f, 1) | exact |
| 421 | 0x408ca0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000106, 8), (const, 0x56, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000106, 8), (const, 0x56, 8), (const, 0x1, 8) | inferred |
| 422 | 0x408ca0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 423 | 0x408ca0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xcb, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xcb, 4) | inferred |
| 424 | 0x408ca0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xcb, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xcb, 4) | inferred |
| 425 | 0x408ca0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xcb, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xcb, 4) | inferred |
| 426 | 0x408ca0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xcb, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xcb, 4) | inferred |
| 427 | 0x408ca0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xcb, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xcb, 4) | inferred |
| 428 | 0x408ca0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xcb, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xcb, 4) | inferred |
| 429 | 0x408ca0 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xcb, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xcb, 4) | inferred |
| 430 | 0x408ca0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xcb, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xcb, 4) | inferred |
| 431 | 0x408ca4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000106, 8), (const, 0x57, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000106, 8), (const, 0x57, 8), (const, 0x1, 8) | inferred |
| 432 | 0x408ca4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 433 | 0x408ca4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xce, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xce, 4) | inferred |
| 434 | 0x408ca4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xce, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xce, 4) | inferred |
| 435 | 0x408ca4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xce, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xce, 4) | inferred |
| 436 | 0x408ca4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xce, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xce, 4) | inferred |
| 437 | 0x408ca4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xce, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xce, 4) | inferred |
| 438 | 0x408ca4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xce, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xce, 4) | inferred |
| 439 | 0x408ca4 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xce, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xce, 4) | inferred |
| 440 | 0x408ca4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xce, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xce, 4) | inferred |
| 441 | 0x408ca8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000106, 8), (const, 0x58, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000106, 8), (const, 0x58, 8), (const, 0x1, 8) | inferred |
| 442 | 0x408ca8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 443 | 0x408ca8 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xd1, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xd1, 4) | inferred |
| 444 | 0x408ca8 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xd1, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xd1, 4) | inferred |
| 445 | 0x408ca8 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xd1, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xd1, 4) | inferred |
| 446 | 0x408ca8 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xd1, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xd1, 4) | inferred |
| 447 | 0x408ca8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xd1, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xd1, 4) | inferred |
| 448 | 0x408ca8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xd1, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xd1, 4) | inferred |
| 449 | 0x408ca8 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xd1, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xd1, 4) | inferred |
| 450 | 0x408ca8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd1, 4) | inferred |
| 451 | 0x408cac | *((unique, 0x100003d2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003d2, 8), (const, 0x0, 1) | exact |
| 452 | 0x408cac | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xd4, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xd4, 4) | inferred |
| 453 | 0x408cac | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xd4, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xd4, 4) | inferred |
| 454 | 0x408cac | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xd4, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xd4, 4) | inferred |
| 455 | 0x408cac | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xd4, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xd4, 4) | inferred |
| 456 | 0x408cac | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xd4, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xd4, 4) | inferred |
| 457 | 0x408cac | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xd4, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xd4, 4) | inferred |
| 458 | 0x408cac | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xd4, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xd4, 4) | inferred |
| 459 | 0x408cac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd4, 4) | inferred |
| 460 | 0x408cac | (unique, 0x100003d2, 8) = ptradd((unique, 0x10000106, 8), (const, 0x5d, 8), (const, 0x1, 8)) | (unique, 0x100003d2, 8) | (unique, 0x10000106, 8), (const, 0x5d, 8), (const, 0x1, 8) | inferred |
| 461 | 0x408cac | (unique, 0x100003da, 8) = ptradd((unique, 0x10000106, 8), (const, 0x5e, 8), (const, 0x1, 8)) | (unique, 0x100003da, 8) | (unique, 0x10000106, 8), (const, 0x5e, 8), (const, 0x1, 8) | inferred |
| 462 | 0x408cac | (unique, 0x100003e2, 8) = ptradd((unique, 0x10000106, 8), (const, 0x5f, 8), (const, 0x1, 8)) | (unique, 0x100003e2, 8) | (unique, 0x10000106, 8), (const, 0x5f, 8), (const, 0x1, 8) | inferred |
| 463 | 0x408cac | (unique, 0x100003ea, 8) = ptradd((unique, 0x10000106, 8), (const, 0x60, 8), (const, 0x1, 8)) | (unique, 0x100003ea, 8) | (unique, 0x10000106, 8), (const, 0x60, 8), (const, 0x1, 8) | inferred |
| 464 | 0x408cac | *((unique, 0x100003da, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003da, 8), (const, 0x0, 1) | exact |
| 465 | 0x408cac | *((unique, 0x100003e2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003e2, 8), (const, 0x0, 1) | exact |
| 466 | 0x408cac | *((unique, 0x100003ea, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ea, 8), (const, 0x0, 1) | exact |
| 467 | 0x408cb0 | *((unique, 0x100003f2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003f2, 8), (const, 0x0, 1) | exact |
| 468 | 0x408cb0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xd7, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xd7, 4) | inferred |
| 469 | 0x408cb0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xd7, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xd7, 4) | inferred |
| 470 | 0x408cb0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xd7, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xd7, 4) | inferred |
| 471 | 0x408cb0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xd7, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xd7, 4) | inferred |
| 472 | 0x408cb0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xd7, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xd7, 4) | inferred |
| 473 | 0x408cb0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xd7, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xd7, 4) | inferred |
| 474 | 0x408cb0 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xd7, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xd7, 4) | inferred |
| 475 | 0x408cb0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd7, 4) | inferred |
| 476 | 0x408cb0 | (unique, 0x100003f2, 8) = ptradd((unique, 0x10000106, 8), (const, 0x61, 8), (const, 0x1, 8)) | (unique, 0x100003f2, 8) | (unique, 0x10000106, 8), (const, 0x61, 8), (const, 0x1, 8) | inferred |
| 477 | 0x408cb0 | (unique, 0x100003fa, 8) = ptradd((unique, 0x10000106, 8), (const, 0x62, 8), (const, 0x1, 8)) | (unique, 0x100003fa, 8) | (unique, 0x10000106, 8), (const, 0x62, 8), (const, 0x1, 8) | inferred |
| 478 | 0x408cb0 | (unique, 0x10000402, 8) = ptradd((unique, 0x10000106, 8), (const, 0x63, 8), (const, 0x1, 8)) | (unique, 0x10000402, 8) | (unique, 0x10000106, 8), (const, 0x63, 8), (const, 0x1, 8) | inferred |
| 479 | 0x408cb0 | (unique, 0x1000040a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x64, 8), (const, 0x1, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000106, 8), (const, 0x64, 8), (const, 0x1, 8) | inferred |
| 480 | 0x408cb0 | *((unique, 0x100003fa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003fa, 8), (const, 0x0, 1) | exact |
| 481 | 0x408cb0 | *((unique, 0x10000402, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000402, 8), (const, 0x0, 1) | exact |
| 482 | 0x408cb0 | *((unique, 0x1000040a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000040a, 8), (const, 0x0, 1) | exact |
| 483 | 0x408cb4 | *((unique, 0x10000412, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000412, 8), (const, 0x0, 1) | exact |
| 484 | 0x408cb4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xd9, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xd9, 4) | inferred |
| 485 | 0x408cb4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xd9, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xd9, 4) | inferred |
| 486 | 0x408cb4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xd9, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xd9, 4) | inferred |
| 487 | 0x408cb4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xd9, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xd9, 4) | inferred |
| 488 | 0x408cb4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xd9, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xd9, 4) | inferred |
| 489 | 0x408cb4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xd9, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xd9, 4) | inferred |
| 490 | 0x408cb4 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0xd9, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0xd9, 4) | inferred |
| 491 | 0x408cb4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd9, 4) | inferred |
| 492 | 0x408cb4 | (unique, 0x10000412, 8) = ptradd((unique, 0x10000106, 8), (const, 0x65, 8), (const, 0x1, 8)) | (unique, 0x10000412, 8) | (unique, 0x10000106, 8), (const, 0x65, 8), (const, 0x1, 8) | inferred |
| 493 | 0x408cb4 | (unique, 0x1000041a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x66, 8), (const, 0x1, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000106, 8), (const, 0x66, 8), (const, 0x1, 8) | inferred |
| 494 | 0x408cb4 | (unique, 0x10000422, 8) = ptradd((unique, 0x10000106, 8), (const, 0x67, 8), (const, 0x1, 8)) | (unique, 0x10000422, 8) | (unique, 0x10000106, 8), (const, 0x67, 8), (const, 0x1, 8) | inferred |
| 495 | 0x408cb4 | (unique, 0x1000042a, 8) = ptradd((unique, 0x10000106, 8), (const, 0x68, 8), (const, 0x1, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000106, 8), (const, 0x68, 8), (const, 0x1, 8) | inferred |
| 496 | 0x408cb4 | *((unique, 0x1000041a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000041a, 8), (const, 0x0, 1) | exact |
| 497 | 0x408cb4 | *((unique, 0x10000422, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0x10000422, 8), (const, 0x80, 1) | exact |
| 498 | 0x408cb4 | *((unique, 0x1000042a, 8)) = (const, 0x3f, 1) |  | (const, 0x1b1, 4), (unique, 0x1000042a, 8), (const, 0x3f, 1) | exact |
| 499 | 0x408cb8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000106, 8), (const, 0x55, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000106, 8), (const, 0x55, 8), (const, 0x1, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 86 | **Edges:** 137

```mermaid
flowchart TD
    BB0["Block 0\n0x408b94\n0x408bc0"]
    BB1["Block 1\n0x408edc\n0x408ef8"]
    BB2["Block 2\n0x408bc4\n0x408bf4"]
    BB3["Block 3\n0x408bf8\n0x408bf8"]
    BB4["Block 4\n0x408f74\n0x408f80"]
    BB5["Block 5\n0x408f84\n0x408f88"]
    BB6["Block 6\n0x408f94\n0x408f98"]
    BB7["Block 7\n0x408fa8\n0x408fac"]
    BB8["Block 8\n0x408f9c\n0x408f9c"]
    BB9["Block 9\n0x408f9c\n0x408f9c"]
    BB10["Block 10\n0x408f9c\n0x408fa0"]
    BB11["Block 11\n0x408bfc\n0x408c00"]
    BB12["Block 12\n0x408c04\n0x408c04"]
    BB13["Block 13\n0x408c08\n0x408c14"]
    BB14["Block 14\n0x408efc\n0x408f08"]
    BB15["Block 15\n0x408f0c\n0x408f10"]
    BB16["Block 16\n0x408f1c\n0x408f20"]
    BB17["Block 17\n0x408f38\n0x408f40"]
    BB18["Block 18\n0x408f24\n0x408f24"]
    BB19["Block 19\n0x408f24\n0x408f24"]
    BB20["Block 20\n0x408f24\n0x408f28"]
    BB21["Block 21\n0x408c18\n0x408c20"]
    BB22["Block 22\n0x408c20\n0x408c20"]
    BB23["Block 23\n0x408c24\n0x408c2c"]
    BB24["Block 24\n0x408c30\n0x408d2c"]
    BB25["Block 25\n0x408d30\n0x408d48"]
    BB26["Block 26\n0x408d68\n0x408d6c"]
    BB27["Block 27\n0x408d6c\n0x408d6c"]
    BB28["Block 28\n0x408d6c\n0x408d70"]
    BB29["Block 29\n0x408d8c\n0x408d90"]
    BB30["Block 30\n0x408d78\n0x408d78"]
    BB31["Block 31\n0x408d7c\n0x408d84"]
    BB32["Block 32\n0x408d84\n0x408d84"]
    BB33["Block 33\n0x408d84\n0x408d88"]
    BB34["Block 34\n0x408d94\n0x408d9c"]
    BB35["Block 35\n0x408d9c\n0x408d9c"]
    BB36["Block 36\n0x408d9c\n0x408da0"]
    BB37["Block 37\n0x408dbc\n0x408dc0"]
    BB38["Block 38\n0x408da8\n0x408da8"]
    BB39["Block 39\n0x408dac\n0x408db4"]
    BB40["Block 40\n0x408db4\n0x408db4"]
    BB41["Block 41\n0x408db4\n0x408db8"]
    BB42["Block 42\n0x408dc4\n0x408dcc"]
    BB43["Block 43\n0x408dcc\n0x408dcc"]
    BB44["Block 44\n0x408dcc\n0x408dd0"]
    BB45["Block 45\n0x408dd4\n0x408dd4"]
    BB46["Block 46\n0x408dd8\n0x408de0"]
    BB47["Block 47\n0x408de0\n0x408de0"]
    BB48["Block 48\n0x408de0\n0x408de4"]
    BB49["Block 49\n0x408e00\n0x408e04"]
    BB50["Block 50\n0x408dec\n0x408dec"]
    BB51["Block 51\n0x408df0\n0x408df8"]
    BB52["Block 52\n0x408df8\n0x408df8"]
    BB53["Block 53\n0x408df8\n0x408dfc"]
    BB54["Block 54\n0x408e08\n0x408e10"]
    BB55["Block 55\n0x408e10\n0x408e10"]
    BB56["Block 56\n0x408e10\n0x408e14"]
    BB57["Block 57\n0x408e18\n0x408e20"]
    BB58["Block 58\n0x408e20\n0x408e20"]
    BB59["Block 59\n0x408e20\n0x408e24"]
    BB60["Block 60\n0x408e28\n0x408e38"]
    BB61["Block 61\n0x408e3c\n0x408e44"]
    BB62["Block 62\n0x408e48\n0x408e4c"]
    BB63["Block 63\n0x408e4c\n0x408e4c"]
    BB64["Block 64\n0x408e4c\n0x408e50"]
    BB65["Block 65\n0x408e54\n0x408e5c"]
    BB66["Block 66\n0x408e5c\n0x408e5c"]
    BB67["Block 67\n0x408e5c\n0x408e60"]
    BB68["Block 68\n0x408e64\n0x408e64"]
    BB69["Block 69\n0x408e68\n0x408e70"]
    BB70["Block 70\n0x408e70\n0x408e70"]
    BB71["Block 71\n0x408e70\n0x408e74"]
    BB72["Block 72\n0x408e78\n0x408e84"]
    BB73["Block 73\n0x408e88\n0x408e90"]
    BB74["Block 74\n0x408e94\n0x408eac"]
    BB75["Block 75\n0x408eb0\n0x408eb4"]
    BB76["Block 76\n0x408eb8\n0x408ebc"]
    BB77["Block 77\n0x408ecc\n0x408ecc"]
    BB78["Block 78\n0x408ec0\n0x408ec0"]
    BB79["Block 79\n0x408ec0\n0x408ec0"]
    BB80["Block 80\n0x408ec0\n0x408ec4"]
    BB81["Block 81\n0x408ed0\n0x408ed4"]
    BB82["Block 82\n0x408f40\n0x408f40"]
    BB83["Block 83\n0x408f44\n0x408f4c"]
    BB84["Block 84\n0x408d4c\n0x408d60"]
    BB85["Block 85\n0x408f50\n0x408f70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB85
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB6
    BB10 -->|"branch true"| BB85
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB85
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB82
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB16
    BB20 -->|"branch true"| BB82
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB22
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB84
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB29
    BB33 -->|"branch true"| BB31
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB34
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB37
    BB41 -->|"branch true"| BB39
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB42
    BB45 -->|"branch false"| BB54
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB46
    BB49 -->|"branch false"| BB54
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB49
    BB53 -->|"branch true"| BB51
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB54
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB57
    BB60 -->|"branch false"| BB65
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB62
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB65
    BB68 -->|"branch false"| BB72
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB69
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB73
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB80
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB81
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB76
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB3
    BB82 -->|"branch false"| BB85
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB85
    BB84 -->|"branch false"| BB13
    BB84 -->|"branch true"| BB85
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408b94 | 0x408bc0 | 0 | 2 |
| 1 | 0x408edc | 0x408ef8 | 1 | 0 |
| 2 | 0x408bc4 | 0x408bf4 | 1 | 1 |
| 3 | 0x408bf8 | 0x408bf8 | 2 | 2 |
| 4 | 0x408f74 | 0x408f80 | 1 | 2 |
| 5 | 0x408f84 | 0x408f88 | 1 | 1 |
| 6 | 0x408f94 | 0x408f98 | 3 | 2 |
| 7 | 0x408fa8 | 0x408fac | 1 | 1 |
| 8 | 0x408f9c | 0x408f9c | 1 | 2 |
| 9 | 0x408f9c | 0x408f9c | 1 | 1 |
| 10 | 0x408f9c | 0x408fa0 | 2 | 2 |
| 11 | 0x408bfc | 0x408c00 | 1 | 2 |
| 12 | 0x408c04 | 0x408c04 | 1 | 1 |
| 13 | 0x408c08 | 0x408c14 | 2 | 2 |
| 14 | 0x408efc | 0x408f08 | 1 | 2 |
| 15 | 0x408f0c | 0x408f10 | 1 | 1 |
| 16 | 0x408f1c | 0x408f20 | 3 | 2 |
| 17 | 0x408f38 | 0x408f40 | 1 | 1 |
| 18 | 0x408f24 | 0x408f24 | 1 | 2 |
| 19 | 0x408f24 | 0x408f24 | 1 | 1 |
| 20 | 0x408f24 | 0x408f28 | 2 | 2 |
| 21 | 0x408c18 | 0x408c20 | 1 | 1 |
| 22 | 0x408c20 | 0x408c20 | 2 | 2 |
| 23 | 0x408c24 | 0x408c2c | 1 | 1 |
| 24 | 0x408c30 | 0x408d2c | 1 | 2 |
| 25 | 0x408d30 | 0x408d48 | 1 | 2 |
| 26 | 0x408d68 | 0x408d6c | 3 | 2 |
| 27 | 0x408d6c | 0x408d6c | 1 | 1 |
| 28 | 0x408d6c | 0x408d70 | 2 | 2 |
| 29 | 0x408d8c | 0x408d90 | 2 | 2 |
| 30 | 0x408d78 | 0x408d78 | 1 | 1 |
| 31 | 0x408d7c | 0x408d84 | 2 | 2 |
| 32 | 0x408d84 | 0x408d84 | 1 | 1 |
| 33 | 0x408d84 | 0x408d88 | 2 | 2 |
| 34 | 0x408d94 | 0x408d9c | 2 | 2 |
| 35 | 0x408d9c | 0x408d9c | 1 | 1 |
| 36 | 0x408d9c | 0x408da0 | 2 | 2 |
| 37 | 0x408dbc | 0x408dc0 | 2 | 2 |
| 38 | 0x408da8 | 0x408da8 | 1 | 1 |
| 39 | 0x408dac | 0x408db4 | 2 | 2 |
| 40 | 0x408db4 | 0x408db4 | 1 | 1 |
| 41 | 0x408db4 | 0x408db8 | 2 | 2 |
| 42 | 0x408dc4 | 0x408dcc | 2 | 2 |
| 43 | 0x408dcc | 0x408dcc | 1 | 1 |
| 44 | 0x408dcc | 0x408dd0 | 2 | 2 |
| 45 | 0x408dd4 | 0x408dd4 | 1 | 2 |
| 46 | 0x408dd8 | 0x408de0 | 2 | 2 |
| 47 | 0x408de0 | 0x408de0 | 1 | 1 |
| 48 | 0x408de0 | 0x408de4 | 2 | 2 |
| 49 | 0x408e00 | 0x408e04 | 2 | 2 |
| 50 | 0x408dec | 0x408dec | 1 | 1 |
| 51 | 0x408df0 | 0x408df8 | 2 | 2 |
| 52 | 0x408df8 | 0x408df8 | 1 | 1 |
| 53 | 0x408df8 | 0x408dfc | 2 | 2 |
| 54 | 0x408e08 | 0x408e10 | 3 | 2 |
| 55 | 0x408e10 | 0x408e10 | 1 | 1 |
| 56 | 0x408e10 | 0x408e14 | 2 | 2 |
| 57 | 0x408e18 | 0x408e20 | 2 | 2 |
| 58 | 0x408e20 | 0x408e20 | 1 | 1 |
| 59 | 0x408e20 | 0x408e24 | 2 | 2 |
| 60 | 0x408e28 | 0x408e38 | 1 | 2 |
| 61 | 0x408e3c | 0x408e44 | 1 | 1 |
| 62 | 0x408e48 | 0x408e4c | 2 | 2 |
| 63 | 0x408e4c | 0x408e4c | 1 | 1 |
| 64 | 0x408e4c | 0x408e50 | 2 | 2 |
| 65 | 0x408e54 | 0x408e5c | 3 | 2 |
| 66 | 0x408e5c | 0x408e5c | 1 | 1 |
| 67 | 0x408e5c | 0x408e60 | 2 | 2 |
| 68 | 0x408e64 | 0x408e64 | 1 | 2 |
| 69 | 0x408e68 | 0x408e70 | 2 | 2 |
| 70 | 0x408e70 | 0x408e70 | 1 | 1 |
| 71 | 0x408e70 | 0x408e74 | 2 | 2 |
| 72 | 0x408e78 | 0x408e84 | 2 | 1 |
| 73 | 0x408e88 | 0x408e90 | 2 | 2 |
| 74 | 0x408e94 | 0x408eac | 1 | 2 |
| 75 | 0x408eb0 | 0x408eb4 | 1 | 1 |
| 76 | 0x408eb8 | 0x408ebc | 3 | 2 |
| 77 | 0x408ecc | 0x408ecc | 1 | 1 |
| 78 | 0x408ec0 | 0x408ec0 | 1 | 2 |
| 79 | 0x408ec0 | 0x408ec0 | 1 | 1 |
| 80 | 0x408ec0 | 0x408ec4 | 2 | 2 |
| 81 | 0x408ed0 | 0x408ed4 | 2 | 2 |
| 82 | 0x408f40 | 0x408f40 | 3 | 2 |
| 83 | 0x408f44 | 0x408f4c | 1 | 1 |
| 84 | 0x408d4c | 0x408d60 | 1 | 2 |
| 85 | 0x408f50 | 0x408f70 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 65 | **Edges:** 103

```mermaid
flowchart TD
    BB0["Block 0\n0x408b94\n0x408bc3"]
    BB1["Block 1\n0x408bc4\n0x408bf7"]
    BB2["Block 2\n0x408bf8\n0x408bfb"]
    BB3["Block 3\n0x408bfc\n0x408c03"]
    BB4["Block 4\n0x408c04\n0x408c07"]
    BB5["Block 5\n0x408c08\n0x408c17"]
    BB6["Block 6\n0x408c18\n0x408c23"]
    BB7["Block 7\n0x408c24\n0x408c2f"]
    BB8["Block 8\n0x408c30\n0x408d2f"]
    BB9["Block 9\n0x408d30\n0x408d4b"]
    BB10["Block 10\n0x408d4c\n0x408d63"]
    BB11["Block 11\n0x408d64\n0x408d67"]
    BB12["Block 12\n0x408d68\n0x408d73"]
    BB13["Block 13\n0x408d74\n0x408d77"]
    BB14["Block 14\n0x408d78\n0x408d7b"]
    BB15["Block 15\n0x408d7c\n0x408d8b"]
    BB16["Block 16\n0x408d8c\n0x408d93"]
    BB17["Block 17\n0x408d94\n0x408da3"]
    BB18["Block 18\n0x408da4\n0x408da7"]
    BB19["Block 19\n0x408da8\n0x408dab"]
    BB20["Block 20\n0x408dac\n0x408dbb"]
    BB21["Block 21\n0x408dbc\n0x408dc3"]
    BB22["Block 22\n0x408dc4\n0x408dd3"]
    BB23["Block 23\n0x408dd4\n0x408dd7"]
    BB24["Block 24\n0x408dd8\n0x408de7"]
    BB25["Block 25\n0x408de8\n0x408deb"]
    BB26["Block 26\n0x408dec\n0x408def"]
    BB27["Block 27\n0x408df0\n0x408dff"]
    BB28["Block 28\n0x408e00\n0x408e07"]
    BB29["Block 29\n0x408e08\n0x408e17"]
    BB30["Block 30\n0x408e18\n0x408e27"]
    BB31["Block 31\n0x408e28\n0x408e3b"]
    BB32["Block 32\n0x408e3c\n0x408e47"]
    BB33["Block 33\n0x408e48\n0x408e53"]
    BB34["Block 34\n0x408e54\n0x408e63"]
    BB35["Block 35\n0x408e64\n0x408e67"]
    BB36["Block 36\n0x408e68\n0x408e77"]
    BB37["Block 37\n0x408e78\n0x408e87"]
    BB38["Block 38\n0x408e88\n0x408e93"]
    BB39["Block 39\n0x408e94\n0x408eaf"]
    BB40["Block 40\n0x408eb0\n0x408eb7"]
    BB41["Block 41\n0x408eb8\n0x408ebf"]
    BB42["Block 42\n0x408ec0\n0x408ec7"]
    BB43["Block 43\n0x408ec8\n0x408ecb"]
    BB44["Block 44\n0x408ecc\n0x408ecf"]
    BB45["Block 45\n0x408ed0\n0x408ed7"]
    BB46["Block 46\n0x408ed8\n0x408edb"]
    BB47["Block 47\n0x408edc\n0x408efb"]
    BB48["Block 48\n0x408efc\n0x408f0b"]
    BB49["Block 49\n0x408f0c\n0x408f13"]
    BB50["Block 50\n0x408f14\n0x408f1b"]
    BB51["Block 51\n0x408f1c\n0x408f23"]
    BB52["Block 52\n0x408f24\n0x408f2b"]
    BB53["Block 53\n0x408f2c\n0x408f33"]
    BB54["Block 54\n0x408f34\n0x408f37"]
    BB55["Block 55\n0x408f38\n0x408f43"]
    BB56["Block 56\n0x408f44\n0x408f4f"]
    BB57["Block 57\n0x408f50\n0x408f73"]
    BB58["Block 58\n0x408f74\n0x408f83"]
    BB59["Block 59\n0x408f84\n0x408f8b"]
    BB60["Block 60\n0x408f8c\n0x408f93"]
    BB61["Block 61\n0x408f94\n0x408f9b"]
    BB62["Block 62\n0x408f9c\n0x408fa3"]
    BB63["Block 63\n0x408fa4\n0x408fa7"]
    BB64["Block 64\n0x408fa8\n0x408faf"]
    BB0 -->|"CONDITIONAL JUMP"| BB47
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB58
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB57
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB48
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB57
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB14
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB19
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB26
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB41
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB2
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB53
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB51
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB57
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB61
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB57
    BB64 -->|"UNCONDITIONAL JUMP"| BB57
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x408b94 | 0x408bc3 | 12 |
| 1 | 0x408bc4 | 0x408bf7 | 13 |
| 2 | 0x408bf8 | 0x408bfb | 1 |
| 3 | 0x408bfc | 0x408c03 | 2 |
| 4 | 0x408c04 | 0x408c07 | 1 |
| 5 | 0x408c08 | 0x408c17 | 4 |
| 6 | 0x408c18 | 0x408c23 | 3 |
| 7 | 0x408c24 | 0x408c2f | 3 |
| 8 | 0x408c30 | 0x408d2f | 64 |
| 9 | 0x408d30 | 0x408d4b | 7 |
| 10 | 0x408d4c | 0x408d63 | 6 |
| 11 | 0x408d64 | 0x408d67 | 1 |
| 12 | 0x408d68 | 0x408d73 | 3 |
| 13 | 0x408d74 | 0x408d77 | 1 |
| 14 | 0x408d78 | 0x408d7b | 1 |
| 15 | 0x408d7c | 0x408d8b | 4 |
| 16 | 0x408d8c | 0x408d93 | 2 |
| 17 | 0x408d94 | 0x408da3 | 4 |
| 18 | 0x408da4 | 0x408da7 | 1 |
| 19 | 0x408da8 | 0x408dab | 1 |
| 20 | 0x408dac | 0x408dbb | 4 |
| 21 | 0x408dbc | 0x408dc3 | 2 |
| 22 | 0x408dc4 | 0x408dd3 | 4 |
| 23 | 0x408dd4 | 0x408dd7 | 1 |
| 24 | 0x408dd8 | 0x408de7 | 4 |
| 25 | 0x408de8 | 0x408deb | 1 |
| 26 | 0x408dec | 0x408def | 1 |
| 27 | 0x408df0 | 0x408dff | 4 |
| 28 | 0x408e00 | 0x408e07 | 2 |
| 29 | 0x408e08 | 0x408e17 | 4 |
| 30 | 0x408e18 | 0x408e27 | 4 |
| 31 | 0x408e28 | 0x408e3b | 5 |
| 32 | 0x408e3c | 0x408e47 | 3 |
| 33 | 0x408e48 | 0x408e53 | 3 |
| 34 | 0x408e54 | 0x408e63 | 4 |
| 35 | 0x408e64 | 0x408e67 | 1 |
| 36 | 0x408e68 | 0x408e77 | 4 |
| 37 | 0x408e78 | 0x408e87 | 4 |
| 38 | 0x408e88 | 0x408e93 | 3 |
| 39 | 0x408e94 | 0x408eaf | 7 |
| 40 | 0x408eb0 | 0x408eb7 | 2 |
| 41 | 0x408eb8 | 0x408ebf | 2 |
| 42 | 0x408ec0 | 0x408ec7 | 2 |
| 43 | 0x408ec8 | 0x408ecb | 1 |
| 44 | 0x408ecc | 0x408ecf | 1 |
| 45 | 0x408ed0 | 0x408ed7 | 2 |
| 46 | 0x408ed8 | 0x408edb | 1 |
| 47 | 0x408edc | 0x408efb | 8 |
| 48 | 0x408efc | 0x408f0b | 4 |
| 49 | 0x408f0c | 0x408f13 | 2 |
| 50 | 0x408f14 | 0x408f1b | 2 |
| 51 | 0x408f1c | 0x408f23 | 2 |
| 52 | 0x408f24 | 0x408f2b | 2 |
| 53 | 0x408f2c | 0x408f33 | 2 |
| 54 | 0x408f34 | 0x408f37 | 1 |
| 55 | 0x408f38 | 0x408f43 | 3 |
| 56 | 0x408f44 | 0x408f4f | 3 |
| 57 | 0x408f50 | 0x408f73 | 9 |
| 58 | 0x408f74 | 0x408f83 | 4 |
| 59 | 0x408f84 | 0x408f8b | 2 |
| 60 | 0x408f8c | 0x408f93 | 2 |
| 61 | 0x408f94 | 0x408f9b | 2 |
| 62 | 0x408f9c | 0x408fa3 | 2 |
| 63 | 0x408fa4 | 0x408fa7 | 1 |
| 64 | 0x408fa8 | 0x408faf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 3 | 4 |
| 4 | 5 |
| 6 | 7 |
| 3 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 16 | 17 |
| 13 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 29 | 30 |
| 37 | 38 |
| 44 | 45 |
| 49 | 50 |
| 59 | 60 |
| 60 | 61 |
| 67 | 68 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 76 | 77 |
| 82 | 83 |
| 25 | 84 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | n | typedef ALsizei int |
| parameter | sources | ALuint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x10000152, 8) |
| global_write | addr: (unique, 0x1000015a, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0x1000016a, 8) |
| global_write | addr: (unique, 0x10000172, 8) |
| global_write | addr: (unique, 0x1000017a, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| global_write | addr: (unique, 0x1000019a, 8) |
| global_write | addr: (unique, 0x100001a2, 8) |
| global_write | addr: (unique, 0x100001aa, 8) |
| global_write | addr: (unique, 0x100001b2, 8) |
| global_write | addr: (unique, 0x100001ba, 8) |
| global_write | addr: (unique, 0x100001c2, 8) |
| global_write | addr: (unique, 0x100001ca, 8) |
| global_write | addr: (unique, 0x100001d2, 8) |
| global_write | addr: (unique, 0x100001da, 8) |
| global_write | addr: (unique, 0x100001e2, 8) |
| global_write | addr: (unique, 0x100001ea, 8) |
| global_write | addr: (unique, 0x100001f2, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| global_write | addr: (unique, 0x10000202, 8) |
| global_write | addr: (unique, 0x1000020a, 8) |
| global_write | addr: (unique, 0x10000212, 8) |

## Call Graph

```mermaid
flowchart LR
    alGenSources["alGenSources"]
    alGenSources_caller["alGenSources"]
    alGenSources_caller --> alGenSources
    GetContextRef_callee["GetContextRef"]
    alGenSources -->|"call"| GetContextRef_callee
    malloc_callee["malloc"]
    alGenSources -->|"call"| malloc_callee
    memset_callee["memset"]
    alGenSources -->|"call"| memset_callee
    NewThunkEntry_callee["NewThunkEntry"]
    alGenSources -->|"call"| NewThunkEntry_callee
    InsertUIntMapEntry_callee["InsertUIntMapEntry"]
    alGenSources -->|"call"| InsertUIntMapEntry_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGenSources -->|"call"| sched_yield_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGenSources -->|"call"| sched_yield_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGenSources -->|"call"| sched_yield_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    memset_callee["memset"]
    alGenSources -->|"call"| memset_callee
    free_callee["free"]
    alGenSources -->|"call"| free_callee
    raise_callee["raise"]
    alGenSources -->|"call"| raise_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    raise_callee["raise"]
    alGenSources -->|"call"| raise_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    alDeleteSources_callee["alDeleteSources"]
    alGenSources -->|"call"| alDeleteSources_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGenSources -->|"call"| ALCcontext_DecRef_callee
    raise_callee["raise"]
    alGenSources -->|"call"| raise_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
    None_callee[""]
    alGenSources -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alGenSources` | `—` | `0x319530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x408bbc` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x408c0c` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x408c3c` | No | Yes | memset |
| `NewThunkEntry` | `—` | `0x3ec114` | `0x408d20` | No | No |  |
| `InsertUIntMapEntry` | `—` | `0x3ec45c` | `0x408d3c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408d6c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408d6c` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x408d78` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408d84` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408d84` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408d9c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408d9c` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x408da8` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408db4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408db4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408dcc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408dcc` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408de0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408de0` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x408dec` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408df8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408df8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408e10` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408e10` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408e20` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408e20` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408e4c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408e4c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408e5c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408e5c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408e70` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408e70` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x408e84` | No | Yes | memset |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x408e98` | No | Yes | free |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x408eb4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408ec0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408ec0` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x408ecc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x408f10` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408f24` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408f24` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x408f38` | No | No |  |
| `alDeleteSources` | `—` | `0x408fb0` | `0x408f4c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x408f70` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x408f88` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408f9c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408f9c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x408fa8` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93db48` | — | — | DATA | No | Yes |
| `0x31953c` | alGenSources | — | COMPUTED_CALL | Yes | Yes |
| `0x922fd8` | — | — | DATA | No | Yes |
| `0x86c750` | — | — | INDIRECTION | No | Yes |
| `0x89ebd0` | — | — | DATA | No | Yes |
