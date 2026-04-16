# Function: `alSourceQueueBuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40dfac` |
| **Signature** | `void alSourceQueueBuffers(ALuint source, ALsizei nb, ALuint * buffers)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 374 |
| **Body Range** | `0x40dfac` .. `0x40e583` |

## Function Metadata

**Comment:**

alSource.c:2067
DWARF DIE: 2201c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40dfac
 * Signature: void alSourceQueueBuffers(ALuint source, ALsizei nb, ALuint * buffers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALuint * | ALuint
 * TYPE: long | long
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: int | int
 * TYPE: ALenum * | ALenum
 * TYPE: uint | uint
 * TYPE: undefined * | undefined
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALvoid * | ALvoid
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:2067
   DWARF DIE: 2201c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSourceQueueBuffers(ALuint source,ALsizei nb,ALuint *buffers)

{
  ALenum *pAVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  code *pcVar7;
  char cVar8;
  bool bVar9;
  ALCcontext *context;
  ALvoid *pAVar10;
  ALvoid *pAVar11;
  int iVar12;
  undefined4 uVar13;
  long *plVar14;
  long lVar15;
  ALCdevice *pAVar16;
  int iVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  ALvoid *local_80;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALbufferlistitem * BufferListStart@[???]
                       Unresolved local var: ALsource * Source@[???]
                       Unresolved local var: ALbufferlistitem * BufferList@[???]
                       Unresolved local var: ALbuffer * BufferFmt@[???]
                       Unresolved local var: ALsizei i@[???] */
  if ((nb == 0) || (context = GetContextRef(), context == (ALCcontext *)0x0)) {
    return;
  }
  plVar19 = (long *)0x0;
  plVar18 = (long *)0x0;
  iVar17 = 0;
  pAVar1 = &context->LastError;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???] */
LAB_0040e018:
  if (iVar17 == 0) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: ALCdevice * device@[???] */
    if (-1 < nb) {
      pAVar16 = context->Device;
      pAVar10 = LookupUIntMapKey(&context->SourceMap,source);
      if (pAVar10 != (ALvoid *)0x0) {
                    /* Begin: inline void LockContext(ALCcontext * context) */
        (*context->Device->Funcs->Lock)(context->Device);
        if (*(int *)((long)pAVar10 + 0x7c) != 0x1028) {
          plVar14 = *(long **)((long)pAVar10 + 0x90);
          for (plVar20 = plVar14; plVar20 != (long *)0x0; plVar20 = (long *)plVar20[1]) {
            local_80 = (ALvoid *)*plVar20;
            if (local_80 != (ALvoid *)0x0) goto LAB_0040e084;
          }
          local_80 = (ALvoid *)0x0;
LAB_0040e084:
          if (0 < nb) {
            lVar15 = 0;
            iVar17 = 0;
            do {
                    /* Begin: lexical_block_0_0_5
                       Unresolved local var: ALbuffer * buffer@[???] */
              if (buffers[lVar15] == 0) {
                pAVar11 = (ALvoid *)0x0;
LAB_0040e114:
                plVar14 = malloc(0x18);
                if (plVar18 == (long *)0x0) {
                  plVar14[1] = 0;
                  plVar14[2] = 0;
                  *plVar14 = (long)pAVar11;
                  plVar20 = plVar14;
                  plVar18 = plVar14;
                  plVar19 = plVar14;
                }
                else {
                  plVar20[1] = (long)plVar14;
                  *plVar14 = (long)pAVar11;
                  *(undefined8 *)(plVar20[1] + 8) = 0;
                  *(long **)(plVar20[1] + 0x10) = plVar20;
                  plVar20 = (long *)plVar20[1];
                }
                if (pAVar11 == (ALvoid *)0x0) {
                  iVar12 = 0x17;
                }
                else {
                  piVar2 = (int *)((long)pAVar11 + 0x30);
                  do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
                    cVar8 = '\x01';
                    bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                    if (bVar9) {
                      *piVar2 = *piVar2 + 1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                    /* Begin: inline void ReadLock(RWLock * lock) */
                  piVar2 = (int *)((long)pAVar11 + 0x40);
                  do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
                    iVar12 = *piVar2;
                    cVar8 = '\x01';
                    bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                    if (bVar9) {
                      *piVar2 = 1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  while (iVar12 == 1) {
                    sched_yield();
                    do {
                      iVar12 = *piVar2;
                      cVar8 = '\x01';
                      bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                      if (bVar9) {
                        *piVar2 = 1;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                  }
                  piVar3 = (int *)((long)pAVar11 + 0x3c);
                  do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
                    iVar12 = *piVar3;
                    cVar8 = '\x01';
                    bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                    if (bVar9) {
                      *piVar3 = 1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  while (iVar12 == 1) {
                    sched_yield();
                    do {
                      iVar12 = *piVar3;
                      cVar8 = '\x01';
                      bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                      if (bVar9) {
                        *piVar3 = 1;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                  }
                  piVar4 = (int *)((long)pAVar11 + 0x34);
                  do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
                    iVar12 = *piVar4;
                    cVar8 = '\x01';
                    bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
                    if (bVar9) {
                      *piVar4 = iVar12 + 1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  if (iVar12 == 0) {
                    piVar5 = (int *)((long)pAVar11 + 0x44);
                    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
                      iVar12 = *piVar5;
                      cVar8 = '\x01';
                      bVar9 = (bool)ExclusiveMonitorPass(piVar5,0x10);
                      if (bVar9) {
                        *piVar5 = 1;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                    while (iVar12 == 1) {
                      sched_yield();
                      do {
                        iVar12 = *piVar5;
                        cVar8 = '\x01';
                        bVar9 = (bool)ExclusiveMonitorPass(piVar5,0x10);
                        if (bVar9) {
                          *piVar5 = 1;
                          cVar8 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar8 != '\0');
                    }
                  }
                  do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
                    cVar8 = '\x01';
                    bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                    if (bVar9) {
                      *piVar3 = 0;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
                    cVar8 = '\x01';
                    bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                    if (bVar9) {
                      *piVar2 = 0;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  if (local_80 == (ALvoid *)0x0) {
                    /* Begin: inline ALuint ChannelsFromFmt(FmtChannels chans) */
                    uVar6 = *(int *)((long)pAVar11 + 0x14) - 0x1500;
                    if (uVar6 < 7) {
                      uVar13 = (&DAT_00833730)[(int)uVar6];
                    }
                    else {
                      uVar13 = 0;
                    }
                    *(undefined4 *)((long)pAVar10 + 0xa0) = uVar13;
                    /* Begin: inline ALuint BytesFromFmt(FmtType type) */
                    uVar6 = *(int *)((long)pAVar11 + 0x18) - 0x1400;
                    if (uVar6 < 7) {
                      uVar13 = *(undefined4 *)(&DAT_00833630 + (long)(int)uVar6 * 4);
                    }
                    else {
                      uVar13 = 0;
                    }
                    *(undefined4 *)((long)pAVar10 + 0xa4) = uVar13;
                    pcVar7 = CalcSourceParams;
                    if (*(int *)((long)pAVar11 + 0x14) != 0x1500) {
                      pcVar7 = CalcNonAttnSourceParams;
                    }
                    *(code **)((long)pAVar10 + 0x59c8) = pcVar7;
                    *(undefined4 *)((long)pAVar10 + 0x59c0) = 1;
                    local_80 = pAVar11;
                  }
                  else if (((*(int *)((long)local_80 + 8) != *(int *)((long)pAVar11 + 8)) ||
                           (*(int *)((long)local_80 + 0x1c) != *(int *)((long)pAVar11 + 0x1c))) ||
                          (*(int *)((long)local_80 + 0x20) != *(int *)((long)pAVar11 + 0x20))) {
                    do {
                    /* Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
                      iVar17 = *piVar4;
                      cVar8 = '\x01';
                      bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
                      if (bVar9) {
                        *piVar4 = iVar17 + -1;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                    if (iVar17 + -1 == 0) {
                      do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
                        cVar8 = '\x01';
                        bVar9 = (bool)ExclusiveMonitorPass
                                                ((undefined4 *)((long)pAVar11 + 0x44),0x10);
                        if (bVar9) {
                          *(undefined4 *)((long)pAVar11 + 0x44) = 0;
                          cVar8 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar8 != '\0');
                    }
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
                    (*context->Device->Funcs->Unlock)(context->Device);
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
                    if (TrapALError != '\0') {
                      raise(5);
                    }
                    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
                      if (*pAVar1 != 0) {
                        ClearExclusiveLocal();
                        iVar17 = 0xa004;
                        break;
                      }
                      iVar17 = 0xa004;
                      cVar8 = '\x01';
                      bVar9 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
                      if (bVar9) {
                        *pAVar1 = 0xa004;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                    goto LAB_0040e324;
                  }
                  do {
                    /* Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
                    iVar12 = *piVar4;
                    cVar8 = '\x01';
                    bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
                    if (bVar9) {
                      *piVar4 = iVar12 + -1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  if (iVar12 == 1) {
                    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
                      cVar8 = '\x01';
                      bVar9 = (bool)ExclusiveMonitorPass((undefined4 *)((long)pAVar11 + 0x44),0x10);
                      if (bVar9) {
                        *(undefined4 *)((long)pAVar11 + 0x44) = 0;
                        cVar8 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar8 != '\0');
                  }
                  iVar12 = 0;
                }
              }
              else {
                pAVar11 = LookupUIntMapKey(&pAVar16->BufferMap,buffers[lVar15]);
                if (pAVar11 != (ALvoid *)0x0) goto LAB_0040e114;
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
                (*context->Device->Funcs->Unlock)(context->Device);
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
                if (TrapALError != '\0') {
                  raise(5);
                }
                do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
                  if (*pAVar1 != 0) {
                    ClearExclusiveLocal();
                    iVar17 = 0xa001;
                    break;
                  }
                  iVar17 = 0xa001;
                  cVar8 = '\x01';
                  bVar9 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
                  if (bVar9) {
                    *pAVar1 = 0xa001;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
LAB_0040e324:
                iVar12 = 4;
              }
              if ((iVar12 != 0x17) && (iVar12 != 0)) goto LAB_0040e3e4;
              lVar15 = lVar15 + 1;
              if (nb <= lVar15) {
                plVar14 = *(long **)((long)pAVar10 + 0x90);
                break;
              }
            } while( true );
          }
          *(undefined4 *)((long)pAVar10 + 0x7c) = 0x1029;
          if (plVar14 == (long *)0x0) {
            *(long **)((long)pAVar10 + 0x90) = plVar18;
          }
          else {
            do {
              plVar19 = plVar14;
              plVar14 = (long *)plVar19[1];
            } while ((long *)plVar19[1] != (long *)0x0);
            plVar18[2] = (long)plVar19;
            plVar19[1] = (long)plVar18;
          }
          *(int *)((long)pAVar10 + 0x98) = *(int *)((long)pAVar10 + 0x98) + nb;
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
          (*context->Device->Funcs->Unlock)(context->Device);
          goto LAB_0040e474;
        }
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
        (*context->Device->Funcs->Unlock)(context->Device);
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        goto LAB_0040e52c;
      }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      goto LAB_0040e4e4;
    }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    goto LAB_0040e4b4;
  }
  goto joined_r0x0040e544;
LAB_0040e3e4:
  if (iVar12 == 0) goto LAB_0040e474;
  goto LAB_0040e018;
  while( true ) {
    cVar8 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar9) {
      *pAVar1 = 0xa004;
      cVar8 = ExclusiveMonitorsStatus();
    }
    if (cVar8 == '\0') break;
LAB_0040e52c:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_0040e540;
  }
  goto joined_r0x0040e544;
  while( true ) {
    cVar8 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar9) {
      *pAVar1 = 0xa001;
      cVar8 = ExclusiveMonitorsStatus();
    }
    if (cVar8 == '\0') break;
LAB_0040e4e4:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_0040e540;
  }
  goto joined_r0x0040e544;
LAB_0040e540:
  ClearExclusiveLocal();
  goto joined_r0x0040e544;
  while( true ) {
    cVar8 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar9) {
      *pAVar1 = 0xa003;
      cVar8 = ExclusiveMonitorsStatus();
    }
    if (cVar8 == '\0') break;
LAB_0040e4b4:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_0040e540;
  }
joined_r0x0040e544:
  while (plVar18 != (long *)0x0) {
    lVar15 = *plVar18;
    plVar18 = (long *)plVar18[1];
    if (lVar15 != 0) {
      piVar2 = (int *)(lVar15 + 0x30);
      do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar9) {
          *piVar2 = *piVar2 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
    }
    free(plVar19);
    plVar19 = plVar18;
  }
LAB_0040e474:
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40dfd8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x40dfd8` | **CBRANCH** | `` | `(ram, 0x40e3f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x40dfdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 3 | `0x40dfdc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x40dfe4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x40dfe4` | **CBRANCH** | `` | `(ram, 0x40e3f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x40dfe8` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x40dfec` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x40dff0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x40dff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x40dff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x40dffc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x40e018` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x40e018` | **CBRANCH** | `` | `(ram, 0x40e544, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x40e018` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x40e018` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x40e018` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x40e018` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x40e01c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 19 | `0x40e01c` | **CBRANCH** | `` | `(ram, 0x40e498, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x40e020` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x40e020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x40e028` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 23 | `0x40e028` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x40e030` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x40e030` | **CBRANCH** | `` | `(ram, 0x40e4c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x40e034` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x40e034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x40e044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x40e044` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x40e048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x40e048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x40e04c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x40e04c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x40e050` | **INT_ADD** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002df, 8), (const, 0x7c, 8)` | Integer addition |
| 35 | `0x40e050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x40e050` | **CAST** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x40e050` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002e7, 8)` | Type cast without changing bit representation |
| 38 | `0x40e058` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1028, 4)` | Integer inequality comparison (!=) |
| 39 | `0x40e05c` | **CBRANCH** | `` | `(ram, 0x40e4f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x40e060` | **INT_ADD** | `(unique, 0x100002f7, 8)` | `(unique, 0x100002ef, 8), (const, 0x90, 8)` | Integer addition |
| 41 | `0x40e060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x40e060` | **CAST** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 43 | `0x40e060` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002f7, 8)` | Type cast without changing bit representation |
| 44 | `0x40e06c` | **INT_NOTEQUAL** | `(unique, 0x10000139, 1)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x40e06c` | **CBRANCH** | `` | `(ram, 0x40e080, 1), (unique, 0x10000139, 1)` | Conditional branch based on boolean condition |
| 46 | `0x40e06c` | **MULTIEQUAL** | `(unique, 0x10000131, 8)` | `(unique, 0x100002b7, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x40e06c` | **COPY** | `(unique, 0x100002b7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 48 | `0x40e070` | **LOAD** | `(unique, 0x100002ff, 8)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 49 | `0x40e070` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100002ff, 8)` | Type cast without changing bit representation |
| 50 | `0x40e074` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x40e074` | **CBRANCH** | `` | `(ram, 0x40e084, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x40e078` | **LOAD** | `(unique, 0x10000307, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x40e078` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x40e078` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x10000307, 8)` | Type cast without changing bit representation |
| 55 | `0x40e080` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x40e084` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x40e08c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 58 | `0x40e08c` | **CBRANCH** | `` | `(ram, 0x40e57c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x40e094` | **INT_ADD** | `(unique, 0x10000317, 8)` | `(unique, 0x1000030f, 8), (const, 0x59c0, 8)` | Integer addition |
| 60 | `0x40e094` | **CAST** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x40e094` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000317, 8)` | Type cast without changing bit representation |
| 62 | `0x40e09c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x40e0a4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x40e0a8` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x40e0b0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 66 | `0x40e0b0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x40e0b0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x40e0b0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x40e0b0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10000131, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x40e0b0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x40e0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4050, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x40e0b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x40e0b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x40e0b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 75 | `0x40e0b4` | **CBRANCH** | `` | `(ram, 0x40e110, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x40e0bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4)` | Direct function call |
| 77 | `0x40e0bc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x40e0c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x40e0c4` | **CBRANCH** | `` | `(ram, 0x40e114, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 80 | `0x40e0c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x40e0c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x40e0d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x40e0d4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x40e0d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x40e0d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x40e0dc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 87 | `0x40e0dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x40e0ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x40e0ec` | **CBRANCH** | `` | `(ram, 0x40e0f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x40e0f4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 91 | `0x40e0f4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x40e0f8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 93 | `0x40e0f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x40e0fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x40e0fc` | **CBRANCH** | `` | `(ram, 0x40e31c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 96 | `0x40e100` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xa001, 4)` | Direct copy/assignment of a value |
| 97 | `0x40e104` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 98 | `0x40e104` | **CALLOTHER** | `(unique, 0x1000049e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 99 | `0x40e104` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 100 | `0x40e104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 101 | `0x40e104` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 102 | `0x40e104` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x40e104` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x40e104` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x40e104` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000049e, 1)` | Type cast without changing bit representation |
| 106 | `0x40e108` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 107 | `0x40e108` | **CBRANCH** | `` | `(ram, 0x40e0f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 108 | `0x40e110` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 109 | `0x40e114` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x4000, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x40e114` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x40e118` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x18, 8)` | Direct function call |
| 112 | `0x40e118` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x40e11c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 114 | `0x40e11c` | **CBRANCH** | `` | `(ram, 0x40e2c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x40e120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000327, 8)` | Store value to memory address |
| 116 | `0x40e120` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x40e120` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x40e120` | **CAST** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 119 | `0x40e124` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000032f, 8)` | Store value to memory address |
| 120 | `0x40e124` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x40e124` | **CAST** | `(unique, 0x1000032f, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 122 | `0x40e128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x40e128` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x40e130` | **INT_ADD** | `(unique, 0x10000337, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 125 | `0x40e130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 126 | `0x40e130` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x40e130` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000337, 8)` | Type cast without changing bit representation |
| 128 | `0x40e134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x40e134` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x40e138` | **INT_ADD** | `(unique, 0x1000033f, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 131 | `0x40e138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40d8, 8)` | Store value to memory address |
| 132 | `0x40e138` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x40e138` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000033f, 8)` | Type cast without changing bit representation |
| 134 | `0x40e13c` | **LOAD** | `(unique, 0x10000347, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x40e13c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x40e13c` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x10000347, 8)` | Type cast without changing bit representation |
| 137 | `0x40e144` | **INT_ADD** | `(unique, 0x10000357, 8)` | `(unique, 0x1000034f, 8), (const, 0x30, 8)` | Integer addition |
| 138 | `0x40e144` | **CAST** | `(unique, 0x1000034f, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 139 | `0x40e144` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000357, 8)` | Type cast without changing bit representation |
| 140 | `0x40e14c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 141 | `0x40e14c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x10000154, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x40e150` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 143 | `0x40e154` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 144 | `0x40e154` | **CALLOTHER** | `(unique, 0x1000035f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 145 | `0x40e154` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 146 | `0x40e154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 147 | `0x40e154` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 148 | `0x40e154` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x40e154` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x40e154` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x40e154` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000035f, 1)` | Type cast without changing bit representation |
| 152 | `0x40e158` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 153 | `0x40e158` | **CBRANCH** | `` | `(ram, 0x40e14c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 154 | `0x40e15c` | **INT_ADD** | `(unique, 0x10000368, 8)` | `(unique, 0x10000360, 8), (const, 0x40, 8)` | Integer addition |
| 155 | `0x40e15c` | **CAST** | `(unique, 0x10000360, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 156 | `0x40e15c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000368, 8)` | Type cast without changing bit representation |
| 157 | `0x40e160` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 158 | `0x40e160` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x40e164` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 160 | `0x40e164` | **CALLOTHER** | `(unique, 0x10000370, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 161 | `0x40e164` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 162 | `0x40e164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 163 | `0x40e164` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 164 | `0x40e164` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x40e164` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x40e164` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x40e164` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000370, 1)` | Type cast without changing bit representation |
| 168 | `0x40e168` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 169 | `0x40e168` | **CBRANCH** | `` | `(ram, 0x40e160, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 170 | `0x40e170` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 171 | `0x40e170` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x40e174` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 173 | `0x40e174` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x40e178` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 175 | `0x40e178` | **CALLOTHER** | `(unique, 0x10000371, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 176 | `0x40e178` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 177 | `0x40e178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 178 | `0x40e178` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 179 | `0x40e178` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x40e178` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x40e178` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x40e178` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000371, 1)` | Type cast without changing bit representation |
| 183 | `0x40e17c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 184 | `0x40e17c` | **CBRANCH** | `` | `(ram, 0x40e174, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 185 | `0x40e180` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 186 | `0x40e180` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x40e180` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x40e184` | **CBRANCH** | `` | `(ram, 0x40e170, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x40e188` | **INT_ADD** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000372, 8), (const, 0x3c, 8)` | Integer addition |
| 190 | `0x40e188` | **CAST** | `(unique, 0x10000372, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 191 | `0x40e188` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000037a, 8)` | Type cast without changing bit representation |
| 192 | `0x40e18c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 193 | `0x40e18c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x40e190` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 195 | `0x40e190` | **CALLOTHER** | `(unique, 0x10000382, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 196 | `0x40e190` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 197 | `0x40e190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 198 | `0x40e190` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 199 | `0x40e190` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x40e190` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x40e190` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x40e190` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000382, 1)` | Type cast without changing bit representation |
| 203 | `0x40e194` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 204 | `0x40e194` | **CBRANCH** | `` | `(ram, 0x40e18c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 205 | `0x40e19c` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 206 | `0x40e19c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x40e1a0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 208 | `0x40e1a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x40e1a4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 210 | `0x40e1a4` | **CALLOTHER** | `(unique, 0x10000383, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 211 | `0x40e1a4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 212 | `0x40e1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 213 | `0x40e1a4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 214 | `0x40e1a4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x40e1a4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x40e1a4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x40e1a4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000383, 1)` | Type cast without changing bit representation |
| 218 | `0x40e1a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 219 | `0x40e1a8` | **CBRANCH** | `` | `(ram, 0x40e1a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 220 | `0x40e1ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 221 | `0x40e1ac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x40e1ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x40e1b0` | **CBRANCH** | `` | `(ram, 0x40e19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x40e1b4` | **INT_ADD** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000384, 8), (const, 0x34, 8)` | Integer addition |
| 225 | `0x40e1b4` | **CAST** | `(unique, 0x10000384, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 226 | `0x40e1b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 227 | `0x40e1bc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 228 | `0x40e1bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x40e1c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 230 | `0x40e1c4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 231 | `0x40e1c4` | **CALLOTHER** | `(unique, 0x10000394, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 232 | `0x40e1c4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 233 | `0x40e1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 234 | `0x40e1c4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 235 | `0x40e1c4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x40e1c4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x40e1c4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x40e1c4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000394, 1)` | Type cast without changing bit representation |
| 239 | `0x40e1c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 240 | `0x40e1c8` | **CBRANCH** | `` | `(ram, 0x40e1bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 241 | `0x40e1cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 242 | `0x40e1cc` | **CBRANCH** | `` | `(ram, 0x40e1fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 243 | `0x40e1d0` | **INT_ADD** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000395, 8), (const, 0x44, 8)` | Integer addition |
| 244 | `0x40e1d0` | **CAST** | `(unique, 0x10000395, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 245 | `0x40e1d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000039d, 8)` | Type cast without changing bit representation |
| 246 | `0x40e1d4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 247 | `0x40e1d4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x40e1d8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 249 | `0x40e1d8` | **CALLOTHER** | `(unique, 0x100003a5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 250 | `0x40e1d8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 251 | `0x40e1d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 252 | `0x40e1d8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 253 | `0x40e1d8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x40e1d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x40e1d8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x40e1d8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003a5, 1)` | Type cast without changing bit representation |
| 257 | `0x40e1dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 258 | `0x40e1dc` | **CBRANCH** | `` | `(ram, 0x40e1d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 259 | `0x40e1e4` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 260 | `0x40e1e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x40e1e8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 262 | `0x40e1e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x40e1ec` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 264 | `0x40e1ec` | **CALLOTHER** | `(unique, 0x100003a6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 265 | `0x40e1ec` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 266 | `0x40e1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 267 | `0x40e1ec` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 268 | `0x40e1ec` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x40e1ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x40e1ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x40e1ec` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003a6, 1)` | Type cast without changing bit representation |
| 272 | `0x40e1f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 273 | `0x40e1f0` | **CBRANCH** | `` | `(ram, 0x40e1e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 274 | `0x40e1f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 275 | `0x40e1f4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x40e1f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x40e1f8` | **CBRANCH** | `` | `(ram, 0x40e1e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 278 | `0x40e1fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x40e200` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 280 | `0x40e200` | **CALLOTHER** | `(unique, 0x100003a7, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 281 | `0x40e200` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 282 | `0x40e200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 283 | `0x40e200` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 284 | `0x40e200` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x40e200` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x40e200` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x40e200` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003a7, 1)` | Type cast without changing bit representation |
| 288 | `0x40e204` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 289 | `0x40e204` | **CBRANCH** | `` | `(ram, 0x40e1fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 290 | `0x40e210` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x40e214` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 292 | `0x40e214` | **CALLOTHER** | `(unique, 0x100003a8, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 293 | `0x40e214` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 294 | `0x40e214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 295 | `0x40e214` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 296 | `0x40e214` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x40e214` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x40e214` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x40e214` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003a8, 1)` | Type cast without changing bit representation |
| 300 | `0x40e218` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 301 | `0x40e218` | **CBRANCH** | `` | `(ram, 0x40e210, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 302 | `0x40e220` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 303 | `0x40e220` | **CBRANCH** | `` | `(ram, 0x40e2e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 304 | `0x40e224` | **INT_ADD** | `(unique, 0x10000421, 8)` | `(unique, 0x10000419, 8), (const, 0x8, 8)` | Integer addition |
| 305 | `0x40e224` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x40e224` | **CAST** | `(unique, 0x10000419, 8)` | `(stack, 0xffffffffffffff80, 8)` | Type cast without changing bit representation |
| 307 | `0x40e224` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000421, 8)` | Type cast without changing bit representation |
| 308 | `0x40e228` | **INT_ADD** | `(unique, 0x10000431, 8)` | `(unique, 0x10000429, 8), (const, 0x8, 8)` | Integer addition |
| 309 | `0x40e228` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x40e228` | **CAST** | `(unique, 0x10000429, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 311 | `0x40e228` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000431, 8)` | Type cast without changing bit representation |
| 312 | `0x40e230` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 313 | `0x40e234` | **CBRANCH** | `` | `(ram, 0x40e258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 314 | `0x40e238` | **INT_ADD** | `(unique, 0x10000441, 8)` | `(unique, 0x10000439, 8), (const, 0x1c, 8)` | Integer addition |
| 315 | `0x40e238` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 316 | `0x40e238` | **CAST** | `(unique, 0x10000439, 8)` | `(stack, 0xffffffffffffff80, 8)` | Type cast without changing bit representation |
| 317 | `0x40e238` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000441, 8)` | Type cast without changing bit representation |
| 318 | `0x40e23c` | **INT_ADD** | `(unique, 0x10000451, 8)` | `(unique, 0x10000449, 8), (const, 0x1c, 8)` | Integer addition |
| 319 | `0x40e23c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 320 | `0x40e23c` | **CAST** | `(unique, 0x10000449, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 321 | `0x40e23c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000451, 8)` | Type cast without changing bit representation |
| 322 | `0x40e240` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 323 | `0x40e244` | **CBRANCH** | `` | `(ram, 0x40e258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x40e248` | **INT_ADD** | `(unique, 0x10000461, 8)` | `(unique, 0x10000459, 8), (const, 0x20, 8)` | Integer addition |
| 325 | `0x40e248` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 326 | `0x40e248` | **CAST** | `(unique, 0x10000459, 8)` | `(stack, 0xffffffffffffff80, 8)` | Type cast without changing bit representation |
| 327 | `0x40e248` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000461, 8)` | Type cast without changing bit representation |
| 328 | `0x40e24c` | **INT_ADD** | `(unique, 0x10000471, 8)` | `(unique, 0x10000469, 8), (const, 0x20, 8)` | Integer addition |
| 329 | `0x40e24c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 330 | `0x40e24c` | **CAST** | `(unique, 0x10000469, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 331 | `0x40e24c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000471, 8)` | Type cast without changing bit representation |
| 332 | `0x40e250` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 333 | `0x40e254` | **CBRANCH** | `` | `(ram, 0x40e390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 334 | `0x40e254` | **COPY** | `(unique, 0x1000029f, 8)` | `(stack, 0xffffffffffffff80, 8)` | Direct copy/assignment of a value |
| 335 | `0x40e258` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 336 | `0x40e258` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x40e25c` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 338 | `0x40e25c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 339 | `0x40e260` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 340 | `0x40e260` | **CALLOTHER** | `(unique, 0x10000479, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 341 | `0x40e260` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 342 | `0x40e260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 343 | `0x40e260` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 344 | `0x40e260` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x40e260` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x40e260` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x40e260` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000479, 1)` | Type cast without changing bit representation |
| 348 | `0x40e264` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 349 | `0x40e264` | **CBRANCH** | `` | `(ram, 0x40e258, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 350 | `0x40e268` | **CBRANCH** | `` | `(ram, 0x40e27c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x40e26c` | **INT_ADD** | `(unique, 0x10000482, 8)` | `(unique, 0x1000047a, 8), (const, 0x44, 8)` | Integer addition |
| 352 | `0x40e26c` | **CAST** | `(unique, 0x1000047a, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 353 | `0x40e26c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000482, 8)` | Type cast without changing bit representation |
| 354 | `0x40e270` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x40e274` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 356 | `0x40e274` | **CALLOTHER** | `(unique, 0x1000048a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 357 | `0x40e274` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 358 | `0x40e274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 359 | `0x40e274` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 360 | `0x40e274` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x40e274` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x40e274` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x40e274` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000048a, 1)` | Type cast without changing bit representation |
| 364 | `0x40e278` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 365 | `0x40e278` | **CBRANCH** | `` | `(ram, 0x40e270, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 366 | `0x40e27c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 367 | `0x40e27c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x40e27c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x40e288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 370 | `0x40e288` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x40e28c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 372 | `0x40e28c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x40e290` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 374 | `0x40e290` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x40e2a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 376 | `0x40e2a0` | **CBRANCH** | `` | `(ram, 0x40e2ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 377 | `0x40e2a8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 378 | `0x40e2a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x40e2b0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 380 | `0x40e2b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x40e2b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 382 | `0x40e2b4` | **CBRANCH** | `` | `(ram, 0x40e310, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 383 | `0x40e2b8` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 384 | `0x40e2bc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 385 | `0x40e2bc` | **CALLOTHER** | `(unique, 0x1000048b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 386 | `0x40e2bc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 387 | `0x40e2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4)` | Store value to memory address |
| 388 | `0x40e2bc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 389 | `0x40e2bc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x40e2bc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x40e2bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x40e2bc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000048b, 1)` | Type cast without changing bit representation |
| 393 | `0x40e2c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 394 | `0x40e2c0` | **CBRANCH** | `` | `(ram, 0x40e2b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 395 | `0x40e2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 396 | `0x40e2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 397 | `0x40e2c8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x40e2c8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x40e2c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x40e2c8` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x40e2cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000031f, 8)` | Store value to memory address |
| 402 | `0x40e2cc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x40e2cc` | **CAST** | `(unique, 0x1000031f, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 404 | `0x40e2d8` | **INT_EQUAL** | `(unique, 0x1000013b, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 405 | `0x40e2d8` | **CBRANCH** | `` | `(ram, 0x40e144, 1), (unique, 0x1000013b, 1)` | Conditional branch based on boolean condition |
| 406 | `0x40e2d8` | **MULTIEQUAL** | `(unique, 0x1000013c, 8)` | `(unique, 0x100002bf, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x40e2d8` | **MULTIEQUAL** | `(unique, 0x10000144, 8)` | `(unique, 0x100002c7, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x40e2d8` | **MULTIEQUAL** | `(unique, 0x1000014c, 8)` | `(unique, 0x100002cf, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x40e2d8` | **MULTIEQUAL** | `(unique, 0x10000154, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x40e2d8` | **COPY** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 411 | `0x40e2d8` | **COPY** | `(unique, 0x100002c7, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 412 | `0x40e2d8` | **COPY** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 413 | `0x40e2dc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 414 | `0x40e2e4` | **BRANCH** | `` | `(ram, 0x40e3c0, 1)` | Unconditional jump to target address |
| 415 | `0x40e2e8` | **INT_ADD** | `(unique, 0x100003b1, 8)` | `(unique, 0x100003a9, 8), (const, 0x14, 8)` | Integer addition |
| 416 | `0x40e2e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 417 | `0x40e2e8` | **CAST** | `(unique, 0x100003a9, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 418 | `0x40e2e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003b1, 8)` | Type cast without changing bit representation |
| 419 | `0x40e2f0` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1500, 4)` | Integer subtraction |
| 420 | `0x40e2fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 421 | `0x40e2fc` | **CBRANCH** | `` | `(ram, 0x40e32c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 422 | `0x40e308` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100003b9, 4)` | Sign-extend integer to a larger bit-width |
| 423 | `0x40e308` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 424 | `0x40e308` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x40e308` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000015d, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x40e308` | **CAST** | `(unique, 0x100003b9, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 427 | `0x40e30c` | **BRANCH** | `` | `(ram, 0x40e330, 1)` | Unconditional jump to target address |
| 428 | `0x40e310` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 429 | `0x40e314` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 430 | `0x40e318` | **BRANCH** | `` | `(ram, 0x40e324, 1)` | Unconditional jump to target address |
| 431 | `0x40e31c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 432 | `0x40e320` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xa001, 4)` | Direct copy/assignment of a value |
| 433 | `0x40e324` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x10000144, 8), (unique, 0x10000144, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x40e324` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x1000014c, 8), (unique, 0x1000014c, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x40e324` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x1000013c, 8), (unique, 0x1000013c, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x40e324` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x40e324` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 438 | `0x40e324` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x40e328` | **BRANCH** | `` | `(ram, 0x40e3c0, 1)` | Unconditional jump to target address |
| 440 | `0x40e32c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 441 | `0x40e330` | **INT_ADD** | `(unique, 0x100003c5, 8)` | `(unique, 0x100003bd, 8), (const, 0xa0, 8)` | Integer addition |
| 442 | `0x40e330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 443 | `0x40e330` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x40e330` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x40e330` | **CAST** | `(unique, 0x100003bd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 446 | `0x40e330` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003c5, 8)` | Type cast without changing bit representation |
| 447 | `0x40e334` | **INT_ADD** | `(unique, 0x100003d5, 8)` | `(unique, 0x100003cd, 8), (const, 0x18, 8)` | Integer addition |
| 448 | `0x40e334` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 449 | `0x40e334` | **CAST** | `(unique, 0x100003cd, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 450 | `0x40e334` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003d5, 8)` | Type cast without changing bit representation |
| 451 | `0x40e33c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1400, 4)` | Integer subtraction |
| 452 | `0x40e344` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 453 | `0x40e344` | **CBRANCH** | `` | `(ram, 0x40e358, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 454 | `0x40e350` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100003dd, 4)` | Sign-extend integer to a larger bit-width |
| 455 | `0x40e350` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 456 | `0x40e350` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000155, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x40e350` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8)` | Load value from memory address |
| 458 | `0x40e350` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(const, 0x0, 8), (const, 0x833630, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x40e350` | **CAST** | `(unique, 0x100003dd, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 460 | `0x40e350` | **CAST** | `(unique, 0x100003e1, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 461 | `0x40e354` | **BRANCH** | `` | `(ram, 0x40e35c, 1)` | Unconditional jump to target address |
| 462 | `0x40e358` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 463 | `0x40e35c` | **INT_ADD** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003e9, 8), (const, 0xa4, 8)` | Integer addition |
| 464 | `0x40e35c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 465 | `0x40e35c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x40e35c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x40e35c` | **CAST** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 468 | `0x40e35c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003f1, 8)` | Type cast without changing bit representation |
| 469 | `0x40e360` | **INT_ADD** | `(unique, 0x10000401, 8)` | `(unique, 0x100003f9, 8), (const, 0x14, 8)` | Integer addition |
| 470 | `0x40e360` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 471 | `0x40e360` | **CAST** | `(unique, 0x100003f9, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 472 | `0x40e360` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000401, 8)` | Type cast without changing bit representation |
| 473 | `0x40e368` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1500, 4)` | Integer inequality comparison (!=) |
| 474 | `0x40e374` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x40f884, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x40e378` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x40e584, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x40e37c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 477 | `0x40e37c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000277, 8), (unique, 0x1000027f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x40e37c` | **COPY** | `(unique, 0x10000277, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 479 | `0x40e37c` | **COPY** | `(unique, 0x1000027f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 480 | `0x40e380` | **INT_ADD** | `(unique, 0x10000411, 8)` | `(unique, 0x10000409, 8), (const, 0x59c8, 8)` | Integer addition |
| 481 | `0x40e380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 482 | `0x40e380` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x40e380` | **CAST** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 484 | `0x40e380` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000411, 8)` | Type cast without changing bit representation |
| 485 | `0x40e388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 4)` | Store value to memory address |
| 486 | `0x40e388` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x40e38c` | **COPY** | `(unique, 0x100002af, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 488 | `0x40e390` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 489 | `0x40e390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000029f, 8), (unique, 0x100002a7, 8), (unique, 0x100002af...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x40e390` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x40e394` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 492 | `0x40e398` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 493 | `0x40e398` | **CALLOTHER** | `(unique, 0x1000048c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 494 | `0x40e398` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 495 | `0x40e398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 496 | `0x40e398` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 497 | `0x40e398` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x40e398` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x40e398` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x40e398` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000048c, 1)` | Type cast without changing bit representation |
| 501 | `0x40e39c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 502 | `0x40e39c` | **CBRANCH** | `` | `(ram, 0x40e390, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 503 | `0x40e39c` | **COPY** | `(unique, 0x100002a7, 8)` | `(stack, 0xffffffffffffff80, 8)` | Direct copy/assignment of a value |
| 504 | `0x40e3a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 505 | `0x40e3a4` | **CBRANCH** | `` | `(ram, 0x40e3b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 506 | `0x40e3a8` | **INT_ADD** | `(unique, 0x10000495, 8)` | `(unique, 0x1000048d, 8), (const, 0x44, 8)` | Integer addition |
| 507 | `0x40e3a8` | **CAST** | `(unique, 0x1000048d, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 508 | `0x40e3a8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000495, 8)` | Type cast without changing bit representation |
| 509 | `0x40e3ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x40e3b0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 511 | `0x40e3b0` | **CALLOTHER** | `(unique, 0x1000049d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 512 | `0x40e3b0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 513 | `0x40e3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 514 | `0x40e3b0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 515 | `0x40e3b0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x40e3b0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x40e3b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x40e3b0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000049d, 1)` | Type cast without changing bit representation |
| 519 | `0x40e3b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 520 | `0x40e3b4` | **CBRANCH** | `` | `(ram, 0x40e3ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 521 | `0x40e3b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x40e3bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 523 | `0x40e3c0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x10000144, 8), (unique, 0x10000144, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x40e3c0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x1000014c, 8), (unique, 0x1000014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x40e3c0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x1000013c, 8), (unique, 0x1000013c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x40e3c0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x40e3c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x40e3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x40e3c0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (unique, 0x10000154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x40e3c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x17, 4)` | Integer inequality comparison (!=) |
| 531 | `0x40e3c8` | **CBRANCH** | `` | `(ram, 0x40e3d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 532 | `0x40e3cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 533 | `0x40e3cc` | **CBRANCH** | `` | `(ram, 0x40e3e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 534 | `0x40e3d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 535 | `0x40e3dc` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 536 | `0x40e3dc` | **CBRANCH** | `` | `(ram, 0x40e0b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 537 | `0x40e3f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 538 | `0x40e3f0` | **CBRANCH** | `` | `(ram, 0x40e018, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 539 | `0x40e3f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x40e414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 541 | `0x40e414` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 542 | `0x40e420` | **INT_ADD** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000049f, 8), (const, 0x90, 8)` | Integer addition |
| 543 | `0x40e420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 544 | `0x40e420` | **CAST** | `(unique, 0x1000049f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 545 | `0x40e420` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004a7, 8)` | Type cast without changing bit representation |
| 546 | `0x40e424` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x40e424` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x40e424` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x40e428` | **INT_ADD** | `(unique, 0x100004b7, 8)` | `(unique, 0x100004af, 8), (const, 0x7c, 8)` | Integer addition |
| 550 | `0x40e428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1029, 4)` | Store value to memory address |
| 551 | `0x40e428` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x40e428` | **CAST** | `(unique, 0x100004af, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 553 | `0x40e428` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004b7, 8)` | Type cast without changing bit representation |
| 554 | `0x40e42c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 555 | `0x40e42c` | **CBRANCH** | `` | `(ram, 0x40e44c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 556 | `0x40e42c` | **COPY** | `(unique, 0x10000287, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 557 | `0x40e430` | **MULTIEQUAL** | `(unique, 0x10000297, 8)` | `(unique, 0x10000287, 8), (unique, 0x1000028f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x40e430` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000297, 8)` | Direct copy/assignment of a value |
| 559 | `0x40e434` | **LOAD** | `(unique, 0x100004cf, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 560 | `0x40e434` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x40e434` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100004cf, 8)` | Type cast without changing bit representation |
| 562 | `0x40e438` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 563 | `0x40e438` | **CBRANCH** | `` | `(ram, 0x40e430, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 564 | `0x40e438` | **COPY** | `(unique, 0x1000028f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 565 | `0x40e43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004d7, 8)` | Store value to memory address |
| 566 | `0x40e43c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x40e43c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x40e43c` | **CAST** | `(unique, 0x100004d7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 569 | `0x40e440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004df, 8)` | Store value to memory address |
| 570 | `0x40e440` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x40e440` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x40e440` | **CAST** | `(unique, 0x100004df, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 573 | `0x40e448` | **BRANCH** | `` | `(ram, 0x40e450, 1)` | Unconditional jump to target address |
| 574 | `0x40e44c` | **INT_ADD** | `(unique, 0x100004c7, 8)` | `(unique, 0x100004bf, 8), (const, 0x90, 8)` | Integer addition |
| 575 | `0x40e44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c8, 8)` | Store value to memory address |
| 576 | `0x40e44c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x40e44c` | **CAST** | `(unique, 0x100004bf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 578 | `0x40e44c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004c7, 8)` | Type cast without changing bit representation |
| 579 | `0x40e450` | **INT_ADD** | `(unique, 0x100004ef, 8)` | `(unique, 0x100004e7, 8), (const, 0x98, 8)` | Integer addition |
| 580 | `0x40e450` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 581 | `0x40e450` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x40e450` | **CAST** | `(unique, 0x100004e7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 583 | `0x40e450` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004ef, 8)` | Type cast without changing bit representation |
| 584 | `0x40e454` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer addition |
| 585 | `0x40e458` | **INT_ADD** | `(unique, 0x100004ff, 8)` | `(unique, 0x100004f7, 8), (const, 0x98, 8)` | Integer addition |
| 586 | `0x40e458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 587 | `0x40e458` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x40e458` | **CAST** | `(unique, 0x100004f7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 589 | `0x40e458` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004ff, 8)` | Type cast without changing bit representation |
| 590 | `0x40e45c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 591 | `0x40e45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x40e468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 593 | `0x40e468` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x40e46c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 595 | `0x40e46c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x40e470` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 597 | `0x40e470` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x40e474` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (unique, 0x10000276, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x40e494` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 600 | `0x40e494` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 601 | `0x40e494` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x40e494` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 603 | `0x40e4a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 604 | `0x40e4a4` | **CBRANCH** | `` | `(ram, 0x40e4b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 605 | `0x40e4ac` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 606 | `0x40e4ac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x40e4b4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 608 | `0x40e4b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x40e4b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 610 | `0x40e4b8` | **CBRANCH** | `` | `(ram, 0x40e540, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 611 | `0x40e4bc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 612 | `0x40e4bc` | **CALLOTHER** | `(unique, 0x10000509, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 613 | `0x40e4bc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 614 | `0x40e4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 615 | `0x40e4bc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 616 | `0x40e4bc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x40e4bc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x40e4bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x40e4bc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000509, 1)` | Type cast without changing bit representation |
| 620 | `0x40e4c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 621 | `0x40e4c0` | **CBRANCH** | `` | `(ram, 0x40e4b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 622 | `0x40e4d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 623 | `0x40e4d4` | **CBRANCH** | `` | `(ram, 0x40e4e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 624 | `0x40e4dc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 625 | `0x40e4dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x40e4e4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 627 | `0x40e4e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x40e4e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 629 | `0x40e4e8` | **CBRANCH** | `` | `(ram, 0x40e540, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 630 | `0x40e4ec` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 631 | `0x40e4ec` | **CALLOTHER** | `(unique, 0x10000508, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 632 | `0x40e4ec` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 633 | `0x40e4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 634 | `0x40e4ec` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 635 | `0x40e4ec` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x40e4ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x40e4ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x40e4ec` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000508, 1)` | Type cast without changing bit representation |
| 639 | `0x40e4f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 640 | `0x40e4f0` | **CBRANCH** | `` | `(ram, 0x40e4e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 641 | `0x40e4f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 642 | `0x40e4f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x40e504` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 644 | `0x40e504` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x40e508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 646 | `0x40e508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x40e50c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 648 | `0x40e50c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x40e51c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 650 | `0x40e51c` | **CBRANCH** | `` | `(ram, 0x40e528, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 651 | `0x40e524` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 652 | `0x40e524` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x40e52c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 654 | `0x40e52c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x40e530` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 656 | `0x40e530` | **CBRANCH** | `` | `(ram, 0x40e540, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 657 | `0x40e534` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 658 | `0x40e534` | **CALLOTHER** | `(unique, 0x10000507, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 659 | `0x40e534` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 660 | `0x40e534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4)` | Store value to memory address |
| 661 | `0x40e534` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 662 | `0x40e534` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x40e534` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x40e534` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x40e534` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000507, 1)` | Type cast without changing bit representation |
| 666 | `0x40e538` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 667 | `0x40e538` | **CBRANCH** | `` | `(ram, 0x40e52c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 668 | `0x40e540` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 669 | `0x40e540` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x40e544` | **INT_NOTEQUAL** | `(unique, 0x10000265, 1)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 671 | `0x40e544` | **CBRANCH** | `` | `(ram, 0x40e474, 1), (unique, 0x10000265, 1)` | Conditional branch based on boolean condition |
| 672 | `0x40e544` | **MULTIEQUAL** | `(unique, 0x10000266, 8)` | `(unique, 0x48700, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x40e544` | **MULTIEQUAL** | `(unique, 0x1000026e, 8)` | `(unique, 0x100002d7, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x40e544` | **MULTIEQUAL** | `(unique, 0x10000276, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x40e54c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 676 | `0x40e54c` | **LOAD** | `(unique, 0x1000050a, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 677 | `0x40e54c` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000266, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x40e54c` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x1000050a, 8)` | Type cast without changing bit representation |
| 679 | `0x40e550` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 680 | `0x40e550` | **CBRANCH** | `` | `(ram, 0x40e568, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 681 | `0x40e554` | **INT_ADD** | `(unique, 0x10000512, 8)` | `(unique, 0x48400, 8), (const, 0x30, 8)` | Integer addition |
| 682 | `0x40e554` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000512, 8)` | Type cast without changing bit representation |
| 683 | `0x40e558` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 684 | `0x40e558` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x10000276, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x40e55c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 686 | `0x40e560` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 687 | `0x40e560` | **CALLOTHER** | `(unique, 0x1000051a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 688 | `0x40e560` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 689 | `0x40e560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 690 | `0x40e560` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 691 | `0x40e560` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x40e560` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x40e560` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x40e560` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000051a, 1)` | Type cast without changing bit representation |
| 695 | `0x40e564` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 696 | `0x40e564` | **CBRANCH** | `` | `(ram, 0x40e558, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 697 | `0x40e568` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x10000276, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x40e56c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x1000026e, 8)` | Direct function call |
| 699 | `0x40e56c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x40e574` | **COPY** | `(unique, 0x100002d7, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| source | (register, 0x4000, 4) | ? | — | 99 | 99 | 0 |
| nb | (register, 0x4008, 4) | ? | — | 47 | 315 | 268 |
| buffers | (register, 0x4010, 8) | ? | — | 3998 | 3998 | 0 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 270 | 2702 | 2432 |
| lVar15 | (unique, 0x48400, 8) | ? | — | 1026 | 1036 | 10 |
| lVar15 | (register, 0x40a0, 8) | ? | — | 270 | 3998 | 3728 |
| lVar15 | (register, 0x40a0, 8) | ? | — | 182 | 2702 | 2520 |
| pAVar16 | (register, 0x40a8, 8) | ? | — | 96 | 3997 | 3901 |
| iVar17 | (unique, 0x46200, 4) | ? | — | 656 | 661 | 5 |
| iVar17 | (register, 0x40c0, 4) | ? | — | 88 | 2793 | 2705 |
| iVar17 | (register, 0x40c0, 4) | ? | — | 2792 | 2793 | 1 |
| iVar17 | (register, 0x40c0, 4) | ? | — | 2793 | 2795 | 2 |
| iVar17 | (register, 0x40c0, 4) | ? | — | 2794 | 2797 | 3 |
| iVar17 | (register, 0x40c0, 4) | ? | — | 2794 | 2795 | 1 |
| iVar17 | (register, 0x40c0, 4) | ? | — | 2795 | 2796 | 1 |
| iVar17 | (register, 0x40c0, 4) | ? | — | 2797 | 2800 | 3 |
| iVar17 | (register, 0x40c0, 4) | ? | — | 2797 | 2798 | 1 |
| iVar17 | (register, 0x40c0, 4) | ? | — | 2797 | 2799 | 2 |
| iVar17 | (register, 0x40c0, 4) | ? | — | 2797 | 2801 | 4 |
| plVar18 | (unique, 0x48700, 8) | ? | — | 4023 | 4126 | 103 |
| plVar18 | (unique, 0x10000144, 8) | ? | — | 2732 | 3985 | 1253 |
| plVar18 | (unique, 0x10000266, 8) | ? | — | 1022 | 4023 | 3001 |
| plVar18 | (unique, 0x100002c7, 8) | ? | — | 3985 | 4036 | 51 |
| plVar18 | (register, 0x40c8, 8) | ? | — | 384 | 4118 | 3734 |
| plVar18 | (register, 0x40c8, 8) | ? | — | 2737 | 4023 | 1286 |
| plVar18 | (register, 0x40c8, 8) | ? | — | 55 | 2737 | 2682 |
| plVar18 | (register, 0x40c8, 8) | ? | — | 2733 | 2740 | 7 |
| plVar18 | (register, 0x40c8, 8) | ? | — | 2732 | 2733 | 1 |
| plVar18 | (register, 0x40c8, 8) | ? | — | 402 | 3985 | 3583 |
| plVar19 | (unique, 0x1000014c, 8) | ? | — | 2742 | 3986 | 1244 |
| plVar19 | (unique, 0x1000026e, 8) | ? | — | 1055 | 4024 | 2969 |
| plVar19 | (unique, 0x100002cf, 8) | ? | — | 3986 | 4037 | 51 |
| plVar19 | (unique, 0x100002d7, 8) | ? | — | 4024 | 4038 | 14 |
| plVar19 | (register, 0x4040, 8) | ? | — | 4012 | 4117 | 105 |
| plVar19 | (register, 0x40d0, 8) | ? | — | 2744 | 4024 | 1280 |
| plVar19 | (register, 0x40d0, 8) | ? | — | 54 | 2744 | 2690 |
| plVar19 | (register, 0x40d0, 8) | ? | — | 2743 | 2747 | 4 |
| plVar19 | (register, 0x40d0, 8) | ? | — | 2742 | 2743 | 1 |
| plVar19 | (register, 0x40d0, 8) | ? | — | 2742 | 3986 | 1244 |
| plVar20 | (unique, 0x10000131, 8) | ? | — | 138 | 3996 | 3858 |
| plVar20 | (unique, 0x1000013c, 8) | ? | — | 2755 | 3984 | 1229 |
| plVar20 | (unique, 0x100002b7, 8) | ? | — | 3859 | 4034 | 175 |
| plVar20 | (unique, 0x100002bf, 8) | ? | — | 3984 | 4035 | 51 |
| plVar20 | (register, 0x40d8, 8) | ? | — | 2756 | 2758 | 2 |
| plVar20 | (register, 0x40d8, 8) | ? | — | 2755 | 2756 | 1 |
| plVar20 | (register, 0x40d8, 8) | ? | — | 417 | 4005 | 3588 |
| plVar20 | (register, 0x40d8, 8) | ? | — | 3859 | 4044 | 185 |
| plVar20 | (register, 0x40d8, 8) | ? | — | 3984 | 4052 | 68 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 233 | 3991 | 3758 |
| piVar2 | (unique, 0x23700, 8) | ? | — | 431 | 4054 | 3623 |
| piVar2 | (unique, 0x23700, 8) | ? | — | 456 | 4057 | 3601 |
| piVar2 | (unique, 0x23700, 8) | ? | — | 1040 | 4127 | 3087 |
| piVar3 | (unique, 0x23700, 8) | ? | — | 486 | 4061 | 3575 |
| piVar4 | (unique, 0x23700, 8) | ? | — | 518 | 4065 | 3547 |
| piVar5 | (unique, 0x23700, 8) | ? | — | 545 | 4068 | 3523 |
| uVar6 | (unique, 0x23d00, 4) | ? | — | 805 | 4075 | 3270 |
| uVar6 | (unique, 0x23d00, 4) | ? | — | 852 | 4080 | 3228 |
| pcVar7 | (unique, 0x3b500, 8) | ? | — | 910 | 1566 | 656 |
| pcVar7 | (unique, 0x10000277, 8) | ? | — | 1566 | 4026 | 2460 |
| pcVar7 | (unique, 0x1000027f, 8) | ? | — | 1566 | 4027 | 2461 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 447 | 1706 | 1259 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 440 | 1706 | 1266 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 445 | 1706 | 1261 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 465 | 1702 | 1237 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 458 | 1702 | 1244 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 463 | 1702 | 1239 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 958 | 1699 | 741 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 951 | 1699 | 748 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 956 | 1699 | 743 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 495 | 1697 | 1202 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 488 | 1697 | 1209 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 493 | 1697 | 1204 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 945 | 1694 | 749 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 938 | 1694 | 756 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 943 | 1694 | 751 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 534 | 1692 | 1158 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 527 | 1692 | 1165 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 532 | 1692 | 1160 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 554 | 1689 | 1135 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 547 | 1689 | 1142 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 552 | 1689 | 1137 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 932 | 1683 | 751 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 925 | 1683 | 758 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 930 | 1683 | 753 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 580 | 1691 | 1111 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 573 | 1691 | 1118 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 578 | 1691 | 1113 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 598 | 1687 | 1089 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 591 | 1687 | 1096 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 596 | 1687 | 1091 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 676 | 1679 | 1003 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 669 | 1679 | 1010 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 674 | 1679 | 1005 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 699 | 1672 | 973 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 692 | 1672 | 980 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 697 | 1672 | 975 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 742 | 1669 | 927 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 735 | 1669 | 934 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 740 | 1669 | 929 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 759 | 1681 | 922 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 752 | 1681 | 929 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 757 | 1681 | 924 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 792 | 1675 | 883 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 785 | 1675 | 890 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 790 | 1675 | 885 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 245 | 1704 | 1459 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 238 | 1704 | 1466 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 243 | 1704 | 1461 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 1019 | 1712 | 693 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 1012 | 1712 | 700 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 1017 | 1712 | 695 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 1084 | 1715 | 631 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 1077 | 1715 | 638 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 1082 | 1715 | 633 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 1110 | 1718 | 608 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 1103 | 1718 | 615 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 1108 | 1718 | 610 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 1051 | 1720 | 669 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 1044 | 1720 | 676 |
| cVar8 | (unique, 0x71f00, 1) | ? | — | 1049 | 1720 | 671 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 443 | 4055 | 3612 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 461 | 4058 | 3597 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 954 | 4059 | 3105 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 491 | 4062 | 3571 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 941 | 4063 | 3122 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 530 | 4066 | 3536 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 550 | 4069 | 3519 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 928 | 4070 | 3142 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 576 | 4071 | 3495 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 594 | 4072 | 3478 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 672 | 4100 | 3428 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 695 | 4103 | 3408 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 738 | 4104 | 3366 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 755 | 4105 | 3350 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 788 | 4108 | 3320 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 241 | 4109 | 3868 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 1015 | 4123 | 3108 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 1080 | 4124 | 3044 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 1106 | 4125 | 3019 |
| bVar9 | (unique, 0x72200, 1) | ? | — | 1047 | 4128 | 3081 |
| context | (register, 0x4000, 8) | ? | — | 50 | 4018 | 3968 |
| pAVar10 | (register, 0x4000, 8) | ? | — | 99 | 4121 | 4022 |
| pAVar11 | (register, 0x4000, 8) | ? | — | 202 | 2762 | 2560 |
| pAVar11 | (register, 0x40e0, 8) | ? | — | 975 | 4106 | 3131 |
| pAVar11 | (register, 0x40e0, 8) | ? | — | 977 | 2762 | 1785 |
| iVar12 | (unique, 0x46200, 4) | ? | — | 949 | 2811 | 1862 |
| iVar12 | (unique, 0x46200, 4) | ? | — | 456 | 2811 | 2355 |
| iVar12 | (unique, 0x46200, 4) | ? | — | 936 | 2818 | 1882 |
| iVar12 | (unique, 0x46200, 4) | ? | — | 486 | 2818 | 2332 |
| iVar12 | (unique, 0x46200, 4) | ? | — | 518 | 536 | 18 |
| iVar12 | (unique, 0x46200, 4) | ? | — | 923 | 2824 | 1901 |
| iVar12 | (unique, 0x46200, 4) | ? | — | 545 | 2824 | 2279 |
| iVar12 | (unique, 0x46200, 4) | ? | — | 748 | 766 | 18 |
| iVar12 | (register, 0x4040, 4) | ? | — | 473 | 2811 | 2338 |
| iVar12 | (register, 0x4040, 4) | ? | — | 503 | 2818 | 2315 |
| iVar12 | (register, 0x4040, 4) | ? | — | 562 | 2824 | 2262 |
| iVar12 | (register, 0x4040, 4) | ? | — | 257 | 2859 | 2602 |
| iVar12 | (register, 0x4040, 4) | ? | — | 2859 | 2861 | 2 |
| iVar12 | (register, 0x4040, 4) | ? | — | 2858 | 2859 | 1 |
| iVar12 | (register, 0x4040, 4) | ? | — | 2859 | 2860 | 1 |
| uVar13 | (unique, 0x49a00, 4) | ? | — | 840 | 2844 | 2004 |
| uVar13 | (unique, 0x49a00, 4) | ? | — | 881 | 2850 | 1969 |
| uVar13 | (register, 0x4040, 4) | ? | — | 844 | 2844 | 2000 |
| uVar13 | (register, 0x4040, 4) | ? | — | 2844 | 2845 | 1 |
| uVar13 | (register, 0x4040, 4) | ? | — | 885 | 2850 | 1965 |
| uVar13 | (register, 0x4040, 4) | ? | — | 2850 | 2851 | 1 |
| plVar14 | (unique, 0x10000287, 8) | ? | — | 2516 | 4028 | 1512 |
| plVar14 | (unique, 0x1000028f, 8) | ? | — | 2516 | 4029 | 1513 |
| plVar14 | (unique, 0x10000297, 8) | ? | — | 2516 | 4030 | 1514 |
| plVar14 | (register, 0x4000, 8) | ? | — | 401 | 4048 | 3647 |
| plVar14 | (register, 0x4040, 8) | ? | — | 295 | 4028 | 3733 |
| plVar14 | (register, 0x4040, 8) | ? | — | 291 | 2509 | 2218 |
| plVar14 | (register, 0x4040, 8) | ? | — | 135 | 4034 | 3899 |
| local_80 | (unique, 0x1000029f, 8) | ? | — | 3209 | 4031 | 822 |
| local_80 | (unique, 0x100002a7, 8) | ? | — | 3209 | 4032 | 823 |
| local_80 | (unique, 0x100002af, 8) | ? | — | 3209 | 4033 | 824 |
| local_80 | (register, 0x4050, 8) | ? | — | 2678 | 3219 | 541 |
| local_80 | (register, 0x4050, 8) | ? | — | 142 | 4043 | 3901 |
| local_80 | (register, 0x4050, 8) | ? | — | 148 | 2678 | 2530 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 602 | 4096 | 3494 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3209 | 4032 | 823 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3210 | 3219 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| nb | typedef ALsizei int | 1 |
| buffers | ALuint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar15 | (register, 0x40a0, 8) | 0x40e0b0 | PTRADD@0x40e0b0, INT_ADD@0x40e3d4 |
| iVar17 | (register, 0x40c0, 4) | 0x40e018 | INT_EQUAL@0x40e018 |
| iVar17 | (register, 0x40c0, 4) | 0x40e3c0 | MULTIEQUAL@0x40e018, MULTIEQUAL@0x40e0b0 |
| iVar17 | (register, 0x40c0, 4) | 0x40e324 | MULTIEQUAL@0x40e3c0 |
| iVar17 | (register, 0x40c0, 4) | 0x40e0b0 | MULTIEQUAL@0x40e3c0, MULTIEQUAL@0x40e3c0 |
| plVar18 | (unique, 0x10000144, 8) | 0x40e2d8 | MULTIEQUAL@0x40e324, MULTIEQUAL@0x40e324, MULTIEQUAL@0x40e3c0, MULTIEQUAL@0x40e3c0 |
| plVar18 | (unique, 0x10000266, 8) | 0x40e544 | INT_NOTEQUAL@0x40e544, LOAD@0x40e54c, PTRADD@0x40e54c |
| plVar18 | (register, 0x40c8, 8) | 0x40e424 | STORE@0x40e44c, PTRADD@0x40e43c, CAST@0x40e440 |
| plVar18 | (register, 0x40c8, 8) | 0x40e018 | MULTIEQUAL@0x40e0b0, MULTIEQUAL@0x40e424, MULTIEQUAL@0x40e544, MULTIEQUAL@0x40e544, MUL... |
| plVar18 | (register, 0x40c8, 8) | 0x40e3c0 | MULTIEQUAL@0x40e018, MULTIEQUAL@0x40e0b0, MULTIEQUAL@0x40e424 |
| plVar18 | (register, 0x40c8, 8) | 0x40e324 | MULTIEQUAL@0x40e3c0 |
| plVar18 | (register, 0x40c8, 8) | 0x40e0b0 | INT_EQUAL@0x40e11c, MULTIEQUAL@0x40e2d8, MULTIEQUAL@0x40e324, MULTIEQUAL@0x40e324 |
| plVar19 | (unique, 0x1000014c, 8) | 0x40e2d8 | MULTIEQUAL@0x40e324, MULTIEQUAL@0x40e324, MULTIEQUAL@0x40e3c0, MULTIEQUAL@0x40e3c0 |
| plVar19 | (unique, 0x1000026e, 8) | 0x40e544 | CALL@0x40e56c |
| plVar19 | (register, 0x40d0, 8) | 0x40e018 | MULTIEQUAL@0x40e0b0, MULTIEQUAL@0x40e544, MULTIEQUAL@0x40e544, MULTIEQUAL@0x40e544, MUL... |
| plVar19 | (register, 0x40d0, 8) | 0x40e3c0 | MULTIEQUAL@0x40e018, MULTIEQUAL@0x40e0b0 |
| plVar19 | (register, 0x40d0, 8) | 0x40e324 | MULTIEQUAL@0x40e3c0 |
| plVar19 | (register, 0x40d0, 8) | 0x40e0b0 | MULTIEQUAL@0x40e2d8, MULTIEQUAL@0x40e324, MULTIEQUAL@0x40e324 |
| plVar20 | (unique, 0x10000131, 8) | 0x40e06c | INT_NOTEQUAL@0x40e06c, LOAD@0x40e070, PTRADD@0x40e078, MULTIEQUAL@0x40e0b0 |
| plVar20 | (unique, 0x1000013c, 8) | 0x40e2d8 | MULTIEQUAL@0x40e324, MULTIEQUAL@0x40e324, MULTIEQUAL@0x40e3c0, MULTIEQUAL@0x40e3c0 |
| plVar20 | (register, 0x40d8, 8) | 0x40e3c0 | MULTIEQUAL@0x40e0b0 |
| plVar20 | (register, 0x40d8, 8) | 0x40e324 | MULTIEQUAL@0x40e3c0 |
| plVar20 | (register, 0x40d8, 8) | 0x40e0b0 | PTRADD@0x40e120, PTRADD@0x40e128, PTRADD@0x40e134, STORE@0x40e138, PTRADD@0x40e13c, MUL... |
| pcVar7 | (unique, 0x3b500, 8) | 0x40e37c | STORE@0x40e380 |
| cVar8 | (unique, 0x71f00, 1) | 0x40e154 | INT_NOTEQUAL@0x40e158 |
| cVar8 | (unique, 0x71f00, 1) | 0x40e164 | INT_NOTEQUAL@0x40e168 |
| cVar8 | (unique, 0x71f00, 1) | 0x40e178 | INT_NOTEQUAL@0x40e17c |
| cVar8 | (unique, 0x71f00, 1) | 0x40e190 | INT_NOTEQUAL@0x40e194 |
| cVar8 | (unique, 0x71f00, 1) | 0x40e1a4 | INT_NOTEQUAL@0x40e1a8 |
| cVar8 | (unique, 0x71f00, 1) | 0x40e1c4 | INT_NOTEQUAL@0x40e1c8 |
| cVar8 | (unique, 0x71f00, 1) | 0x40e1d8 | INT_NOTEQUAL@0x40e1dc |
| cVar8 | (unique, 0x71f00, 1) | 0x40e1ec | INT_NOTEQUAL@0x40e1f0 |
| cVar8 | (unique, 0x71f00, 1) | 0x40e200 | INT_NOTEQUAL@0x40e204 |
| cVar8 | (unique, 0x71f00, 1) | 0x40e214 | INT_NOTEQUAL@0x40e218 |
| cVar8 | (unique, 0x71f00, 1) | 0x40e260 | INT_NOTEQUAL@0x40e264 |
| cVar8 | (unique, 0x71f00, 1) | 0x40e274 | INT_NOTEQUAL@0x40e278 |
| cVar8 | (unique, 0x71f00, 1) | 0x40e2bc | INT_NOTEQUAL@0x40e2c0 |
| cVar8 | (unique, 0x71f00, 1) | 0x40e398 | INT_NOTEQUAL@0x40e39c |
| cVar8 | (unique, 0x71f00, 1) | 0x40e3b0 | INT_NOTEQUAL@0x40e3b4 |
| cVar8 | (unique, 0x71f00, 1) | 0x40e104 | INT_NOTEQUAL@0x40e108 |
| cVar8 | (unique, 0x71f00, 1) | 0x40e534 | INT_EQUAL@0x40e538 |
| cVar8 | (unique, 0x71f00, 1) | 0x40e4ec | INT_EQUAL@0x40e4f0 |
| cVar8 | (unique, 0x71f00, 1) | 0x40e4bc | INT_EQUAL@0x40e4c0 |
| cVar8 | (unique, 0x71f00, 1) | 0x40e560 | INT_NOTEQUAL@0x40e564 |
| pAVar11 | (register, 0x40e0, 8) | 0x40e114 | CAST@0x40e2cc, CAST@0x40e124, INT_EQUAL@0x40e2d8, CAST@0x40e144, CAST@0x40e15c, CAST@0x... |
| iVar12 | (register, 0x4040, 4) | 0x40e180 | INT_EQUAL@0x40e180 |
| iVar12 | (register, 0x4040, 4) | 0x40e1ac | INT_EQUAL@0x40e1ac |
| iVar12 | (register, 0x4040, 4) | 0x40e1f4 | INT_EQUAL@0x40e1f4 |
| iVar12 | (register, 0x4040, 4) | 0x40e3c0 | INT_NOTEQUAL@0x40e3c4, INT_NOTEQUAL@0x40e3cc, INT_EQUAL@0x40e3f0 |
| uVar13 | (register, 0x4040, 4) | 0x40e330 | STORE@0x40e330 |
| uVar13 | (register, 0x4040, 4) | 0x40e35c | STORE@0x40e35c |
| plVar14 | (unique, 0x10000297, 8) | 0x40e430 | COPY@0x40e430 |
| plVar14 | (register, 0x4040, 8) | 0x40e424 | INT_EQUAL@0x40e42c, COPY@0x40e42c |
| local_80 | (register, 0x4050, 8) | 0x40e084 | MULTIEQUAL@0x40e0b0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x40e0b0 | INT_EQUAL@0x40e220, CAST@0x40e224, CAST@0x40e238, CAST@0x40e248, COPY@0x40e254, MULTIEQ... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x40e390 | COPY@0x40e39c, MULTIEQUAL@0x40e3c0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x40e3c0 | MULTIEQUAL@0x40e0b0 |

### SSA Def-Use Graph

Nodes: 182 | Edges: 519

## Decompiler AST

Nodes: 1550 | Edges: 1549

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40dfac | — |
| block_1 | BlockNode | B1 | 0x40dfdc | — |
| block_2 | BlockNode | B2 | 0x40e3f8 | — |
| block_3 | BlockNode | B3 | 0x40dfe8 | — |
| block_4 | BlockNode | B4 | 0x40e018 | — |
| block_5 | BlockNode | B5 | 0x40e01c | — |
| block_6 | BlockNode | B6 | 0x40e020 | — |
| block_7 | BlockNode | B7 | 0x40e034 | — |
| block_8 | BlockNode | B8 | 0x40e060 | — |
| block_9 | BlockNode | B9 | 0x40e06c | — |
| block_10 | BlockNode | B10 | 0x40e070 | — |
| block_11 | BlockNode | B11 | 0x40e078 | — |
| block_12 | BlockNode | B12 | 0x40e080 | — |
| block_13 | BlockNode | B13 | 0x40e084 | — |
| block_14 | BlockNode | B14 | 0x40e090 | — |
| block_15 | BlockNode | B15 | 0x40e0b0 | — |
| block_16 | BlockNode | B16 | 0x40e110 | — |
| block_17 | BlockNode | B17 | 0x40e0b8 | — |
| block_18 | BlockNode | B18 | 0x40e114 | — |
| block_19 | BlockNode | B19 | 0x40e2c8 | — |
| block_20 | BlockNode | B20 | 0x40e120 | — |
| block_21 | BlockNode | B21 | 0x40e2d8 | — |
| block_22 | BlockNode | B22 | 0x40e144 | — |
| block_23 | BlockNode | B23 | 0x40e14c | — |
| block_24 | BlockNode | B24 | 0x40e154 | — |
| block_25 | BlockNode | B25 | 0x40e154 | — |
| block_26 | BlockNode | B26 | 0x40e15c | — |
| block_27 | BlockNode | B27 | 0x40e160 | — |
| block_28 | BlockNode | B28 | 0x40e164 | — |
| block_29 | BlockNode | B29 | 0x40e164 | — |
| block_30 | BlockNode | B30 | 0x40e180 | — |
| block_31 | BlockNode | B31 | 0x40e170 | — |
| block_32 | BlockNode | B32 | 0x40e174 | — |
| block_33 | BlockNode | B33 | 0x40e178 | — |
| block_34 | BlockNode | B34 | 0x40e178 | — |
| block_35 | BlockNode | B35 | 0x40e188 | — |
| block_36 | BlockNode | B36 | 0x40e18c | — |
| block_37 | BlockNode | B37 | 0x40e190 | — |
| block_38 | BlockNode | B38 | 0x40e190 | — |
| block_39 | BlockNode | B39 | 0x40e1ac | — |
| block_40 | BlockNode | B40 | 0x40e19c | — |
| block_41 | BlockNode | B41 | 0x40e1a0 | — |
| block_42 | BlockNode | B42 | 0x40e1a4 | — |
| block_43 | BlockNode | B43 | 0x40e1a4 | — |
| block_44 | BlockNode | B44 | 0x40e1b4 | — |
| block_45 | BlockNode | B45 | 0x40e1bc | — |
| block_46 | BlockNode | B46 | 0x40e1c4 | — |
| block_47 | BlockNode | B47 | 0x40e1c4 | — |
| block_48 | BlockNode | B48 | 0x40e1cc | — |
| block_49 | BlockNode | B49 | 0x40e1d0 | — |
| block_50 | BlockNode | B50 | 0x40e1d4 | — |
| block_51 | BlockNode | B51 | 0x40e1d8 | — |
| block_52 | BlockNode | B52 | 0x40e1d8 | — |
| block_53 | BlockNode | B53 | 0x40e1f4 | — |
| block_54 | BlockNode | B54 | 0x40e1e4 | — |
| block_55 | BlockNode | B55 | 0x40e1e8 | — |
| block_56 | BlockNode | B56 | 0x40e1ec | — |
| block_57 | BlockNode | B57 | 0x40e1ec | — |
| block_58 | BlockNode | B58 | 0x40e1fc | — |
| block_59 | BlockNode | B59 | 0x40e200 | — |
| block_60 | BlockNode | B60 | 0x40e200 | — |
| block_61 | BlockNode | B61 | 0x40e210 | — |
| block_62 | BlockNode | B62 | 0x40e214 | — |
| block_63 | BlockNode | B63 | 0x40e214 | — |
| block_64 | BlockNode | B64 | 0x40e21c | — |
| block_65 | BlockNode | B65 | 0x40e2e8 | — |
| block_66 | BlockNode | B66 | 0x40e32c | — |
| block_67 | BlockNode | B67 | 0x40e300 | — |
| block_68 | BlockNode | B68 | 0x40e330 | — |
| block_69 | BlockNode | B69 | 0x40e358 | — |
| block_70 | BlockNode | B70 | 0x40e348 | — |
| block_71 | BlockNode | B71 | 0x40e35c | — |
| block_72 | BlockNode | B72 | 0x40e37c | — |
| block_73 | BlockNode | B73 | 0x40e37c | — |
| block_74 | BlockNode | B74 | 0x40e224 | — |
| block_75 | BlockNode | B75 | 0x40e238 | — |
| block_76 | BlockNode | B76 | 0x40e248 | — |
| block_77 | BlockNode | B77 | 0x40e258 | — |
| block_78 | BlockNode | B78 | 0x40e260 | — |
| block_79 | BlockNode | B79 | 0x40e260 | — |
| block_80 | BlockNode | B80 | 0x40e268 | — |
| block_81 | BlockNode | B81 | 0x40e26c | — |
| block_82 | BlockNode | B82 | 0x40e270 | — |
| block_83 | BlockNode | B83 | 0x40e274 | — |
| block_84 | BlockNode | B84 | 0x40e274 | — |
| block_85 | BlockNode | B85 | 0x40e27c | — |
| block_86 | BlockNode | B86 | 0x40e2a4 | — |
| block_87 | BlockNode | B87 | 0x40e2b0 | — |
| block_88 | BlockNode | B88 | 0x40e310 | — |
| block_89 | BlockNode | B89 | 0x40e2b8 | — |
| block_90 | BlockNode | B90 | 0x40e2bc | — |
| block_91 | BlockNode | B91 | 0x40e2bc | — |
| block_92 | BlockNode | B92 | 0x40e390 | — |
| block_93 | BlockNode | B93 | 0x40e398 | — |
| block_94 | BlockNode | B94 | 0x40e398 | — |
| block_95 | BlockNode | B95 | 0x40e3a0 | — |
| block_96 | BlockNode | B96 | 0x40e3a8 | — |
| block_97 | BlockNode | B97 | 0x40e3ac | — |
| block_98 | BlockNode | B98 | 0x40e3b0 | — |
| block_99 | BlockNode | B99 | 0x40e3b0 | — |
| block_100 | BlockNode | B100 | 0x40e3b8 | — |
| block_101 | BlockNode | B101 | 0x40e2dc | — |
| block_102 | BlockNode | B102 | 0x40e0c8 | — |
| block_103 | BlockNode | B103 | 0x40e0f0 | — |
| block_104 | BlockNode | B104 | 0x40e0f8 | — |
| block_105 | BlockNode | B105 | 0x40e31c | — |
| block_106 | BlockNode | B106 | 0x40e100 | — |
| block_107 | BlockNode | B107 | 0x40e104 | — |
| block_108 | BlockNode | B108 | 0x40e104 | — |
| block_109 | BlockNode | B109 | 0x40e324 | — |
| block_110 | BlockNode | B110 | 0x40e3c0 | — |
| block_111 | BlockNode | B111 | 0x40e3cc | — |
| block_112 | BlockNode | B112 | 0x40e3e4 | — |
| block_113 | BlockNode | B113 | 0x40e3d0 | — |
| block_114 | BlockNode | B114 | 0x40e3e0 | — |
| block_115 | BlockNode | B115 | 0x40e424 | — |
| block_116 | BlockNode | B116 | 0x40e44c | — |
| block_117 | BlockNode | B117 | 0x40e430 | — |
| block_118 | BlockNode | B118 | 0x40e43c | — |
| block_119 | BlockNode | B119 | 0x40e450 | — |
| block_120 | BlockNode | B120 | 0x40e4f8 | — |
| block_121 | BlockNode | B121 | 0x40e520 | — |
| block_122 | BlockNode | B122 | 0x40e52c | — |
| block_123 | BlockNode | B123 | 0x40e534 | — |
| block_124 | BlockNode | B124 | 0x40e534 | — |
| block_125 | BlockNode | B125 | 0x40e534 | — |
| block_126 | BlockNode | B126 | 0x40e4c8 | — |
| block_127 | BlockNode | B127 | 0x40e4d8 | — |
| block_128 | BlockNode | B128 | 0x40e4e4 | — |
| block_129 | BlockNode | B129 | 0x40e4ec | — |
| block_130 | BlockNode | B130 | 0x40e4ec | — |
| block_131 | BlockNode | B131 | 0x40e4ec | — |
| block_132 | BlockNode | B132 | 0x40e498 | — |
| block_133 | BlockNode | B133 | 0x40e4a8 | — |
| block_134 | BlockNode | B134 | 0x40e4b4 | — |
| block_135 | BlockNode | B135 | 0x40e540 | — |
| block_136 | BlockNode | B136 | 0x40e4bc | — |
| block_137 | BlockNode | B137 | 0x40e4bc | — |
| block_138 | BlockNode | B138 | 0x40e4bc | — |
| block_139 | BlockNode | B139 | 0x40e544 | — |
| block_140 | BlockNode | B140 | 0x40e548 | — |
| block_141 | BlockNode | B141 | 0x40e554 | — |
| block_142 | BlockNode | B142 | 0x40e558 | — |
| block_143 | BlockNode | B143 | 0x40e560 | — |
| block_144 | BlockNode | B144 | 0x40e560 | — |
| block_145 | BlockNode | B145 | 0x40e568 | — |
| block_146 | BlockNode | B146 | 0x40e474 | — |
| stmt_0 | StmtNode | assignment | 0x40dfd8 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x40dfd8 | 1 |
| expr_3 | ExprNode | None (ram, 0x40e3f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x40dfdc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x40dfdc | 3 |
| expr_7 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x32, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x40dfe4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x40dfe4 | 5 |
| expr_11 | ExprNode | None (ram, 0x40e3f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x40dfe8 | 6 |
| expr_13 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x40dfec | 7 |
| expr_15 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x40dff0 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x40dff4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x40dff8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x40dffc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x40e018 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x40e018 | 13 |
| expr_27 | ExprNode | None (ram, 0x40e544, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x40e018 | 14 |
| expr_29 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x40e018 | 15 |
| expr_31 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x40e018 | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x40e018 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x40e01c | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x40e01c | 19 |
| expr_39 | ExprNode | None (ram, 0x40e498, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | load | 0x40e020 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x40e020 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x40e028 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x40e028 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x63, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x40e030 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x40e030 | 25 |
| expr_51 | ExprNode | None (ram, 0x40e4c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x40e034 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x40e034 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x40e044 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x40e044 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x40e048 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x40e048 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_64 | StmtNode | call | 0x40e04c | 32 |
| expr_65 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x40e04c | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x77, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x40e050 | 34 |
| expr_69 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100002df, 8), (const, 0x7c, 8) | — | — |
| stmt_70 | StmtNode | load | 0x40e050 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x40e050 | 36 |
| expr_73 | ExprNode | (unique, 0x100002df, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x40e050 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e7, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x40e058 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1028, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x40e05c | 39 |
| expr_79 | ExprNode | None (ram, 0x40e4f8, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x40e060 | 40 |
| expr_81 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100002ef, 8), (const, 0x90, 8) | — | — |
| stmt_82 | StmtNode | load | 0x40e060 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x40e060 | 42 |
| expr_85 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x40e060 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f7, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x40e06c | 44 |
| expr_89 | ExprNode | (unique, 0x10000139, 1) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x40e06c | 45 |
| expr_91 | ExprNode | None (ram, 0x40e080, 1), (unique, 0x10000139, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x40e06c | 46 |
| expr_93 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100002b7, 8), (register, 0x40d8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x40e06c | 47 |
| expr_95 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | load | 0x40e070 | 48 |
| expr_97 | ExprNode | (unique, 0x100002ff, 8) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x40e070 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (unique, 0x100002ff, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x40e074 | 50 |
| expr_101 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x40e074 | 51 |
| expr_103 | ExprNode | None (ram, 0x40e084, 1), (unique, 0x31400, 1) | — | — |
| stmt_104 | StmtNode | load | 0x40e078 | 52 |
| expr_105 | ExprNode | (unique, 0x10000307, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x40e078 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x40e078 | 54 |
| expr_109 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000307, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x40e080 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x40e084 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x40e08c | 57 |
| expr_115 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x40e08c | 58 |
| expr_117 | ExprNode | None (ram, 0x40e57c, 1), (unique, 0x2400, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x40e094 | 59 |
| expr_119 | ExprNode | (unique, 0x10000317, 8) (unique, 0x1000030f, 8), (const, 0x59c0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x40e094 | 60 |
| expr_121 | ExprNode | (unique, 0x1000030f, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x40e094 | 61 |
| expr_123 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000317, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x40e09c | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x68, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x40e0a4 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x40e0a8 | 64 |
| expr_129 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | load | 0x40e0b0 | 65 |
| expr_131 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x40e0b0 | 66 |
| expr_133 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x40e0b0 | 67 |
| expr_135 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x40e0b0 | 68 |
| expr_137 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x40e0b0 | 69 |
| expr_139 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000131, 8), (register, 0x40d8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x40e0b0 | 70 |
| expr_141 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x40e0b0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4050, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x40e0b0 | 72 |
| expr_145 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x40e0b0 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x40a0, 8), (const, 0x4... | — | — |
| stmt_148 | StmtNode | assignment | 0x40e0b4 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x40e0b4 | 75 |
| expr_151 | ExprNode | None (ram, 0x40e110, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | call | 0x40e0bc | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49... | — | — |
| stmt_154 | StmtNode | assignment | 0x40e0bc | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xca, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x40e0c4 | 78 |
| expr_157 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x40e0c4 | 79 |
| expr_159 | ExprNode | None (ram, 0x40e114, 1), (unique, 0x31400, 1) | — | — |
| stmt_160 | StmtNode | load | 0x40e0c8 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x40e0c8 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x40e0d4 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x40e0d4 | 83 |
| expr_167 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_168 | StmtNode | load | 0x40e0d8 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x40e0d8 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_172 | StmtNode | call | 0x40e0dc | 86 |
| expr_173 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x40e0dc | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xdd, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x40e0ec | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x40e0ec | 89 |
| expr_179 | ExprNode | None (ram, 0x40e0f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | call | 0x40e0f4 | 90 |
| expr_181 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x40e0f4 | 91 |
| expr_183 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe8, 4) | — | — |
| stmt_184 | StmtNode | load | 0x40e0f8 | 92 |
| expr_185 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x40e0f8 | 93 |
| expr_187 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x40e0fc | 94 |
| expr_189 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x40e0fc | 95 |
| expr_191 | ExprNode | None (ram, 0x40e31c, 1), (unique, 0x31300, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x40e100 | 96 |
| expr_193 | ExprNode | (register, 0x40c0, 4) (const, 0xa001, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x40e104 | 97 |
| expr_195 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | call | 0x40e104 | 98 |
| expr_197 | ExprNode | (unique, 0x1000049e, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x40e104 | 99 |
| expr_199 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_200 | StmtNode | store | 0x40e104 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_202 | StmtNode | call | 0x40e104 | 101 |
| expr_203 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x40e104 | 102 |
| expr_205 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x40e104 | 103 |
| expr_207 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x40e104 | 104 |
| expr_209 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x40e104 | 105 |
| expr_211 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000049e, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x40e108 | 106 |
| expr_213 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x40e108 | 107 |
| expr_215 | ExprNode | None (ram, 0x40e0f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x40e110 | 108 |
| expr_217 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x40e114 | 109 |
| expr_219 | ExprNode | (register, 0x40e0, 8) (register, 0x4000, 8), (register, 0x40e0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x40e114 | 110 |
| expr_221 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_222 | StmtNode | call | 0x40e118 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x40e118 | 112 |
| expr_225 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x191, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x40e11c | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x40e11c | 114 |
| expr_229 | ExprNode | None (ram, 0x40e2c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | store | 0x40e120 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000327, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x40e120 | 116 |
| expr_233 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x195, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x40e120 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x40e120 | 118 |
| expr_237 | ExprNode | (unique, 0x10000327, 8) (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | store | 0x40e124 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000032f, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x40e124 | 120 |
| expr_241 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x197, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x40e124 | 121 |
| expr_243 | ExprNode | (unique, 0x1000032f, 8) (register, 0x40e0, 8) | — | — |
| stmt_244 | StmtNode | load | 0x40e128 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x40e128 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x40e130 | 124 |
| expr_249 | ExprNode | (unique, 0x10000337, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | store | 0x40e130 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x40e130 | 126 |
| expr_253 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x19d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x40e130 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000337, 8) | — | — |
| stmt_256 | StmtNode | load | 0x40e134 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x40e134 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x40e138 | 130 |
| expr_261 | ExprNode | (unique, 0x1000033f, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | store | 0x40e138 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40d8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x40e138 | 132 |
| expr_265 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1a1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x40e138 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033f, 8) | — | — |
| stmt_268 | StmtNode | load | 0x40e13c | 134 |
| expr_269 | ExprNode | (unique, 0x10000347, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x40e13c | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x40e13c | 136 |
| expr_273 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000347, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x40e144 | 137 |
| expr_275 | ExprNode | (unique, 0x10000357, 8) (unique, 0x1000034f, 8), (const, 0x30, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x40e144 | 138 |
| expr_277 | ExprNode | (unique, 0x1000034f, 8) (register, 0x40e0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x40e144 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000357, 8) | — | — |
| stmt_280 | StmtNode | load | 0x40e14c | 140 |
| expr_281 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x40e14c | 141 |
| expr_283 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x10000154, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x40e150 | 142 |
| expr_285 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x40e154 | 143 |
| expr_287 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_288 | StmtNode | call | 0x40e154 | 144 |
| expr_289 | ExprNode | (unique, 0x1000035f, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x40e154 | 145 |
| expr_291 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_292 | StmtNode | store | 0x40e154 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | — | — |
| stmt_294 | StmtNode | call | 0x40e154 | 147 |
| expr_295 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x40e154 | 148 |
| expr_297 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x40e154 | 149 |
| expr_299 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1bc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x40e154 | 150 |
| expr_301 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x40e154 | 151 |
| expr_303 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000035f, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x40e158 | 152 |
| expr_305 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x40e158 | 153 |
| expr_307 | ExprNode | None (ram, 0x40e14c, 1), (unique, 0x31300, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x40e15c | 154 |
| expr_309 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000360, 8), (const, 0x40, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x40e15c | 155 |
| expr_311 | ExprNode | (unique, 0x10000360, 8) (register, 0x40e0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x40e15c | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000368, 8) | — | — |
| stmt_314 | StmtNode | load | 0x40e160 | 157 |
| expr_315 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x40e160 | 158 |
| expr_317 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x40e164 | 159 |
| expr_319 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_320 | StmtNode | call | 0x40e164 | 160 |
| expr_321 | ExprNode | (unique, 0x10000370, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x40e164 | 161 |
| expr_323 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_324 | StmtNode | store | 0x40e164 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | call | 0x40e164 | 163 |
| expr_327 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x40e164 | 164 |
| expr_329 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x40e164 | 165 |
| expr_331 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1ce, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x40e164 | 166 |
| expr_333 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x40e164 | 167 |
| expr_335 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000370, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x40e168 | 168 |
| expr_337 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x40e168 | 169 |
| expr_339 | ExprNode | None (ram, 0x40e160, 1), (unique, 0x31300, 1) | — | — |
| stmt_340 | StmtNode | call | 0x40e170 | 170 |
| expr_341 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x40e170 | 171 |
| expr_343 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3b4, 4) | — | — |
| stmt_344 | StmtNode | load | 0x40e174 | 172 |
| expr_345 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x40e174 | 173 |
| expr_347 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x40e178 | 174 |
| expr_349 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_350 | StmtNode | call | 0x40e178 | 175 |
| expr_351 | ExprNode | (unique, 0x10000371, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40dfd8 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 1 | 0x40dfd8 | if ((unique, 0x31500, 1)) goto (ram, 0x40e3f8, 1) |  | (ram, 0x40e3f8, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x40dfdc | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 3 | 0x40dfdc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x32, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x32, 4) | inferred |
| 4 | 0x40dfe4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x40dfe4 | if ((unique, 0x31600, 1)) goto (ram, 0x40e3f8, 1) |  | (ram, 0x40e3f8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x40dfe8 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x40dfec | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x40dff0 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x40dff4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x40dff8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 11 | 0x40dffc | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 12 | 0x40e018 | (unique, 0x31300, 1) = int_equal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 13 | 0x40e018 | if ((unique, 0x31300, 1)) goto (ram, 0x40e544, 1) |  | (ram, 0x40e544, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x40e018 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 15 | 0x40e018 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 16 | 0x40e018 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 17 | 0x40e018 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 18 | 0x40e01c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 19 | 0x40e01c | if ((unique, 0x30c00, 1)) goto (ram, 0x40e498, 1) |  | (ram, 0x40e498, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x40e020 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x40e020 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 22 | 0x40e028 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x40e028 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x63, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x63, 4) | inferred |
| 24 | 0x40e030 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x40e030 | if ((unique, 0x31600, 1)) goto (ram, 0x40e4c8, 1) |  | (ram, 0x40e4c8, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x40e034 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x40e034 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 28 | 0x40e044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x40e044 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 30 | 0x40e048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x40e048 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 32 | 0x40e04c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x40e04c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x77, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x77, 4) | inferred |
| 34 | 0x40e050 | (unique, 0x100002e7, 8) = (unique, 0x100002df, 8) + (const, 0x7c, 8) | (unique, 0x100002e7, 8) | (unique, 0x100002df, 8), (const, 0x7c, 8) | exact |
| 35 | 0x40e050 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x40e050 | (unique, 0x100002df, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x40e050 | (unique, 0xc000, 8) = cast((unique, 0x100002e7, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e7, 8) | inferred |
| 38 | 0x40e058 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1028, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1028, 4) | inferred |
| 39 | 0x40e05c | if ((register, 0x108, 1)) goto (ram, 0x40e4f8, 1) |  | (ram, 0x40e4f8, 1), (register, 0x108, 1) | inferred |
| 40 | 0x40e060 | (unique, 0x100002f7, 8) = (unique, 0x100002ef, 8) + (const, 0x90, 8) | (unique, 0x100002f7, 8) | (unique, 0x100002ef, 8), (const, 0x90, 8) | exact |
| 41 | 0x40e060 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x40e060 | (unique, 0x100002ef, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ef, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x40e060 | (unique, 0xc200, 8) = cast((unique, 0x100002f7, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f7, 8) | inferred |
| 44 | 0x40e06c | (unique, 0x10000139, 1) = int_notequal((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000139, 1) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 45 | 0x40e06c | if ((unique, 0x10000139, 1)) goto (ram, 0x40e080, 1) |  | (ram, 0x40e080, 1), (unique, 0x10000139, 1) | inferred |
| 46 | 0x40e06c | (unique, 0x10000131, 8) = phi((unique, 0x100002b7, 8), (register, 0x40d8, 8)) | (unique, 0x10000131, 8) | (unique, 0x100002b7, 8), (register, 0x40d8, 8) | inferred |
| 47 | 0x40e06c | (unique, 0x100002b7, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002b7, 8) | (register, 0x4040, 8) | inferred |
| 48 | 0x40e070 | (unique, 0x100002ff, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002ff, 8) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 49 | 0x40e070 | (register, 0x4050, 8) = cast((unique, 0x100002ff, 8)) | (register, 0x4050, 8) | (unique, 0x100002ff, 8) | inferred |
| 50 | 0x40e074 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 51 | 0x40e074 | if ((unique, 0x31400, 1)) goto (ram, 0x40e084, 1) |  | (ram, 0x40e084, 1), (unique, 0x31400, 1) | inferred |
| 52 | 0x40e078 | (unique, 0x10000307, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000307, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x40e078 | (unique, 0xc200, 8) = ptradd((unique, 0x10000131, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 54 | 0x40e078 | (register, 0x40d8, 8) = cast((unique, 0x10000307, 8)) | (register, 0x40d8, 8) | (unique, 0x10000307, 8) | inferred |
| 55 | 0x40e080 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x40e084 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 57 | 0x40e08c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 58 | 0x40e08c | if ((unique, 0x2400, 1)) goto (ram, 0x40e57c, 1) |  | (ram, 0x40e57c, 1), (unique, 0x2400, 1) | inferred |
| 59 | 0x40e094 | (unique, 0x10000317, 8) = (unique, 0x1000030f, 8) + (const, 0x59c0, 8) | (unique, 0x10000317, 8) | (unique, 0x1000030f, 8), (const, 0x59c0, 8) | exact |
| 60 | 0x40e094 | (unique, 0x1000030f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x40e094 | (unique, 0x24100, 8) = cast((unique, 0x10000317, 8)) | (unique, 0x24100, 8) | (unique, 0x10000317, 8) | inferred |
| 62 | 0x40e09c | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x68, 8) | inferred |
| 63 | 0x40e0a4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x40e0a8 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x40e0b0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 66 | 0x40e0b0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x40e0b0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 68 | 0x40e0b0 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 69 | 0x40e0b0 | (register, 0x40d8, 8) = phi((unique, 0x10000131, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x10000131, 8), (register, 0x40d8, 8) | inferred |
| 70 | 0x40e0b0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 71 | 0x40e0b0 | (stack, 0xffffffffffffff80, 8) = phi((register, 0x4050, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4050, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 72 | 0x40e0b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 73 | 0x40e0b0 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 74 | 0x40e0b4 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 75 | 0x40e0b4 | if ((unique, 0x31500, 1)) goto (ram, 0x40e110, 1) |  | (ram, 0x40e110, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x40e0bc | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4) | inferred |
| 77 | 0x40e0bc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xca, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xca, 4) | inferred |
| 78 | 0x40e0c4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x40e0c4 | if ((unique, 0x31400, 1)) goto (ram, 0x40e114, 1) |  | (ram, 0x40e114, 1), (unique, 0x31400, 1) | inferred |
| 80 | 0x40e0c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x40e0c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 82 | 0x40e0d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x40e0d4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 84 | 0x40e0d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x40e0d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 86 | 0x40e0dc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x40e0dc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xdd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xdd, 4) | inferred |
| 88 | 0x40e0ec | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 89 | 0x40e0ec | if ((unique, 0x31500, 1)) goto (ram, 0x40e0f8, 1) |  | (ram, 0x40e0f8, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x40e0f4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 91 | 0x40e0f4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe8, 4) | inferred |
| 92 | 0x40e0f8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 93 | 0x40e0f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 94 | 0x40e0fc | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 95 | 0x40e0fc | if ((unique, 0x31300, 1)) goto (ram, 0x40e31c, 1) |  | (ram, 0x40e31c, 1), (unique, 0x31300, 1) | inferred |
| 96 | 0x40e100 | (register, 0x40c0, 4) = copy((const, 0xa001, 4)) | (register, 0x40c0, 4) | (const, 0xa001, 4) | inferred |
| 97 | 0x40e104 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 98 | 0x40e104 | (unique, 0x1000049e, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000049e, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 99 | 0x40e104 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 100 | 0x40e104 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 101 | 0x40e104 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 102 | 0x40e104 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 103 | 0x40e104 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf2, 4) | inferred |
| 104 | 0x40e104 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 105 | 0x40e104 | (unique, 0x72200, 1) = cast((unique, 0x1000049e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000049e, 1) | inferred |
| 106 | 0x40e108 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 107 | 0x40e108 | if ((unique, 0x31300, 1)) goto (ram, 0x40e0f8, 1) |  | (ram, 0x40e0f8, 1), (unique, 0x31300, 1) | inferred |
| 108 | 0x40e110 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 109 | 0x40e114 | (register, 0x40e0, 8) = phi((register, 0x4000, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x4000, 8), (register, 0x40e0, 8) | inferred |
| 110 | 0x40e114 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 111 | 0x40e118 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x18, 8) | inferred |
| 112 | 0x40e118 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x191, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x191, 4) | inferred |
| 113 | 0x40e11c | (unique, 0x31600, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 114 | 0x40e11c | if ((unique, 0x31600, 1)) goto (ram, 0x40e2c8, 1) |  | (ram, 0x40e2c8, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x40e120 | *((unique, 0xc200, 8)) = (unique, 0x10000327, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000327, 8) | exact |
| 116 | 0x40e120 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x195, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x195, 4) | inferred |
| 117 | 0x40e120 | (unique, 0xc200, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 118 | 0x40e120 | (unique, 0x10000327, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000327, 8) | (register, 0x4000, 8) | inferred |
| 119 | 0x40e124 | *((register, 0x4000, 8)) = (unique, 0x1000032f, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000032f, 8) | exact |
| 120 | 0x40e124 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x197, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x197, 4) | inferred |
| 121 | 0x40e124 | (unique, 0x1000032f, 8) = cast((register, 0x40e0, 8)) | (unique, 0x1000032f, 8) | (register, 0x40e0, 8) | inferred |
| 122 | 0x40e128 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x40e128 | (unique, 0xc200, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 124 | 0x40e130 | (unique, 0x10000337, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000337, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 125 | 0x40e130 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 126 | 0x40e130 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x19d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x19d, 4) | inferred |
| 127 | 0x40e130 | (unique, 0xc200, 8) = cast((unique, 0x10000337, 8)) | (unique, 0xc200, 8) | (unique, 0x10000337, 8) | inferred |
| 128 | 0x40e134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x40e134 | (unique, 0xc200, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 130 | 0x40e138 | (unique, 0x1000033f, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x1000033f, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 131 | 0x40e138 | *((unique, 0xc200, 8)) = (register, 0x40d8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40d8, 8) | exact |
| 132 | 0x40e138 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1a1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1a1, 4) | inferred |
| 133 | 0x40e138 | (unique, 0xc200, 8) = cast((unique, 0x1000033f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033f, 8) | inferred |
| 134 | 0x40e13c | (unique, 0x10000347, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000347, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x40e13c | (unique, 0xc200, 8) = ptradd((register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 136 | 0x40e13c | (register, 0x40d8, 8) = cast((unique, 0x10000347, 8)) | (register, 0x40d8, 8) | (unique, 0x10000347, 8) | inferred |
| 137 | 0x40e144 | (unique, 0x10000357, 8) = (unique, 0x1000034f, 8) + (const, 0x30, 8) | (unique, 0x10000357, 8) | (unique, 0x1000034f, 8), (const, 0x30, 8) | exact |
| 138 | 0x40e144 | (unique, 0x1000034f, 8) = cast((register, 0x40e0, 8)) | (unique, 0x1000034f, 8) | (register, 0x40e0, 8) | inferred |
| 139 | 0x40e144 | (unique, 0x23700, 8) = cast((unique, 0x10000357, 8)) | (unique, 0x23700, 8) | (unique, 0x10000357, 8) | inferred |
| 140 | 0x40e14c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 141 | 0x40e14c | (ram, 0x9b45fd, 1) = phi((unique, 0x10000154, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (unique, 0x10000154, 1), (ram, 0x9b45fd, 1) | inferred |
| 142 | 0x40e150 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 143 | 0x40e154 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 144 | 0x40e154 | (unique, 0x1000035f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000035f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 145 | 0x40e154 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 146 | 0x40e154 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 147 | 0x40e154 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 148 | 0x40e154 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 149 | 0x40e154 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1bc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1bc, 4) | inferred |
| 150 | 0x40e154 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 151 | 0x40e154 | (unique, 0x72200, 1) = cast((unique, 0x1000035f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000035f, 1) | inferred |
| 152 | 0x40e158 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 153 | 0x40e158 | if ((unique, 0x31300, 1)) goto (ram, 0x40e14c, 1) |  | (ram, 0x40e14c, 1), (unique, 0x31300, 1) | inferred |
| 154 | 0x40e15c | (unique, 0x10000368, 8) = (unique, 0x10000360, 8) + (const, 0x40, 8) | (unique, 0x10000368, 8) | (unique, 0x10000360, 8), (const, 0x40, 8) | exact |
| 155 | 0x40e15c | (unique, 0x10000360, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000360, 8) | (register, 0x40e0, 8) | inferred |
| 156 | 0x40e15c | (unique, 0x23700, 8) = cast((unique, 0x10000368, 8)) | (unique, 0x23700, 8) | (unique, 0x10000368, 8) | inferred |
| 157 | 0x40e160 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 158 | 0x40e160 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 159 | 0x40e164 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 160 | 0x40e164 | (unique, 0x10000370, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000370, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 161 | 0x40e164 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 162 | 0x40e164 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 163 | 0x40e164 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 164 | 0x40e164 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 165 | 0x40e164 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1ce, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1ce, 4) | inferred |
| 166 | 0x40e164 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 167 | 0x40e164 | (unique, 0x72200, 1) = cast((unique, 0x10000370, 1)) | (unique, 0x72200, 1) | (unique, 0x10000370, 1) | inferred |
| 168 | 0x40e168 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 169 | 0x40e168 | if ((unique, 0x31300, 1)) goto (ram, 0x40e160, 1) |  | (ram, 0x40e160, 1), (unique, 0x31300, 1) | inferred |
| 170 | 0x40e170 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 171 | 0x40e170 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3b4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3b4, 4) | inferred |
| 172 | 0x40e174 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 173 | 0x40e174 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 174 | 0x40e178 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 175 | 0x40e178 | (unique, 0x10000371, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000371, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 176 | 0x40e178 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 177 | 0x40e178 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 178 | 0x40e178 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 179 | 0x40e178 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 180 | 0x40e178 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3bb, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3bb, 4) | inferred |
| 181 | 0x40e178 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 182 | 0x40e178 | (unique, 0x72200, 1) = cast((unique, 0x10000371, 1)) | (unique, 0x72200, 1) | (unique, 0x10000371, 1) | inferred |
| 183 | 0x40e17c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 184 | 0x40e17c | if ((unique, 0x31300, 1)) goto (ram, 0x40e174, 1) |  | (ram, 0x40e174, 1), (unique, 0x31300, 1) | inferred |
| 185 | 0x40e180 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 186 | 0x40e180 | (register, 0x4040, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (register, 0x4040, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 187 | 0x40e180 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 188 | 0x40e184 | if ((register, 0x108, 1)) goto (ram, 0x40e170, 1) |  | (ram, 0x40e170, 1), (register, 0x108, 1) | inferred |
| 189 | 0x40e188 | (unique, 0x1000037a, 8) = (unique, 0x10000372, 8) + (const, 0x3c, 8) | (unique, 0x1000037a, 8) | (unique, 0x10000372, 8), (const, 0x3c, 8) | exact |
| 190 | 0x40e188 | (unique, 0x10000372, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000372, 8) | (register, 0x40e0, 8) | inferred |
| 191 | 0x40e188 | (unique, 0x23700, 8) = cast((unique, 0x1000037a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000037a, 8) | inferred |
| 192 | 0x40e18c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 193 | 0x40e18c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 194 | 0x40e190 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 195 | 0x40e190 | (unique, 0x10000382, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000382, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 196 | 0x40e190 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 197 | 0x40e190 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 198 | 0x40e190 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 199 | 0x40e190 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 200 | 0x40e190 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1ec, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1ec, 4) | inferred |
| 201 | 0x40e190 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 202 | 0x40e190 | (unique, 0x72200, 1) = cast((unique, 0x10000382, 1)) | (unique, 0x72200, 1) | (unique, 0x10000382, 1) | inferred |
| 203 | 0x40e194 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 204 | 0x40e194 | if ((unique, 0x31300, 1)) goto (ram, 0x40e18c, 1) |  | (ram, 0x40e18c, 1), (unique, 0x31300, 1) | inferred |
| 205 | 0x40e19c | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 206 | 0x40e19c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3a7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3a7, 4) | inferred |
| 207 | 0x40e1a0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 208 | 0x40e1a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 209 | 0x40e1a4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 210 | 0x40e1a4 | (unique, 0x10000383, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000383, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 211 | 0x40e1a4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 212 | 0x40e1a4 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 213 | 0x40e1a4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 214 | 0x40e1a4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 215 | 0x40e1a4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3ae, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3ae, 4) | inferred |
| 216 | 0x40e1a4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 217 | 0x40e1a4 | (unique, 0x72200, 1) = cast((unique, 0x10000383, 1)) | (unique, 0x72200, 1) | (unique, 0x10000383, 1) | inferred |
| 218 | 0x40e1a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 219 | 0x40e1a8 | if ((unique, 0x31300, 1)) goto (ram, 0x40e1a0, 1) |  | (ram, 0x40e1a0, 1), (unique, 0x31300, 1) | inferred |
| 220 | 0x40e1ac | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 221 | 0x40e1ac | (register, 0x4040, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (register, 0x4040, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 222 | 0x40e1ac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 223 | 0x40e1b0 | if ((register, 0x108, 1)) goto (ram, 0x40e19c, 1) |  | (ram, 0x40e19c, 1), (register, 0x108, 1) | inferred |
| 224 | 0x40e1b4 | (unique, 0x1000038c, 8) = (unique, 0x10000384, 8) + (const, 0x34, 8) | (unique, 0x1000038c, 8) | (unique, 0x10000384, 8), (const, 0x34, 8) | exact |
| 225 | 0x40e1b4 | (unique, 0x10000384, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000384, 8) | (register, 0x40e0, 8) | inferred |
| 226 | 0x40e1b4 | (unique, 0x23700, 8) = cast((unique, 0x1000038c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000038c, 8) | inferred |
| 227 | 0x40e1bc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 228 | 0x40e1bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 229 | 0x40e1c0 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 230 | 0x40e1c4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 231 | 0x40e1c4 | (unique, 0x10000394, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000394, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 232 | 0x40e1c4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 233 | 0x40e1c4 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 234 | 0x40e1c4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 235 | 0x40e1c4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 236 | 0x40e1c4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x213, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x213, 4) | inferred |
| 237 | 0x40e1c4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 238 | 0x40e1c4 | (unique, 0x72200, 1) = cast((unique, 0x10000394, 1)) | (unique, 0x72200, 1) | (unique, 0x10000394, 1) | inferred |
| 239 | 0x40e1c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 240 | 0x40e1c8 | if ((unique, 0x31300, 1)) goto (ram, 0x40e1bc, 1) |  | (ram, 0x40e1bc, 1), (unique, 0x31300, 1) | inferred |
| 241 | 0x40e1cc | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 242 | 0x40e1cc | if ((unique, 0x31300, 1)) goto (ram, 0x40e1fc, 1) |  | (ram, 0x40e1fc, 1), (unique, 0x31300, 1) | inferred |
| 243 | 0x40e1d0 | (unique, 0x1000039d, 8) = (unique, 0x10000395, 8) + (const, 0x44, 8) | (unique, 0x1000039d, 8) | (unique, 0x10000395, 8), (const, 0x44, 8) | exact |
| 244 | 0x40e1d0 | (unique, 0x10000395, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000395, 8) | (register, 0x40e0, 8) | inferred |
| 245 | 0x40e1d0 | (unique, 0x23700, 8) = cast((unique, 0x1000039d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000039d, 8) | inferred |
| 246 | 0x40e1d4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 247 | 0x40e1d4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 248 | 0x40e1d8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 249 | 0x40e1d8 | (unique, 0x100003a5, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003a5, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 250 | 0x40e1d8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 251 | 0x40e1d8 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 252 | 0x40e1d8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 253 | 0x40e1d8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 254 | 0x40e1d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x227, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x227, 4) | inferred |
| 255 | 0x40e1d8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 256 | 0x40e1d8 | (unique, 0x72200, 1) = cast((unique, 0x100003a5, 1)) | (unique, 0x72200, 1) | (unique, 0x100003a5, 1) | inferred |
| 257 | 0x40e1dc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 258 | 0x40e1dc | if ((unique, 0x31300, 1)) goto (ram, 0x40e1d4, 1) |  | (ram, 0x40e1d4, 1), (unique, 0x31300, 1) | inferred |
| 259 | 0x40e1e4 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 260 | 0x40e1e4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x39a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x39a, 4) | inferred |
| 261 | 0x40e1e8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 262 | 0x40e1e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 263 | 0x40e1ec | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 264 | 0x40e1ec | (unique, 0x100003a6, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003a6, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 265 | 0x40e1ec | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 266 | 0x40e1ec | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 267 | 0x40e1ec | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 268 | 0x40e1ec | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 269 | 0x40e1ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3a1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3a1, 4) | inferred |
| 270 | 0x40e1ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 271 | 0x40e1ec | (unique, 0x72200, 1) = cast((unique, 0x100003a6, 1)) | (unique, 0x72200, 1) | (unique, 0x100003a6, 1) | inferred |
| 272 | 0x40e1f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 273 | 0x40e1f0 | if ((unique, 0x31300, 1)) goto (ram, 0x40e1e8, 1) |  | (ram, 0x40e1e8, 1), (unique, 0x31300, 1) | inferred |
| 274 | 0x40e1f4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 275 | 0x40e1f4 | (register, 0x4040, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (register, 0x4040, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 276 | 0x40e1f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 277 | 0x40e1f8 | if ((register, 0x108, 1)) goto (ram, 0x40e1e4, 1) |  | (ram, 0x40e1e4, 1), (register, 0x108, 1) | inferred |
| 278 | 0x40e1fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 279 | 0x40e200 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 280 | 0x40e200 | (unique, 0x100003a7, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003a7, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 281 | 0x40e200 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 282 | 0x40e200 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 283 | 0x40e200 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 284 | 0x40e200 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 285 | 0x40e200 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x241, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x241, 4) | inferred |
| 286 | 0x40e200 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 287 | 0x40e200 | (unique, 0x72200, 1) = cast((unique, 0x100003a7, 1)) | (unique, 0x72200, 1) | (unique, 0x100003a7, 1) | inferred |
| 288 | 0x40e204 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 289 | 0x40e204 | if ((unique, 0x31300, 1)) goto (ram, 0x40e1fc, 1) |  | (ram, 0x40e1fc, 1), (unique, 0x31300, 1) | inferred |
| 290 | 0x40e210 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 291 | 0x40e214 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 292 | 0x40e214 | (unique, 0x100003a8, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003a8, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 293 | 0x40e214 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 294 | 0x40e214 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 295 | 0x40e214 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 296 | 0x40e214 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 297 | 0x40e214 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x253, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x253, 4) | inferred |
| 298 | 0x40e214 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 299 | 0x40e214 | (unique, 0x72200, 1) = cast((unique, 0x100003a8, 1)) | (unique, 0x72200, 1) | (unique, 0x100003a8, 1) | inferred |
| 300 | 0x40e218 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 301 | 0x40e218 | if ((unique, 0x31300, 1)) goto (ram, 0x40e210, 1) |  | (ram, 0x40e210, 1), (unique, 0x31300, 1) | inferred |
| 302 | 0x40e220 | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 303 | 0x40e220 | if ((unique, 0x31600, 1)) goto (ram, 0x40e2e8, 1) |  | (ram, 0x40e2e8, 1), (unique, 0x31600, 1) | inferred |
| 304 | 0x40e224 | (unique, 0x10000421, 8) = (unique, 0x10000419, 8) + (const, 0x8, 8) | (unique, 0x10000421, 8) | (unique, 0x10000419, 8), (const, 0x8, 8) | exact |
| 305 | 0x40e224 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x40e224 | (unique, 0x10000419, 8) = cast((stack, 0xffffffffffffff80, 8)) | (unique, 0x10000419, 8) | (stack, 0xffffffffffffff80, 8) | inferred |
| 307 | 0x40e224 | (unique, 0xc000, 8) = cast((unique, 0x10000421, 8)) | (unique, 0xc000, 8) | (unique, 0x10000421, 8) | inferred |
| 308 | 0x40e228 | (unique, 0x10000431, 8) = (unique, 0x10000429, 8) + (const, 0x8, 8) | (unique, 0x10000431, 8) | (unique, 0x10000429, 8), (const, 0x8, 8) | exact |
| 309 | 0x40e228 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x40e228 | (unique, 0x10000429, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000429, 8) | (register, 0x40e0, 8) | inferred |
| 311 | 0x40e228 | (unique, 0xc000, 8) = cast((unique, 0x10000431, 8)) | (unique, 0xc000, 8) | (unique, 0x10000431, 8) | inferred |
| 312 | 0x40e230 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 313 | 0x40e234 | if ((register, 0x108, 1)) goto (ram, 0x40e258, 1) |  | (ram, 0x40e258, 1), (register, 0x108, 1) | inferred |
| 314 | 0x40e238 | (unique, 0x10000441, 8) = (unique, 0x10000439, 8) + (const, 0x1c, 8) | (unique, 0x10000441, 8) | (unique, 0x10000439, 8), (const, 0x1c, 8) | exact |
| 315 | 0x40e238 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 316 | 0x40e238 | (unique, 0x10000439, 8) = cast((stack, 0xffffffffffffff80, 8)) | (unique, 0x10000439, 8) | (stack, 0xffffffffffffff80, 8) | inferred |
| 317 | 0x40e238 | (unique, 0xc000, 8) = cast((unique, 0x10000441, 8)) | (unique, 0xc000, 8) | (unique, 0x10000441, 8) | inferred |
| 318 | 0x40e23c | (unique, 0x10000451, 8) = (unique, 0x10000449, 8) + (const, 0x1c, 8) | (unique, 0x10000451, 8) | (unique, 0x10000449, 8), (const, 0x1c, 8) | exact |
| 319 | 0x40e23c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 320 | 0x40e23c | (unique, 0x10000449, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000449, 8) | (register, 0x40e0, 8) | inferred |
| 321 | 0x40e23c | (unique, 0xc000, 8) = cast((unique, 0x10000451, 8)) | (unique, 0xc000, 8) | (unique, 0x10000451, 8) | inferred |
| 322 | 0x40e240 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 323 | 0x40e244 | if ((register, 0x108, 1)) goto (ram, 0x40e258, 1) |  | (ram, 0x40e258, 1), (register, 0x108, 1) | inferred |
| 324 | 0x40e248 | (unique, 0x10000461, 8) = (unique, 0x10000459, 8) + (const, 0x20, 8) | (unique, 0x10000461, 8) | (unique, 0x10000459, 8), (const, 0x20, 8) | exact |
| 325 | 0x40e248 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 326 | 0x40e248 | (unique, 0x10000459, 8) = cast((stack, 0xffffffffffffff80, 8)) | (unique, 0x10000459, 8) | (stack, 0xffffffffffffff80, 8) | inferred |
| 327 | 0x40e248 | (unique, 0xc000, 8) = cast((unique, 0x10000461, 8)) | (unique, 0xc000, 8) | (unique, 0x10000461, 8) | inferred |
| 328 | 0x40e24c | (unique, 0x10000471, 8) = (unique, 0x10000469, 8) + (const, 0x20, 8) | (unique, 0x10000471, 8) | (unique, 0x10000469, 8), (const, 0x20, 8) | exact |
| 329 | 0x40e24c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 330 | 0x40e24c | (unique, 0x10000469, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000469, 8) | (register, 0x40e0, 8) | inferred |
| 331 | 0x40e24c | (unique, 0xc000, 8) = cast((unique, 0x10000471, 8)) | (unique, 0xc000, 8) | (unique, 0x10000471, 8) | inferred |
| 332 | 0x40e250 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 333 | 0x40e254 | if ((register, 0x108, 1)) goto (ram, 0x40e390, 1) |  | (ram, 0x40e390, 1), (register, 0x108, 1) | inferred |
| 334 | 0x40e254 | (unique, 0x1000029f, 8) = copy((stack, 0xffffffffffffff80, 8)) | (unique, 0x1000029f, 8) | (stack, 0xffffffffffffff80, 8) | inferred |
| 335 | 0x40e258 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 336 | 0x40e258 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 337 | 0x40e25c | (unique, 0x7a800, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 338 | 0x40e25c | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 339 | 0x40e260 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 340 | 0x40e260 | (unique, 0x10000479, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000479, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 341 | 0x40e260 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 342 | 0x40e260 | *((unique, 0x23700, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | exact |
| 343 | 0x40e260 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 344 | 0x40e260 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 345 | 0x40e260 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2a1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2a1, 4) | inferred |
| 346 | 0x40e260 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 347 | 0x40e260 | (unique, 0x72200, 1) = cast((unique, 0x10000479, 1)) | (unique, 0x72200, 1) | (unique, 0x10000479, 1) | inferred |
| 348 | 0x40e264 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 349 | 0x40e264 | if ((unique, 0x31300, 1)) goto (ram, 0x40e258, 1) |  | (ram, 0x40e258, 1), (unique, 0x31300, 1) | inferred |
| 350 | 0x40e268 | if ((register, 0x108, 1)) goto (ram, 0x40e27c, 1) |  | (ram, 0x40e27c, 1), (register, 0x108, 1) | inferred |
| 351 | 0x40e26c | (unique, 0x10000482, 8) = (unique, 0x1000047a, 8) + (const, 0x44, 8) | (unique, 0x10000482, 8) | (unique, 0x1000047a, 8), (const, 0x44, 8) | exact |
| 352 | 0x40e26c | (unique, 0x1000047a, 8) = cast((register, 0x40e0, 8)) | (unique, 0x1000047a, 8) | (register, 0x40e0, 8) | inferred |
| 353 | 0x40e26c | (unique, 0x23700, 8) = cast((unique, 0x10000482, 8)) | (unique, 0x23700, 8) | (unique, 0x10000482, 8) | inferred |
| 354 | 0x40e270 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 355 | 0x40e274 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 356 | 0x40e274 | (unique, 0x1000048a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000048a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 357 | 0x40e274 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 358 | 0x40e274 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 359 | 0x40e274 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 360 | 0x40e274 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 361 | 0x40e274 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2b8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2b8, 4) | inferred |
| 362 | 0x40e274 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 363 | 0x40e274 | (unique, 0x72200, 1) = cast((unique, 0x1000048a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000048a, 1) | inferred |
| 364 | 0x40e278 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 365 | 0x40e278 | if ((unique, 0x31300, 1)) goto (ram, 0x40e270, 1) |  | (ram, 0x40e270, 1), (unique, 0x31300, 1) | inferred |
| 366 | 0x40e27c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 367 | 0x40e27c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 368 | 0x40e27c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 369 | 0x40e288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 370 | 0x40e288 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 371 | 0x40e28c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 372 | 0x40e28c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 373 | 0x40e290 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 374 | 0x40e290 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2cc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2cc, 4) | inferred |
| 375 | 0x40e2a0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 376 | 0x40e2a0 | if ((unique, 0x31500, 1)) goto (ram, 0x40e2ac, 1) |  | (ram, 0x40e2ac, 1), (unique, 0x31500, 1) | inferred |
| 377 | 0x40e2a8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 378 | 0x40e2a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2d7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2d7, 4) | inferred |
| 379 | 0x40e2b0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 380 | 0x40e2b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 381 | 0x40e2b4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 382 | 0x40e2b4 | if ((unique, 0x31300, 1)) goto (ram, 0x40e310, 1) |  | (ram, 0x40e310, 1), (unique, 0x31300, 1) | inferred |
| 383 | 0x40e2b8 | (register, 0x40c0, 4) = copy((const, 0xa004, 4)) | (register, 0x40c0, 4) | (const, 0xa004, 4) | inferred |
| 384 | 0x40e2bc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 385 | 0x40e2bc | (unique, 0x1000048b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000048b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 386 | 0x40e2bc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 387 | 0x40e2bc | *((unique, 0x23700, 8)) = (const, 0xa004, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4) | exact |
| 388 | 0x40e2bc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 389 | 0x40e2bc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 390 | 0x40e2bc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2e3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2e3, 4) | inferred |
| 391 | 0x40e2bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 392 | 0x40e2bc | (unique, 0x72200, 1) = cast((unique, 0x1000048b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000048b, 1) | inferred |
| 393 | 0x40e2c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 394 | 0x40e2c0 | if ((unique, 0x31300, 1)) goto (ram, 0x40e2b0, 1) |  | (ram, 0x40e2b0, 1), (unique, 0x31300, 1) | inferred |
| 395 | 0x40e2c8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 396 | 0x40e2c8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 397 | 0x40e2c8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3c8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3c8, 4) | inferred |
| 398 | 0x40e2c8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3ca, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3ca, 4) | inferred |
| 399 | 0x40e2c8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 400 | 0x40e2c8 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 401 | 0x40e2cc | *((register, 0x4000, 8)) = (unique, 0x1000031f, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000031f, 8) | exact |
| 402 | 0x40e2cc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3cc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3cc, 4) | inferred |
| 403 | 0x40e2cc | (unique, 0x1000031f, 8) = cast((register, 0x40e0, 8)) | (unique, 0x1000031f, 8) | (register, 0x40e0, 8) | inferred |
| 404 | 0x40e2d8 | (unique, 0x1000013b, 1) = int_equal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 405 | 0x40e2d8 | if ((unique, 0x1000013b, 1)) goto (ram, 0x40e144, 1) |  | (ram, 0x40e144, 1), (unique, 0x1000013b, 1) | inferred |
| 406 | 0x40e2d8 | (unique, 0x1000013c, 8) = phi((unique, 0x100002bf, 8), (register, 0x40d8, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100002bf, 8), (register, 0x40d8, 8) | inferred |
| 407 | 0x40e2d8 | (unique, 0x10000144, 8) = phi((unique, 0x100002c7, 8), (register, 0x40c8, 8)) | (unique, 0x10000144, 8) | (unique, 0x100002c7, 8), (register, 0x40c8, 8) | inferred |
| 408 | 0x40e2d8 | (unique, 0x1000014c, 8) = phi((unique, 0x100002cf, 8), (register, 0x40d0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100002cf, 8), (register, 0x40d0, 8) | inferred |
| 409 | 0x40e2d8 | (unique, 0x10000154, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x10000154, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 410 | 0x40e2d8 | (unique, 0x100002bf, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8) | inferred |
| 411 | 0x40e2d8 | (unique, 0x100002c7, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002c7, 8) | (register, 0x4000, 8) | inferred |
| 412 | 0x40e2d8 | (unique, 0x100002cf, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8) | inferred |
| 413 | 0x40e2dc | (register, 0x4040, 4) = copy((const, 0x17, 4)) | (register, 0x4040, 4) | (const, 0x17, 4) | inferred |
| 414 | 0x40e2e4 | branch((ram, 0x40e3c0, 1)) |  | (ram, 0x40e3c0, 1) | inferred |
| 415 | 0x40e2e8 | (unique, 0x100003b1, 8) = (unique, 0x100003a9, 8) + (const, 0x14, 8) | (unique, 0x100003b1, 8) | (unique, 0x100003a9, 8), (const, 0x14, 8) | exact |
| 416 | 0x40e2e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 417 | 0x40e2e8 | (unique, 0x100003a9, 8) = cast((register, 0x40e0, 8)) | (unique, 0x100003a9, 8) | (register, 0x40e0, 8) | inferred |
| 418 | 0x40e2e8 | (unique, 0xc000, 8) = cast((unique, 0x100003b1, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b1, 8) | inferred |
| 419 | 0x40e2f0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1500, 4) | exact |
| 420 | 0x40e2fc | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 421 | 0x40e2fc | if ((unique, 0x1d00, 1)) goto (ram, 0x40e32c, 1) |  | (ram, 0x40e32c, 1), (unique, 0x1d00, 1) | inferred |
| 422 | 0x40e308 | (unique, 0xb700, 8) = int_sext((unique, 0x100003b9, 4)) | (unique, 0xb700, 8) | (unique, 0x100003b9, 4) | inferred |
| 423 | 0x40e308 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 424 | 0x40e308 | (unique, 0x1000015d, 8) = ptrsub((const, 0x0, 8), (const, 0x833730, 8)) | (unique, 0x1000015d, 8) | (const, 0x0, 8), (const, 0x833730, 8) | inferred |
| 425 | 0x40e308 | (unique, 0xe300, 8) = ptradd((unique, 0x1000015d, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000015d, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 426 | 0x40e308 | (unique, 0x100003b9, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100003b9, 4) | (unique, 0x23d00, 4) | inferred |
| 427 | 0x40e30c | branch((ram, 0x40e330, 1)) |  | (ram, 0x40e330, 1) | inferred |
| 428 | 0x40e310 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 429 | 0x40e314 | (register, 0x40c0, 4) = copy((const, 0xa004, 4)) | (register, 0x40c0, 4) | (const, 0xa004, 4) | inferred |
| 430 | 0x40e318 | branch((ram, 0x40e324, 1)) |  | (ram, 0x40e324, 1) | inferred |
| 431 | 0x40e31c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 432 | 0x40e320 | (register, 0x40c0, 4) = copy((const, 0xa001, 4)) | (register, 0x40c0, 4) | (const, 0xa001, 4) | inferred |
| 433 | 0x40e324 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x10000144, 8), (unique, 0x10000144, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x10000144, 8), (unique, 0x10000144... | inferred |
| 434 | 0x40e324 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x1000014c, 8), (unique, 0x1000014c, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x1000014c, 8), (unique, 0x1000014c... | inferred |
| 435 | 0x40e324 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x1000013c, 8), (unique, 0x1000013c, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x1000013c, 8), (unique, 0x1000013c... | inferred |
| 436 | 0x40e324 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)... | inferred |
| 437 | 0x40e324 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 438 | 0x40e324 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 439 | 0x40e328 | branch((ram, 0x40e3c0, 1)) |  | (ram, 0x40e3c0, 1) | inferred |
| 440 | 0x40e32c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 441 | 0x40e330 | (unique, 0x100003c5, 8) = (unique, 0x100003bd, 8) + (const, 0xa0, 8) | (unique, 0x100003c5, 8) | (unique, 0x100003bd, 8), (const, 0xa0, 8) | exact |
| 442 | 0x40e330 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 443 | 0x40e330 | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 444 | 0x40e330 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x34c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x34c, 4) | inferred |
| 445 | 0x40e330 | (unique, 0x100003bd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003bd, 8) | (register, 0x4000, 8) | inferred |
| 446 | 0x40e330 | (unique, 0xc000, 8) = cast((unique, 0x100003c5, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c5, 8) | inferred |
| 447 | 0x40e334 | (unique, 0x100003d5, 8) = (unique, 0x100003cd, 8) + (const, 0x18, 8) | (unique, 0x100003d5, 8) | (unique, 0x100003cd, 8), (const, 0x18, 8) | exact |
| 448 | 0x40e334 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 449 | 0x40e334 | (unique, 0x100003cd, 8) = cast((register, 0x40e0, 8)) | (unique, 0x100003cd, 8) | (register, 0x40e0, 8) | inferred |
| 450 | 0x40e334 | (unique, 0xc000, 8) = cast((unique, 0x100003d5, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d5, 8) | inferred |
| 451 | 0x40e33c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1400, 4) | exact |
| 452 | 0x40e344 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 453 | 0x40e344 | if ((unique, 0x1d00, 1)) goto (ram, 0x40e358, 1) |  | (ram, 0x40e358, 1), (unique, 0x1d00, 1) | inferred |
| 454 | 0x40e350 | (unique, 0xb700, 8) = int_sext((unique, 0x100003dd, 4)) | (unique, 0xb700, 8) | (unique, 0x100003dd, 4) | inferred |
| 455 | 0x40e350 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 456 | 0x40e350 | (unique, 0xe300, 8) = ptradd((unique, 0x10000155, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000155, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 457 | 0x40e350 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100003e1, 8) | exact |
| 458 | 0x40e350 | (unique, 0x10000155, 8) = ptrsub((const, 0x0, 8), (const, 0x833630, 8)) | (unique, 0x10000155, 8) | (const, 0x0, 8), (const, 0x833630, 8) | inferred |
| 459 | 0x40e350 | (unique, 0x100003dd, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100003dd, 4) | (unique, 0x23d00, 4) | inferred |
| 460 | 0x40e350 | (unique, 0x100003e1, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100003e1, 8) | (unique, 0xe300, 8) | inferred |
| 461 | 0x40e354 | branch((ram, 0x40e35c, 1)) |  | (ram, 0x40e35c, 1) | inferred |
| 462 | 0x40e358 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 463 | 0x40e35c | (unique, 0x100003f1, 8) = (unique, 0x100003e9, 8) + (const, 0xa4, 8) | (unique, 0x100003f1, 8) | (unique, 0x100003e9, 8), (const, 0xa4, 8) | exact |
| 464 | 0x40e35c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 465 | 0x40e35c | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 466 | 0x40e35c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x375, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x375, 4) | inferred |
| 467 | 0x40e35c | (unique, 0x100003e9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8) | inferred |
| 468 | 0x40e35c | (unique, 0xc000, 8) = cast((unique, 0x100003f1, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f1, 8) | inferred |
| 469 | 0x40e360 | (unique, 0x10000401, 8) = (unique, 0x100003f9, 8) + (const, 0x14, 8) | (unique, 0x10000401, 8) | (unique, 0x100003f9, 8), (const, 0x14, 8) | exact |
| 470 | 0x40e360 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 471 | 0x40e360 | (unique, 0x100003f9, 8) = cast((register, 0x40e0, 8)) | (unique, 0x100003f9, 8) | (register, 0x40e0, 8) | inferred |
| 472 | 0x40e360 | (unique, 0xc000, 8) = cast((unique, 0x10000401, 8)) | (unique, 0xc000, 8) | (unique, 0x10000401, 8) | inferred |
| 473 | 0x40e368 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1500, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1500, 4) | inferred |
| 474 | 0x40e374 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x40f884, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x40f884, 8) | inferred |
| 475 | 0x40e378 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x40e584, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x40e584, 8) | inferred |
| 476 | 0x40e37c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 477 | 0x40e37c | (unique, 0x3b500, 8) = phi((unique, 0x10000277, 8), (unique, 0x1000027f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000277, 8), (unique, 0x1000027f, 8) | inferred |
| 478 | 0x40e37c | (unique, 0x10000277, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000277, 8) | (register, 0x4050, 8) | inferred |
| 479 | 0x40e37c | (unique, 0x1000027f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000027f, 8) | (register, 0x4040, 8) | inferred |
| 480 | 0x40e380 | (unique, 0x10000411, 8) = (unique, 0x10000409, 8) + (const, 0x59c8, 8) | (unique, 0x10000411, 8) | (unique, 0x10000409, 8), (const, 0x59c8, 8) | exact |
| 481 | 0x40e380 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 482 | 0x40e380 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x38e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x38e, 4) | inferred |
| 483 | 0x40e380 | (unique, 0x10000409, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8) | inferred |
| 484 | 0x40e380 | (unique, 0xc200, 8) = cast((unique, 0x10000411, 8)) | (unique, 0xc200, 8) | (unique, 0x10000411, 8) | inferred |
| 485 | 0x40e388 | *((unique, 0x24100, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 4) | exact |
| 486 | 0x40e388 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x392, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x392, 4) | inferred |
| 487 | 0x40e38c | (unique, 0x100002af, 8) = copy((register, 0x40e0, 8)) | (unique, 0x100002af, 8) | (register, 0x40e0, 8) | inferred |
| 488 | 0x40e390 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 489 | 0x40e390 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x1000029f, 8), (unique, 0x100002a7, 8), (unique, 0x100002af, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000029f, 8), (unique, 0x100002a7, 8), (unique, 0x100002... | inferred |
| 490 | 0x40e390 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 491 | 0x40e394 | (unique, 0x78c00, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 492 | 0x40e398 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 493 | 0x40e398 | (unique, 0x1000048c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000048c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 494 | 0x40e398 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 495 | 0x40e398 | *((unique, 0x23700, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4) | exact |
| 496 | 0x40e398 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 497 | 0x40e398 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 498 | 0x40e398 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2f4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2f4, 4) | inferred |
| 499 | 0x40e398 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 147 | **Edges:** 229

```mermaid
flowchart TD
    BB0["Block 0\n0x40dfac\n0x40dfd8"]
    BB1["Block 1\n0x40dfdc\n0x40dfe4"]
    BB2["Block 2\n0x40e3f8\n0x40e414"]
    BB3["Block 3\n0x40dfe8\n0x40e014"]
    BB4["Block 4\n0x40e018\n0x40e018"]
    BB5["Block 5\n0x40e01c\n0x40e01c"]
    BB6["Block 6\n0x40e020\n0x40e030"]
    BB7["Block 7\n0x40e034\n0x40e05c"]
    BB8["Block 8\n0x40e060\n0x40e06c"]
    BB9["Block 9\n0x40e06c\n0x40e06c"]
    BB10["Block 10\n0x40e070\n0x40e074"]
    BB11["Block 11\n0x40e078\n0x40e07c"]
    BB12["Block 12\n0x40e080\n0x40e080"]
    BB13["Block 13\n0x40e084\n0x40e08c"]
    BB14["Block 14\n0x40e090\n0x40e0ac"]
    BB15["Block 15\n0x40e0b0\n0x40e0b4"]
    BB16["Block 16\n0x40e110\n0x40e110"]
    BB17["Block 17\n0x40e0b8\n0x40e0c4"]
    BB18["Block 18\n0x40e114\n0x40e11c"]
    BB19["Block 19\n0x40e2c8\n0x40e2d8"]
    BB20["Block 20\n0x40e120\n0x40e140"]
    BB21["Block 21\n0x40e2d8\n0x40e2d8"]
    BB22["Block 22\n0x40e144\n0x40e148"]
    BB23["Block 23\n0x40e14c\n0x40e154"]
    BB24["Block 24\n0x40e154\n0x40e154"]
    BB25["Block 25\n0x40e154\n0x40e158"]
    BB26["Block 26\n0x40e15c\n0x40e15c"]
    BB27["Block 27\n0x40e160\n0x40e164"]
    BB28["Block 28\n0x40e164\n0x40e164"]
    BB29["Block 29\n0x40e164\n0x40e168"]
    BB30["Block 30\n0x40e180\n0x40e184"]
    BB31["Block 31\n0x40e170\n0x40e170"]
    BB32["Block 32\n0x40e174\n0x40e178"]
    BB33["Block 33\n0x40e178\n0x40e178"]
    BB34["Block 34\n0x40e178\n0x40e17c"]
    BB35["Block 35\n0x40e188\n0x40e188"]
    BB36["Block 36\n0x40e18c\n0x40e190"]
    BB37["Block 37\n0x40e190\n0x40e190"]
    BB38["Block 38\n0x40e190\n0x40e194"]
    BB39["Block 39\n0x40e1ac\n0x40e1b0"]
    BB40["Block 40\n0x40e19c\n0x40e19c"]
    BB41["Block 41\n0x40e1a0\n0x40e1a4"]
    BB42["Block 42\n0x40e1a4\n0x40e1a4"]
    BB43["Block 43\n0x40e1a4\n0x40e1a8"]
    BB44["Block 44\n0x40e1b4\n0x40e1b8"]
    BB45["Block 45\n0x40e1bc\n0x40e1c4"]
    BB46["Block 46\n0x40e1c4\n0x40e1c4"]
    BB47["Block 47\n0x40e1c4\n0x40e1c8"]
    BB48["Block 48\n0x40e1cc\n0x40e1cc"]
    BB49["Block 49\n0x40e1d0\n0x40e1d0"]
    BB50["Block 50\n0x40e1d4\n0x40e1d8"]
    BB51["Block 51\n0x40e1d8\n0x40e1d8"]
    BB52["Block 52\n0x40e1d8\n0x40e1dc"]
    BB53["Block 53\n0x40e1f4\n0x40e1f8"]
    BB54["Block 54\n0x40e1e4\n0x40e1e4"]
    BB55["Block 55\n0x40e1e8\n0x40e1ec"]
    BB56["Block 56\n0x40e1ec\n0x40e1ec"]
    BB57["Block 57\n0x40e1ec\n0x40e1f0"]
    BB58["Block 58\n0x40e1fc\n0x40e200"]
    BB59["Block 59\n0x40e200\n0x40e200"]
    BB60["Block 60\n0x40e200\n0x40e204"]
    BB61["Block 61\n0x40e210\n0x40e214"]
    BB62["Block 62\n0x40e214\n0x40e214"]
    BB63["Block 63\n0x40e214\n0x40e218"]
    BB64["Block 64\n0x40e21c\n0x40e220"]
    BB65["Block 65\n0x40e2e8\n0x40e2fc"]
    BB66["Block 66\n0x40e32c\n0x40e32c"]
    BB67["Block 67\n0x40e300\n0x40e30c"]
    BB68["Block 68\n0x40e330\n0x40e344"]
    BB69["Block 69\n0x40e358\n0x40e358"]
    BB70["Block 70\n0x40e348\n0x40e354"]
    BB71["Block 71\n0x40e35c\n0x40e37c"]
    BB72["Block 72\n0x40e37c\n0x40e37c"]
    BB73["Block 73\n0x40e37c\n0x40e38c"]
    BB74["Block 74\n0x40e224\n0x40e234"]
    BB75["Block 75\n0x40e238\n0x40e244"]
    BB76["Block 76\n0x40e248\n0x40e254"]
    BB77["Block 77\n0x40e258\n0x40e260"]
    BB78["Block 78\n0x40e260\n0x40e260"]
    BB79["Block 79\n0x40e260\n0x40e264"]
    BB80["Block 80\n0x40e268\n0x40e268"]
    BB81["Block 81\n0x40e26c\n0x40e26c"]
    BB82["Block 82\n0x40e270\n0x40e274"]
    BB83["Block 83\n0x40e274\n0x40e274"]
    BB84["Block 84\n0x40e274\n0x40e278"]
    BB85["Block 85\n0x40e27c\n0x40e2a0"]
    BB86["Block 86\n0x40e2a4\n0x40e2a8"]
    BB87["Block 87\n0x40e2b0\n0x40e2b4"]
    BB88["Block 88\n0x40e310\n0x40e318"]
    BB89["Block 89\n0x40e2b8\n0x40e2bc"]
    BB90["Block 90\n0x40e2bc\n0x40e2bc"]
    BB91["Block 91\n0x40e2bc\n0x40e2c0"]
    BB92["Block 92\n0x40e390\n0x40e398"]
    BB93["Block 93\n0x40e398\n0x40e398"]
    BB94["Block 94\n0x40e398\n0x40e39c"]
    BB95["Block 95\n0x40e3a0\n0x40e3a4"]
    BB96["Block 96\n0x40e3a8\n0x40e3a8"]
    BB97["Block 97\n0x40e3ac\n0x40e3b0"]
    BB98["Block 98\n0x40e3b0\n0x40e3b0"]
    BB99["Block 99\n0x40e3b0\n0x40e3b4"]
    BB100["Block 100\n0x40e3b8\n0x40e3bc"]
    BB101["Block 101\n0x40e2dc\n0x40e2e4"]
    BB102["Block 102\n0x40e0c8\n0x40e0ec"]
    BB103["Block 103\n0x40e0f0\n0x40e0f4"]
    BB104["Block 104\n0x40e0f8\n0x40e0fc"]
    BB105["Block 105\n0x40e31c\n0x40e320"]
    BB106["Block 106\n0x40e100\n0x40e104"]
    BB107["Block 107\n0x40e104\n0x40e104"]
    BB108["Block 108\n0x40e104\n0x40e108"]
    BB109["Block 109\n0x40e324\n0x40e328"]
    BB110["Block 110\n0x40e3c0\n0x40e3c8"]
    BB111["Block 111\n0x40e3cc\n0x40e3cc"]
    BB112["Block 112\n0x40e3e4\n0x40e3f0"]
    BB113["Block 113\n0x40e3d0\n0x40e3dc"]
    BB114["Block 114\n0x40e3e0\n0x40e420"]
    BB115["Block 115\n0x40e424\n0x40e42c"]
    BB116["Block 116\n0x40e44c\n0x40e44c"]
    BB117["Block 117\n0x40e430\n0x40e438"]
    BB118["Block 118\n0x40e43c\n0x40e448"]
    BB119["Block 119\n0x40e450\n0x40e470"]
    BB120["Block 120\n0x40e4f8\n0x40e51c"]
    BB121["Block 121\n0x40e520\n0x40e524"]
    BB122["Block 122\n0x40e52c\n0x40e530"]
    BB123["Block 123\n0x40e534\n0x40e534"]
    BB124["Block 124\n0x40e534\n0x40e534"]
    BB125["Block 125\n0x40e534\n0x40e538"]
    BB126["Block 126\n0x40e4c8\n0x40e4d4"]
    BB127["Block 127\n0x40e4d8\n0x40e4dc"]
    BB128["Block 128\n0x40e4e4\n0x40e4e8"]
    BB129["Block 129\n0x40e4ec\n0x40e4ec"]
    BB130["Block 130\n0x40e4ec\n0x40e4ec"]
    BB131["Block 131\n0x40e4ec\n0x40e4f0"]
    BB132["Block 132\n0x40e498\n0x40e4a4"]
    BB133["Block 133\n0x40e4a8\n0x40e4ac"]
    BB134["Block 134\n0x40e4b4\n0x40e4b8"]
    BB135["Block 135\n0x40e540\n0x40e540"]
    BB136["Block 136\n0x40e4bc\n0x40e4bc"]
    BB137["Block 137\n0x40e4bc\n0x40e4bc"]
    BB138["Block 138\n0x40e4bc\n0x40e4c0"]
    BB139["Block 139\n0x40e544\n0x40e544"]
    BB140["Block 140\n0x40e548\n0x40e550"]
    BB141["Block 141\n0x40e554\n0x40e554"]
    BB142["Block 142\n0x40e558\n0x40e560"]
    BB143["Block 143\n0x40e560\n0x40e560"]
    BB144["Block 144\n0x40e560\n0x40e564"]
    BB145["Block 145\n0x40e568\n0x40e574"]
    BB146["Block 146\n0x40e474\n0x40e494"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB139
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB132
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB126
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB120
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB9
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB115
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB102
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB101
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB23
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB30
    BB34 -->|"branch true"| BB32
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB36
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB39
    BB43 -->|"branch true"| BB41
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB45
    BB48 -->|"branch false"| BB58
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB50
    BB53 -->|"branch false"| BB58
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB53
    BB57 -->|"branch true"| BB55
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB58
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB61
    BB64 -->|"branch false"| BB74
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB92
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB77
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB77
    BB76 -->|"branch false"| BB92
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB77
    BB80 -->|"branch false"| BB85
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB82
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB109
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB91
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB109
    BB91 -->|"branch true"| BB87
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB92
    BB95 -->|"branch false"| BB100
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB99
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB97
    BB100 -->|"fallthrough"| BB110
    BB101 -->|"fallthrough"| BB110
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB109
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB108
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB104
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB113
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB4
    BB112 -->|"branch true"| BB146
    BB113 -->|"branch false"| BB15
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB119
    BB117 -->|"branch false"| BB118
    BB117 -->|"branch true"| BB117
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"fallthrough"| BB146
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB125
    BB122 -->|"branch true"| BB135
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB125
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB122
    BB125 -->|"branch true"| BB139
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB127
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB131
    BB128 -->|"branch true"| BB135
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB131
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB128
    BB131 -->|"branch true"| BB139
    BB132 -->|"branch false"| BB134
    BB132 -->|"branch true"| BB133
    BB133 -->|"fallthrough"| BB134
    BB134 -->|"branch false"| BB138
    BB134 -->|"branch true"| BB135
    BB135 -->|"fallthrough"| BB139
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB138
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB134
    BB138 -->|"branch true"| BB139
    BB139 -->|"branch false"| BB146
    BB139 -->|"branch true"| BB140
    BB140 -->|"branch false"| BB145
    BB140 -->|"branch true"| BB141
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"branch false"| BB144
    BB142 -->|"branch true"| BB144
    BB143 -->|"fallthrough"| BB144
    BB144 -->|"branch false"| BB145
    BB144 -->|"branch true"| BB142
    BB145 -->|"fallthrough"| BB139
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40dfac | 0x40dfd8 | 0 | 2 |
| 1 | 0x40dfdc | 0x40dfe4 | 1 | 2 |
| 2 | 0x40e3f8 | 0x40e414 | 2 | 0 |
| 3 | 0x40dfe8 | 0x40e014 | 1 | 1 |
| 4 | 0x40e018 | 0x40e018 | 2 | 2 |
| 5 | 0x40e01c | 0x40e01c | 1 | 2 |
| 6 | 0x40e020 | 0x40e030 | 1 | 2 |
| 7 | 0x40e034 | 0x40e05c | 1 | 2 |
| 8 | 0x40e060 | 0x40e06c | 1 | 1 |
| 9 | 0x40e06c | 0x40e06c | 2 | 2 |
| 10 | 0x40e070 | 0x40e074 | 1 | 2 |
| 11 | 0x40e078 | 0x40e07c | 1 | 1 |
| 12 | 0x40e080 | 0x40e080 | 1 | 1 |
| 13 | 0x40e084 | 0x40e08c | 2 | 2 |
| 14 | 0x40e090 | 0x40e0ac | 1 | 1 |
| 15 | 0x40e0b0 | 0x40e0b4 | 2 | 2 |
| 16 | 0x40e110 | 0x40e110 | 1 | 1 |
| 17 | 0x40e0b8 | 0x40e0c4 | 1 | 2 |
| 18 | 0x40e114 | 0x40e11c | 2 | 2 |
| 19 | 0x40e2c8 | 0x40e2d8 | 1 | 1 |
| 20 | 0x40e120 | 0x40e140 | 1 | 1 |
| 21 | 0x40e2d8 | 0x40e2d8 | 2 | 2 |
| 22 | 0x40e144 | 0x40e148 | 1 | 1 |
| 23 | 0x40e14c | 0x40e154 | 2 | 2 |
| 24 | 0x40e154 | 0x40e154 | 1 | 1 |
| 25 | 0x40e154 | 0x40e158 | 2 | 2 |
| 26 | 0x40e15c | 0x40e15c | 1 | 1 |
| 27 | 0x40e160 | 0x40e164 | 2 | 2 |
| 28 | 0x40e164 | 0x40e164 | 1 | 1 |
| 29 | 0x40e164 | 0x40e168 | 2 | 2 |
| 30 | 0x40e180 | 0x40e184 | 2 | 2 |
| 31 | 0x40e170 | 0x40e170 | 1 | 1 |
| 32 | 0x40e174 | 0x40e178 | 2 | 2 |
| 33 | 0x40e178 | 0x40e178 | 1 | 1 |
| 34 | 0x40e178 | 0x40e17c | 2 | 2 |
| 35 | 0x40e188 | 0x40e188 | 1 | 1 |
| 36 | 0x40e18c | 0x40e190 | 2 | 2 |
| 37 | 0x40e190 | 0x40e190 | 1 | 1 |
| 38 | 0x40e190 | 0x40e194 | 2 | 2 |
| 39 | 0x40e1ac | 0x40e1b0 | 2 | 2 |
| 40 | 0x40e19c | 0x40e19c | 1 | 1 |
| 41 | 0x40e1a0 | 0x40e1a4 | 2 | 2 |
| 42 | 0x40e1a4 | 0x40e1a4 | 1 | 1 |
| 43 | 0x40e1a4 | 0x40e1a8 | 2 | 2 |
| 44 | 0x40e1b4 | 0x40e1b8 | 1 | 1 |
| 45 | 0x40e1bc | 0x40e1c4 | 2 | 2 |
| 46 | 0x40e1c4 | 0x40e1c4 | 1 | 1 |
| 47 | 0x40e1c4 | 0x40e1c8 | 2 | 2 |
| 48 | 0x40e1cc | 0x40e1cc | 1 | 2 |
| 49 | 0x40e1d0 | 0x40e1d0 | 1 | 1 |
| 50 | 0x40e1d4 | 0x40e1d8 | 2 | 2 |
| 51 | 0x40e1d8 | 0x40e1d8 | 1 | 1 |
| 52 | 0x40e1d8 | 0x40e1dc | 2 | 2 |
| 53 | 0x40e1f4 | 0x40e1f8 | 2 | 2 |
| 54 | 0x40e1e4 | 0x40e1e4 | 1 | 1 |
| 55 | 0x40e1e8 | 0x40e1ec | 2 | 2 |
| 56 | 0x40e1ec | 0x40e1ec | 1 | 1 |
| 57 | 0x40e1ec | 0x40e1f0 | 2 | 2 |
| 58 | 0x40e1fc | 0x40e200 | 3 | 2 |
| 59 | 0x40e200 | 0x40e200 | 1 | 1 |
| 60 | 0x40e200 | 0x40e204 | 2 | 2 |
| 61 | 0x40e210 | 0x40e214 | 2 | 2 |
| 62 | 0x40e214 | 0x40e214 | 1 | 1 |
| 63 | 0x40e214 | 0x40e218 | 2 | 2 |
| 64 | 0x40e21c | 0x40e220 | 1 | 2 |
| 65 | 0x40e2e8 | 0x40e2fc | 1 | 2 |
| 66 | 0x40e32c | 0x40e32c | 1 | 1 |
| 67 | 0x40e300 | 0x40e30c | 1 | 1 |
| 68 | 0x40e330 | 0x40e344 | 2 | 2 |
| 69 | 0x40e358 | 0x40e358 | 1 | 1 |
| 70 | 0x40e348 | 0x40e354 | 1 | 1 |
| 71 | 0x40e35c | 0x40e37c | 2 | 2 |
| 72 | 0x40e37c | 0x40e37c | 1 | 1 |
| 73 | 0x40e37c | 0x40e38c | 2 | 1 |
| 74 | 0x40e224 | 0x40e234 | 1 | 2 |
| 75 | 0x40e238 | 0x40e244 | 1 | 2 |
| 76 | 0x40e248 | 0x40e254 | 1 | 2 |
| 77 | 0x40e258 | 0x40e260 | 4 | 2 |
| 78 | 0x40e260 | 0x40e260 | 1 | 1 |
| 79 | 0x40e260 | 0x40e264 | 2 | 2 |
| 80 | 0x40e268 | 0x40e268 | 1 | 2 |
| 81 | 0x40e26c | 0x40e26c | 1 | 1 |
| 82 | 0x40e270 | 0x40e274 | 2 | 2 |
| 83 | 0x40e274 | 0x40e274 | 1 | 1 |
| 84 | 0x40e274 | 0x40e278 | 2 | 2 |
| 85 | 0x40e27c | 0x40e2a0 | 2 | 2 |
| 86 | 0x40e2a4 | 0x40e2a8 | 1 | 1 |
| 87 | 0x40e2b0 | 0x40e2b4 | 3 | 2 |
| 88 | 0x40e310 | 0x40e318 | 1 | 1 |
| 89 | 0x40e2b8 | 0x40e2bc | 1 | 2 |
| 90 | 0x40e2bc | 0x40e2bc | 1 | 1 |
| 91 | 0x40e2bc | 0x40e2c0 | 2 | 2 |
| 92 | 0x40e390 | 0x40e398 | 3 | 2 |
| 93 | 0x40e398 | 0x40e398 | 1 | 1 |
| 94 | 0x40e398 | 0x40e39c | 2 | 2 |
| 95 | 0x40e3a0 | 0x40e3a4 | 1 | 2 |
| 96 | 0x40e3a8 | 0x40e3a8 | 1 | 1 |
| 97 | 0x40e3ac | 0x40e3b0 | 2 | 2 |
| 98 | 0x40e3b0 | 0x40e3b0 | 1 | 1 |
| 99 | 0x40e3b0 | 0x40e3b4 | 2 | 2 |
| 100 | 0x40e3b8 | 0x40e3bc | 2 | 1 |
| 101 | 0x40e2dc | 0x40e2e4 | 1 | 1 |
| 102 | 0x40e0c8 | 0x40e0ec | 1 | 2 |
| 103 | 0x40e0f0 | 0x40e0f4 | 1 | 1 |
| 104 | 0x40e0f8 | 0x40e0fc | 3 | 2 |
| 105 | 0x40e31c | 0x40e320 | 1 | 1 |
| 106 | 0x40e100 | 0x40e104 | 1 | 2 |
| 107 | 0x40e104 | 0x40e104 | 1 | 1 |
| 108 | 0x40e104 | 0x40e108 | 2 | 2 |
| 109 | 0x40e324 | 0x40e328 | 4 | 1 |
| 110 | 0x40e3c0 | 0x40e3c8 | 3 | 2 |
| 111 | 0x40e3cc | 0x40e3cc | 1 | 2 |
| 112 | 0x40e3e4 | 0x40e3f0 | 1 | 2 |
| 113 | 0x40e3d0 | 0x40e3dc | 2 | 2 |
| 114 | 0x40e3e0 | 0x40e420 | 1 | 1 |
| 115 | 0x40e424 | 0x40e42c | 2 | 2 |
| 116 | 0x40e44c | 0x40e44c | 1 | 1 |
| 117 | 0x40e430 | 0x40e438 | 2 | 2 |
| 118 | 0x40e43c | 0x40e448 | 1 | 1 |
| 119 | 0x40e450 | 0x40e470 | 2 | 1 |
| 120 | 0x40e4f8 | 0x40e51c | 1 | 2 |
| 121 | 0x40e520 | 0x40e524 | 1 | 1 |
| 122 | 0x40e52c | 0x40e530 | 3 | 2 |
| 123 | 0x40e534 | 0x40e534 | 1 | 2 |
| 124 | 0x40e534 | 0x40e534 | 1 | 1 |
| 125 | 0x40e534 | 0x40e538 | 2 | 2 |
| 126 | 0x40e4c8 | 0x40e4d4 | 1 | 2 |
| 127 | 0x40e4d8 | 0x40e4dc | 1 | 1 |
| 128 | 0x40e4e4 | 0x40e4e8 | 3 | 2 |
| 129 | 0x40e4ec | 0x40e4ec | 1 | 2 |
| 130 | 0x40e4ec | 0x40e4ec | 1 | 1 |
| 131 | 0x40e4ec | 0x40e4f0 | 2 | 2 |
| 132 | 0x40e498 | 0x40e4a4 | 1 | 2 |
| 133 | 0x40e4a8 | 0x40e4ac | 1 | 1 |
| 134 | 0x40e4b4 | 0x40e4b8 | 3 | 2 |
| 135 | 0x40e540 | 0x40e540 | 3 | 1 |
| 136 | 0x40e4bc | 0x40e4bc | 1 | 2 |
| 137 | 0x40e4bc | 0x40e4bc | 1 | 1 |
| 138 | 0x40e4bc | 0x40e4c0 | 2 | 2 |
| 139 | 0x40e544 | 0x40e544 | 6 | 2 |
| 140 | 0x40e548 | 0x40e550 | 1 | 2 |
| 141 | 0x40e554 | 0x40e554 | 1 | 1 |
| 142 | 0x40e558 | 0x40e560 | 2 | 2 |
| 143 | 0x40e560 | 0x40e560 | 1 | 1 |
| 144 | 0x40e560 | 0x40e564 | 2 | 2 |
| 145 | 0x40e568 | 0x40e574 | 2 | 1 |
| 146 | 0x40e474 | 0x40e494 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 120 | **Edges:** 184

```mermaid
flowchart TD
    BB0["Block 0\n0x40dfac\n0x40dfdb"]
    BB1["Block 1\n0x40dfdc\n0x40dfe7"]
    BB2["Block 2\n0x40dfe8\n0x40e017"]
    BB3["Block 3\n0x40e018\n0x40e01b"]
    BB4["Block 4\n0x40e01c\n0x40e01f"]
    BB5["Block 5\n0x40e020\n0x40e033"]
    BB6["Block 6\n0x40e034\n0x40e05f"]
    BB7["Block 7\n0x40e060\n0x40e06f"]
    BB8["Block 8\n0x40e070\n0x40e077"]
    BB9["Block 9\n0x40e078\n0x40e07f"]
    BB10["Block 10\n0x40e080\n0x40e083"]
    BB11["Block 11\n0x40e084\n0x40e08f"]
    BB12["Block 12\n0x40e090\n0x40e0af"]
    BB13["Block 13\n0x40e0b0\n0x40e0b7"]
    BB14["Block 14\n0x40e0b8\n0x40e0c7"]
    BB15["Block 15\n0x40e0c8\n0x40e0ef"]
    BB16["Block 16\n0x40e0f0\n0x40e0f7"]
    BB17["Block 17\n0x40e0f8\n0x40e0ff"]
    BB18["Block 18\n0x40e100\n0x40e10b"]
    BB19["Block 19\n0x40e10c\n0x40e10f"]
    BB20["Block 20\n0x40e110\n0x40e113"]
    BB21["Block 21\n0x40e114\n0x40e11f"]
    BB22["Block 22\n0x40e120\n0x40e143"]
    BB23["Block 23\n0x40e144\n0x40e14b"]
    BB24["Block 24\n0x40e14c\n0x40e15b"]
    BB25["Block 25\n0x40e15c\n0x40e15f"]
    BB26["Block 26\n0x40e160\n0x40e16b"]
    BB27["Block 27\n0x40e16c\n0x40e16f"]
    BB28["Block 28\n0x40e170\n0x40e173"]
    BB29["Block 29\n0x40e174\n0x40e17f"]
    BB30["Block 30\n0x40e180\n0x40e187"]
    BB31["Block 31\n0x40e188\n0x40e18b"]
    BB32["Block 32\n0x40e18c\n0x40e197"]
    BB33["Block 33\n0x40e198\n0x40e19b"]
    BB34["Block 34\n0x40e19c\n0x40e19f"]
    BB35["Block 35\n0x40e1a0\n0x40e1ab"]
    BB36["Block 36\n0x40e1ac\n0x40e1b3"]
    BB37["Block 37\n0x40e1b4\n0x40e1bb"]
    BB38["Block 38\n0x40e1bc\n0x40e1cb"]
    BB39["Block 39\n0x40e1cc\n0x40e1cf"]
    BB40["Block 40\n0x40e1d0\n0x40e1d3"]
    BB41["Block 41\n0x40e1d4\n0x40e1df"]
    BB42["Block 42\n0x40e1e0\n0x40e1e3"]
    BB43["Block 43\n0x40e1e4\n0x40e1e7"]
    BB44["Block 44\n0x40e1e8\n0x40e1f3"]
    BB45["Block 45\n0x40e1f4\n0x40e1fb"]
    BB46["Block 46\n0x40e1fc\n0x40e207"]
    BB47["Block 47\n0x40e208\n0x40e20f"]
    BB48["Block 48\n0x40e210\n0x40e21b"]
    BB49["Block 49\n0x40e21c\n0x40e223"]
    BB50["Block 50\n0x40e224\n0x40e237"]
    BB51["Block 51\n0x40e238\n0x40e247"]
    BB52["Block 52\n0x40e248\n0x40e257"]
    BB53["Block 53\n0x40e258\n0x40e267"]
    BB54["Block 54\n0x40e268\n0x40e26b"]
    BB55["Block 55\n0x40e26c\n0x40e26f"]
    BB56["Block 56\n0x40e270\n0x40e27b"]
    BB57["Block 57\n0x40e27c\n0x40e2a3"]
    BB58["Block 58\n0x40e2a4\n0x40e2ab"]
    BB59["Block 59\n0x40e2ac\n0x40e2af"]
    BB60["Block 60\n0x40e2b0\n0x40e2b7"]
    BB61["Block 61\n0x40e2b8\n0x40e2c3"]
    BB62["Block 62\n0x40e2c4\n0x40e2c7"]
    BB63["Block 63\n0x40e2c8\n0x40e2db"]
    BB64["Block 64\n0x40e2dc\n0x40e2e7"]
    BB65["Block 65\n0x40e2e8\n0x40e2ff"]
    BB66["Block 66\n0x40e300\n0x40e30f"]
    BB67["Block 67\n0x40e310\n0x40e31b"]
    BB68["Block 68\n0x40e31c\n0x40e323"]
    BB69["Block 69\n0x40e324\n0x40e32b"]
    BB70["Block 70\n0x40e32c\n0x40e32f"]
    BB71["Block 71\n0x40e330\n0x40e347"]
    BB72["Block 72\n0x40e348\n0x40e357"]
    BB73["Block 73\n0x40e358\n0x40e35b"]
    BB74["Block 74\n0x40e35c\n0x40e38f"]
    BB75["Block 75\n0x40e390\n0x40e39f"]
    BB76["Block 76\n0x40e3a0\n0x40e3a7"]
    BB77["Block 77\n0x40e3a8\n0x40e3ab"]
    BB78["Block 78\n0x40e3ac\n0x40e3b7"]
    BB79["Block 79\n0x40e3b8\n0x40e3bf"]
    BB80["Block 80\n0x40e3c0\n0x40e3cb"]
    BB81["Block 81\n0x40e3cc\n0x40e3cf"]
    BB82["Block 82\n0x40e3d0\n0x40e3df"]
    BB83["Block 83\n0x40e3e0\n0x40e3e3"]
    BB84["Block 84\n0x40e3e4\n0x40e3f3"]
    BB85["Block 85\n0x40e3f4\n0x40e3f7"]
    BB86["Block 86\n0x40e3f8\n0x40e417"]
    BB87["Block 87\n0x40e418\n0x40e423"]
    BB88["Block 88\n0x40e424\n0x40e42f"]
    BB89["Block 89\n0x40e430\n0x40e43b"]
    BB90["Block 90\n0x40e43c\n0x40e44b"]
    BB91["Block 91\n0x40e44c\n0x40e44f"]
    BB92["Block 92\n0x40e450\n0x40e473"]
    BB93["Block 93\n0x40e474\n0x40e497"]
    BB94["Block 94\n0x40e498\n0x40e4a7"]
    BB95["Block 95\n0x40e4a8\n0x40e4af"]
    BB96["Block 96\n0x40e4b0\n0x40e4b3"]
    BB97["Block 97\n0x40e4b4\n0x40e4bb"]
    BB98["Block 98\n0x40e4bc\n0x40e4c3"]
    BB99["Block 99\n0x40e4c4\n0x40e4c7"]
    BB100["Block 100\n0x40e4c8\n0x40e4d7"]
    BB101["Block 101\n0x40e4d8\n0x40e4df"]
    BB102["Block 102\n0x40e4e0\n0x40e4e3"]
    BB103["Block 103\n0x40e4e4\n0x40e4eb"]
    BB104["Block 104\n0x40e4ec\n0x40e4f3"]
    BB105["Block 105\n0x40e4f4\n0x40e4f7"]
    BB106["Block 106\n0x40e4f8\n0x40e51f"]
    BB107["Block 107\n0x40e520\n0x40e527"]
    BB108["Block 108\n0x40e528\n0x40e52b"]
    BB109["Block 109\n0x40e52c\n0x40e533"]
    BB110["Block 110\n0x40e534\n0x40e53b"]
    BB111["Block 111\n0x40e53c\n0x40e53f"]
    BB112["Block 112\n0x40e540\n0x40e543"]
    BB113["Block 113\n0x40e544\n0x40e547"]
    BB114["Block 114\n0x40e548\n0x40e553"]
    BB115["Block 115\n0x40e554\n0x40e557"]
    BB116["Block 116\n0x40e558\n0x40e567"]
    BB117["Block 117\n0x40e568\n0x40e577"]
    BB118["Block 118\n0x40e578\n0x40e57b"]
    BB119["Block 119\n0x40e57c\n0x40e583"]
    BB0 -->|"CONDITIONAL JUMP"| BB86
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB86
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB113
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB94
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB100
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB106
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB119
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB68
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB69
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB63
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB64
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB28
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB34
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB46
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB43
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB65
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB75
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB67
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB60
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB69
    BB63 -->|"CONDITIONAL JUMP"| BB23
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB80
    BB65 -->|"CONDITIONAL JUMP"| BB70
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB71
    BB67 -->|"UNCONDITIONAL JUMP"| BB69
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB80
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB74
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB79
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB84
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB13
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB87
    BB84 -->|"CONDITIONAL JUMP"| BB3
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB93
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB91
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB92
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB94 -->|"CONDITIONAL JUMP"| BB96
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB112
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB97
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB113
    BB100 -->|"CONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB112
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB103
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"UNCONDITIONAL JUMP"| BB113
    BB106 -->|"CONDITIONAL JUMP"| BB108
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB112
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB109
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"UNCONDITIONAL JUMP"| BB113
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB93
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB117
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB114
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"UNCONDITIONAL JUMP"| BB93
    BB119 -->|"UNCONDITIONAL JUMP"| BB88
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40dfac | 0x40dfdb | 12 |
| 1 | 0x40dfdc | 0x40dfe7 | 3 |
| 2 | 0x40dfe8 | 0x40e017 | 12 |
| 3 | 0x40e018 | 0x40e01b | 1 |
| 4 | 0x40e01c | 0x40e01f | 1 |
| 5 | 0x40e020 | 0x40e033 | 5 |
| 6 | 0x40e034 | 0x40e05f | 11 |
| 7 | 0x40e060 | 0x40e06f | 4 |
| 8 | 0x40e070 | 0x40e077 | 2 |
| 9 | 0x40e078 | 0x40e07f | 2 |
| 10 | 0x40e080 | 0x40e083 | 1 |
| 11 | 0x40e084 | 0x40e08f | 3 |
| 12 | 0x40e090 | 0x40e0af | 8 |
| 13 | 0x40e0b0 | 0x40e0b7 | 2 |
| 14 | 0x40e0b8 | 0x40e0c7 | 4 |
| 15 | 0x40e0c8 | 0x40e0ef | 10 |
| 16 | 0x40e0f0 | 0x40e0f7 | 2 |
| 17 | 0x40e0f8 | 0x40e0ff | 2 |
| 18 | 0x40e100 | 0x40e10b | 3 |
| 19 | 0x40e10c | 0x40e10f | 1 |
| 20 | 0x40e110 | 0x40e113 | 1 |
| 21 | 0x40e114 | 0x40e11f | 3 |
| 22 | 0x40e120 | 0x40e143 | 9 |
| 23 | 0x40e144 | 0x40e14b | 2 |
| 24 | 0x40e14c | 0x40e15b | 4 |
| 25 | 0x40e15c | 0x40e15f | 1 |
| 26 | 0x40e160 | 0x40e16b | 3 |
| 27 | 0x40e16c | 0x40e16f | 1 |
| 28 | 0x40e170 | 0x40e173 | 1 |
| 29 | 0x40e174 | 0x40e17f | 3 |
| 30 | 0x40e180 | 0x40e187 | 2 |
| 31 | 0x40e188 | 0x40e18b | 1 |
| 32 | 0x40e18c | 0x40e197 | 3 |
| 33 | 0x40e198 | 0x40e19b | 1 |
| 34 | 0x40e19c | 0x40e19f | 1 |
| 35 | 0x40e1a0 | 0x40e1ab | 3 |
| 36 | 0x40e1ac | 0x40e1b3 | 2 |
| 37 | 0x40e1b4 | 0x40e1bb | 2 |
| 38 | 0x40e1bc | 0x40e1cb | 4 |
| 39 | 0x40e1cc | 0x40e1cf | 1 |
| 40 | 0x40e1d0 | 0x40e1d3 | 1 |
| 41 | 0x40e1d4 | 0x40e1df | 3 |
| 42 | 0x40e1e0 | 0x40e1e3 | 1 |
| 43 | 0x40e1e4 | 0x40e1e7 | 1 |
| 44 | 0x40e1e8 | 0x40e1f3 | 3 |
| 45 | 0x40e1f4 | 0x40e1fb | 2 |
| 46 | 0x40e1fc | 0x40e207 | 3 |
| 47 | 0x40e208 | 0x40e20f | 2 |
| 48 | 0x40e210 | 0x40e21b | 3 |
| 49 | 0x40e21c | 0x40e223 | 2 |
| 50 | 0x40e224 | 0x40e237 | 5 |
| 51 | 0x40e238 | 0x40e247 | 4 |
| 52 | 0x40e248 | 0x40e257 | 4 |
| 53 | 0x40e258 | 0x40e267 | 4 |
| 54 | 0x40e268 | 0x40e26b | 1 |
| 55 | 0x40e26c | 0x40e26f | 1 |
| 56 | 0x40e270 | 0x40e27b | 3 |
| 57 | 0x40e27c | 0x40e2a3 | 10 |
| 58 | 0x40e2a4 | 0x40e2ab | 2 |
| 59 | 0x40e2ac | 0x40e2af | 1 |
| 60 | 0x40e2b0 | 0x40e2b7 | 2 |
| 61 | 0x40e2b8 | 0x40e2c3 | 3 |
| 62 | 0x40e2c4 | 0x40e2c7 | 1 |
| 63 | 0x40e2c8 | 0x40e2db | 5 |
| 64 | 0x40e2dc | 0x40e2e7 | 3 |
| 65 | 0x40e2e8 | 0x40e2ff | 6 |
| 66 | 0x40e300 | 0x40e30f | 4 |
| 67 | 0x40e310 | 0x40e31b | 3 |
| 68 | 0x40e31c | 0x40e323 | 2 |
| 69 | 0x40e324 | 0x40e32b | 2 |
| 70 | 0x40e32c | 0x40e32f | 1 |
| 71 | 0x40e330 | 0x40e347 | 6 |
| 72 | 0x40e348 | 0x40e357 | 4 |
| 73 | 0x40e358 | 0x40e35b | 1 |
| 74 | 0x40e35c | 0x40e38f | 13 |
| 75 | 0x40e390 | 0x40e39f | 4 |
| 76 | 0x40e3a0 | 0x40e3a7 | 2 |
| 77 | 0x40e3a8 | 0x40e3ab | 1 |
| 78 | 0x40e3ac | 0x40e3b7 | 3 |
| 79 | 0x40e3b8 | 0x40e3bf | 2 |
| 80 | 0x40e3c0 | 0x40e3cb | 3 |
| 81 | 0x40e3cc | 0x40e3cf | 1 |
| 82 | 0x40e3d0 | 0x40e3df | 4 |
| 83 | 0x40e3e0 | 0x40e3e3 | 1 |
| 84 | 0x40e3e4 | 0x40e3f3 | 4 |
| 85 | 0x40e3f4 | 0x40e3f7 | 1 |
| 86 | 0x40e3f8 | 0x40e417 | 8 |
| 87 | 0x40e418 | 0x40e423 | 3 |
| 88 | 0x40e424 | 0x40e42f | 3 |
| 89 | 0x40e430 | 0x40e43b | 3 |
| 90 | 0x40e43c | 0x40e44b | 4 |
| 91 | 0x40e44c | 0x40e44f | 1 |
| 92 | 0x40e450 | 0x40e473 | 9 |
| 93 | 0x40e474 | 0x40e497 | 9 |
| 94 | 0x40e498 | 0x40e4a7 | 4 |
| 95 | 0x40e4a8 | 0x40e4af | 2 |
| 96 | 0x40e4b0 | 0x40e4b3 | 1 |
| 97 | 0x40e4b4 | 0x40e4bb | 2 |
| 98 | 0x40e4bc | 0x40e4c3 | 2 |
| 99 | 0x40e4c4 | 0x40e4c7 | 1 |
| 100 | 0x40e4c8 | 0x40e4d7 | 4 |
| 101 | 0x40e4d8 | 0x40e4df | 2 |
| 102 | 0x40e4e0 | 0x40e4e3 | 1 |
| 103 | 0x40e4e4 | 0x40e4eb | 2 |
| 104 | 0x40e4ec | 0x40e4f3 | 2 |
| 105 | 0x40e4f4 | 0x40e4f7 | 1 |
| 106 | 0x40e4f8 | 0x40e51f | 10 |
| 107 | 0x40e520 | 0x40e527 | 2 |
| 108 | 0x40e528 | 0x40e52b | 1 |
| 109 | 0x40e52c | 0x40e533 | 2 |
| 110 | 0x40e534 | 0x40e53b | 2 |
| 111 | 0x40e53c | 0x40e53f | 1 |
| 112 | 0x40e540 | 0x40e543 | 1 |
| 113 | 0x40e544 | 0x40e547 | 1 |
| 114 | 0x40e548 | 0x40e553 | 3 |
| 115 | 0x40e554 | 0x40e557 | 1 |
| 116 | 0x40e558 | 0x40e567 | 4 |
| 117 | 0x40e568 | 0x40e577 | 4 |
| 118 | 0x40e578 | 0x40e57b | 1 |
| 119 | 0x40e57c | 0x40e583 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 9 | 13 |
| 13 | 14 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 25 | 26 |
| 30 | 31 |
| 30 | 35 |
| 39 | 40 |
| 39 | 44 |
| 47 | 48 |
| 48 | 49 |
| 53 | 54 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 65 | 67 |
| 65 | 68 |
| 68 | 69 |
| 68 | 70 |
| 68 | 71 |
| 64 | 74 |
| 74 | 75 |
| 75 | 76 |
| 79 | 80 |
| 80 | 81 |
| 85 | 86 |
| 87 | 88 |
| 87 | 89 |
| 94 | 95 |
| 95 | 96 |
| 21 | 101 |
| 17 | 102 |
| 102 | 103 |
| 104 | 105 |
| 104 | 106 |
| 110 | 111 |
| 111 | 112 |
| 110 | 113 |
| 113 | 114 |
| 115 | 116 |
| 115 | 117 |
| 117 | 118 |
| 115 | 119 |
| 7 | 120 |
| 120 | 121 |
| 6 | 126 |
| 126 | 127 |
| 5 | 132 |
| 132 | 133 |
| 139 | 140 |
| 140 | 141 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | nb | typedef ALsizei int |
| parameter | buffers | ALuint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x321130, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x321130, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |

## Call Graph

```mermaid
flowchart LR
    alSourceQueueBuffers["alSourceQueueBuffers"]
    alSourceQueueBuffers_caller["alSourceQueueBuffers"]
    alSourceQueueBuffers_caller --> alSourceQueueBuffers
    GetContextRef_callee["GetContextRef"]
    alSourceQueueBuffers -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourceQueueBuffers -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alSourceQueueBuffers --->|"indirect"| None_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourceQueueBuffers -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alSourceQueueBuffers --->|"indirect"| None_callee
    raise_callee["raise"]
    alSourceQueueBuffers -->|"call"| raise_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    malloc_callee["malloc"]
    alSourceQueueBuffers -->|"call"| malloc_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alSourceQueueBuffers -->|"call"| sched_yield_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alSourceQueueBuffers -->|"call"| sched_yield_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alSourceQueueBuffers -->|"call"| sched_yield_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers --->|"indirect"| None_callee
    raise_callee["raise"]
    alSourceQueueBuffers -->|"call"| raise_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers --->|"indirect"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSourceQueueBuffers -->|"call"| ALCcontext_DecRef_callee
    raise_callee["raise"]
    alSourceQueueBuffers -->|"call"| raise_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    raise_callee["raise"]
    alSourceQueueBuffers -->|"call"| raise_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers --->|"indirect"| None_callee
    raise_callee["raise"]
    alSourceQueueBuffers -->|"call"| raise_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceQueueBuffers -->|"call"| None_callee
    free_callee["free"]
    alSourceQueueBuffers -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alSourceQueueBuffers` | `—` | `0x31baa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40dfdc` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40e028` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40e04c` | Yes | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40e0bc` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40e0dc` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40e0f4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e104` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e104` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x40e118` | No | Yes | malloc |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e154` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e154` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e164` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e164` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x40e170` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e178` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e178` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e190` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e190` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x40e19c` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e1a4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e1a4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e1c4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e1c4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e1d8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e1d8` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x40e1e4` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e1ec` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e1ec` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e200` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e200` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e214` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e214` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e260` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e260` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e274` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e274` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40e290` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40e2a8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e2bc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e2bc` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40e310` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40e31c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e398` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e398` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e3b0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e3b0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40e470` | Yes | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40e494` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40e4ac` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e4bc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e4bc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40e4dc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e4ec` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e4ec` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40e50c` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40e524` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e534` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e534` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40e540` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40e560` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40e560` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x40e56c` | No | Yes | free |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ee00` | — | — | DATA | No | Yes |
| `0x31baac` | alSourceQueueBuffers | — | COMPUTED_CALL | Yes | Yes |
| `0x923148` | — | — | DATA | No | Yes |
| `0x86c8a0` | — | — | INDIRECTION | No | Yes |
| `0x89f220` | — | — | DATA | No | Yes |
