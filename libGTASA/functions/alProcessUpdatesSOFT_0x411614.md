# Function: `alProcessUpdatesSOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x411614` |
| **Signature** | `ALvoid alProcessUpdatesSOFT(void)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x411614` .. `0x41181f` |

## Function Metadata

**Comment:**

alState.c:644
DWARF DIE: 2226cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x411614
 * Signature: ALvoid alProcessUpdatesSOFT(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: ApplyOffset @ 0x410180 | (global)
 * CALLEE: SetSourceState @ 0x40d904 | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: long | long
 * TYPE: ALsource * | ALsource
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: int | int
 * TYPE: ALenum * | ALenum
 * TYPE: RWLock * | RWLock
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alState.c:644
   DWARF DIE: 2226cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alProcessUpdatesSOFT(void)

{
  ALenum *pAVar1;
  ALenum *pAVar2;
  RWLock *pRVar3;
  ALenum *pAVar4;
  int iVar5;
  RefCount RVar6;
  char cVar7;
  bool bVar8;
  ALCcontext *Context;
  ALsource *Source;
  long lVar9;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  Context = GetContextRef();
  if (Context == (ALCcontext *)0x0) {
    return;
  }
  pAVar1 = &Context->DeferUpdates;
  do {
                    /* Begin: inline int ExchangeInt(int * ptr, int newval) */
    iVar5 = *pAVar1;
    cVar7 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar8) {
      *pAVar1 = 0;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  if (iVar5 != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: ALsizei pos@[???]
                       Begin: inline void LockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Lock)(Context->Device);
                    /* Begin: inline void LockUIntMapRead(UIntMap * map)
                       Begin: inline void ReadLock(RWLock * lock) */
    pAVar1 = &(Context->SourceMap).lock.read_entry_lock;
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar5 = *pAVar1;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar8) {
        *pAVar1 = 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    while (iVar5 == 1) {
      sched_yield();
      do {
        iVar5 = *pAVar1;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar8) {
          *pAVar1 = 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
    }
    pAVar2 = &(Context->SourceMap).lock.read_lock;
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar5 = *pAVar2;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar8) {
        *pAVar2 = 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    while (iVar5 == 1) {
      sched_yield();
      do {
        iVar5 = *pAVar2;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
        if (bVar8) {
          *pAVar2 = 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
    }
    pRVar3 = &(Context->SourceMap).lock;
    do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
      RVar6 = pRVar3->read_count;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pRVar3,0x10);
      if (bVar8) {
        pRVar3->read_count = RVar6 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (RVar6 == 0) {
      pAVar4 = &(Context->SourceMap).lock.write_lock;
      do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        iVar5 = *pAVar4;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(pAVar4,0x10);
        if (bVar8) {
          *pAVar4 = 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      while (iVar5 == 1) {
        sched_yield();
        do {
          iVar5 = *pAVar4;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(pAVar4,0x10);
          if (bVar8) {
            *pAVar4 = 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
    }
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar8) {
        *pAVar2 = 0;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar8) {
        *pAVar1 = 0;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (0 < (Context->SourceMap).size) {
      lVar9 = 0;
      do {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: ALsource * Source@[???]
                       Unresolved local var: ALenum new_state@[???] */
        Source = (Context->SourceMap).array[lVar9].value;
        if (((Source->state == 0x1012) || (Source->state == 0x1013)) && (0.0 <= Source->Offset)) {
          ApplyOffset(Source);
        }
        pAVar1 = &Source->new_state;
        do {
                    /* Begin: inline int ExchangeInt(int * ptr, int newval) */
          iVar5 = *pAVar1;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar8) {
            *pAVar1 = 0;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar5 != 0) {
          SetSourceState(Source,Context,iVar5);
        }
        lVar9 = lVar9 + 1;
      } while (lVar9 < (Context->SourceMap).size);
    }
    do {
                    /* Begin: inline void UnlockUIntMapRead(UIntMap * map)
                       Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
      RVar6 = pRVar3->read_count - 1;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pRVar3,0x10);
      if (bVar8) {
        pRVar3->read_count = RVar6;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (RVar6 == 0) {
      pAVar1 = &(Context->SourceMap).lock.write_lock;
      do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar8) {
          *pAVar1 = 0;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
    }
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Unlock)(Context->Device);
  }
  ALCcontext_DecRef(Context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x411628` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x411630` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x411630` | **CBRANCH** | `` | `(ram, 0x41180c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x411634` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x411638` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 5 | `0x41163c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x41163c` | **CALLOTHER** | `(unique, 0x1000022b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x41163c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 8 | `0x41163c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x41163c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 10 | `0x41163c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x41163c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000022b, 1)` | Type cast without changing bit representation |
| 12 | `0x411640` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x411640` | **CBRANCH** | `` | `(ram, 0x411638, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x411644` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x411644` | **CBRANCH** | `` | `(ram, 0x4117f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x411648` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x411648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x411654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x411654` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x411658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x411658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x41165c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x411660` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x411660` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x100000bd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x411660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000199, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x411668` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 27 | `0x41166c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x41166c` | **CALLOTHER** | `(unique, 0x1000022c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 29 | `0x41166c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 30 | `0x41166c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 31 | `0x41166c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 32 | `0x41166c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x41166c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000022c, 1)` | Type cast without changing bit representation |
| 34 | `0x411670` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x411670` | **CBRANCH** | `` | `(ram, 0x411668, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x411674` | **INT_EQUAL** | `(unique, 0x10000195, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 37 | `0x411678` | **CBRANCH** | `` | `(ram, 0x411698, 1), (unique, 0x10000195, 1)` | Conditional branch based on boolean condition |
| 38 | `0x411678` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x411680` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 40 | `0x411684` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 41 | `0x411688` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x411688` | **CALLOTHER** | `(unique, 0x1000022d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x411688` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 44 | `0x411688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 45 | `0x411688` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x411688` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x411688` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000022d, 1)` | Type cast without changing bit representation |
| 48 | `0x41168c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x41168c` | **CBRANCH** | `` | `(ram, 0x411684, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x411698` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x411698` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100000cd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x411698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4116a0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 54 | `0x4116a4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 55 | `0x4116a4` | **CALLOTHER** | `(unique, 0x1000022e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 56 | `0x4116a4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4116a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 58 | `0x4116a4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x4116a4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4116a4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000022e, 1)` | Type cast without changing bit representation |
| 61 | `0x4116a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x4116a8` | **CBRANCH** | `` | `(ram, 0x4116a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4116ac` | **INT_EQUAL** | `(unique, 0x10000196, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 64 | `0x4116b0` | **CBRANCH** | `` | `(ram, 0x4116d0, 1), (unique, 0x10000196, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4116b0` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4116b8` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 67 | `0x4116bc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 68 | `0x4116c0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 69 | `0x4116c0` | **CALLOTHER** | `(unique, 0x1000022f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 70 | `0x4116c0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4116c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 72 | `0x4116c0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x4116c0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4116c0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000022f, 1)` | Type cast without changing bit representation |
| 75 | `0x4116c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 76 | `0x4116c4` | **CBRANCH** | `` | `(ram, 0x4116bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4116d0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4116d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000dd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4116d4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 80 | `0x4116d4` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4116d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x4116dc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 83 | `0x4116dc` | **CALLOTHER** | `(unique, 0x10000230, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 84 | `0x4116dc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4116dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 86 | `0x4116dc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 87 | `0x4116dc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4116dc` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4116dc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000230, 1)` | Type cast without changing bit representation |
| 90 | `0x4116e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x4116e0` | **CBRANCH** | `` | `(ram, 0x4116d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 92 | `0x4116e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x4116e4` | **CBRANCH** | `` | `(ram, 0x411720, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4116e8` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4116e8` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100000fd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4116e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4116f0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 98 | `0x4116f4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 99 | `0x4116f4` | **CALLOTHER** | `(unique, 0x10000231, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 100 | `0x4116f4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4116f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 102 | `0x4116f4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 103 | `0x4116f4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4116f4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000231, 1)` | Type cast without changing bit representation |
| 105 | `0x4116f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x4116f8` | **CBRANCH** | `` | `(ram, 0x4116f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4116fc` | **INT_EQUAL** | `(unique, 0x10000197, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 108 | `0x411700` | **CBRANCH** | `` | `(ram, 0x411720, 1), (unique, 0x10000197, 1)` | Conditional branch based on boolean condition |
| 109 | `0x411700` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x411708` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 111 | `0x41170c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 112 | `0x411710` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 113 | `0x411710` | **CALLOTHER** | `(unique, 0x10000232, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 114 | `0x411710` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 115 | `0x411710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 116 | `0x411710` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 117 | `0x411710` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x411710` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000232, 1)` | Type cast without changing bit representation |
| 119 | `0x411714` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x411714` | **CBRANCH** | `` | `(ram, 0x41170c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 121 | `0x411724` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 122 | `0x411724` | **CALLOTHER** | `(unique, 0x10000233, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 123 | `0x411724` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 124 | `0x411724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x411724` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 126 | `0x411724` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x411724` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000233, 1)` | Type cast without changing bit representation |
| 128 | `0x411728` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 129 | `0x411728` | **CBRANCH** | `` | `(ram, 0x411720, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 130 | `0x411730` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 131 | `0x411730` | **CALLOTHER** | `(unique, 0x10000234, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 132 | `0x411730` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 133 | `0x411730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x411730` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 135 | `0x411730` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x411730` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000234, 1)` | Type cast without changing bit representation |
| 137 | `0x411734` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x411734` | **CBRANCH** | `` | `(ram, 0x41172c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 139 | `0x411738` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x411738` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x411738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x411740` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 143 | `0x411740` | **CBRANCH** | `` | `(ram, 0x4117b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 144 | `0x411744` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 145 | `0x411750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 146 | `0x411750` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x411750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x411750` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x411758` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x411758` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x411758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x41175c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x41175c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x411760` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 155 | `0x411764` | **CBRANCH** | `` | `(ram, 0x411774, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x411768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x411768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x41176c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1013, 4)` | Integer equality comparison (==) |
| 159 | `0x411770` | **CBRANCH** | `` | `(ram, 0x411788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x411774` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x411774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x411778` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 8), (register, 0x5000, 8)` | Floating-point less-than-or-equal |
| 163 | `0x41177c` | **CBRANCH** | `` | `(ram, 0x411788, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 164 | `0x411784` | **CALL** | `` | `(ram, 0x410180, 8), (register, 0x40a0, 8)` | Direct function call |
| 165 | `0x411788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x41178c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 167 | `0x411790` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 168 | `0x411790` | **CALLOTHER** | `(unique, 0x10000235, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 169 | `0x411790` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 170 | `0x411790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 171 | `0x411790` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 172 | `0x411790` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x411790` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000235, 1)` | Type cast without changing bit representation |
| 174 | `0x411794` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 175 | `0x411794` | **CBRANCH** | `` | `(ram, 0x41178c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 176 | `0x411798` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 177 | `0x411798` | **CBRANCH** | `` | `(ram, 0x4117a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 178 | `0x4117a4` | **CALL** | `` | `(ram, 0x40d904, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 179 | `0x4117a8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x4117a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 181 | `0x4117a8` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4117a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4117ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 184 | `0x4117b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 185 | `0x4117b4` | **CBRANCH** | `` | `(ram, 0x411750, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 186 | `0x4117b8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8)` | Load value from memory address |
| 187 | `0x4117b8` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4117bc` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 189 | `0x4117bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 190 | `0x4117c0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 191 | `0x4117c0` | **CALLOTHER** | `(unique, 0x10000236, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 192 | `0x4117c0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 193 | `0x4117c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000165, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 194 | `0x4117c0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 195 | `0x4117c0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4117c0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4117c0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000236, 1)` | Type cast without changing bit representation |
| 198 | `0x4117c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 199 | `0x4117c4` | **CBRANCH** | `` | `(ram, 0x4117b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 200 | `0x4117c8` | **CBRANCH** | `` | `(ram, 0x4117dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x4117cc` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4117cc` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x1000016d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4117cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4117d4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 205 | `0x4117d4` | **CALLOTHER** | `(unique, 0x10000237, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 206 | `0x4117d4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 207 | `0x4117d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 208 | `0x4117d4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 209 | `0x4117d4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4117d4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000237, 1)` | Type cast without changing bit representation |
| 211 | `0x4117d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 212 | `0x4117d8` | **CBRANCH** | `` | `(ram, 0x4117d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 213 | `0x4117dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x4117dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4117e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 216 | `0x4117e8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4117ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x4117ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4117f0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 220 | `0x411808` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 221 | `0x411808` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 222 | `0x41181c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar9 | (unique, 0x23700, 8) | ? | — | 407 | 1207 | 800 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 407 | 1575 | 1168 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 311 | 1207 | 896 |
| Source | (register, 0x40a0, 8) | ? | — | 325 | 1549 | 1224 |
| Context | (register, 0x4000, 8) | ? | — | 32 | 1556 | 1524 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 49 | 1586 | 1537 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 86 | 1587 | 1501 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 112 | 1588 | 1476 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 142 | 1589 | 1447 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 168 | 1590 | 1422 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 204 | 1591 | 1387 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 225 | 1592 | 1367 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 251 | 1593 | 1342 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 276 | 1594 | 1318 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 290 | 1595 | 1305 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 389 | 1596 | 1207 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 438 | 1597 | 1159 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 461 | 1598 | 1137 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 53 | 738 | 685 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 46 | 738 | 692 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 51 | 738 | 687 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 90 | 736 | 646 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 83 | 736 | 653 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 88 | 736 | 648 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 116 | 730 | 614 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 109 | 730 | 621 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 114 | 730 | 616 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 146 | 734 | 588 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 139 | 734 | 595 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 144 | 734 | 590 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 172 | 724 | 552 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 165 | 724 | 559 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 170 | 724 | 554 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 208 | 728 | 520 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 201 | 728 | 527 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 206 | 728 | 522 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 229 | 721 | 492 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 222 | 721 | 499 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 227 | 721 | 494 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 255 | 714 | 459 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 248 | 714 | 466 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 253 | 714 | 461 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 280 | 723 | 443 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 273 | 723 | 450 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 278 | 723 | 445 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 294 | 719 | 425 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 287 | 719 | 432 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 292 | 719 | 427 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 393 | 709 | 316 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 386 | 709 | 323 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 391 | 709 | 318 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 442 | 718 | 276 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 435 | 718 | 283 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 440 | 718 | 278 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 465 | 706 | 241 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 458 | 706 | 248 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 463 | 706 | 243 |
| RVar6 | (unique, 0x46200, 4) | ? | — | 192 | 210 | 18 |
| RVar6 | (unique, 0x7a800, 4) | ? | — | 427 | 439 | 12 |
| iVar5 | (unique, 0x46200, 4) | ? | — | 43 | 55 | 12 |
| iVar5 | (unique, 0x46200, 4) | ? | — | 97 | 1563 | 1466 |
| iVar5 | (unique, 0x46200, 4) | ? | — | 81 | 1563 | 1482 |
| iVar5 | (unique, 0x46200, 4) | ? | — | 107 | 1563 | 1456 |
| iVar5 | (unique, 0x46200, 4) | ? | — | 153 | 1564 | 1411 |
| iVar5 | (unique, 0x46200, 4) | ? | — | 137 | 1564 | 1427 |
| iVar5 | (unique, 0x46200, 4) | ? | — | 163 | 1564 | 1401 |
| iVar5 | (unique, 0x46200, 4) | ? | — | 236 | 1565 | 1329 |
| iVar5 | (unique, 0x46200, 4) | ? | — | 220 | 1565 | 1345 |
| iVar5 | (unique, 0x46200, 4) | ? | — | 246 | 1565 | 1319 |
| iVar5 | (unique, 0x46200, 4) | ? | — | 383 | 400 | 17 |
| pAVar4 | (unique, 0x23700, 8) | ? | — | 220 | 1583 | 1363 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 202 | 1570 | 1368 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 137 | 1582 | 1445 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 43 | 1528 | 1485 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 81 | 1581 | 1500 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 383 | 1549 | 1166 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 459 | 1584 | 1125 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x40b0, 8) | 0x411750 | PTRADD@0x411758, INT_ADD@0x4117ac |
| cVar7 | (unique, 0x71f00, 1) | 0x41163c | INT_NOTEQUAL@0x411640 |
| cVar7 | (unique, 0x71f00, 1) | 0x41166c | INT_NOTEQUAL@0x411670 |
| cVar7 | (unique, 0x71f00, 1) | 0x411688 | INT_NOTEQUAL@0x41168c |
| cVar7 | (unique, 0x71f00, 1) | 0x4116a4 | INT_NOTEQUAL@0x4116a8 |
| cVar7 | (unique, 0x71f00, 1) | 0x4116c0 | INT_NOTEQUAL@0x4116c4 |
| cVar7 | (unique, 0x71f00, 1) | 0x4116dc | INT_NOTEQUAL@0x4116e0 |
| cVar7 | (unique, 0x71f00, 1) | 0x4116f4 | INT_NOTEQUAL@0x4116f8 |
| cVar7 | (unique, 0x71f00, 1) | 0x411710 | INT_NOTEQUAL@0x411714 |
| cVar7 | (unique, 0x71f00, 1) | 0x411724 | INT_NOTEQUAL@0x411728 |
| cVar7 | (unique, 0x71f00, 1) | 0x411730 | INT_NOTEQUAL@0x411734 |
| cVar7 | (unique, 0x71f00, 1) | 0x411790 | INT_NOTEQUAL@0x411794 |
| cVar7 | (unique, 0x71f00, 1) | 0x4117c0 | INT_NOTEQUAL@0x4117c4 |
| cVar7 | (unique, 0x71f00, 1) | 0x4117d4 | INT_NOTEQUAL@0x4117d8 |
| iVar5 | (unique, 0x46200, 4) | 0x411678 | INT_EQUAL@0x411674 |
| iVar5 | (unique, 0x46200, 4) | 0x4116b0 | INT_EQUAL@0x4116ac |
| iVar5 | (unique, 0x46200, 4) | 0x411700 | INT_EQUAL@0x4116fc |

### SSA Def-Use Graph

Nodes: 77 | Edges: 206

## Decompiler AST

Nodes: 515 | Edges: 514

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x411614 | — |
| block_1 | BlockNode | B1 | 0x411634 | — |
| block_2 | BlockNode | B2 | 0x411638 | — |
| block_3 | BlockNode | B3 | 0x41163c | — |
| block_4 | BlockNode | B4 | 0x41163c | — |
| block_5 | BlockNode | B5 | 0x411644 | — |
| block_6 | BlockNode | B6 | 0x411648 | — |
| block_7 | BlockNode | B7 | 0x411668 | — |
| block_8 | BlockNode | B8 | 0x41166c | — |
| block_9 | BlockNode | B9 | 0x41166c | — |
| block_10 | BlockNode | B10 | 0x411678 | — |
| block_11 | BlockNode | B11 | 0x411680 | — |
| block_12 | BlockNode | B12 | 0x411684 | — |
| block_13 | BlockNode | B13 | 0x411688 | — |
| block_14 | BlockNode | B14 | 0x411688 | — |
| block_15 | BlockNode | B15 | 0x411698 | — |
| block_16 | BlockNode | B16 | 0x4116a0 | — |
| block_17 | BlockNode | B17 | 0x4116a4 | — |
| block_18 | BlockNode | B18 | 0x4116a4 | — |
| block_19 | BlockNode | B19 | 0x4116b0 | — |
| block_20 | BlockNode | B20 | 0x4116b8 | — |
| block_21 | BlockNode | B21 | 0x4116bc | — |
| block_22 | BlockNode | B22 | 0x4116c0 | — |
| block_23 | BlockNode | B23 | 0x4116c0 | — |
| block_24 | BlockNode | B24 | 0x4116d0 | — |
| block_25 | BlockNode | B25 | 0x4116d4 | — |
| block_26 | BlockNode | B26 | 0x4116dc | — |
| block_27 | BlockNode | B27 | 0x4116dc | — |
| block_28 | BlockNode | B28 | 0x4116e4 | — |
| block_29 | BlockNode | B29 | 0x4116e8 | — |
| block_30 | BlockNode | B30 | 0x4116f0 | — |
| block_31 | BlockNode | B31 | 0x4116f4 | — |
| block_32 | BlockNode | B32 | 0x4116f4 | — |
| block_33 | BlockNode | B33 | 0x411700 | — |
| block_34 | BlockNode | B34 | 0x411708 | — |
| block_35 | BlockNode | B35 | 0x41170c | — |
| block_36 | BlockNode | B36 | 0x411710 | — |
| block_37 | BlockNode | B37 | 0x411710 | — |
| block_38 | BlockNode | B38 | 0x411720 | — |
| block_39 | BlockNode | B39 | 0x411724 | — |
| block_40 | BlockNode | B40 | 0x411724 | — |
| block_41 | BlockNode | B41 | 0x41172c | — |
| block_42 | BlockNode | B42 | 0x411730 | — |
| block_43 | BlockNode | B43 | 0x411730 | — |
| block_44 | BlockNode | B44 | 0x411738 | — |
| block_45 | BlockNode | B45 | 0x411744 | — |
| block_46 | BlockNode | B46 | 0x411750 | — |
| block_47 | BlockNode | B47 | 0x411768 | — |
| block_48 | BlockNode | B48 | 0x411774 | — |
| block_49 | BlockNode | B49 | 0x411780 | — |
| block_50 | BlockNode | B50 | 0x411788 | — |
| block_51 | BlockNode | B51 | 0x41178c | — |
| block_52 | BlockNode | B52 | 0x411790 | — |
| block_53 | BlockNode | B53 | 0x411790 | — |
| block_54 | BlockNode | B54 | 0x411798 | — |
| block_55 | BlockNode | B55 | 0x41179c | — |
| block_56 | BlockNode | B56 | 0x4117a8 | — |
| block_57 | BlockNode | B57 | 0x4117b8 | — |
| block_58 | BlockNode | B58 | 0x4117c0 | — |
| block_59 | BlockNode | B59 | 0x4117c0 | — |
| block_60 | BlockNode | B60 | 0x4117c8 | — |
| block_61 | BlockNode | B61 | 0x4117cc | — |
| block_62 | BlockNode | B62 | 0x4117d0 | — |
| block_63 | BlockNode | B63 | 0x4117d4 | — |
| block_64 | BlockNode | B64 | 0x4117d4 | — |
| block_65 | BlockNode | B65 | 0x4117dc | — |
| block_66 | BlockNode | B66 | 0x4117f4 | — |
| block_67 | BlockNode | B67 | 0x41180c | — |
| stmt_0 | StmtNode | call | 0x411628 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x411630 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x411630 | 2 |
| expr_5 | ExprNode | None (ram, 0x41180c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x411634 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_8 | StmtNode | load | 0x411638 | 4 |
| expr_9 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41163c | 5 |
| expr_11 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | call | 0x41163c | 6 |
| expr_13 | ExprNode | (unique, 0x1000022b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x41163c | 7 |
| expr_15 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_16 | StmtNode | store | 0x41163c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x41163c | 9 |
| expr_19 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41163c | 10 |
| expr_21 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x41163c | 11 |
| expr_23 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000022b, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x411640 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x411640 | 13 |
| expr_27 | ExprNode | None (ram, 0x411638, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x411644 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x411644 | 15 |
| expr_31 | ExprNode | None (ram, 0x4117f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x411648 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x411648 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x411654 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x411654 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x411658 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x411658 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_44 | StmtNode | call | 0x41165c | 22 |
| expr_45 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x411660 | 23 |
| expr_47 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x411660 | 24 |
| expr_49 | ExprNode | (unique, 0x10000199, 8) (unique, 0x100000bd, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x411660 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000199, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | load | 0x411668 | 26 |
| expr_53 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x41166c | 27 |
| expr_55 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | call | 0x41166c | 28 |
| expr_57 | ExprNode | (unique, 0x1000022c, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x41166c | 29 |
| expr_59 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_60 | StmtNode | store | 0x41166c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | call | 0x41166c | 31 |
| expr_63 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41166c | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x41166c | 33 |
| expr_67 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000022c, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x411670 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x411670 | 35 |
| expr_71 | ExprNode | None (ram, 0x411668, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x411674 | 36 |
| expr_73 | ExprNode | (unique, 0x10000195, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x411678 | 37 |
| expr_75 | ExprNode | None (ram, 0x411698, 1), (unique, 0x10000195, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x411678 | 38 |
| expr_77 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_78 | StmtNode | call | 0x411680 | 39 |
| expr_79 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_80 | StmtNode | load | 0x411684 | 40 |
| expr_81 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x411688 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | call | 0x411688 | 42 |
| expr_85 | ExprNode | (unique, 0x1000022d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x411688 | 43 |
| expr_87 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_88 | StmtNode | store | 0x411688 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | call | 0x411688 | 45 |
| expr_91 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x411688 | 46 |
| expr_93 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x411688 | 47 |
| expr_95 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000022d, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x41168c | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x41168c | 49 |
| expr_99 | ExprNode | None (ram, 0x411684, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x411698 | 50 |
| expr_101 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x411698 | 51 |
| expr_103 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100000cd, 8), (const, 0x14, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x411698 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a9, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4116a0 | 53 |
| expr_107 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4116a4 | 54 |
| expr_109 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | call | 0x4116a4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000022e, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x4116a4 | 56 |
| expr_113 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_114 | StmtNode | store | 0x4116a4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | call | 0x4116a4 | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4116a4 | 59 |
| expr_119 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4116a4 | 60 |
| expr_121 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000022e, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4116a8 | 61 |
| expr_123 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x4116a8 | 62 |
| expr_125 | ExprNode | None (ram, 0x4116a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4116ac | 63 |
| expr_127 | ExprNode | (unique, 0x10000196, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x4116b0 | 64 |
| expr_129 | ExprNode | None (ram, 0x4116d0, 1), (unique, 0x10000196, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4116b0 | 65 |
| expr_131 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_132 | StmtNode | call | 0x4116b8 | 66 |
| expr_133 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4116bc | 67 |
| expr_135 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4116c0 | 68 |
| expr_137 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | call | 0x4116c0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000022f, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x4116c0 | 70 |
| expr_141 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_142 | StmtNode | store | 0x4116c0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | call | 0x4116c0 | 72 |
| expr_145 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4116c0 | 73 |
| expr_147 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4116c0 | 74 |
| expr_149 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000022f, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4116c4 | 75 |
| expr_151 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x4116c4 | 76 |
| expr_153 | ExprNode | None (ram, 0x4116bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4116d0 | 77 |
| expr_155 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4116d0 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000dd, 8), (const, 0x14, 8) | — | — |
| stmt_158 | StmtNode | load | 0x4116d4 | 79 |
| expr_159 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4116d4 | 80 |
| expr_161 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4116d8 | 81 |
| expr_163 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4116dc | 82 |
| expr_165 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | call | 0x4116dc | 83 |
| expr_167 | ExprNode | (unique, 0x10000230, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x4116dc | 84 |
| expr_169 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_170 | StmtNode | store | 0x4116dc | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f5, 8), (unique, 0x22f00, 4) | — | — |
| stmt_172 | StmtNode | call | 0x4116dc | 86 |
| expr_173 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4116dc | 87 |
| expr_175 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4116dc | 88 |
| expr_177 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4116dc | 89 |
| expr_179 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000230, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4116e0 | 90 |
| expr_181 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x4116e0 | 91 |
| expr_183 | ExprNode | None (ram, 0x4116d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4116e4 | 92 |
| expr_185 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4116e4 | 93 |
| expr_187 | ExprNode | None (ram, 0x411720, 1), (unique, 0x31300, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4116e8 | 94 |
| expr_189 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4116e8 | 95 |
| expr_191 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100000fd, 8), (const, 0x14, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4116e8 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c1, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | load | 0x4116f0 | 97 |
| expr_195 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4116f4 | 98 |
| expr_197 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | call | 0x4116f4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000231, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x4116f4 | 100 |
| expr_201 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_202 | StmtNode | store | 0x4116f4 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | call | 0x4116f4 | 102 |
| expr_205 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4116f4 | 103 |
| expr_207 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4116f4 | 104 |
| expr_209 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000231, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4116f8 | 105 |
| expr_211 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x4116f8 | 106 |
| expr_213 | ExprNode | None (ram, 0x4116f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4116fc | 107 |
| expr_215 | ExprNode | (unique, 0x10000197, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x411700 | 108 |
| expr_217 | ExprNode | None (ram, 0x411720, 1), (unique, 0x10000197, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x411700 | 109 |
| expr_219 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_220 | StmtNode | call | 0x411708 | 110 |
| expr_221 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_222 | StmtNode | load | 0x41170c | 111 |
| expr_223 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x411710 | 112 |
| expr_225 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | call | 0x411710 | 113 |
| expr_227 | ExprNode | (unique, 0x10000232, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x411710 | 114 |
| expr_229 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_230 | StmtNode | store | 0x411710 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | call | 0x411710 | 116 |
| expr_233 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x411710 | 117 |
| expr_235 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x411710 | 118 |
| expr_237 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000232, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x411714 | 119 |
| expr_239 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x411714 | 120 |
| expr_241 | ExprNode | None (ram, 0x41170c, 1), (unique, 0x31300, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x411724 | 121 |
| expr_243 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_244 | StmtNode | call | 0x411724 | 122 |
| expr_245 | ExprNode | (unique, 0x10000233, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x411724 | 123 |
| expr_247 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_248 | StmtNode | store | 0x411724 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | call | 0x411724 | 125 |
| expr_251 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x411724 | 126 |
| expr_253 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x411724 | 127 |
| expr_255 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000233, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x411728 | 128 |
| expr_257 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x411728 | 129 |
| expr_259 | ExprNode | None (ram, 0x411720, 1), (unique, 0x31300, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x411730 | 130 |
| expr_261 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | call | 0x411730 | 131 |
| expr_263 | ExprNode | (unique, 0x10000234, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x411730 | 132 |
| expr_265 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_266 | StmtNode | store | 0x411730 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | call | 0x411730 | 134 |
| expr_269 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x411730 | 135 |
| expr_271 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x411730 | 136 |
| expr_273 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000234, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x411734 | 137 |
| expr_275 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x411734 | 138 |
| expr_277 | ExprNode | None (ram, 0x41172c, 1), (unique, 0x31300, 1) | — | — |
| stmt_278 | StmtNode | load | 0x411738 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x411738 | 140 |
| expr_281 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x411738 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010d, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x411740 | 142 |
| expr_285 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x411740 | 143 |
| expr_287 | ExprNode | None (ram, 0x4117b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x411744 | 144 |
| expr_289 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | load | 0x411750 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x411750 | 146 |
| expr_293 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x411750 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x411750 | 148 |
| expr_297 | ExprNode | (unique, 0x10000125, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x411758 | 149 |
| expr_299 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x411758 | 150 |
| expr_301 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_302 | StmtNode | assignment | 0x411758 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e1, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | load | 0x41175c | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x41175c | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x80, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x411760 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1012, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x411764 | 155 |
| expr_311 | ExprNode | None (ram, 0x411774, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | load | 0x411768 | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x411768 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x80, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x41176c | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1013, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x411770 | 159 |
| expr_319 | ExprNode | None (ram, 0x411788, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | load | 0x411774 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x411774 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x70, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x411778 | 162 |
| expr_325 | ExprNode | (register, 0x100, 1) (const, 0x0, 8), (register, 0x5000, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x41177c | 163 |
| expr_327 | ExprNode | None (ram, 0x411788, 1), (register, 0x100, 1) | — | — |
| stmt_328 | StmtNode | call | 0x411784 | 164 |
| expr_329 | ExprNode | None (ram, 0x410180, 8), (register, 0x40a0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x411788 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x84, 8) | — | — |
| stmt_332 | StmtNode | load | 0x41178c | 166 |
| expr_333 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x411790 | 167 |
| expr_335 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_336 | StmtNode | call | 0x411790 | 168 |
| expr_337 | ExprNode | (unique, 0x10000235, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x411790 | 169 |
| expr_339 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_340 | StmtNode | store | 0x411790 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | call | 0x411790 | 171 |
| expr_343 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x411790 | 172 |
| expr_345 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x411790 | 173 |
| expr_347 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000235, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x411794 | 174 |
| expr_349 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x411794 | 175 |
| expr_351 | ExprNode | None (ram, 0x41178c, 1), (unique, 0x31300, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x411798 | 176 |
| expr_353 | ExprNode | (unique, 0x31500, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x411798 | 177 |
| expr_355 | ExprNode | None (ram, 0x4117a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_356 | StmtNode | call | 0x4117a4 | 178 |
| expr_357 | ExprNode | None (ram, 0x40d904, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_358 | StmtNode | load | 0x4117a8 | 179 |
| expr_359 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4117a8 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4117a8 | 181 |
| expr_363 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4117a8 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014d, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4117ac | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4117b4 | 184 |
| expr_369 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x4117b4 | 185 |
| expr_371 | ExprNode | None (ram, 0x411750, 1), (unique, 0x2400, 1) | — | — |
| stmt_372 | StmtNode | load | 0x4117b8 | 186 |
| expr_373 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x1000015d, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4117b8 | 187 |
| expr_375 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4117bc | 188 |
| expr_377 | ExprNode | (unique, 0x7a800, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4117bc | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4117c0 | 190 |
| expr_381 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_382 | StmtNode | call | 0x4117c0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000236, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x4117c0 | 192 |
| expr_385 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_386 | StmtNode | store | 0x4117c0 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000165, 8), (unique, 0x7a800, 4) | — | — |
| stmt_388 | StmtNode | call | 0x4117c0 | 194 |
| expr_389 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4117c0 | 195 |
| expr_391 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x4117c0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000165, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4117c0 | 197 |
| expr_395 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000236, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x4117c4 | 198 |
| expr_397 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | branch | 0x4117c4 | 199 |
| expr_399 | ExprNode | None (ram, 0x4117b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x4117c8 | 200 |
| expr_401 | ExprNode | None (ram, 0x4117dc, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x4117cc | 201 |
| expr_403 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4117cc | 202 |
| expr_405 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x1000016d, 8), (const, 0x14, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4117cc | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f9, 8), (const, 0x10, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4117d4 | 204 |
| expr_409 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_410 | StmtNode | call | 0x4117d4 | 205 |
| expr_411 | ExprNode | (unique, 0x10000237, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_412 | StmtNode | branch | 0x4117d4 | 206 |
| expr_413 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_414 | StmtNode | store | 0x4117d4 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | call | 0x4117d4 | 208 |
| expr_417 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4117d4 | 209 |
| expr_419 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x4117d4 | 210 |
| expr_421 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000237, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x4117d8 | 211 |
| expr_423 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | branch | 0x4117d8 | 212 |
| expr_425 | ExprNode | None (ram, 0x4117d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_426 | StmtNode | load | 0x4117dc | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4117dc | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_430 | StmtNode | load | 0x4117e8 | 215 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x411628 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x411630 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x411630 | if ((unique, 0x31600, 1)) goto (ram, 0x41180c, 1) |  | (ram, 0x41180c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x411634 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 4 | 0x411638 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 5 | 0x41163c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x41163c | (unique, 0x1000022b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000022b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 7 | 0x41163c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 8 | 0x41163c | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 9 | 0x41163c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 10 | 0x41163c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 11 | 0x41163c | (unique, 0x72200, 1) = cast((unique, 0x1000022b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000022b, 1) | inferred |
| 12 | 0x411640 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 13 | 0x411640 | if ((unique, 0x31300, 1)) goto (ram, 0x411638, 1) |  | (ram, 0x411638, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x411644 | (unique, 0x31500, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 15 | 0x411644 | if ((unique, 0x31500, 1)) goto (ram, 0x4117f4, 1) |  | (ram, 0x4117f4, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x411648 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x411648 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 18 | 0x411654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x411654 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 20 | 0x411658 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x411658 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 22 | 0x41165c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x411660 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x411660 | (unique, 0x10000199, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x14, 8)) | (unique, 0x10000199, 8) | (unique, 0x100000bd, 8), (const, 0x14, 8) | inferred |
| 25 | 0x411660 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000199, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000199, 8), (const, 0xc, 8) | inferred |
| 26 | 0x411668 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 27 | 0x41166c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x41166c | (unique, 0x1000022c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000022c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 29 | 0x41166c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 30 | 0x41166c | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 31 | 0x41166c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 32 | 0x41166c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 33 | 0x41166c | (unique, 0x72200, 1) = cast((unique, 0x1000022c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000022c, 1) | inferred |
| 34 | 0x411670 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 35 | 0x411670 | if ((unique, 0x31300, 1)) goto (ram, 0x411668, 1) |  | (ram, 0x411668, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x411674 | (unique, 0x10000195, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000195, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 37 | 0x411678 | if ((unique, 0x10000195, 1)) goto (ram, 0x411698, 1) |  | (ram, 0x411698, 1), (unique, 0x10000195, 1) | inferred |
| 38 | 0x411678 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 39 | 0x411680 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 40 | 0x411684 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 41 | 0x411688 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x411688 | (unique, 0x1000022d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000022d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 43 | 0x411688 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 44 | 0x411688 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 45 | 0x411688 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 46 | 0x411688 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 47 | 0x411688 | (unique, 0x72200, 1) = cast((unique, 0x1000022d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000022d, 1) | inferred |
| 48 | 0x41168c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 49 | 0x41168c | if ((unique, 0x31300, 1)) goto (ram, 0x411684, 1) |  | (ram, 0x411684, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x411698 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 51 | 0x411698 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x14, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100000cd, 8), (const, 0x14, 8) | inferred |
| 52 | 0x411698 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a9, 8), (const, 0x8, 8) | inferred |
| 53 | 0x4116a0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 54 | 0x4116a4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 55 | 0x4116a4 | (unique, 0x1000022e, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000022e, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 56 | 0x4116a4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 57 | 0x4116a4 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 58 | 0x4116a4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 59 | 0x4116a4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 60 | 0x4116a4 | (unique, 0x72200, 1) = cast((unique, 0x1000022e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000022e, 1) | inferred |
| 61 | 0x4116a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 62 | 0x4116a8 | if ((unique, 0x31300, 1)) goto (ram, 0x4116a0, 1) |  | (ram, 0x4116a0, 1), (unique, 0x31300, 1) | inferred |
| 63 | 0x4116ac | (unique, 0x10000196, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000196, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 64 | 0x4116b0 | if ((unique, 0x10000196, 1)) goto (ram, 0x4116d0, 1) |  | (ram, 0x4116d0, 1), (unique, 0x10000196, 1) | inferred |
| 65 | 0x4116b0 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 66 | 0x4116b8 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 67 | 0x4116bc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 68 | 0x4116c0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 69 | 0x4116c0 | (unique, 0x1000022f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000022f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 70 | 0x4116c0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 71 | 0x4116c0 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 72 | 0x4116c0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 73 | 0x4116c0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 74 | 0x4116c0 | (unique, 0x72200, 1) = cast((unique, 0x1000022f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000022f, 1) | inferred |
| 75 | 0x4116c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 76 | 0x4116c4 | if ((unique, 0x31300, 1)) goto (ram, 0x4116bc, 1) |  | (ram, 0x4116bc, 1), (unique, 0x31300, 1) | inferred |
| 77 | 0x4116d0 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 78 | 0x4116d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x100000dd, 8), (const, 0x14, 8) | inferred |
| 79 | 0x4116d4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 80 | 0x4116d4 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4116d8 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 82 | 0x4116dc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 83 | 0x4116dc | (unique, 0x10000230, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000230, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 84 | 0x4116dc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 85 | 0x4116dc | *((unique, 0x100000f5, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f5, 8), (unique, 0x22f00, 4) | exact |
| 86 | 0x4116dc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 87 | 0x4116dc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 88 | 0x4116dc | (unique, 0x100000f5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4116dc | (unique, 0x72200, 1) = cast((unique, 0x10000230, 1)) | (unique, 0x72200, 1) | (unique, 0x10000230, 1) | inferred |
| 90 | 0x4116e0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 91 | 0x4116e0 | if ((unique, 0x31300, 1)) goto (ram, 0x4116d4, 1) |  | (ram, 0x4116d4, 1), (unique, 0x31300, 1) | inferred |
| 92 | 0x4116e4 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 93 | 0x4116e4 | if ((unique, 0x31300, 1)) goto (ram, 0x411720, 1) |  | (ram, 0x411720, 1), (unique, 0x31300, 1) | inferred |
| 94 | 0x4116e8 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 95 | 0x4116e8 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x14, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100000fd, 8), (const, 0x14, 8) | inferred |
| 96 | 0x4116e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c1, 8), (const, 0x10, 8) | inferred |
| 97 | 0x4116f0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 98 | 0x4116f4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 99 | 0x4116f4 | (unique, 0x10000231, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000231, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 100 | 0x4116f4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 101 | 0x4116f4 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 102 | 0x4116f4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 103 | 0x4116f4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 104 | 0x4116f4 | (unique, 0x72200, 1) = cast((unique, 0x10000231, 1)) | (unique, 0x72200, 1) | (unique, 0x10000231, 1) | inferred |
| 105 | 0x4116f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 106 | 0x4116f8 | if ((unique, 0x31300, 1)) goto (ram, 0x4116f0, 1) |  | (ram, 0x4116f0, 1), (unique, 0x31300, 1) | inferred |
| 107 | 0x4116fc | (unique, 0x10000197, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000197, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 108 | 0x411700 | if ((unique, 0x10000197, 1)) goto (ram, 0x411720, 1) |  | (ram, 0x411720, 1), (unique, 0x10000197, 1) | inferred |
| 109 | 0x411700 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 110 | 0x411708 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 111 | 0x41170c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 112 | 0x411710 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 113 | 0x411710 | (unique, 0x10000232, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000232, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 114 | 0x411710 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 115 | 0x411710 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 116 | 0x411710 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 117 | 0x411710 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 118 | 0x411710 | (unique, 0x72200, 1) = cast((unique, 0x10000232, 1)) | (unique, 0x72200, 1) | (unique, 0x10000232, 1) | inferred |
| 119 | 0x411714 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 120 | 0x411714 | if ((unique, 0x31300, 1)) goto (ram, 0x41170c, 1) |  | (ram, 0x41170c, 1), (unique, 0x31300, 1) | inferred |
| 121 | 0x411724 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 122 | 0x411724 | (unique, 0x10000233, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000233, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 123 | 0x411724 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 124 | 0x411724 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 125 | 0x411724 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 126 | 0x411724 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 127 | 0x411724 | (unique, 0x72200, 1) = cast((unique, 0x10000233, 1)) | (unique, 0x72200, 1) | (unique, 0x10000233, 1) | inferred |
| 128 | 0x411728 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 129 | 0x411728 | if ((unique, 0x31300, 1)) goto (ram, 0x411720, 1) |  | (ram, 0x411720, 1), (unique, 0x31300, 1) | inferred |
| 130 | 0x411730 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 131 | 0x411730 | (unique, 0x10000234, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000234, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 132 | 0x411730 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 133 | 0x411730 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 134 | 0x411730 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 135 | 0x411730 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 136 | 0x411730 | (unique, 0x72200, 1) = cast((unique, 0x10000234, 1)) | (unique, 0x72200, 1) | (unique, 0x10000234, 1) | inferred |
| 137 | 0x411734 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 138 | 0x411734 | if ((unique, 0x31300, 1)) goto (ram, 0x41172c, 1) |  | (ram, 0x41172c, 1), (unique, 0x31300, 1) | inferred |
| 139 | 0x411738 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x411738 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 141 | 0x411738 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010d, 8), (const, 0x8, 8) | inferred |
| 142 | 0x411740 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 143 | 0x411740 | if ((unique, 0x2400, 1)) goto (ram, 0x4117b8, 1) |  | (ram, 0x4117b8, 1), (unique, 0x2400, 1) | inferred |
| 144 | 0x411744 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 145 | 0x411750 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 146 | 0x411750 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 147 | 0x411750 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 148 | 0x411750 | (unique, 0x10000125, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 149 | 0x411758 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x411758 | (unique, 0x100001e1, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x100001e1, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 151 | 0x411758 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e1, 8), (const, 0x8, 8) | inferred |
| 152 | 0x41175c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x41175c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x80, 8) | inferred |
| 154 | 0x411760 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1012, 4) | inferred |
| 155 | 0x411764 | if ((register, 0x108, 1)) goto (ram, 0x411774, 1) |  | (ram, 0x411774, 1), (register, 0x108, 1) | inferred |
| 156 | 0x411768 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x411768 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x80, 8) | inferred |
| 158 | 0x41176c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1013, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1013, 4) | inferred |
| 159 | 0x411770 | if ((register, 0x108, 1)) goto (ram, 0x411788, 1) |  | (ram, 0x411788, 1), (register, 0x108, 1) | inferred |
| 160 | 0x411774 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x411774 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x70, 8) | inferred |
| 162 | 0x411778 | (register, 0x100, 1) = float_lessequal((const, 0x0, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (const, 0x0, 8), (register, 0x5000, 8) | inferred |
| 163 | 0x41177c | if ((register, 0x100, 1)) goto (ram, 0x411788, 1) |  | (ram, 0x411788, 1), (register, 0x100, 1) | inferred |
| 164 | 0x411784 | (ram, 0x410180, 8)((register, 0x40a0, 8)) |  | (ram, 0x410180, 8), (register, 0x40a0, 8) | inferred |
| 165 | 0x411788 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x84, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x84, 8) | inferred |
| 166 | 0x41178c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 167 | 0x411790 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 168 | 0x411790 | (unique, 0x10000235, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000235, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 169 | 0x411790 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 170 | 0x411790 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 171 | 0x411790 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 172 | 0x411790 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 173 | 0x411790 | (unique, 0x72200, 1) = cast((unique, 0x10000235, 1)) | (unique, 0x72200, 1) | (unique, 0x10000235, 1) | inferred |
| 174 | 0x411794 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 175 | 0x411794 | if ((unique, 0x31300, 1)) goto (ram, 0x41178c, 1) |  | (ram, 0x41178c, 1), (unique, 0x31300, 1) | inferred |
| 176 | 0x411798 | (unique, 0x31500, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 177 | 0x411798 | if ((unique, 0x31500, 1)) goto (ram, 0x4117a8, 1) |  | (ram, 0x4117a8, 1), (unique, 0x31500, 1) | inferred |
| 178 | 0x4117a4 | (ram, 0x40d904, 8)((register, 0x40a0, 8), (register, 0x4000, 8), (unique, 0x46200, 4)) |  | (ram, 0x40d904, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (... | inferred |
| 179 | 0x4117a8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x4117a8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 181 | 0x4117a8 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 182 | 0x4117a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014d, 8), (const, 0x8, 8) | inferred |
| 183 | 0x4117ac | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 184 | 0x4117b4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 185 | 0x4117b4 | if ((unique, 0x2400, 1)) goto (ram, 0x411750, 1) |  | (ram, 0x411750, 1), (unique, 0x2400, 1) | inferred |
| 186 | 0x4117b8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x1000015d, 8) | exact |
| 187 | 0x4117b8 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 188 | 0x4117bc | (unique, 0x7a800, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 189 | 0x4117bc | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 190 | 0x4117c0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 191 | 0x4117c0 | (unique, 0x10000236, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000236, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 192 | 0x4117c0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 193 | 0x4117c0 | *((unique, 0x10000165, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x10000165, 8), (unique, 0x7a800, 4) | exact |
| 194 | 0x4117c0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 195 | 0x4117c0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 196 | 0x4117c0 | (unique, 0x10000165, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4117c0 | (unique, 0x72200, 1) = cast((unique, 0x10000236, 1)) | (unique, 0x72200, 1) | (unique, 0x10000236, 1) | inferred |
| 198 | 0x4117c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 199 | 0x4117c4 | if ((unique, 0x31300, 1)) goto (ram, 0x4117b8, 1) |  | (ram, 0x4117b8, 1), (unique, 0x31300, 1) | inferred |
| 200 | 0x4117c8 | if ((register, 0x108, 1)) goto (ram, 0x4117dc, 1) |  | (ram, 0x4117dc, 1), (register, 0x108, 1) | inferred |
| 201 | 0x4117cc | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 202 | 0x4117cc | (unique, 0x100001f9, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x14, 8)) | (unique, 0x100001f9, 8) | (unique, 0x1000016d, 8), (const, 0x14, 8) | inferred |
| 203 | 0x4117cc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f9, 8), (const, 0x10, 8) | inferred |
| 204 | 0x4117d4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 205 | 0x4117d4 | (unique, 0x10000237, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000237, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 206 | 0x4117d4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 207 | 0x4117d4 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 208 | 0x4117d4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 209 | 0x4117d4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 210 | 0x4117d4 | (unique, 0x72200, 1) = cast((unique, 0x10000237, 1)) | (unique, 0x72200, 1) | (unique, 0x10000237, 1) | inferred |
| 211 | 0x4117d8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 212 | 0x4117d8 | if ((unique, 0x31300, 1)) goto (ram, 0x4117d0, 1) |  | (ram, 0x4117d0, 1), (unique, 0x31300, 1) | inferred |
| 213 | 0x4117dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x4117dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 215 | 0x4117e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 216 | 0x4117e8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 217 | 0x4117ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x4117ec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 219 | 0x4117f0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 220 | 0x411808 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 221 | 0x411808 | return  |  | (const, 0x0, 8) | inferred |
| 222 | 0x41181c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 68 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x411614\n0x411630"]
    BB1["Block 1\n0x411634\n0x411634"]
    BB2["Block 2\n0x411638\n0x41163c"]
    BB3["Block 3\n0x41163c\n0x41163c"]
    BB4["Block 4\n0x41163c\n0x411640"]
    BB5["Block 5\n0x411644\n0x411644"]
    BB6["Block 6\n0x411648\n0x411664"]
    BB7["Block 7\n0x411668\n0x41166c"]
    BB8["Block 8\n0x41166c\n0x41166c"]
    BB9["Block 9\n0x41166c\n0x411670"]
    BB10["Block 10\n0x411678\n0x411678"]
    BB11["Block 11\n0x411680\n0x411680"]
    BB12["Block 12\n0x411684\n0x411688"]
    BB13["Block 13\n0x411688\n0x411688"]
    BB14["Block 14\n0x411688\n0x41168c"]
    BB15["Block 15\n0x411698\n0x41169c"]
    BB16["Block 16\n0x4116a0\n0x4116a4"]
    BB17["Block 17\n0x4116a4\n0x4116a4"]
    BB18["Block 18\n0x4116a4\n0x4116a8"]
    BB19["Block 19\n0x4116b0\n0x4116b0"]
    BB20["Block 20\n0x4116b8\n0x4116b8"]
    BB21["Block 21\n0x4116bc\n0x4116c0"]
    BB22["Block 22\n0x4116c0\n0x4116c0"]
    BB23["Block 23\n0x4116c0\n0x4116c4"]
    BB24["Block 24\n0x4116d0\n0x4116d0"]
    BB25["Block 25\n0x4116d4\n0x4116dc"]
    BB26["Block 26\n0x4116dc\n0x4116dc"]
    BB27["Block 27\n0x4116dc\n0x4116e0"]
    BB28["Block 28\n0x4116e4\n0x4116e4"]
    BB29["Block 29\n0x4116e8\n0x4116ec"]
    BB30["Block 30\n0x4116f0\n0x4116f4"]
    BB31["Block 31\n0x4116f4\n0x4116f4"]
    BB32["Block 32\n0x4116f4\n0x4116f8"]
    BB33["Block 33\n0x411700\n0x411700"]
    BB34["Block 34\n0x411708\n0x411708"]
    BB35["Block 35\n0x41170c\n0x411710"]
    BB36["Block 36\n0x411710\n0x411710"]
    BB37["Block 37\n0x411710\n0x411714"]
    BB38["Block 38\n0x411720\n0x411724"]
    BB39["Block 39\n0x411724\n0x411724"]
    BB40["Block 40\n0x411724\n0x411728"]
    BB41["Block 41\n0x41172c\n0x411730"]
    BB42["Block 42\n0x411730\n0x411730"]
    BB43["Block 43\n0x411730\n0x411734"]
    BB44["Block 44\n0x411738\n0x411740"]
    BB45["Block 45\n0x411744\n0x41174c"]
    BB46["Block 46\n0x411750\n0x411764"]
    BB47["Block 47\n0x411768\n0x411770"]
    BB48["Block 48\n0x411774\n0x41177c"]
    BB49["Block 49\n0x411780\n0x411784"]
    BB50["Block 50\n0x411788\n0x411788"]
    BB51["Block 51\n0x41178c\n0x411790"]
    BB52["Block 52\n0x411790\n0x411790"]
    BB53["Block 53\n0x411790\n0x411794"]
    BB54["Block 54\n0x411798\n0x411798"]
    BB55["Block 55\n0x41179c\n0x4117a4"]
    BB56["Block 56\n0x4117a8\n0x4117b4"]
    BB57["Block 57\n0x4117b8\n0x4117c0"]
    BB58["Block 58\n0x4117c0\n0x4117c0"]
    BB59["Block 59\n0x4117c0\n0x4117c4"]
    BB60["Block 60\n0x4117c8\n0x4117c8"]
    BB61["Block 61\n0x4117cc\n0x4117cc"]
    BB62["Block 62\n0x4117d0\n0x4117d4"]
    BB63["Block 63\n0x4117d4\n0x4117d4"]
    BB64["Block 64\n0x4117d4\n0x4117d8"]
    BB65["Block 65\n0x4117dc\n0x4117f0"]
    BB66["Block 66\n0x4117f4\n0x411808"]
    BB67["Block 67\n0x41180c\n0x41181c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB67
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB66
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB10
    BB14 -->|"branch true"| BB12
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB19
    BB23 -->|"branch true"| BB21
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB25
    BB28 -->|"branch false"| BB38
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB30
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB33
    BB37 -->|"branch true"| BB35
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB38
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB41
    BB44 -->|"branch false"| BB57
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB51
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB46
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
    BB65 -->|"fallthrough"| BB66
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x411614 | 0x411630 | 0 | 2 |
| 1 | 0x411634 | 0x411634 | 1 | 1 |
| 2 | 0x411638 | 0x41163c | 2 | 2 |
| 3 | 0x41163c | 0x41163c | 1 | 1 |
| 4 | 0x41163c | 0x411640 | 2 | 2 |
| 5 | 0x411644 | 0x411644 | 1 | 2 |
| 6 | 0x411648 | 0x411664 | 1 | 1 |
| 7 | 0x411668 | 0x41166c | 2 | 2 |
| 8 | 0x41166c | 0x41166c | 1 | 1 |
| 9 | 0x41166c | 0x411670 | 2 | 2 |
| 10 | 0x411678 | 0x411678 | 2 | 2 |
| 11 | 0x411680 | 0x411680 | 1 | 1 |
| 12 | 0x411684 | 0x411688 | 2 | 2 |
| 13 | 0x411688 | 0x411688 | 1 | 1 |
| 14 | 0x411688 | 0x41168c | 2 | 2 |
| 15 | 0x411698 | 0x41169c | 1 | 1 |
| 16 | 0x4116a0 | 0x4116a4 | 2 | 2 |
| 17 | 0x4116a4 | 0x4116a4 | 1 | 1 |
| 18 | 0x4116a4 | 0x4116a8 | 2 | 2 |
| 19 | 0x4116b0 | 0x4116b0 | 2 | 2 |
| 20 | 0x4116b8 | 0x4116b8 | 1 | 1 |
| 21 | 0x4116bc | 0x4116c0 | 2 | 2 |
| 22 | 0x4116c0 | 0x4116c0 | 1 | 1 |
| 23 | 0x4116c0 | 0x4116c4 | 2 | 2 |
| 24 | 0x4116d0 | 0x4116d0 | 1 | 1 |
| 25 | 0x4116d4 | 0x4116dc | 2 | 2 |
| 26 | 0x4116dc | 0x4116dc | 1 | 1 |
| 27 | 0x4116dc | 0x4116e0 | 2 | 2 |
| 28 | 0x4116e4 | 0x4116e4 | 1 | 2 |
| 29 | 0x4116e8 | 0x4116ec | 1 | 1 |
| 30 | 0x4116f0 | 0x4116f4 | 2 | 2 |
| 31 | 0x4116f4 | 0x4116f4 | 1 | 1 |
| 32 | 0x4116f4 | 0x4116f8 | 2 | 2 |
| 33 | 0x411700 | 0x411700 | 2 | 2 |
| 34 | 0x411708 | 0x411708 | 1 | 1 |
| 35 | 0x41170c | 0x411710 | 2 | 2 |
| 36 | 0x411710 | 0x411710 | 1 | 1 |
| 37 | 0x411710 | 0x411714 | 2 | 2 |
| 38 | 0x411720 | 0x411724 | 3 | 2 |
| 39 | 0x411724 | 0x411724 | 1 | 1 |
| 40 | 0x411724 | 0x411728 | 2 | 2 |
| 41 | 0x41172c | 0x411730 | 2 | 2 |
| 42 | 0x411730 | 0x411730 | 1 | 1 |
| 43 | 0x411730 | 0x411734 | 2 | 2 |
| 44 | 0x411738 | 0x411740 | 1 | 2 |
| 45 | 0x411744 | 0x41174c | 1 | 1 |
| 46 | 0x411750 | 0x411764 | 2 | 2 |
| 47 | 0x411768 | 0x411770 | 1 | 2 |
| 48 | 0x411774 | 0x41177c | 2 | 2 |
| 49 | 0x411780 | 0x411784 | 1 | 1 |
| 50 | 0x411788 | 0x411788 | 3 | 1 |
| 51 | 0x41178c | 0x411790 | 2 | 2 |
| 52 | 0x411790 | 0x411790 | 1 | 1 |
| 53 | 0x411790 | 0x411794 | 2 | 2 |
| 54 | 0x411798 | 0x411798 | 1 | 2 |
| 55 | 0x41179c | 0x4117a4 | 1 | 1 |
| 56 | 0x4117a8 | 0x4117b4 | 2 | 2 |
| 57 | 0x4117b8 | 0x4117c0 | 3 | 2 |
| 58 | 0x4117c0 | 0x4117c0 | 1 | 1 |
| 59 | 0x4117c0 | 0x4117c4 | 2 | 2 |
| 60 | 0x4117c8 | 0x4117c8 | 1 | 2 |
| 61 | 0x4117cc | 0x4117cc | 1 | 1 |
| 62 | 0x4117d0 | 0x4117d4 | 2 | 2 |
| 63 | 0x4117d4 | 0x4117d4 | 1 | 1 |
| 64 | 0x4117d4 | 0x4117d8 | 2 | 2 |
| 65 | 0x4117dc | 0x4117f0 | 2 | 1 |
| 66 | 0x4117f4 | 0x411808 | 2 | 0 |
| 67 | 0x41180c | 0x41181c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x411614\n0x411633"]
    BB1["Block 1\n0x411634\n0x411637"]
    BB2["Block 2\n0x411638\n0x411643"]
    BB3["Block 3\n0x411644\n0x411647"]
    BB4["Block 4\n0x411648\n0x411667"]
    BB5["Block 5\n0x411668\n0x411673"]
    BB6["Block 6\n0x411674\n0x41167b"]
    BB7["Block 7\n0x41167c\n0x41167f"]
    BB8["Block 8\n0x411680\n0x411683"]
    BB9["Block 9\n0x411684\n0x41168f"]
    BB10["Block 10\n0x411690\n0x411697"]
    BB11["Block 11\n0x411698\n0x41169f"]
    BB12["Block 12\n0x4116a0\n0x4116ab"]
    BB13["Block 13\n0x4116ac\n0x4116b3"]
    BB14["Block 14\n0x4116b4\n0x4116b7"]
    BB15["Block 15\n0x4116b8\n0x4116bb"]
    BB16["Block 16\n0x4116bc\n0x4116c7"]
    BB17["Block 17\n0x4116c8\n0x4116cf"]
    BB18["Block 18\n0x4116d0\n0x4116d3"]
    BB19["Block 19\n0x4116d4\n0x4116e3"]
    BB20["Block 20\n0x4116e4\n0x4116e7"]
    BB21["Block 21\n0x4116e8\n0x4116ef"]
    BB22["Block 22\n0x4116f0\n0x4116fb"]
    BB23["Block 23\n0x4116fc\n0x411703"]
    BB24["Block 24\n0x411704\n0x411707"]
    BB25["Block 25\n0x411708\n0x41170b"]
    BB26["Block 26\n0x41170c\n0x411717"]
    BB27["Block 27\n0x411718\n0x41171f"]
    BB28["Block 28\n0x411720\n0x41172b"]
    BB29["Block 29\n0x41172c\n0x411737"]
    BB30["Block 30\n0x411738\n0x411743"]
    BB31["Block 31\n0x411744\n0x41174f"]
    BB32["Block 32\n0x411750\n0x411767"]
    BB33["Block 33\n0x411768\n0x411773"]
    BB34["Block 34\n0x411774\n0x41177f"]
    BB35["Block 35\n0x411780\n0x411787"]
    BB36["Block 36\n0x411788\n0x41178b"]
    BB37["Block 37\n0x41178c\n0x411797"]
    BB38["Block 38\n0x411798\n0x41179b"]
    BB39["Block 39\n0x41179c\n0x4117a7"]
    BB40["Block 40\n0x4117a8\n0x4117b7"]
    BB41["Block 41\n0x4117b8\n0x4117c7"]
    BB42["Block 42\n0x4117c8\n0x4117cb"]
    BB43["Block 43\n0x4117cc\n0x4117cf"]
    BB44["Block 44\n0x4117d0\n0x4117db"]
    BB45["Block 45\n0x4117dc\n0x4117f3"]
    BB46["Block 46\n0x4117f4\n0x41180b"]
    BB47["Block 47\n0x41180c\n0x41181f"]
    BB0 -->|"CONDITIONAL JUMP"| BB47
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB46
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB15
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB25
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB41
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB32
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x411614 | 0x411633 | 8 |
| 1 | 0x411634 | 0x411637 | 1 |
| 2 | 0x411638 | 0x411643 | 3 |
| 3 | 0x411644 | 0x411647 | 1 |
| 4 | 0x411648 | 0x411667 | 8 |
| 5 | 0x411668 | 0x411673 | 3 |
| 6 | 0x411674 | 0x41167b | 2 |
| 7 | 0x41167c | 0x41167f | 1 |
| 8 | 0x411680 | 0x411683 | 1 |
| 9 | 0x411684 | 0x41168f | 3 |
| 10 | 0x411690 | 0x411697 | 2 |
| 11 | 0x411698 | 0x41169f | 2 |
| 12 | 0x4116a0 | 0x4116ab | 3 |
| 13 | 0x4116ac | 0x4116b3 | 2 |
| 14 | 0x4116b4 | 0x4116b7 | 1 |
| 15 | 0x4116b8 | 0x4116bb | 1 |
| 16 | 0x4116bc | 0x4116c7 | 3 |
| 17 | 0x4116c8 | 0x4116cf | 2 |
| 18 | 0x4116d0 | 0x4116d3 | 1 |
| 19 | 0x4116d4 | 0x4116e3 | 4 |
| 20 | 0x4116e4 | 0x4116e7 | 1 |
| 21 | 0x4116e8 | 0x4116ef | 2 |
| 22 | 0x4116f0 | 0x4116fb | 3 |
| 23 | 0x4116fc | 0x411703 | 2 |
| 24 | 0x411704 | 0x411707 | 1 |
| 25 | 0x411708 | 0x41170b | 1 |
| 26 | 0x41170c | 0x411717 | 3 |
| 27 | 0x411718 | 0x41171f | 2 |
| 28 | 0x411720 | 0x41172b | 3 |
| 29 | 0x41172c | 0x411737 | 3 |
| 30 | 0x411738 | 0x411743 | 3 |
| 31 | 0x411744 | 0x41174f | 3 |
| 32 | 0x411750 | 0x411767 | 6 |
| 33 | 0x411768 | 0x411773 | 3 |
| 34 | 0x411774 | 0x41177f | 3 |
| 35 | 0x411780 | 0x411787 | 2 |
| 36 | 0x411788 | 0x41178b | 1 |
| 37 | 0x41178c | 0x411797 | 3 |
| 38 | 0x411798 | 0x41179b | 1 |
| 39 | 0x41179c | 0x4117a7 | 3 |
| 40 | 0x4117a8 | 0x4117b7 | 4 |
| 41 | 0x4117b8 | 0x4117c7 | 4 |
| 42 | 0x4117c8 | 0x4117cb | 1 |
| 43 | 0x4117cc | 0x4117cf | 1 |
| 44 | 0x4117d0 | 0x4117db | 3 |
| 45 | 0x4117dc | 0x4117f3 | 6 |
| 46 | 0x4117f4 | 0x41180b | 6 |
| 47 | 0x41180c | 0x41181f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 5 | 6 |
| 10 | 11 |
| 10 | 15 |
| 19 | 20 |
| 19 | 24 |
| 27 | 28 |
| 28 | 29 |
| 33 | 34 |
| 43 | 44 |
| 44 | 45 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 46 | 50 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 59 | 60 |
| 60 | 61 |
| 0 | 67 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (register, 0x4040, 8) |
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
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x100000f5, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x321130, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |

## Call Graph

```mermaid
flowchart LR
    alProcessUpdatesSOFT["alProcessUpdatesSOFT"]
    GetContextRef_callee["GetContextRef"]
    alProcessUpdatesSOFT -->|"call"| GetContextRef_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT --->|"indirect"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alProcessUpdatesSOFT -->|"call"| sched_yield_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alProcessUpdatesSOFT -->|"call"| sched_yield_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alProcessUpdatesSOFT -->|"call"| sched_yield_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    ApplyOffset_callee["ApplyOffset"]
    alProcessUpdatesSOFT -->|"call"| ApplyOffset_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    SetSourceState_callee["SetSourceState"]
    alProcessUpdatesSOFT -->|"call"| SetSourceState_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT -->|"call"| None_callee
    None_callee[""]
    alProcessUpdatesSOFT --->|"indirect"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alProcessUpdatesSOFT -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x411628` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x41163c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x41163c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41165c` | Yes | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x41166c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x41166c` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x411680` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x411688` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x411688` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4116a4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4116a4` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x4116b8` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4116c0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4116c0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4116dc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4116dc` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4116f4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4116f4` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x411708` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x411710` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x411710` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x411724` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x411724` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x411730` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x411730` | No | No |  |
| `ApplyOffset` | `—` | `0x410180` | `0x411784` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x411790` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x411790` | No | No |  |
| `SetSourceState` | `—` | `0x40d904` | `0x4117a4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4117c0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4117c0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4117d4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4117d4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4117f0` | Yes | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x411808` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923518` | — | — | DATA | No | Yes |
| `0x86c958` | — | — | INDIRECTION | No | Yes |
| `0x89f588` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alProcessUpdatesSOFT | — | WRITE | Yes | Yes |
