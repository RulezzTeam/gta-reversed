# Function: `ReleaseALAuxiliaryEffectSlots`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ee07c` |
| **Signature** | `ALvoid ReleaseALAuxiliaryEffectSlots(ALCcontext * Context)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x3ee07c` .. `0x3ee23f` |

## Function Metadata

**Comment:**

alAuxEffectSlot.c:594
DWARF DIE: 203270
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ee07c
 * Signature: ALvoid ReleaseALAuxiliaryEffectSlots(ALCcontext * Context)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: ALenum * | ALenum
 * TYPE: bool | bool
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: long | long
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: anon_struct_16_2_d986389b * | anon_struct_16_2_d986389b
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alAuxEffectSlot.c:594
   DWARF DIE: 203270
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid ReleaseALAuxiliaryEffectSlots(ALCcontext *Context)

{
  ALenum *pAVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  RefCount RVar5;
  ALenum AVar6;
  anon_struct_16_2_d986389b *paVar7;
  char *__s;
  long lVar8;
  
                    /* Unresolved local var: ALsizei pos@[???] */
  if (0 < (Context->EffectSlotMap).size) {
    lVar8 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: ALeffectslot * temp@[???] */
      paVar7 = (Context->EffectSlotMap).array;
      __s = paVar7[lVar8].value;
      paVar7[lVar8].value = (ALvoid *)0x0;
      (*(code *)**(undefined8 **)(__s + 0xf0))();
      iVar2 = *(int *)(__s + 0x210c);
      do {
                    /* Begin: inline void FreeThunkEntry(ALuint index)
                       Begin: inline void ReadLock(RWLock * lock)
                       Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        AVar6 = ThunkLock.read_entry_lock;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
        if (bVar4) {
          ThunkLock.read_entry_lock = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      while (AVar6 == 1) {
        sched_yield();
        do {
          AVar6 = ThunkLock.read_entry_lock;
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
        AVar6 = ThunkLock.read_lock;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
        if (bVar4) {
          ThunkLock.read_lock = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      while (AVar6 == 1) {
        sched_yield();
        do {
          AVar6 = ThunkLock.read_lock;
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
          AVar6 = ThunkLock.write_lock;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
          if (bVar4) {
            ThunkLock.write_lock = 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        while (AVar6 == 1) {
          sched_yield();
          do {
            AVar6 = ThunkLock.write_lock;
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
      if (iVar2 - 1U < ThunkArraySize) {
        pAVar1 = ThunkArray + (iVar2 - 1U);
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
      memset(__s,0,0x2110);
                    /* Begin: inline void al_free(void * ptr) */
      if (__s != (char *)0x0) {
        do {
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: char * finder@[???] */
          __s = __s + -1;
        } while (*__s == 'U');
        free(__s);
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < (Context->EffectSlotMap).size);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ee09c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3ee09c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ee09c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3ee0a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 4 | `0x3ee0a4` | **CBRANCH** | `` | `(ram, 0x3ee224, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3ee0b0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x3ee0c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 7 | `0x3ee0c4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3ee0c4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3ee0c4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3ee0c4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3ee0c4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3ee0c4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3ee0c4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3ee0c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3ee0c4` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3ee0cc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x3ee0cc` | **PTRADD** | `(unique, 0x100000cb, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3ee0cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3ee0d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x3ee0d0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3ee0d0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3ee0d0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3ee0d0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3ee0d0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3ee0d0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3ee0d0` | **PTRADD** | `(unique, 0x100000db, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3ee0d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3ee0d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xf0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3ee0d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 30 | `0x3ee0d4` | **CAST** | `(unique, 0x1000011f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 31 | `0x3ee0d8` | **LOAD** | `(unique, 0x10000127, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 32 | `0x3ee0d8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 33 | `0x3ee0dc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x3ee0dc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3ee0dc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3ee0dc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3ee0dc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3ee0dc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3ee0dc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3ee0e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x210c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3ee0e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 42 | `0x3ee0e0` | **CAST** | `(unique, 0x1000012f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 43 | `0x3ee0e4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3ee0e4` | **COPY** | `(unique, 0x100000ff, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 45 | `0x3ee0e8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 46 | `0x3ee0e8` | **CALLOTHER** | `(unique, 0x10000137, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x3ee0e8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3ee0e8` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 49 | `0x3ee0e8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 50 | `0x3ee0e8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3ee0e8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3ee0e8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000137, 1)` | Type cast without changing bit representation |
| 53 | `0x3ee0ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x3ee0ec` | **CBRANCH** | `` | `(ram, 0x3ee0e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3ee0f4` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 56 | `0x3ee0f4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3ee0f4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3ee0f4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3ee0f4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3ee0f4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3ee0f4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3ee0f8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3ee0f8` | **COPY** | `(unique, 0x10000103, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 64 | `0x3ee100` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 65 | `0x3ee100` | **CALLOTHER** | `(unique, 0x10000138, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 66 | `0x3ee100` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3ee100` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 68 | `0x3ee100` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 69 | `0x3ee100` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3ee100` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3ee100` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000138, 1)` | Type cast without changing bit representation |
| 72 | `0x3ee104` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x3ee104` | **CBRANCH** | `` | `(ram, 0x3ee0f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3ee108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 75 | `0x3ee108` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000103, 4), (unique, 0x100000ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3ee108` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3ee108` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3ee108` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3ee108` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3ee108` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3ee108` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3ee10c` | **CBRANCH** | `` | `(ram, 0x3ee0f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3ee110` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3ee110` | **COPY** | `(unique, 0x100000f7, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 85 | `0x3ee118` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 86 | `0x3ee118` | **CALLOTHER** | `(unique, 0x10000139, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 87 | `0x3ee118` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3ee118` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 89 | `0x3ee118` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 90 | `0x3ee118` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3ee118` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3ee118` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000139, 1)` | Type cast without changing bit representation |
| 93 | `0x3ee11c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 94 | `0x3ee11c` | **CBRANCH** | `` | `(ram, 0x3ee110, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3ee124` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 96 | `0x3ee124` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3ee124` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3ee124` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3ee124` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3ee124` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3ee124` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3ee128` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3ee128` | **COPY** | `(unique, 0x100000fb, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 104 | `0x3ee130` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 105 | `0x3ee130` | **CALLOTHER** | `(unique, 0x1000013a, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 106 | `0x3ee130` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3ee130` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 108 | `0x3ee130` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 109 | `0x3ee130` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3ee130` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3ee130` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000013a, 1)` | Type cast without changing bit representation |
| 112 | `0x3ee134` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 113 | `0x3ee134` | **CBRANCH** | `` | `(ram, 0x3ee128, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3ee138` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 115 | `0x3ee138` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000fb, 4), (unique, 0x100000f7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3ee138` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3ee138` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3ee138` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3ee138` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3ee138` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3ee138` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3ee13c` | **CBRANCH** | `` | `(ram, 0x3ee124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x3ee140` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3ee140` | **COPY** | `(unique, 0x100000f3, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 125 | `0x3ee144` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer addition |
| 126 | `0x3ee148` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 127 | `0x3ee148` | **CALLOTHER** | `(unique, 0x1000013b, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 128 | `0x3ee148` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3ee148` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 130 | `0x3ee148` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3ee148` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000117, 4), (unique, 0x1000011b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3ee148` | **COPY** | `(unique, 0x10000117, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 133 | `0x3ee148` | **COPY** | `(unique, 0x1000011b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 134 | `0x3ee148` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000013b, 1)` | Type cast without changing bit representation |
| 135 | `0x3ee14c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 136 | `0x3ee14c` | **CBRANCH** | `` | `(ram, 0x3ee140, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x3ee150` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000f3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 138 | `0x3ee150` | **CBRANCH** | `` | `(ram, 0x3ee184, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3ee154` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3ee154` | **COPY** | `(unique, 0x10000107, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 141 | `0x3ee15c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 142 | `0x3ee15c` | **CALLOTHER** | `(unique, 0x1000013c, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 143 | `0x3ee15c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3ee15c` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 145 | `0x3ee15c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 146 | `0x3ee15c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3ee15c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3ee15c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000013c, 1)` | Type cast without changing bit representation |
| 149 | `0x3ee160` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 150 | `0x3ee160` | **CBRANCH** | `` | `(ram, 0x3ee154, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3ee168` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 152 | `0x3ee168` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3ee168` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3ee168` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3ee168` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3ee168` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3ee168` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3ee16c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3ee16c` | **COPY** | `(unique, 0x1000010b, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 160 | `0x3ee174` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 161 | `0x3ee174` | **CALLOTHER** | `(unique, 0x1000013d, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 162 | `0x3ee174` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 163 | `0x3ee174` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 164 | `0x3ee174` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 165 | `0x3ee174` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3ee174` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3ee174` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000013d, 1)` | Type cast without changing bit representation |
| 168 | `0x3ee178` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 169 | `0x3ee178` | **CBRANCH** | `` | `(ram, 0x3ee16c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 170 | `0x3ee17c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 171 | `0x3ee17c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000010b, 4), (unique, 0x10000107, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3ee17c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3ee17c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3ee17c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3ee17c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3ee17c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3ee17c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3ee180` | **CBRANCH** | `` | `(ram, 0x3ee168, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3ee184` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3ee184` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3ee184` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3ee184` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3ee184` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3ee184` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3ee18c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 186 | `0x3ee18c` | **CALLOTHER** | `(unique, 0x1000013e, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 187 | `0x3ee18c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 188 | `0x3ee18c` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 189 | `0x3ee18c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 190 | `0x3ee18c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3ee18c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3ee18c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000013e, 1)` | Type cast without changing bit representation |
| 193 | `0x3ee190` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 194 | `0x3ee190` | **CBRANCH** | `` | `(ram, 0x3ee184, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 195 | `0x3ee194` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3ee19c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 197 | `0x3ee19c` | **CALLOTHER** | `(unique, 0x1000013f, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 198 | `0x3ee19c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 199 | `0x3ee19c` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 200 | `0x3ee19c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 201 | `0x3ee19c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3ee19c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3ee19c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000013f, 1)` | Type cast without changing bit representation |
| 204 | `0x3ee1a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 205 | `0x3ee1a0` | **CBRANCH** | `` | `(ram, 0x3ee194, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3ee1a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 207 | `0x3ee1ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (ram, 0x9b4614, 4)` | Unsigned integer less-than (<) |
| 208 | `0x3ee1b0` | **CBRANCH** | `` | `(ram, 0x3ee1c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 209 | `0x3ee1b8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 210 | `0x3ee1b8` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x3ee1bc` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3ee1bc` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x3ee1bc` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3ee1bc` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3ee1bc` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3ee1bc` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3ee1c0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 218 | `0x3ee1c0` | **CALLOTHER** | `(unique, 0x10000140, 1)` | `(const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 219 | `0x3ee1c0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 220 | `0x3ee1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4)` | Store value to memory address |
| 221 | `0x3ee1c0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 222 | `0x3ee1c0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3ee1c0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3ee1c0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3ee1c0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3ee1c0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3ee1c0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3ee1c0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3ee1c0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3ee1c0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3ee1c0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3ee1c0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3ee1c0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3ee1c0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3ee1c0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000140, 1)` | Type cast without changing bit representation |
| 236 | `0x3ee1c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 237 | `0x3ee1c4` | **CBRANCH** | `` | `(ram, 0x3ee1bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 238 | `0x3ee1c8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3ee1c8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3ee1c8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3ee1c8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3ee1c8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3ee1c8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3ee1cc` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer subtraction |
| 245 | `0x3ee1cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 246 | `0x3ee1d0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 247 | `0x3ee1d0` | **CALLOTHER** | `(unique, 0x10000141, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 248 | `0x3ee1d0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 249 | `0x3ee1d0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 250 | `0x3ee1d0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3ee1d0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x1000010f, 4), (unique, 0x10000113, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3ee1d0` | **COPY** | `(unique, 0x1000010f, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 253 | `0x3ee1d0` | **COPY** | `(unique, 0x10000113, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 254 | `0x3ee1d0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000141, 1)` | Type cast without changing bit representation |
| 255 | `0x3ee1d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 256 | `0x3ee1d4` | **CBRANCH** | `` | `(ram, 0x3ee1c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 257 | `0x3ee1d8` | **CBRANCH** | `` | `(ram, 0x3ee1ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x3ee1dc` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3ee1e4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 260 | `0x3ee1e4` | **CALLOTHER** | `(unique, 0x10000142, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 261 | `0x3ee1e4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 262 | `0x3ee1e4` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 263 | `0x3ee1e4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 264 | `0x3ee1e4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3ee1e4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3ee1e4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000142, 1)` | Type cast without changing bit representation |
| 267 | `0x3ee1e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 268 | `0x3ee1e8` | **CBRANCH** | `` | `(ram, 0x3ee1dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 269 | `0x3ee1ec` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x3ee1f8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 271 | `0x3ee1f8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3ee1f8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3ee1f8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3ee1f8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3ee1f8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3ee1f8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3ee1fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 278 | `0x3ee1fc` | **CBRANCH** | `` | `(ram, 0x3ee214, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 279 | `0x3ee200` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x3ee200` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 281 | `0x3ee200` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3ee204` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x55, 1)` | Integer equality comparison (==) |
| 283 | `0x3ee208` | **CBRANCH** | `` | `(ram, 0x3ee200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x3ee210` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a0, 8)` | Direct function call |
| 285 | `0x3ee210` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3ee210` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3ee210` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3ee210` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3ee210` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3ee210` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3ee214` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 292 | `0x3ee214` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 293 | `0x3ee214` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3ee214` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3ee214` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3ee214` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3ee214` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3ee214` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3ee214` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x3ee214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000093, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3ee218` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 302 | `0x3ee220` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 303 | `0x3ee220` | **CBRANCH** | `` | `(ram, 0x3ee0c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 304 | `0x3ee224` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x3ee224` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x3ee224` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x3ee224` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3ee224` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3ee224` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3ee23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 311 | `0x3ee23c` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 312 | `0x3ee23c` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 313 | `0x3ee23c` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 314 | `0x3ee23c` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 315 | `0x3ee23c` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 316 | `0x3ee23c` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (unique, 0x22800, 8) | ? | — | 278 | 1392 | 1114 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 105 | 1419 | 1314 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 466 | 1420 | 954 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 135 | 1421 | 1286 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 446 | 1422 | 976 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 165 | 1423 | 1258 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 185 | 1424 | 1239 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 426 | 1425 | 999 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 218 | 1426 | 1208 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 239 | 1427 | 1188 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 280 | 1428 | 1148 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 302 | 1429 | 1127 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 325 | 1430 | 1105 |
| RVar5 | (unique, 0x7a800, 4) | ? | — | 291 | 1413 | 1122 |
| RVar5 | (unique, 0x100000f3, 4) | ? | — | 171 | 1405 | 1234 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 98 | 248 | 150 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 109 | 662 | 553 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 102 | 662 | 560 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 107 | 662 | 555 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 470 | 657 | 187 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 463 | 657 | 194 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 468 | 657 | 189 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 139 | 660 | 521 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 132 | 660 | 528 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 137 | 660 | 523 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 450 | 652 | 202 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 443 | 652 | 209 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 448 | 652 | 204 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 169 | 655 | 486 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 162 | 655 | 493 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 167 | 655 | 488 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 189 | 650 | 461 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 182 | 650 | 468 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 187 | 650 | 463 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 430 | 643 | 213 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 423 | 643 | 220 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 428 | 643 | 215 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 222 | 649 | 427 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 215 | 649 | 434 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 220 | 649 | 429 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 243 | 647 | 404 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 236 | 647 | 411 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 241 | 647 | 406 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 284 | 639 | 355 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 277 | 639 | 362 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 282 | 639 | 357 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 306 | 642 | 336 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 299 | 642 | 343 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 304 | 642 | 338 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 329 | 634 | 305 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 322 | 634 | 312 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 327 | 634 | 307 |
| __s | (register, 0x40a0, 8) | ? | — | 339 | 1037 | 698 |
| __s | (register, 0x40a0, 8) | ? | — | 86 | 1037 | 951 |
| __s | (register, 0x40a0, 8) | ? | — | 339 | 1037 | 698 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 362 | 1042 | 680 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 362 | 1402 | 1040 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 64 | 1042 | 978 |
| AVar6 | (unique, 0x100000f7, 4) | ? | — | 1075 | 1406 | 331 |
| AVar6 | (unique, 0x100000fb, 4) | ? | — | 1075 | 1407 | 332 |
| AVar6 | (unique, 0x100000ff, 4) | ? | — | 1068 | 1408 | 340 |
| AVar6 | (unique, 0x10000103, 4) | ? | — | 1068 | 1409 | 341 |
| AVar6 | (unique, 0x10000107, 4) | ? | — | 1081 | 1410 | 329 |
| AVar6 | (unique, 0x1000010b, 4) | ? | — | 1081 | 1411 | 330 |
| AVar6 | (register, 0x4040, 4) | ? | — | 117 | 1068 | 951 |
| AVar6 | (register, 0x4040, 4) | ? | — | 147 | 1075 | 928 |
| AVar6 | (register, 0x4040, 4) | ? | — | 197 | 1081 | 884 |
| Context | (register, 0x4000, 8) | ? | — | 1388 | 1393 | 5 |
| paVar7 | (register, 0x4040, 8) | ? | — | 76 | 1402 | 1326 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Context | ALCcontext * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee0e8 | INT_NOTEQUAL@0x3ee0ec |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee100 | INT_NOTEQUAL@0x3ee104 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee118 | INT_NOTEQUAL@0x3ee11c |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee130 | INT_NOTEQUAL@0x3ee134 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee148 | INT_NOTEQUAL@0x3ee14c |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee15c | INT_NOTEQUAL@0x3ee160 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee174 | INT_NOTEQUAL@0x3ee178 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee18c | INT_NOTEQUAL@0x3ee190 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee19c | INT_NOTEQUAL@0x3ee1a0 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee1c0 | INT_NOTEQUAL@0x3ee1c4 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee1d0 | INT_NOTEQUAL@0x3ee1d4 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee1e4 | INT_NOTEQUAL@0x3ee1e8 |
| __s | (register, 0x40a0, 8) | 0x3ee200 | PTRADD@0x3ee200 |
| lVar8 | (register, 0x40a8, 8) | 0x3ee0c4 | PTRADD@0x3ee0cc, PTRADD@0x3ee0d0, INT_ADD@0x3ee218 |
| AVar6 | (register, 0x4040, 4) | 0x3ee108 | INT_EQUAL@0x3ee108 |
| AVar6 | (register, 0x4040, 4) | 0x3ee138 | INT_EQUAL@0x3ee138 |
| AVar6 | (register, 0x4040, 4) | 0x3ee17c | INT_EQUAL@0x3ee17c |

### SSA Def-Use Graph

Nodes: 69 | Edges: 151

## Decompiler AST

Nodes: 689 | Edges: 688

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ee07c | — |
| block_1 | BlockNode | B1 | 0x3ee0a8 | — |
| block_2 | BlockNode | B2 | 0x3ee0c4 | — |
| block_3 | BlockNode | B3 | 0x3ee0e4 | — |
| block_4 | BlockNode | B4 | 0x3ee0e8 | — |
| block_5 | BlockNode | B5 | 0x3ee0e8 | — |
| block_6 | BlockNode | B6 | 0x3ee108 | — |
| block_7 | BlockNode | B7 | 0x3ee0f4 | — |
| block_8 | BlockNode | B8 | 0x3ee0f8 | — |
| block_9 | BlockNode | B9 | 0x3ee100 | — |
| block_10 | BlockNode | B10 | 0x3ee100 | — |
| block_11 | BlockNode | B11 | 0x3ee110 | — |
| block_12 | BlockNode | B12 | 0x3ee118 | — |
| block_13 | BlockNode | B13 | 0x3ee118 | — |
| block_14 | BlockNode | B14 | 0x3ee138 | — |
| block_15 | BlockNode | B15 | 0x3ee124 | — |
| block_16 | BlockNode | B16 | 0x3ee128 | — |
| block_17 | BlockNode | B17 | 0x3ee130 | — |
| block_18 | BlockNode | B18 | 0x3ee130 | — |
| block_19 | BlockNode | B19 | 0x3ee140 | — |
| block_20 | BlockNode | B20 | 0x3ee148 | — |
| block_21 | BlockNode | B21 | 0x3ee148 | — |
| block_22 | BlockNode | B22 | 0x3ee150 | — |
| block_23 | BlockNode | B23 | 0x3ee154 | — |
| block_24 | BlockNode | B24 | 0x3ee15c | — |
| block_25 | BlockNode | B25 | 0x3ee15c | — |
| block_26 | BlockNode | B26 | 0x3ee17c | — |
| block_27 | BlockNode | B27 | 0x3ee168 | — |
| block_28 | BlockNode | B28 | 0x3ee16c | — |
| block_29 | BlockNode | B29 | 0x3ee174 | — |
| block_30 | BlockNode | B30 | 0x3ee174 | — |
| block_31 | BlockNode | B31 | 0x3ee184 | — |
| block_32 | BlockNode | B32 | 0x3ee18c | — |
| block_33 | BlockNode | B33 | 0x3ee18c | — |
| block_34 | BlockNode | B34 | 0x3ee194 | — |
| block_35 | BlockNode | B35 | 0x3ee19c | — |
| block_36 | BlockNode | B36 | 0x3ee19c | — |
| block_37 | BlockNode | B37 | 0x3ee1a4 | — |
| block_38 | BlockNode | B38 | 0x3ee1b4 | — |
| block_39 | BlockNode | B39 | 0x3ee1bc | — |
| block_40 | BlockNode | B40 | 0x3ee1c0 | — |
| block_41 | BlockNode | B41 | 0x3ee1c0 | — |
| block_42 | BlockNode | B42 | 0x3ee1c8 | — |
| block_43 | BlockNode | B43 | 0x3ee1d0 | — |
| block_44 | BlockNode | B44 | 0x3ee1d0 | — |
| block_45 | BlockNode | B45 | 0x3ee1d8 | — |
| block_46 | BlockNode | B46 | 0x3ee1dc | — |
| block_47 | BlockNode | B47 | 0x3ee1e4 | — |
| block_48 | BlockNode | B48 | 0x3ee1e4 | — |
| block_49 | BlockNode | B49 | 0x3ee1ec | — |
| block_50 | BlockNode | B50 | 0x3ee200 | — |
| block_51 | BlockNode | B51 | 0x3ee20c | — |
| block_52 | BlockNode | B52 | 0x3ee214 | — |
| block_53 | BlockNode | B53 | 0x3ee224 | — |
| stmt_0 | StmtNode | load | 0x3ee09c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ee09c | 1 |
| expr_3 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ee09c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ee0a4 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3ee0a4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3ee224, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ee0b0 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3ee0c4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ee0c4 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ee0c4 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ee0c4 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ee0c4 | 10 |
| expr_21 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ee0c4 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ee0c4 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ee0c4 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ee0c4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ee0c4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000083, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3ee0cc | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ee0cc | 17 |
| expr_35 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_36 | StmtNode | assignment | 0x3ee0cc | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cb, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3ee0d0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ee0d0 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x59, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ee0d0 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x59, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ee0d0 | 22 |
| expr_45 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x59, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ee0d0 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x59, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ee0d0 | 24 |
| expr_49 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ee0d0 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x59, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ee0d0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000db, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x3ee0d0 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000db, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ee0d4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0xf0, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3ee0d4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ee0d4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000011f, 8) (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3ee0d8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000127, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ee0d8 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x10000127, 8) | — | — |
| stmt_66 | StmtNode | call | 0x3ee0dc | 33 |
| expr_67 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ee0dc | 34 |
| expr_69 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x60, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ee0dc | 35 |
| expr_71 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x60, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ee0dc | 36 |
| expr_73 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x60, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ee0dc | 37 |
| expr_75 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x60, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ee0dc | 38 |
| expr_77 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x60, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ee0dc | 39 |
| expr_79 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x60, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ee0e0 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x210c, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3ee0e0 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ee0e0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000012f, 8) (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ee0e4 | 43 |
| expr_87 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ee0e4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ff, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ee0e8 | 45 |
| expr_91 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | call | 0x3ee0e8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000137, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x3ee0e8 | 47 |
| expr_95 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ee0e8 | 48 |
| expr_97 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | call | 0x3ee0e8 | 49 |
| expr_99 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ee0e8 | 50 |
| expr_101 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ee0e8 | 51 |
| expr_103 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ee0e8 | 52 |
| expr_105 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000137, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ee0ec | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x3ee0ec | 54 |
| expr_109 | ExprNode | None (ram, 0x3ee0e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | call | 0x3ee0f4 | 55 |
| expr_111 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ee0f4 | 56 |
| expr_113 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x1c5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ee0f4 | 57 |
| expr_115 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x1c5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ee0f4 | 58 |
| expr_117 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x1c5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ee0f4 | 59 |
| expr_119 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x1c5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ee0f4 | 60 |
| expr_121 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x1c5, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ee0f4 | 61 |
| expr_123 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x1c5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ee0f8 | 62 |
| expr_125 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ee0f8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000103, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ee100 | 64 |
| expr_129 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | call | 0x3ee100 | 65 |
| expr_131 | ExprNode | (unique, 0x10000138, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x3ee100 | 66 |
| expr_133 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ee100 | 67 |
| expr_135 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | call | 0x3ee100 | 68 |
| expr_137 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ee100 | 69 |
| expr_139 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ee100 | 70 |
| expr_141 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ee100 | 71 |
| expr_143 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000138, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ee104 | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x3ee104 | 73 |
| expr_147 | ExprNode | None (ram, 0x3ee0f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ee108 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ee108 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 4) (unique, 0x10000103, 4), (unique, 0x100000ff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ee108 | 76 |
| expr_153 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ee108 | 77 |
| expr_155 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ee108 | 78 |
| expr_157 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ee108 | 79 |
| expr_159 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ee108 | 80 |
| expr_161 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ee108 | 81 |
| expr_163 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x3ee10c | 82 |
| expr_165 | ExprNode | None (ram, 0x3ee0f4, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ee110 | 83 |
| expr_167 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ee110 | 84 |
| expr_169 | ExprNode | (unique, 0x100000f7, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ee118 | 85 |
| expr_171 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | call | 0x3ee118 | 86 |
| expr_173 | ExprNode | (unique, 0x10000139, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x3ee118 | 87 |
| expr_175 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ee118 | 88 |
| expr_177 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | call | 0x3ee118 | 89 |
| expr_179 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ee118 | 90 |
| expr_181 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ee118 | 91 |
| expr_183 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ee118 | 92 |
| expr_185 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000139, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ee11c | 93 |
| expr_187 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x3ee11c | 94 |
| expr_189 | ExprNode | None (ram, 0x3ee110, 1), (unique, 0x31300, 1) | — | — |
| stmt_190 | StmtNode | call | 0x3ee124 | 95 |
| expr_191 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ee124 | 96 |
| expr_193 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x1b1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ee124 | 97 |
| expr_195 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x1b1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ee124 | 98 |
| expr_197 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x1b1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ee124 | 99 |
| expr_199 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x1b1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ee124 | 100 |
| expr_201 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x1b1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ee124 | 101 |
| expr_203 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x1b1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ee128 | 102 |
| expr_205 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ee128 | 103 |
| expr_207 | ExprNode | (unique, 0x100000fb, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ee130 | 104 |
| expr_209 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | call | 0x3ee130 | 105 |
| expr_211 | ExprNode | (unique, 0x1000013a, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x3ee130 | 106 |
| expr_213 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ee130 | 107 |
| expr_215 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | call | 0x3ee130 | 108 |
| expr_217 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ee130 | 109 |
| expr_219 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ee130 | 110 |
| expr_221 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ee130 | 111 |
| expr_223 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000013a, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ee134 | 112 |
| expr_225 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x3ee134 | 113 |
| expr_227 | ExprNode | None (ram, 0x3ee128, 1), (unique, 0x31300, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ee138 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ee138 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 4) (unique, 0x100000fb, 4), (unique, 0x100000f7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ee138 | 116 |
| expr_233 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ee138 | 117 |
| expr_235 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ee138 | 118 |
| expr_237 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ee138 | 119 |
| expr_239 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ee138 | 120 |
| expr_241 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ee138 | 121 |
| expr_243 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x3ee13c | 122 |
| expr_245 | ExprNode | None (ram, 0x3ee124, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ee140 | 123 |
| expr_247 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ee140 | 124 |
| expr_249 | ExprNode | (unique, 0x100000f3, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ee144 | 125 |
| expr_251 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b4600, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ee148 | 126 |
| expr_253 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_254 | StmtNode | call | 0x3ee148 | 127 |
| expr_255 | ExprNode | (unique, 0x1000013b, 1) (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x3ee148 | 128 |
| expr_257 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_258 | StmtNode | call | 0x3ee148 | 129 |
| expr_259 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ee148 | 130 |
| expr_261 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ee148 | 131 |
| expr_263 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x10000117, 4), (unique, 0x1000011b, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ee148 | 132 |
| expr_265 | ExprNode | (unique, 0x10000117, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ee148 | 133 |
| expr_267 | ExprNode | (unique, 0x1000011b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ee148 | 134 |
| expr_269 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000013b, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ee14c | 135 |
| expr_271 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x3ee14c | 136 |
| expr_273 | ExprNode | None (ram, 0x3ee140, 1), (unique, 0x31300, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ee150 | 137 |
| expr_275 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000f3, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x3ee150 | 138 |
| expr_277 | ExprNode | None (ram, 0x3ee184, 1), (unique, 0x31300, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ee154 | 139 |
| expr_279 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ee154 | 140 |
| expr_281 | ExprNode | (unique, 0x10000107, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ee15c | 141 |
| expr_283 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_284 | StmtNode | call | 0x3ee15c | 142 |
| expr_285 | ExprNode | (unique, 0x1000013c, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x3ee15c | 143 |
| expr_287 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ee15c | 144 |
| expr_289 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | call | 0x3ee15c | 145 |
| expr_291 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ee15c | 146 |
| expr_293 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ee15c | 147 |
| expr_295 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ee15c | 148 |
| expr_297 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000013c, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ee160 | 149 |
| expr_299 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x3ee160 | 150 |
| expr_301 | ExprNode | None (ram, 0x3ee154, 1), (unique, 0x31300, 1) | — | — |
| stmt_302 | StmtNode | call | 0x3ee168 | 151 |
| expr_303 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ee168 | 152 |
| expr_305 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x19d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ee168 | 153 |
| expr_307 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x19d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ee168 | 154 |
| expr_309 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x19d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ee168 | 155 |
| expr_311 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x19d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ee168 | 156 |
| expr_313 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x19d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ee168 | 157 |
| expr_315 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x19d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ee16c | 158 |
| expr_317 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ee16c | 159 |
| expr_319 | ExprNode | (unique, 0x1000010b, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ee174 | 160 |
| expr_321 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_322 | StmtNode | call | 0x3ee174 | 161 |
| expr_323 | ExprNode | (unique, 0x1000013d, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x3ee174 | 162 |
| expr_325 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ee174 | 163 |
| expr_327 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | call | 0x3ee174 | 164 |
| expr_329 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ee174 | 165 |
| expr_331 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ee174 | 166 |
| expr_333 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ee174 | 167 |
| expr_335 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000013d, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ee178 | 168 |
| expr_337 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x3ee178 | 169 |
| expr_339 | ExprNode | None (ram, 0x3ee16c, 1), (unique, 0x31300, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ee17c | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ee17c | 171 |
| expr_343 | ExprNode | (register, 0x4040, 4) (unique, 0x1000010b, 4), (unique, 0x10000107, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ee17c | 172 |
| expr_345 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ee17c | 173 |
| expr_347 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ee17c | 174 |
| expr_349 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ee17c | 175 |
| expr_351 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3ee17c | 176 |
| expr_353 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ee17c | 177 |
| expr_355 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x3ee180 | 178 |
| expr_357 | ExprNode | None (ram, 0x3ee168, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ee184 | 179 |
| expr_359 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ee184 | 180 |
| expr_361 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ee184 | 181 |
| expr_363 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ee184 | 182 |
| expr_365 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ee184 | 183 |
| expr_367 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ee184 | 184 |
| expr_369 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ee18c | 185 |
| expr_371 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_372 | StmtNode | call | 0x3ee18c | 186 |
| expr_373 | ExprNode | (unique, 0x1000013e, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_374 | StmtNode | branch | 0x3ee18c | 187 |
| expr_375 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ee18c | 188 |
| expr_377 | ExprNode | (ram, 0x9b4608, 4) (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | call | 0x3ee18c | 189 |
| expr_379 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ee18c | 190 |
| expr_381 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ee18c | 191 |
| expr_383 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3ee18c | 192 |
| expr_385 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000013e, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x3ee190 | 193 |
| expr_387 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x3ee190 | 194 |
| expr_389 | ExprNode | None (ram, 0x3ee184, 1), (unique, 0x31300, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3ee194 | 195 |
| expr_391 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3ee19c | 196 |
| expr_393 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_394 | StmtNode | call | 0x3ee19c | 197 |
| expr_395 | ExprNode | (unique, 0x1000013f, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x3ee19c | 198 |
| expr_397 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3ee19c | 199 |
| expr_399 | ExprNode | (ram, 0x9b460c, 4) (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | call | 0x3ee19c | 200 |
| expr_401 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3ee19c | 201 |
| expr_403 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ee19c | 202 |
| expr_405 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ee19c | 203 |
| expr_407 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000013f, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x3ee1a0 | 204 |
| expr_409 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x3ee1a0 | 205 |
| expr_411 | ExprNode | None (ram, 0x3ee194, 1), (unique, 0x31300, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x3ee1a8 | 206 |
| expr_413 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3ee1ac | 207 |
| expr_415 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x3ee1b0 | 208 |
| expr_417 | ExprNode | None (ram, 0x3ee1c8, 1), (register, 0x105, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x3ee1b8 | 209 |
| expr_419 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3ee1b8 | 210 |
| expr_421 | ExprNode | (unique, 0x22800, 8) (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3ee1bc | 211 |
| expr_423 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3ee1bc | 212 |
| expr_425 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3ee1bc | 213 |
| expr_427 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3ee1bc | 214 |
| expr_429 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3ee1bc | 215 |
| expr_431 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3ee1bc | 216 |
| expr_433 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3ee1c0 | 217 |
| expr_435 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_436 | StmtNode | call | 0x3ee1c0 | 218 |
| expr_437 | ExprNode | (unique, 0x10000140, 1) (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | — | — |
| stmt_438 | StmtNode | branch | 0x3ee1c0 | 219 |
| expr_439 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_440 | StmtNode | store | 0x3ee1c0 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | call | 0x3ee1c0 | 221 |
| expr_443 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3ee1c0 | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ee09c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3ee09c | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x3ee09c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8), (const, 0x8, 8) | inferred |
| 3 | 0x3ee0a4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 4 | 0x3ee0a4 | if ((unique, 0x2400, 1)) goto (ram, 0x3ee224, 1) |  | (ram, 0x3ee224, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x3ee0b0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x3ee0c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 7 | 0x3ee0c4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x3ee0c4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 9 | 0x3ee0c4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 10 | 0x3ee0c4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 11 | 0x3ee0c4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 12 | 0x3ee0c4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 13 | 0x3ee0c4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 14 | 0x3ee0c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 15 | 0x3ee0c4 | (unique, 0x10000083, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3ee0cc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x3ee0cc | (unique, 0x100000cb, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100000cb, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 18 | 0x3ee0cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cb, 8), (const, 0x8, 8) | inferred |
| 19 | 0x3ee0d0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x3ee0d0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x59, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x59, 4) | inferred |
| 21 | 0x3ee0d0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x59, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x59, 4) | inferred |
| 22 | 0x3ee0d0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x59, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x59, 4) | inferred |
| 23 | 0x3ee0d0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x59, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x59, 4) | inferred |
| 24 | 0x3ee0d0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x59, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x59, 4) | inferred |
| 25 | 0x3ee0d0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x59, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x59, 4) | inferred |
| 26 | 0x3ee0d0 | (unique, 0x100000db, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100000db, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 27 | 0x3ee0d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000db, 8), (const, 0x8, 8) | inferred |
| 28 | 0x3ee0d4 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0xf0, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0xf0, 8), (const, 0x1, 8) | inferred |
| 29 | 0x3ee0d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 30 | 0x3ee0d4 | (unique, 0x1000011f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000011f, 8) | (unique, 0xc200, 8) | inferred |
| 31 | 0x3ee0d8 | (unique, 0x10000127, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000127, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 32 | 0x3ee0d8 | (register, 0x4040, 8) = cast((unique, 0x10000127, 8)) | (register, 0x4040, 8) | (unique, 0x10000127, 8) | inferred |
| 33 | 0x3ee0dc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 34 | 0x3ee0dc | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x60, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x60, 4) | inferred |
| 35 | 0x3ee0dc | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x60, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x60, 4) | inferred |
| 36 | 0x3ee0dc | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x60, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x60, 4) | inferred |
| 37 | 0x3ee0dc | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x60, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x60, 4) | inferred |
| 38 | 0x3ee0dc | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x60, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x60, 4) | inferred |
| 39 | 0x3ee0dc | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x60, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x60, 4) | inferred |
| 40 | 0x3ee0e0 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x210c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x210c, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3ee0e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 42 | 0x3ee0e0 | (unique, 0x1000012f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000012f, 8) | (unique, 0xc000, 8) | inferred |
| 43 | 0x3ee0e4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 44 | 0x3ee0e4 | (unique, 0x100000ff, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100000ff, 4) | (ram, 0x9b460c, 4) | inferred |
| 45 | 0x3ee0e8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 46 | 0x3ee0e8 | (unique, 0x10000137, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000137, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 47 | 0x3ee0e8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 48 | 0x3ee0e8 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 49 | 0x3ee0e8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 50 | 0x3ee0e8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 51 | 0x3ee0e8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 52 | 0x3ee0e8 | (unique, 0x72200, 1) = cast((unique, 0x10000137, 1)) | (unique, 0x72200, 1) | (unique, 0x10000137, 1) | inferred |
| 53 | 0x3ee0ec | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 54 | 0x3ee0ec | if ((unique, 0x31300, 1)) goto (ram, 0x3ee0e4, 1) |  | (ram, 0x3ee0e4, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x3ee0f4 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 56 | 0x3ee0f4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1c5, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1c5, 4) | inferred |
| 57 | 0x3ee0f4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1c5, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1c5, 4) | inferred |
| 58 | 0x3ee0f4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1c5, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1c5, 4) | inferred |
| 59 | 0x3ee0f4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1c5, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1c5, 4) | inferred |
| 60 | 0x3ee0f4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1c5, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1c5, 4) | inferred |
| 61 | 0x3ee0f4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1c5, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1c5, 4) | inferred |
| 62 | 0x3ee0f8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 63 | 0x3ee0f8 | (unique, 0x10000103, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x10000103, 4) | (ram, 0x9b460c, 4) | inferred |
| 64 | 0x3ee100 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 65 | 0x3ee100 | (unique, 0x10000138, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000138, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 66 | 0x3ee100 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 67 | 0x3ee100 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 68 | 0x3ee100 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 69 | 0x3ee100 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 70 | 0x3ee100 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 71 | 0x3ee100 | (unique, 0x72200, 1) = cast((unique, 0x10000138, 1)) | (unique, 0x72200, 1) | (unique, 0x10000138, 1) | inferred |
| 72 | 0x3ee104 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 73 | 0x3ee104 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee0f8, 1) |  | (ram, 0x3ee0f8, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x3ee108 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 75 | 0x3ee108 | (register, 0x4040, 4) = phi((unique, 0x10000103, 4), (unique, 0x100000ff, 4)) | (register, 0x4040, 4) | (unique, 0x10000103, 4), (unique, 0x100000ff, 4) | inferred |
| 76 | 0x3ee108 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 77 | 0x3ee108 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 78 | 0x3ee108 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 79 | 0x3ee108 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 80 | 0x3ee108 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 81 | 0x3ee108 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 82 | 0x3ee10c | if ((register, 0x108, 1)) goto (ram, 0x3ee0f4, 1) |  | (ram, 0x3ee0f4, 1), (register, 0x108, 1) | inferred |
| 83 | 0x3ee110 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 84 | 0x3ee110 | (unique, 0x100000f7, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100000f7, 4) | (ram, 0x9b4608, 4) | inferred |
| 85 | 0x3ee118 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 86 | 0x3ee118 | (unique, 0x10000139, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000139, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 87 | 0x3ee118 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 88 | 0x3ee118 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 89 | 0x3ee118 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 90 | 0x3ee118 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 91 | 0x3ee118 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 92 | 0x3ee118 | (unique, 0x72200, 1) = cast((unique, 0x10000139, 1)) | (unique, 0x72200, 1) | (unique, 0x10000139, 1) | inferred |
| 93 | 0x3ee11c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 94 | 0x3ee11c | if ((unique, 0x31300, 1)) goto (ram, 0x3ee110, 1) |  | (ram, 0x3ee110, 1), (unique, 0x31300, 1) | inferred |
| 95 | 0x3ee124 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 96 | 0x3ee124 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1b1, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1b1, 4) | inferred |
| 97 | 0x3ee124 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1b1, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1b1, 4) | inferred |
| 98 | 0x3ee124 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1b1, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1b1, 4) | inferred |
| 99 | 0x3ee124 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1b1, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1b1, 4) | inferred |
| 100 | 0x3ee124 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1b1, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1b1, 4) | inferred |
| 101 | 0x3ee124 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1b1, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1b1, 4) | inferred |
| 102 | 0x3ee128 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 103 | 0x3ee128 | (unique, 0x100000fb, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100000fb, 4) | (ram, 0x9b4608, 4) | inferred |
| 104 | 0x3ee130 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 105 | 0x3ee130 | (unique, 0x1000013a, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x1000013a, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 106 | 0x3ee130 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 107 | 0x3ee130 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 108 | 0x3ee130 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 109 | 0x3ee130 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 110 | 0x3ee130 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 111 | 0x3ee130 | (unique, 0x72200, 1) = cast((unique, 0x1000013a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000013a, 1) | inferred |
| 112 | 0x3ee134 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 113 | 0x3ee134 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee128, 1) |  | (ram, 0x3ee128, 1), (unique, 0x31300, 1) | inferred |
| 114 | 0x3ee138 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 115 | 0x3ee138 | (register, 0x4040, 4) = phi((unique, 0x100000fb, 4), (unique, 0x100000f7, 4)) | (register, 0x4040, 4) | (unique, 0x100000fb, 4), (unique, 0x100000f7, 4) | inferred |
| 116 | 0x3ee138 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 117 | 0x3ee138 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 118 | 0x3ee138 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 119 | 0x3ee138 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 120 | 0x3ee138 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 121 | 0x3ee138 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 122 | 0x3ee13c | if ((register, 0x108, 1)) goto (ram, 0x3ee124, 1) |  | (ram, 0x3ee124, 1), (register, 0x108, 1) | inferred |
| 123 | 0x3ee140 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 124 | 0x3ee140 | (unique, 0x100000f3, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100000f3, 4) | (ram, 0x9b4600, 4) | inferred |
| 125 | 0x3ee144 | (unique, 0x22f00, 4) = (ram, 0x9b4600, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 126 | 0x3ee148 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 127 | 0x3ee148 | (unique, 0x1000013b, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x1000013b, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 128 | 0x3ee148 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 129 | 0x3ee148 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 130 | 0x3ee148 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 131 | 0x3ee148 | (ram, 0x9b4600, 4) = phi((unique, 0x10000117, 4), (unique, 0x1000011b, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000117, 4), (unique, 0x1000011b, 4) | inferred |
| 132 | 0x3ee148 | (unique, 0x10000117, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x10000117, 4) | (ram, 0x9b4600, 4) | inferred |
| 133 | 0x3ee148 | (unique, 0x1000011b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000011b, 4) | (unique, 0x22f00, 4) | inferred |
| 134 | 0x3ee148 | (unique, 0x72200, 1) = cast((unique, 0x1000013b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000013b, 1) | inferred |
| 135 | 0x3ee14c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 136 | 0x3ee14c | if ((unique, 0x31300, 1)) goto (ram, 0x3ee140, 1) |  | (ram, 0x3ee140, 1), (unique, 0x31300, 1) | inferred |
| 137 | 0x3ee150 | (unique, 0x31300, 1) = int_equal((unique, 0x100000f3, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100000f3, 4), (const, 0x0, 4) | inferred |
| 138 | 0x3ee150 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee184, 1) |  | (ram, 0x3ee184, 1), (unique, 0x31300, 1) | inferred |
| 139 | 0x3ee154 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 140 | 0x3ee154 | (unique, 0x10000107, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x10000107, 4) | (ram, 0x9b4610, 4) | inferred |
| 141 | 0x3ee15c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 142 | 0x3ee15c | (unique, 0x1000013c, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x1000013c, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 143 | 0x3ee15c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 144 | 0x3ee15c | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 145 | 0x3ee15c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 146 | 0x3ee15c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 147 | 0x3ee15c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 148 | 0x3ee15c | (unique, 0x72200, 1) = cast((unique, 0x1000013c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000013c, 1) | inferred |
| 149 | 0x3ee160 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 150 | 0x3ee160 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee154, 1) |  | (ram, 0x3ee154, 1), (unique, 0x31300, 1) | inferred |
| 151 | 0x3ee168 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 152 | 0x3ee168 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x19d, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x19d, 4) | inferred |
| 153 | 0x3ee168 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x19d, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x19d, 4) | inferred |
| 154 | 0x3ee168 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x19d, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x19d, 4) | inferred |
| 155 | 0x3ee168 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x19d, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x19d, 4) | inferred |
| 156 | 0x3ee168 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x19d, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x19d, 4) | inferred |
| 157 | 0x3ee168 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x19d, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x19d, 4) | inferred |
| 158 | 0x3ee16c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 159 | 0x3ee16c | (unique, 0x1000010b, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x1000010b, 4) | (ram, 0x9b4610, 4) | inferred |
| 160 | 0x3ee174 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 161 | 0x3ee174 | (unique, 0x1000013d, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x1000013d, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 162 | 0x3ee174 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 163 | 0x3ee174 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 164 | 0x3ee174 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 165 | 0x3ee174 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 166 | 0x3ee174 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 167 | 0x3ee174 | (unique, 0x72200, 1) = cast((unique, 0x1000013d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000013d, 1) | inferred |
| 168 | 0x3ee178 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 169 | 0x3ee178 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee16c, 1) |  | (ram, 0x3ee16c, 1), (unique, 0x31300, 1) | inferred |
| 170 | 0x3ee17c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 171 | 0x3ee17c | (register, 0x4040, 4) = phi((unique, 0x1000010b, 4), (unique, 0x10000107, 4)) | (register, 0x4040, 4) | (unique, 0x1000010b, 4), (unique, 0x10000107, 4) | inferred |
| 172 | 0x3ee17c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 173 | 0x3ee17c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 174 | 0x3ee17c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 175 | 0x3ee17c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 176 | 0x3ee17c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 177 | 0x3ee17c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 178 | 0x3ee180 | if ((register, 0x108, 1)) goto (ram, 0x3ee168, 1) |  | (ram, 0x3ee168, 1), (register, 0x108, 1) | inferred |
| 179 | 0x3ee184 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 180 | 0x3ee184 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 181 | 0x3ee184 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 182 | 0x3ee184 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 183 | 0x3ee184 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 184 | 0x3ee184 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 185 | 0x3ee18c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 186 | 0x3ee18c | (unique, 0x1000013e, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x1000013e, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 187 | 0x3ee18c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 188 | 0x3ee18c | (ram, 0x9b4608, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4608, 4) | (const, 0x0, 4) | inferred |
| 189 | 0x3ee18c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 190 | 0x3ee18c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 191 | 0x3ee18c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 192 | 0x3ee18c | (unique, 0x72200, 1) = cast((unique, 0x1000013e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000013e, 1) | inferred |
| 193 | 0x3ee190 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 194 | 0x3ee190 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee184, 1) |  | (ram, 0x3ee184, 1), (unique, 0x31300, 1) | inferred |
| 195 | 0x3ee194 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 196 | 0x3ee19c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 197 | 0x3ee19c | (unique, 0x1000013f, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x1000013f, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 198 | 0x3ee19c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 199 | 0x3ee19c | (ram, 0x9b460c, 4) = copy((const, 0x0, 4)) | (ram, 0x9b460c, 4) | (const, 0x0, 4) | inferred |
| 200 | 0x3ee19c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 201 | 0x3ee19c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 202 | 0x3ee19c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 203 | 0x3ee19c | (unique, 0x72200, 1) = cast((unique, 0x1000013f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000013f, 1) | inferred |
| 204 | 0x3ee1a0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 205 | 0x3ee1a0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee194, 1) |  | (ram, 0x3ee194, 1), (unique, 0x31300, 1) | inferred |
| 206 | 0x3ee1a8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 207 | 0x3ee1ac | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (ram, 0x9b4614, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (ram, 0x9b4614, 4) | inferred |
| 208 | 0x3ee1b0 | if ((register, 0x105, 1)) goto (ram, 0x3ee1c8, 1) |  | (ram, 0x3ee1c8, 1), (register, 0x105, 1) | inferred |
| 209 | 0x3ee1b8 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 210 | 0x3ee1b8 | (unique, 0x22800, 8) = ptradd((ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 211 | 0x3ee1bc | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 212 | 0x3ee1bc | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 213 | 0x3ee1bc | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 214 | 0x3ee1bc | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 215 | 0x3ee1bc | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 216 | 0x3ee1bc | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 217 | 0x3ee1c0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 218 | 0x3ee1c0 | (unique, 0x10000140, 1) = (const, 0x3f, 4)((unique, 0x22800, 8), (const, 0x10, 1)) | (unique, 0x10000140, 1) | (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | inferred |
| 219 | 0x3ee1c0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 220 | 0x3ee1c0 | *((unique, 0x22800, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4) | exact |
| 221 | 0x3ee1c0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 222 | 0x3ee1c0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 223 | 0x3ee1c0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x119, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x119, 4) | inferred |
| 224 | 0x3ee1c0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 225 | 0x3ee1c0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x119, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x119, 4) | inferred |
| 226 | 0x3ee1c0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 227 | 0x3ee1c0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x119, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x119, 4) | inferred |
| 228 | 0x3ee1c0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 229 | 0x3ee1c0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x119, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x119, 4) | inferred |
| 230 | 0x3ee1c0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 231 | 0x3ee1c0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x119, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x119, 4) | inferred |
| 232 | 0x3ee1c0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 233 | 0x3ee1c0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x119, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x119, 4) | inferred |
| 234 | 0x3ee1c0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 235 | 0x3ee1c0 | (unique, 0x72200, 1) = cast((unique, 0x10000140, 1)) | (unique, 0x72200, 1) | (unique, 0x10000140, 1) | inferred |
| 236 | 0x3ee1c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 237 | 0x3ee1c4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee1bc, 1) |  | (ram, 0x3ee1bc, 1), (unique, 0x31300, 1) | inferred |
| 238 | 0x3ee1c8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 239 | 0x3ee1c8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 240 | 0x3ee1c8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 241 | 0x3ee1c8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 242 | 0x3ee1c8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 243 | 0x3ee1c8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 244 | 0x3ee1cc | (unique, 0x7a800, 4) = (ram, 0x9b4600, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 245 | 0x3ee1cc | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 246 | 0x3ee1d0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 247 | 0x3ee1d0 | (unique, 0x10000141, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x10000141, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 248 | 0x3ee1d0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 249 | 0x3ee1d0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 250 | 0x3ee1d0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 251 | 0x3ee1d0 | (ram, 0x9b4600, 4) = phi((unique, 0x1000010f, 4), (unique, 0x10000113, 4)) | (ram, 0x9b4600, 4) | (unique, 0x1000010f, 4), (unique, 0x10000113, 4) | inferred |
| 252 | 0x3ee1d0 | (unique, 0x1000010f, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x1000010f, 4) | (ram, 0x9b4600, 4) | inferred |
| 253 | 0x3ee1d0 | (unique, 0x10000113, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000113, 4) | (unique, 0x7a800, 4) | inferred |
| 254 | 0x3ee1d0 | (unique, 0x72200, 1) = cast((unique, 0x10000141, 1)) | (unique, 0x72200, 1) | (unique, 0x10000141, 1) | inferred |
| 255 | 0x3ee1d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 256 | 0x3ee1d4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee1c8, 1) |  | (ram, 0x3ee1c8, 1), (unique, 0x31300, 1) | inferred |
| 257 | 0x3ee1d8 | if ((register, 0x108, 1)) goto (ram, 0x3ee1ec, 1) |  | (ram, 0x3ee1ec, 1), (register, 0x108, 1) | inferred |
| 258 | 0x3ee1dc | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 259 | 0x3ee1e4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 260 | 0x3ee1e4 | (unique, 0x10000142, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000142, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 261 | 0x3ee1e4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 262 | 0x3ee1e4 | (ram, 0x9b4610, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4610, 4) | (const, 0x0, 4) | inferred |
| 263 | 0x3ee1e4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 264 | 0x3ee1e4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 265 | 0x3ee1e4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 266 | 0x3ee1e4 | (unique, 0x72200, 1) = cast((unique, 0x10000142, 1)) | (unique, 0x72200, 1) | (unique, 0x10000142, 1) | inferred |
| 267 | 0x3ee1e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 268 | 0x3ee1e8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee1dc, 1) |  | (ram, 0x3ee1dc, 1), (unique, 0x31300, 1) | inferred |
| 269 | 0x3ee1ec | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 270 | 0x3ee1f8 | (ram, 0x31fff0, 8)((register, 0x40a0, 8), (const, 0x0, 4), (const, 0x2110, 8)) |  | (ram, 0x31fff0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (const,... | inferred |
| 271 | 0x3ee1f8 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x150, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x150, 4) | inferred |
| 272 | 0x3ee1f8 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x150, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x150, 4) | inferred |
| 273 | 0x3ee1f8 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x150, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x150, 4) | inferred |
| 274 | 0x3ee1f8 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x150, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x150, 4) | inferred |
| 275 | 0x3ee1f8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x150, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x150, 4) | inferred |
| 276 | 0x3ee1f8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x150, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x150, 4) | inferred |
| 277 | 0x3ee1fc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 278 | 0x3ee1fc | if ((unique, 0x31600, 1)) goto (ram, 0x3ee214, 1) |  | (ram, 0x3ee214, 1), (unique, 0x31600, 1) | inferred |
| 279 | 0x3ee200 | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 280 | 0x3ee200 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 281 | 0x3ee200 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 282 | 0x3ee204 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x55, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x55, 1) | inferred |
| 283 | 0x3ee208 | if ((register, 0x108, 1)) goto (ram, 0x3ee200, 1) |  | (ram, 0x3ee200, 1), (register, 0x108, 1) | inferred |
| 284 | 0x3ee210 | (ram, 0x32dd10, 8)((register, 0x40a0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a0, 8) | inferred |
| 285 | 0x3ee210 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x163, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x163, 4) | inferred |
| 286 | 0x3ee210 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x163, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x163, 4) | inferred |
| 287 | 0x3ee210 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x163, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x163, 4) | inferred |
| 288 | 0x3ee210 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x163, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x163, 4) | inferred |
| 289 | 0x3ee210 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x163, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x163, 4) | inferred |
| 290 | 0x3ee210 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x163, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x163, 4) | inferred |
| 291 | 0x3ee214 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 292 | 0x3ee214 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 293 | 0x3ee214 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 294 | 0x3ee214 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 295 | 0x3ee214 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 296 | 0x3ee214 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 297 | 0x3ee214 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 298 | 0x3ee214 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 299 | 0x3ee214 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 300 | 0x3ee214 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000093, 8), (const, 0x8, 8) | inferred |
| 301 | 0x3ee218 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 302 | 0x3ee220 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 303 | 0x3ee220 | if ((unique, 0x2400, 1)) goto (ram, 0x3ee0c4, 1) |  | (ram, 0x3ee0c4, 1), (unique, 0x2400, 1) | inferred |
| 304 | 0x3ee224 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 305 | 0x3ee224 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 306 | 0x3ee224 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 307 | 0x3ee224 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 308 | 0x3ee224 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 309 | 0x3ee224 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 310 | 0x3ee23c | return  |  | (const, 0x0, 8) | inferred |
| 311 | 0x3ee23c | (ram, 0x9b4600, 4) = copy((ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4) | inferred |
| 312 | 0x3ee23c | (ram, 0x9b4608, 4) = copy((ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4) | inferred |
| 313 | 0x3ee23c | (ram, 0x9b460c, 4) = copy((ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4) | inferred |
| 314 | 0x3ee23c | (ram, 0x9b4610, 4) = copy((ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4) | inferred |
| 315 | 0x3ee23c | (ram, 0x9b4614, 4) = copy((ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4) | inferred |
| 316 | 0x3ee23c | (ram, 0x9b4618, 8) = copy((ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x3ee07c\n0x3ee0a4"]
    BB1["Block 1\n0x3ee0a8\n0x3ee0c0"]
    BB2["Block 2\n0x3ee0c4\n0x3ee0e0"]
    BB3["Block 3\n0x3ee0e4\n0x3ee0e8"]
    BB4["Block 4\n0x3ee0e8\n0x3ee0e8"]
    BB5["Block 5\n0x3ee0e8\n0x3ee0ec"]
    BB6["Block 6\n0x3ee108\n0x3ee10c"]
    BB7["Block 7\n0x3ee0f4\n0x3ee0f4"]
    BB8["Block 8\n0x3ee0f8\n0x3ee100"]
    BB9["Block 9\n0x3ee100\n0x3ee100"]
    BB10["Block 10\n0x3ee100\n0x3ee104"]
    BB11["Block 11\n0x3ee110\n0x3ee118"]
    BB12["Block 12\n0x3ee118\n0x3ee118"]
    BB13["Block 13\n0x3ee118\n0x3ee11c"]
    BB14["Block 14\n0x3ee138\n0x3ee13c"]
    BB15["Block 15\n0x3ee124\n0x3ee124"]
    BB16["Block 16\n0x3ee128\n0x3ee130"]
    BB17["Block 17\n0x3ee130\n0x3ee130"]
    BB18["Block 18\n0x3ee130\n0x3ee134"]
    BB19["Block 19\n0x3ee140\n0x3ee148"]
    BB20["Block 20\n0x3ee148\n0x3ee148"]
    BB21["Block 21\n0x3ee148\n0x3ee14c"]
    BB22["Block 22\n0x3ee150\n0x3ee150"]
    BB23["Block 23\n0x3ee154\n0x3ee15c"]
    BB24["Block 24\n0x3ee15c\n0x3ee15c"]
    BB25["Block 25\n0x3ee15c\n0x3ee160"]
    BB26["Block 26\n0x3ee17c\n0x3ee180"]
    BB27["Block 27\n0x3ee168\n0x3ee168"]
    BB28["Block 28\n0x3ee16c\n0x3ee174"]
    BB29["Block 29\n0x3ee174\n0x3ee174"]
    BB30["Block 30\n0x3ee174\n0x3ee178"]
    BB31["Block 31\n0x3ee184\n0x3ee18c"]
    BB32["Block 32\n0x3ee18c\n0x3ee18c"]
    BB33["Block 33\n0x3ee18c\n0x3ee190"]
    BB34["Block 34\n0x3ee194\n0x3ee19c"]
    BB35["Block 35\n0x3ee19c\n0x3ee19c"]
    BB36["Block 36\n0x3ee19c\n0x3ee1a0"]
    BB37["Block 37\n0x3ee1a4\n0x3ee1b0"]
    BB38["Block 38\n0x3ee1b4\n0x3ee1b8"]
    BB39["Block 39\n0x3ee1bc\n0x3ee1c0"]
    BB40["Block 40\n0x3ee1c0\n0x3ee1c0"]
    BB41["Block 41\n0x3ee1c0\n0x3ee1c4"]
    BB42["Block 42\n0x3ee1c8\n0x3ee1d0"]
    BB43["Block 43\n0x3ee1d0\n0x3ee1d0"]
    BB44["Block 44\n0x3ee1d0\n0x3ee1d4"]
    BB45["Block 45\n0x3ee1d8\n0x3ee1d8"]
    BB46["Block 46\n0x3ee1dc\n0x3ee1e4"]
    BB47["Block 47\n0x3ee1e4\n0x3ee1e4"]
    BB48["Block 48\n0x3ee1e4\n0x3ee1e8"]
    BB49["Block 49\n0x3ee1ec\n0x3ee1fc"]
    BB50["Block 50\n0x3ee200\n0x3ee208"]
    BB51["Block 51\n0x3ee20c\n0x3ee210"]
    BB52["Block 52\n0x3ee214\n0x3ee220"]
    BB53["Block 53\n0x3ee224\n0x3ee23c"]
    BB0 -->|"branch false"| BB53
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB6
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB14
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB19
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB23
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB26
    BB30 -->|"branch true"| BB28
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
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
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB39
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB42
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB46
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB50
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ee07c | 0x3ee0a4 | 0 | 2 |
| 1 | 0x3ee0a8 | 0x3ee0c0 | 1 | 1 |
| 2 | 0x3ee0c4 | 0x3ee0e0 | 2 | 1 |
| 3 | 0x3ee0e4 | 0x3ee0e8 | 2 | 2 |
| 4 | 0x3ee0e8 | 0x3ee0e8 | 1 | 1 |
| 5 | 0x3ee0e8 | 0x3ee0ec | 2 | 2 |
| 6 | 0x3ee108 | 0x3ee10c | 2 | 2 |
| 7 | 0x3ee0f4 | 0x3ee0f4 | 1 | 1 |
| 8 | 0x3ee0f8 | 0x3ee100 | 2 | 2 |
| 9 | 0x3ee100 | 0x3ee100 | 1 | 1 |
| 10 | 0x3ee100 | 0x3ee104 | 2 | 2 |
| 11 | 0x3ee110 | 0x3ee118 | 2 | 2 |
| 12 | 0x3ee118 | 0x3ee118 | 1 | 1 |
| 13 | 0x3ee118 | 0x3ee11c | 2 | 2 |
| 14 | 0x3ee138 | 0x3ee13c | 2 | 2 |
| 15 | 0x3ee124 | 0x3ee124 | 1 | 1 |
| 16 | 0x3ee128 | 0x3ee130 | 2 | 2 |
| 17 | 0x3ee130 | 0x3ee130 | 1 | 1 |
| 18 | 0x3ee130 | 0x3ee134 | 2 | 2 |
| 19 | 0x3ee140 | 0x3ee148 | 2 | 2 |
| 20 | 0x3ee148 | 0x3ee148 | 1 | 1 |
| 21 | 0x3ee148 | 0x3ee14c | 2 | 2 |
| 22 | 0x3ee150 | 0x3ee150 | 1 | 2 |
| 23 | 0x3ee154 | 0x3ee15c | 2 | 2 |
| 24 | 0x3ee15c | 0x3ee15c | 1 | 1 |
| 25 | 0x3ee15c | 0x3ee160 | 2 | 2 |
| 26 | 0x3ee17c | 0x3ee180 | 2 | 2 |
| 27 | 0x3ee168 | 0x3ee168 | 1 | 1 |
| 28 | 0x3ee16c | 0x3ee174 | 2 | 2 |
| 29 | 0x3ee174 | 0x3ee174 | 1 | 1 |
| 30 | 0x3ee174 | 0x3ee178 | 2 | 2 |
| 31 | 0x3ee184 | 0x3ee18c | 3 | 2 |
| 32 | 0x3ee18c | 0x3ee18c | 1 | 1 |
| 33 | 0x3ee18c | 0x3ee190 | 2 | 2 |
| 34 | 0x3ee194 | 0x3ee19c | 2 | 2 |
| 35 | 0x3ee19c | 0x3ee19c | 1 | 1 |
| 36 | 0x3ee19c | 0x3ee1a0 | 2 | 2 |
| 37 | 0x3ee1a4 | 0x3ee1b0 | 1 | 2 |
| 38 | 0x3ee1b4 | 0x3ee1b8 | 1 | 1 |
| 39 | 0x3ee1bc | 0x3ee1c0 | 2 | 2 |
| 40 | 0x3ee1c0 | 0x3ee1c0 | 1 | 1 |
| 41 | 0x3ee1c0 | 0x3ee1c4 | 2 | 2 |
| 42 | 0x3ee1c8 | 0x3ee1d0 | 3 | 2 |
| 43 | 0x3ee1d0 | 0x3ee1d0 | 1 | 1 |
| 44 | 0x3ee1d0 | 0x3ee1d4 | 2 | 2 |
| 45 | 0x3ee1d8 | 0x3ee1d8 | 1 | 2 |
| 46 | 0x3ee1dc | 0x3ee1e4 | 2 | 2 |
| 47 | 0x3ee1e4 | 0x3ee1e4 | 1 | 1 |
| 48 | 0x3ee1e4 | 0x3ee1e8 | 2 | 2 |
| 49 | 0x3ee1ec | 0x3ee1fc | 2 | 2 |
| 50 | 0x3ee200 | 0x3ee208 | 2 | 2 |
| 51 | 0x3ee20c | 0x3ee210 | 1 | 1 |
| 52 | 0x3ee214 | 0x3ee220 | 2 | 2 |
| 53 | 0x3ee224 | 0x3ee23c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x3ee07c\n0x3ee0a7"]
    BB1["Block 1\n0x3ee0a8\n0x3ee0c3"]
    BB2["Block 2\n0x3ee0c4\n0x3ee0e3"]
    BB3["Block 3\n0x3ee0e4\n0x3ee0ef"]
    BB4["Block 4\n0x3ee0f0\n0x3ee0f3"]
    BB5["Block 5\n0x3ee0f4\n0x3ee0f7"]
    BB6["Block 6\n0x3ee0f8\n0x3ee107"]
    BB7["Block 7\n0x3ee108\n0x3ee10f"]
    BB8["Block 8\n0x3ee110\n0x3ee11f"]
    BB9["Block 9\n0x3ee120\n0x3ee123"]
    BB10["Block 10\n0x3ee124\n0x3ee127"]
    BB11["Block 11\n0x3ee128\n0x3ee137"]
    BB12["Block 12\n0x3ee138\n0x3ee13f"]
    BB13["Block 13\n0x3ee140\n0x3ee14f"]
    BB14["Block 14\n0x3ee150\n0x3ee153"]
    BB15["Block 15\n0x3ee154\n0x3ee163"]
    BB16["Block 16\n0x3ee164\n0x3ee167"]
    BB17["Block 17\n0x3ee168\n0x3ee16b"]
    BB18["Block 18\n0x3ee16c\n0x3ee17b"]
    BB19["Block 19\n0x3ee17c\n0x3ee183"]
    BB20["Block 20\n0x3ee184\n0x3ee193"]
    BB21["Block 21\n0x3ee194\n0x3ee1a3"]
    BB22["Block 22\n0x3ee1a4\n0x3ee1b3"]
    BB23["Block 23\n0x3ee1b4\n0x3ee1bb"]
    BB24["Block 24\n0x3ee1bc\n0x3ee1c7"]
    BB25["Block 25\n0x3ee1c8\n0x3ee1d7"]
    BB26["Block 26\n0x3ee1d8\n0x3ee1db"]
    BB27["Block 27\n0x3ee1dc\n0x3ee1eb"]
    BB28["Block 28\n0x3ee1ec\n0x3ee1ff"]
    BB29["Block 29\n0x3ee200\n0x3ee20b"]
    BB30["Block 30\n0x3ee20c\n0x3ee213"]
    BB31["Block 31\n0x3ee214\n0x3ee223"]
    BB32["Block 32\n0x3ee224\n0x3ee23f"]
    BB0 -->|"CONDITIONAL JUMP"| BB32
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB17
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB2
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ee07c | 0x3ee0a7 | 11 |
| 1 | 0x3ee0a8 | 0x3ee0c3 | 7 |
| 2 | 0x3ee0c4 | 0x3ee0e3 | 8 |
| 3 | 0x3ee0e4 | 0x3ee0ef | 3 |
| 4 | 0x3ee0f0 | 0x3ee0f3 | 1 |
| 5 | 0x3ee0f4 | 0x3ee0f7 | 1 |
| 6 | 0x3ee0f8 | 0x3ee107 | 4 |
| 7 | 0x3ee108 | 0x3ee10f | 2 |
| 8 | 0x3ee110 | 0x3ee11f | 4 |
| 9 | 0x3ee120 | 0x3ee123 | 1 |
| 10 | 0x3ee124 | 0x3ee127 | 1 |
| 11 | 0x3ee128 | 0x3ee137 | 4 |
| 12 | 0x3ee138 | 0x3ee13f | 2 |
| 13 | 0x3ee140 | 0x3ee14f | 4 |
| 14 | 0x3ee150 | 0x3ee153 | 1 |
| 15 | 0x3ee154 | 0x3ee163 | 4 |
| 16 | 0x3ee164 | 0x3ee167 | 1 |
| 17 | 0x3ee168 | 0x3ee16b | 1 |
| 18 | 0x3ee16c | 0x3ee17b | 4 |
| 19 | 0x3ee17c | 0x3ee183 | 2 |
| 20 | 0x3ee184 | 0x3ee193 | 4 |
| 21 | 0x3ee194 | 0x3ee1a3 | 4 |
| 22 | 0x3ee1a4 | 0x3ee1b3 | 4 |
| 23 | 0x3ee1b4 | 0x3ee1bb | 2 |
| 24 | 0x3ee1bc | 0x3ee1c7 | 3 |
| 25 | 0x3ee1c8 | 0x3ee1d7 | 4 |
| 26 | 0x3ee1d8 | 0x3ee1db | 1 |
| 27 | 0x3ee1dc | 0x3ee1eb | 4 |
| 28 | 0x3ee1ec | 0x3ee1ff | 5 |
| 29 | 0x3ee200 | 0x3ee20b | 3 |
| 30 | 0x3ee20c | 0x3ee213 | 2 |
| 31 | 0x3ee214 | 0x3ee223 | 4 |
| 32 | 0x3ee224 | 0x3ee23f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 6 | 7 |
| 14 | 15 |
| 21 | 22 |
| 26 | 27 |
| 36 | 37 |
| 37 | 38 |
| 44 | 45 |
| 49 | 50 |
| 50 | 51 |
| 49 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Context | ALCcontext * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x321130, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x321130, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x321130, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x22800, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |

## Call Graph

```mermaid
flowchart LR
    ReleaseALAuxiliaryEffectSlots["ReleaseALAuxiliaryEffectSlots"]
    ALCcontext_DecRef_caller["ALCcontext_DecRef"]
    ALCcontext_DecRef_caller --> ReleaseALAuxiliaryEffectSlots
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots --->|"indirect"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ReleaseALAuxiliaryEffectSlots -->|"call"| sched_yield_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ReleaseALAuxiliaryEffectSlots -->|"call"| sched_yield_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ReleaseALAuxiliaryEffectSlots -->|"call"| sched_yield_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    ReleaseALAuxiliaryEffectSlots -->|"call"| None_callee
    memset_callee["memset"]
    ReleaseALAuxiliaryEffectSlots -->|"call"| memset_callee
    free_callee["free"]
    ReleaseALAuxiliaryEffectSlots -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ee0dc` | Yes | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee0e8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee0e8` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ee0f4` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee100` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee100` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee118` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee118` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ee124` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee130` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee130` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee148` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee148` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee15c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee15c` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ee168` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee174` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee174` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee18c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee18c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee19c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee19c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee1c0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee1c0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee1d0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee1d0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee1e4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee1e4` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3ee1f8` | No | Yes | memset |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ee210` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c1f8` | — | — | INDIRECTION | No | Yes |
| `0x89d390` | — | — | DATA | No | Yes |
| `0x3ecd80` | ALCcontext_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | ReleaseALAuxiliaryEffectSlots | — | WRITE | Yes | Yes |
