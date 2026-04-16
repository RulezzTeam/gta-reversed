# Function: `ReleaseALFilters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4079dc` |
| **Signature** | `ALvoid ReleaseALFilters(ALCdevice * device)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x4079dc` .. `0x407b73` |

## Function Metadata

**Comment:**

alFilter.c:427
DWARF DIE: 21b092
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4079dc
 * Signature: ALvoid ReleaseALFilters(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: anon_struct_16_2_d986389b * | anon_struct_16_2_d986389b
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ALenum * | ALenum
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alFilter.c:427
   DWARF DIE: 21b092
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid ReleaseALFilters(ALCdevice *device)

{
  ALenum *pAVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  RefCount RVar6;
  ALenum AVar7;
  anon_struct_16_2_d986389b *paVar8;
  void *__ptr;
  long lVar9;
  
                    /* Unresolved local var: ALsizei i@[???] */
  if (0 < (device->FilterMap).size) {
    lVar9 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: ALfilter * temp@[???] */
      paVar8 = (device->FilterMap).array;
      __ptr = paVar8[lVar9].value;
      paVar8[lVar9].value = (ALvoid *)0x0;
      iVar2 = *(int *)((long)__ptr + 0x50);
      do {
                    /* Begin: inline void FreeThunkEntry(ALuint index)
                       Begin: inline void ReadLock(RWLock * lock)
                       Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        AVar7 = ThunkLock.read_entry_lock;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
        if (bVar4) {
          ThunkLock.read_entry_lock = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      while (AVar7 == 1) {
        sched_yield();
        do {
          AVar7 = ThunkLock.read_entry_lock;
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
        AVar7 = ThunkLock.read_lock;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
        if (bVar4) {
          ThunkLock.read_lock = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      while (AVar7 == 1) {
        sched_yield();
        do {
          AVar7 = ThunkLock.read_lock;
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
        RVar6 = ThunkLock.read_count;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x9b4600,0x10);
        if (bVar4) {
          cVar3 = ExclusiveMonitorsStatus();
          ThunkLock.read_count = ThunkLock.read_count + 1;
        }
      } while (cVar3 != '\0');
      if (RVar6 == 0) {
        do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          AVar7 = ThunkLock.write_lock;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
          if (bVar4) {
            ThunkLock.write_lock = 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        while (AVar7 == 1) {
          sched_yield();
          do {
            AVar7 = ThunkLock.write_lock;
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
      uVar5 = iVar2 - 1;
      if (uVar5 < ThunkArraySize) {
        pAVar1 = ThunkArray + uVar5;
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
        RVar6 = ThunkLock.read_count - 1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x9b4600,0x10);
        if (bVar4) {
          cVar3 = ExclusiveMonitorsStatus();
          ThunkLock.read_count = RVar6;
        }
      } while (cVar3 != '\0');
      if (RVar6 == 0) {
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
      free(__ptr);
      lVar9 = lVar9 + 1;
    } while (lVar9 < (device->FilterMap).size);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4079fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4079fc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4079fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x407a04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 4 | `0x407a04` | **CBRANCH** | `` | `(ram, 0x407b58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x407a10` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x407a24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 7 | `0x407a24` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x407a24` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x407a24` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x407a24` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x407a24` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x407a24` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x407a24` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x407a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x407a24` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x407a2c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x407a2c` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x407a2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x407a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x407a30` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x407a30` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x407a30` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x407a30` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x407a30` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x407a30` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x407a30` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x407a30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x407a34` | **INT_ADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x50, 8)` | Integer addition |
| 29 | `0x407a34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x407a34` | **CAST** | `(unique, 0x10000108, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 31 | `0x407a34` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 32 | `0x407a38` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x407a38` | **COPY** | `(unique, 0x100000e8, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 34 | `0x407a3c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x407a3c` | **CALLOTHER** | `(unique, 0x10000118, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 36 | `0x407a3c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 37 | `0x407a3c` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 38 | `0x407a3c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x407a3c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x407a3c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x407a3c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000118, 1)` | Type cast without changing bit representation |
| 42 | `0x407a40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x407a40` | **CBRANCH** | `` | `(ram, 0x407a38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x407a48` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 45 | `0x407a48` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x407a48` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x407a48` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x407a48` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x407a48` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x407a48` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x407a4c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x407a4c` | **COPY** | `(unique, 0x100000ec, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 53 | `0x407a54` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x407a54` | **CALLOTHER** | `(unique, 0x10000119, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x407a54` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 56 | `0x407a54` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 57 | `0x407a54` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 58 | `0x407a54` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x407a54` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x407a54` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000119, 1)` | Type cast without changing bit representation |
| 61 | `0x407a58` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x407a58` | **CBRANCH** | `` | `(ram, 0x407a4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x407a5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 64 | `0x407a5c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000ec, 4), (unique, 0x100000e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x407a5c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x407a5c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x407a5c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x407a5c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x407a5c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x407a5c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x407a60` | **CBRANCH** | `` | `(ram, 0x407a48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x407a64` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x407a64` | **COPY** | `(unique, 0x100000e0, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 74 | `0x407a6c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x407a6c` | **CALLOTHER** | `(unique, 0x1000011a, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x407a6c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 77 | `0x407a6c` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 78 | `0x407a6c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 79 | `0x407a6c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x407a6c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x407a6c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000011a, 1)` | Type cast without changing bit representation |
| 82 | `0x407a70` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 83 | `0x407a70` | **CBRANCH** | `` | `(ram, 0x407a64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x407a78` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 85 | `0x407a78` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x407a78` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x407a78` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x407a78` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x407a78` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x407a78` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x407a7c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x407a7c` | **COPY** | `(unique, 0x100000e4, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 93 | `0x407a84` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 94 | `0x407a84` | **CALLOTHER** | `(unique, 0x1000011b, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 95 | `0x407a84` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 96 | `0x407a84` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 97 | `0x407a84` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 98 | `0x407a84` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x407a84` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x407a84` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000011b, 1)` | Type cast without changing bit representation |
| 101 | `0x407a88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x407a88` | **CBRANCH** | `` | `(ram, 0x407a7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 103 | `0x407a8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 104 | `0x407a8c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x407a8c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x407a8c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x407a8c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x407a8c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x407a8c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x407a8c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x407a90` | **CBRANCH** | `` | `(ram, 0x407a78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x407a94` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x407a94` | **COPY** | `(unique, 0x100000dc, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 114 | `0x407a98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer addition |
| 115 | `0x407a9c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 116 | `0x407a9c` | **CALLOTHER** | `(unique, 0x1000011c, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 117 | `0x407a9c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 118 | `0x407a9c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 119 | `0x407a9c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x407a9c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x407a9c` | **COPY** | `(unique, 0x10000100, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 122 | `0x407a9c` | **COPY** | `(unique, 0x10000104, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 123 | `0x407a9c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000011c, 1)` | Type cast without changing bit representation |
| 124 | `0x407aa0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 125 | `0x407aa0` | **CBRANCH** | `` | `(ram, 0x407a94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 126 | `0x407aa4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000dc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 127 | `0x407aa4` | **CBRANCH** | `` | `(ram, 0x407ad8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 128 | `0x407aa8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x407aa8` | **COPY** | `(unique, 0x100000f0, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 130 | `0x407ab0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 131 | `0x407ab0` | **CALLOTHER** | `(unique, 0x1000011d, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 132 | `0x407ab0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 133 | `0x407ab0` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 134 | `0x407ab0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 135 | `0x407ab0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x407ab0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x407ab0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000011d, 1)` | Type cast without changing bit representation |
| 138 | `0x407ab4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 139 | `0x407ab4` | **CBRANCH** | `` | `(ram, 0x407aa8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 140 | `0x407abc` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 141 | `0x407abc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x407abc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x407abc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x407abc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x407abc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x407abc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x407ac0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x407ac0` | **COPY** | `(unique, 0x100000f4, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 149 | `0x407ac8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 150 | `0x407ac8` | **CALLOTHER** | `(unique, 0x1000011e, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 151 | `0x407ac8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 152 | `0x407ac8` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 153 | `0x407ac8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 154 | `0x407ac8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x407ac8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x407ac8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000011e, 1)` | Type cast without changing bit representation |
| 157 | `0x407acc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 158 | `0x407acc` | **CBRANCH** | `` | `(ram, 0x407ac0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 159 | `0x407ad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 160 | `0x407ad0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000f4, 4), (unique, 0x100000f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x407ad0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x407ad0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x407ad0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x407ad0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x407ad0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x407ad0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x407ad4` | **CBRANCH** | `` | `(ram, 0x407abc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x407ad8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x407ad8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x407ad8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x407ad8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x407ad8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x407ad8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x407ae0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 175 | `0x407ae0` | **CALLOTHER** | `(unique, 0x1000011f, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 176 | `0x407ae0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 177 | `0x407ae0` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 178 | `0x407ae0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 179 | `0x407ae0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x407ae0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x407ae0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000011f, 1)` | Type cast without changing bit representation |
| 182 | `0x407ae4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 183 | `0x407ae4` | **CBRANCH** | `` | `(ram, 0x407ad8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 184 | `0x407ae8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x407af0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 186 | `0x407af0` | **CALLOTHER** | `(unique, 0x10000120, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 187 | `0x407af0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 188 | `0x407af0` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 189 | `0x407af0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 190 | `0x407af0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x407af0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x407af0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000120, 1)` | Type cast without changing bit representation |
| 193 | `0x407af4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 194 | `0x407af4` | **CBRANCH** | `` | `(ram, 0x407ae8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 195 | `0x407afc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 196 | `0x407b00` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (ram, 0x9b4614, 4)` | Unsigned integer less-than (<) |
| 197 | `0x407b04` | **CBRANCH** | `` | `(ram, 0x407b1c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 198 | `0x407b0c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 199 | `0x407b0c` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x407b10` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x407b10` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x407b10` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x407b10` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x407b10` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x407b10` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x407b14` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 207 | `0x407b14` | **CALLOTHER** | `(unique, 0x10000121, 1)` | `(const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 208 | `0x407b14` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 209 | `0x407b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4)` | Store value to memory address |
| 210 | `0x407b14` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 211 | `0x407b14` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x407b14` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x407b14` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x407b14` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x407b14` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x407b14` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x407b14` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x407b14` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x407b14` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x407b14` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x407b14` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x407b14` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x407b14` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x407b14` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000121, 1)` | Type cast without changing bit representation |
| 225 | `0x407b18` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 226 | `0x407b18` | **CBRANCH** | `` | `(ram, 0x407b10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 227 | `0x407b1c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x407b1c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x407b1c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x407b1c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x407b1c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x407b1c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x407b20` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer subtraction |
| 234 | `0x407b20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 235 | `0x407b24` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 236 | `0x407b24` | **CALLOTHER** | `(unique, 0x10000122, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 237 | `0x407b24` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 238 | `0x407b24` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 239 | `0x407b24` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x407b24` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x407b24` | **COPY** | `(unique, 0x100000f8, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 242 | `0x407b24` | **COPY** | `(unique, 0x100000fc, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 243 | `0x407b24` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000122, 1)` | Type cast without changing bit representation |
| 244 | `0x407b28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 245 | `0x407b28` | **CBRANCH** | `` | `(ram, 0x407b1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 246 | `0x407b2c` | **CBRANCH** | `` | `(ram, 0x407b40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x407b30` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x407b38` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 249 | `0x407b38` | **CALLOTHER** | `(unique, 0x10000123, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 250 | `0x407b38` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 251 | `0x407b38` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 252 | `0x407b38` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 253 | `0x407b38` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x407b38` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x407b38` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000123, 1)` | Type cast without changing bit representation |
| 256 | `0x407b3c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 257 | `0x407b3c` | **CBRANCH** | `` | `(ram, 0x407b30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 258 | `0x407b40` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x407b44` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a0, 8)` | Direct function call |
| 260 | `0x407b44` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x407b44` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x407b44` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x407b44` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x407b44` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x407b44` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x407b48` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x407b48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 268 | `0x407b48` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x407b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x407b4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 271 | `0x407b54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 272 | `0x407b54` | **CBRANCH** | `` | `(ram, 0x407a24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 273 | `0x407b58` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x407b58` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x407b58` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x407b58` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x407b58` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x407b58` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x407b70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 280 | `0x407b70` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 281 | `0x407b70` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 282 | `0x407b70` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 283 | `0x407b70` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 284 | `0x407b70` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 285 | `0x407b70` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |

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
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar6 | (unique, 0x7a800, 4) | ? | — | 284 | 1232 | 948 |
| RVar6 | (unique, 0x100000dc, 4) | ? | — | 164 | 1224 | 1060 |
| AVar7 | (unique, 0x100000e0, 4) | ? | — | 948 | 1225 | 277 |
| AVar7 | (unique, 0x100000e4, 4) | ? | — | 948 | 1226 | 278 |
| AVar7 | (unique, 0x100000e8, 4) | ? | — | 941 | 1227 | 286 |
| AVar7 | (unique, 0x100000ec, 4) | ? | — | 941 | 1228 | 287 |
| AVar7 | (unique, 0x100000f0, 4) | ? | — | 954 | 1229 | 275 |
| AVar7 | (unique, 0x100000f4, 4) | ? | — | 954 | 1230 | 276 |
| AVar7 | (register, 0x4040, 4) | ? | — | 110 | 941 | 831 |
| AVar7 | (register, 0x4040, 4) | ? | — | 140 | 948 | 808 |
| AVar7 | (register, 0x4040, 4) | ? | — | 190 | 954 | 764 |
| paVar8 | (register, 0x4040, 8) | ? | — | 76 | 1221 | 1145 |
| __ptr | (register, 0x40a0, 8) | ? | — | 86 | 1235 | 1149 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 333 | 916 | 583 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 333 | 1221 | 888 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 64 | 916 | 852 |
| device | (register, 0x4000, 8) | ? | — | 1207 | 1212 | 5 |
| pAVar1 | (unique, 0x22800, 8) | ? | — | 271 | 1211 | 940 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 91 | 241 | 150 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 102 | 615 | 513 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 95 | 615 | 520 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 100 | 615 | 515 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 441 | 610 | 169 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 434 | 610 | 176 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 439 | 610 | 171 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 132 | 613 | 481 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 125 | 613 | 488 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 130 | 613 | 483 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 421 | 605 | 184 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 414 | 605 | 191 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 419 | 605 | 186 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 162 | 608 | 446 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 155 | 608 | 453 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 160 | 608 | 448 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 182 | 603 | 421 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 175 | 603 | 428 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 180 | 603 | 423 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 401 | 596 | 195 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 394 | 596 | 202 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 399 | 596 | 197 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 215 | 602 | 387 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 208 | 602 | 394 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 213 | 602 | 389 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 236 | 600 | 364 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 229 | 600 | 371 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 234 | 600 | 366 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 277 | 592 | 315 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 270 | 592 | 322 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 275 | 592 | 317 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 299 | 595 | 296 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 292 | 595 | 303 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 297 | 595 | 298 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 322 | 587 | 265 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 315 | 587 | 272 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 320 | 587 | 267 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 98 | 1237 | 1139 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 437 | 1238 | 801 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 128 | 1239 | 1111 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 417 | 1240 | 823 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 158 | 1241 | 1083 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 178 | 1242 | 1064 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 397 | 1243 | 846 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 211 | 1244 | 1033 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 232 | 1245 | 1013 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 273 | 1246 | 973 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 295 | 1247 | 952 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 318 | 1248 | 930 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 241 | 255 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar7 | (register, 0x4040, 4) | 0x407a5c | INT_EQUAL@0x407a5c |
| AVar7 | (register, 0x4040, 4) | 0x407a8c | INT_EQUAL@0x407a8c |
| AVar7 | (register, 0x4040, 4) | 0x407ad0 | INT_EQUAL@0x407ad0 |
| lVar9 | (register, 0x40a8, 8) | 0x407a24 | PTRADD@0x407a2c, PTRADD@0x407a30, INT_ADD@0x407b4c |
| cVar3 | (unique, 0x71f00, 1) | 0x407a3c | INT_NOTEQUAL@0x407a40 |
| cVar3 | (unique, 0x71f00, 1) | 0x407a54 | INT_NOTEQUAL@0x407a58 |
| cVar3 | (unique, 0x71f00, 1) | 0x407a6c | INT_NOTEQUAL@0x407a70 |
| cVar3 | (unique, 0x71f00, 1) | 0x407a84 | INT_NOTEQUAL@0x407a88 |
| cVar3 | (unique, 0x71f00, 1) | 0x407a9c | INT_NOTEQUAL@0x407aa0 |
| cVar3 | (unique, 0x71f00, 1) | 0x407ab0 | INT_NOTEQUAL@0x407ab4 |
| cVar3 | (unique, 0x71f00, 1) | 0x407ac8 | INT_NOTEQUAL@0x407acc |
| cVar3 | (unique, 0x71f00, 1) | 0x407ae0 | INT_NOTEQUAL@0x407ae4 |
| cVar3 | (unique, 0x71f00, 1) | 0x407af0 | INT_NOTEQUAL@0x407af4 |
| cVar3 | (unique, 0x71f00, 1) | 0x407b14 | INT_NOTEQUAL@0x407b18 |
| cVar3 | (unique, 0x71f00, 1) | 0x407b24 | INT_NOTEQUAL@0x407b28 |
| cVar3 | (unique, 0x71f00, 1) | 0x407b38 | INT_NOTEQUAL@0x407b3c |

### SSA Def-Use Graph

Nodes: 68 | Edges: 145

## Decompiler AST

Nodes: 624 | Edges: 623

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4079dc | — |
| block_1 | BlockNode | B1 | 0x407a08 | — |
| block_2 | BlockNode | B2 | 0x407a24 | — |
| block_3 | BlockNode | B3 | 0x407a38 | — |
| block_4 | BlockNode | B4 | 0x407a3c | — |
| block_5 | BlockNode | B5 | 0x407a3c | — |
| block_6 | BlockNode | B6 | 0x407a5c | — |
| block_7 | BlockNode | B7 | 0x407a48 | — |
| block_8 | BlockNode | B8 | 0x407a4c | — |
| block_9 | BlockNode | B9 | 0x407a54 | — |
| block_10 | BlockNode | B10 | 0x407a54 | — |
| block_11 | BlockNode | B11 | 0x407a64 | — |
| block_12 | BlockNode | B12 | 0x407a6c | — |
| block_13 | BlockNode | B13 | 0x407a6c | — |
| block_14 | BlockNode | B14 | 0x407a8c | — |
| block_15 | BlockNode | B15 | 0x407a78 | — |
| block_16 | BlockNode | B16 | 0x407a7c | — |
| block_17 | BlockNode | B17 | 0x407a84 | — |
| block_18 | BlockNode | B18 | 0x407a84 | — |
| block_19 | BlockNode | B19 | 0x407a94 | — |
| block_20 | BlockNode | B20 | 0x407a9c | — |
| block_21 | BlockNode | B21 | 0x407a9c | — |
| block_22 | BlockNode | B22 | 0x407aa4 | — |
| block_23 | BlockNode | B23 | 0x407aa8 | — |
| block_24 | BlockNode | B24 | 0x407ab0 | — |
| block_25 | BlockNode | B25 | 0x407ab0 | — |
| block_26 | BlockNode | B26 | 0x407ad0 | — |
| block_27 | BlockNode | B27 | 0x407abc | — |
| block_28 | BlockNode | B28 | 0x407ac0 | — |
| block_29 | BlockNode | B29 | 0x407ac8 | — |
| block_30 | BlockNode | B30 | 0x407ac8 | — |
| block_31 | BlockNode | B31 | 0x407ad8 | — |
| block_32 | BlockNode | B32 | 0x407ae0 | — |
| block_33 | BlockNode | B33 | 0x407ae0 | — |
| block_34 | BlockNode | B34 | 0x407ae8 | — |
| block_35 | BlockNode | B35 | 0x407af0 | — |
| block_36 | BlockNode | B36 | 0x407af0 | — |
| block_37 | BlockNode | B37 | 0x407af8 | — |
| block_38 | BlockNode | B38 | 0x407b08 | — |
| block_39 | BlockNode | B39 | 0x407b10 | — |
| block_40 | BlockNode | B40 | 0x407b14 | — |
| block_41 | BlockNode | B41 | 0x407b14 | — |
| block_42 | BlockNode | B42 | 0x407b1c | — |
| block_43 | BlockNode | B43 | 0x407b24 | — |
| block_44 | BlockNode | B44 | 0x407b24 | — |
| block_45 | BlockNode | B45 | 0x407b2c | — |
| block_46 | BlockNode | B46 | 0x407b30 | — |
| block_47 | BlockNode | B47 | 0x407b38 | — |
| block_48 | BlockNode | B48 | 0x407b38 | — |
| block_49 | BlockNode | B49 | 0x407b40 | — |
| block_50 | BlockNode | B50 | 0x407b58 | — |
| stmt_0 | StmtNode | load | 0x4079fc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4079fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4079fc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x407a04 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x407a04 | 4 |
| expr_9 | ExprNode | None (ram, 0x407b58, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x407a10 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x407a24 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x407a24 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x407a24 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x407a24 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x407a24 | 10 |
| expr_21 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x407a24 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x407a24 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x407a24 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x407a24 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x407a24 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x407a2c | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x407a2c | 17 |
| expr_35 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_36 | StmtNode | assignment | 0x407a2c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b4, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x407a30 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x407a30 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x59, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x407a30 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x59, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x407a30 | 22 |
| expr_45 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x59, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x407a30 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x59, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x407a30 | 24 |
| expr_49 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x407a30 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x59, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x407a30 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x407a30 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x407a34 | 28 |
| expr_57 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x50, 8) | — | — |
| stmt_58 | StmtNode | load | 0x407a34 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x407a34 | 30 |
| expr_61 | ExprNode | (unique, 0x10000108, 8) (register, 0x40a0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x407a34 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x407a38 | 32 |
| expr_65 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x407a38 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e8, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x407a3c | 34 |
| expr_69 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | call | 0x407a3c | 35 |
| expr_71 | ExprNode | (unique, 0x10000118, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x407a3c | 36 |
| expr_73 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x407a3c | 37 |
| expr_75 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | call | 0x407a3c | 38 |
| expr_77 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x407a3c | 39 |
| expr_79 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x407a3c | 40 |
| expr_81 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x407a3c | 41 |
| expr_83 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000118, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x407a40 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x407a40 | 43 |
| expr_87 | ExprNode | None (ram, 0x407a38, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | call | 0x407a48 | 44 |
| expr_89 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x407a48 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x1a8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x407a48 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x1a8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x407a48 | 47 |
| expr_95 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x1a8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x407a48 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x1a8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x407a48 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x1a8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x407a48 | 50 |
| expr_101 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x1a8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x407a4c | 51 |
| expr_103 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x407a4c | 52 |
| expr_105 | ExprNode | (unique, 0x100000ec, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x407a54 | 53 |
| expr_107 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | call | 0x407a54 | 54 |
| expr_109 | ExprNode | (unique, 0x10000119, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x407a54 | 55 |
| expr_111 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x407a54 | 56 |
| expr_113 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | call | 0x407a54 | 57 |
| expr_115 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x407a54 | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x407a54 | 59 |
| expr_119 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x407a54 | 60 |
| expr_121 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000119, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x407a58 | 61 |
| expr_123 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x407a58 | 62 |
| expr_125 | ExprNode | None (ram, 0x407a4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x407a5c | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x407a5c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (unique, 0x100000ec, 4), (unique, 0x100000e8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x407a5c | 65 |
| expr_131 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x407a5c | 66 |
| expr_133 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x407a5c | 67 |
| expr_135 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x407a5c | 68 |
| expr_137 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x407a5c | 69 |
| expr_139 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x407a5c | 70 |
| expr_141 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x407a60 | 71 |
| expr_143 | ExprNode | None (ram, 0x407a48, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x407a64 | 72 |
| expr_145 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x407a64 | 73 |
| expr_147 | ExprNode | (unique, 0x100000e0, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x407a6c | 74 |
| expr_149 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | call | 0x407a6c | 75 |
| expr_151 | ExprNode | (unique, 0x1000011a, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x407a6c | 76 |
| expr_153 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x407a6c | 77 |
| expr_155 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | call | 0x407a6c | 78 |
| expr_157 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x407a6c | 79 |
| expr_159 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x407a6c | 80 |
| expr_161 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x407a6c | 81 |
| expr_163 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000011a, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x407a70 | 82 |
| expr_165 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x407a70 | 83 |
| expr_167 | ExprNode | None (ram, 0x407a64, 1), (unique, 0x31300, 1) | — | — |
| stmt_168 | StmtNode | call | 0x407a78 | 84 |
| expr_169 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x407a78 | 85 |
| expr_171 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x194, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x407a78 | 86 |
| expr_173 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x194, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x407a78 | 87 |
| expr_175 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x194, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x407a78 | 88 |
| expr_177 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x194, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x407a78 | 89 |
| expr_179 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x194, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x407a78 | 90 |
| expr_181 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x194, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x407a7c | 91 |
| expr_183 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x407a7c | 92 |
| expr_185 | ExprNode | (unique, 0x100000e4, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x407a84 | 93 |
| expr_187 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_188 | StmtNode | call | 0x407a84 | 94 |
| expr_189 | ExprNode | (unique, 0x1000011b, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x407a84 | 95 |
| expr_191 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x407a84 | 96 |
| expr_193 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | call | 0x407a84 | 97 |
| expr_195 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x407a84 | 98 |
| expr_197 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x407a84 | 99 |
| expr_199 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x407a84 | 100 |
| expr_201 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000011b, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x407a88 | 101 |
| expr_203 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x407a88 | 102 |
| expr_205 | ExprNode | None (ram, 0x407a7c, 1), (unique, 0x31300, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x407a8c | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x407a8c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 4) (unique, 0x100000e4, 4), (unique, 0x100000e0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x407a8c | 105 |
| expr_211 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x407a8c | 106 |
| expr_213 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x407a8c | 107 |
| expr_215 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x407a8c | 108 |
| expr_217 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x407a8c | 109 |
| expr_219 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x407a8c | 110 |
| expr_221 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x407a90 | 111 |
| expr_223 | ExprNode | None (ram, 0x407a78, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x407a94 | 112 |
| expr_225 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x407a94 | 113 |
| expr_227 | ExprNode | (unique, 0x100000dc, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x407a98 | 114 |
| expr_229 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b4600, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x407a9c | 115 |
| expr_231 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | call | 0x407a9c | 116 |
| expr_233 | ExprNode | (unique, 0x1000011c, 1) (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x407a9c | 117 |
| expr_235 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_236 | StmtNode | call | 0x407a9c | 118 |
| expr_237 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x407a9c | 119 |
| expr_239 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x407a9c | 120 |
| expr_241 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x10000100, 4), (unique, 0x10000104, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x407a9c | 121 |
| expr_243 | ExprNode | (unique, 0x10000100, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x407a9c | 122 |
| expr_245 | ExprNode | (unique, 0x10000104, 4) (unique, 0x22f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x407a9c | 123 |
| expr_247 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000011c, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x407aa0 | 124 |
| expr_249 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x407aa0 | 125 |
| expr_251 | ExprNode | None (ram, 0x407a94, 1), (unique, 0x31300, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x407aa4 | 126 |
| expr_253 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000dc, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x407aa4 | 127 |
| expr_255 | ExprNode | None (ram, 0x407ad8, 1), (unique, 0x31300, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x407aa8 | 128 |
| expr_257 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x407aa8 | 129 |
| expr_259 | ExprNode | (unique, 0x100000f0, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x407ab0 | 130 |
| expr_261 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | call | 0x407ab0 | 131 |
| expr_263 | ExprNode | (unique, 0x1000011d, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x407ab0 | 132 |
| expr_265 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x407ab0 | 133 |
| expr_267 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | call | 0x407ab0 | 134 |
| expr_269 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x407ab0 | 135 |
| expr_271 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x407ab0 | 136 |
| expr_273 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x407ab0 | 137 |
| expr_275 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000011d, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x407ab4 | 138 |
| expr_277 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x407ab4 | 139 |
| expr_279 | ExprNode | None (ram, 0x407aa8, 1), (unique, 0x31300, 1) | — | — |
| stmt_280 | StmtNode | call | 0x407abc | 140 |
| expr_281 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x407abc | 141 |
| expr_283 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x180, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x407abc | 142 |
| expr_285 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x180, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x407abc | 143 |
| expr_287 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x180, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x407abc | 144 |
| expr_289 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x180, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x407abc | 145 |
| expr_291 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x180, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x407abc | 146 |
| expr_293 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x180, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x407ac0 | 147 |
| expr_295 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x407ac0 | 148 |
| expr_297 | ExprNode | (unique, 0x100000f4, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x407ac8 | 149 |
| expr_299 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_300 | StmtNode | call | 0x407ac8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000011e, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x407ac8 | 151 |
| expr_303 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x407ac8 | 152 |
| expr_305 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | call | 0x407ac8 | 153 |
| expr_307 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x407ac8 | 154 |
| expr_309 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x407ac8 | 155 |
| expr_311 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x407ac8 | 156 |
| expr_313 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000011e, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x407acc | 157 |
| expr_315 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x407acc | 158 |
| expr_317 | ExprNode | None (ram, 0x407ac0, 1), (unique, 0x31300, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x407ad0 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x407ad0 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 4) (unique, 0x100000f4, 4), (unique, 0x100000f0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x407ad0 | 161 |
| expr_323 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x407ad0 | 162 |
| expr_325 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x407ad0 | 163 |
| expr_327 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x407ad0 | 164 |
| expr_329 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x407ad0 | 165 |
| expr_331 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x407ad0 | 166 |
| expr_333 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x407ad4 | 167 |
| expr_335 | ExprNode | None (ram, 0x407abc, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x407ad8 | 168 |
| expr_337 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x407ad8 | 169 |
| expr_339 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x407ad8 | 170 |
| expr_341 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x407ad8 | 171 |
| expr_343 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x407ad8 | 172 |
| expr_345 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x407ad8 | 173 |
| expr_347 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x407ae0 | 174 |
| expr_349 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_350 | StmtNode | call | 0x407ae0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000011f, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x407ae0 | 176 |
| expr_353 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x407ae0 | 177 |
| expr_355 | ExprNode | (ram, 0x9b4608, 4) (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | call | 0x407ae0 | 178 |
| expr_357 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x407ae0 | 179 |
| expr_359 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x407ae0 | 180 |
| expr_361 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x407ae0 | 181 |
| expr_363 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000011f, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x407ae4 | 182 |
| expr_365 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x407ae4 | 183 |
| expr_367 | ExprNode | None (ram, 0x407ad8, 1), (unique, 0x31300, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x407ae8 | 184 |
| expr_369 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x407af0 | 185 |
| expr_371 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_372 | StmtNode | call | 0x407af0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000120, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_374 | StmtNode | branch | 0x407af0 | 187 |
| expr_375 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x407af0 | 188 |
| expr_377 | ExprNode | (ram, 0x9b460c, 4) (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | call | 0x407af0 | 189 |
| expr_379 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x407af0 | 190 |
| expr_381 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x407af0 | 191 |
| expr_383 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x407af0 | 192 |
| expr_385 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000120, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x407af4 | 193 |
| expr_387 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x407af4 | 194 |
| expr_389 | ExprNode | None (ram, 0x407ae8, 1), (unique, 0x31300, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x407afc | 195 |
| expr_391 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x407b00 | 196 |
| expr_393 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x407b04 | 197 |
| expr_395 | ExprNode | None (ram, 0x407b1c, 1), (register, 0x105, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x407b0c | 198 |
| expr_397 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x407b0c | 199 |
| expr_399 | ExprNode | (unique, 0x22800, 8) (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x407b10 | 200 |
| expr_401 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x407b10 | 201 |
| expr_403 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x407b10 | 202 |
| expr_405 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x407b10 | 203 |
| expr_407 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x407b10 | 204 |
| expr_409 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x407b10 | 205 |
| expr_411 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x407b14 | 206 |
| expr_413 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_414 | StmtNode | call | 0x407b14 | 207 |
| expr_415 | ExprNode | (unique, 0x10000121, 1) (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | — | — |
| stmt_416 | StmtNode | branch | 0x407b14 | 208 |
| expr_417 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_418 | StmtNode | store | 0x407b14 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | call | 0x407b14 | 210 |
| expr_421 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x407b14 | 211 |
| expr_423 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x407b14 | 212 |
| expr_425 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x112, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x407b14 | 213 |
| expr_427 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x407b14 | 214 |
| expr_429 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x112, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x407b14 | 215 |
| expr_431 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x407b14 | 216 |
| expr_433 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x112, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x407b14 | 217 |
| expr_435 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x407b14 | 218 |
| expr_437 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x112, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x407b14 | 219 |
| expr_439 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x407b14 | 220 |
| expr_441 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x112, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x407b14 | 221 |
| expr_443 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x407b14 | 222 |
| expr_445 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x112, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x407b14 | 223 |
| expr_447 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4079fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4079fc | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x4079fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 3 | 0x407a04 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 4 | 0x407a04 | if ((unique, 0x2400, 1)) goto (ram, 0x407b58, 1) |  | (ram, 0x407b58, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x407a10 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x407a24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 7 | 0x407a24 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x407a24 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 9 | 0x407a24 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 10 | 0x407a24 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 11 | 0x407a24 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 12 | 0x407a24 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 13 | 0x407a24 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 14 | 0x407a24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 15 | 0x407a24 | (unique, 0x1000006c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 16 | 0x407a2c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x407a2c | (unique, 0x100000b4, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100000b4, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 18 | 0x407a2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 19 | 0x407a30 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x407a30 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x59, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x59, 4) | inferred |
| 21 | 0x407a30 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x59, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x59, 4) | inferred |
| 22 | 0x407a30 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x59, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x59, 4) | inferred |
| 23 | 0x407a30 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x59, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x59, 4) | inferred |
| 24 | 0x407a30 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x59, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x59, 4) | inferred |
| 25 | 0x407a30 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x59, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x59, 4) | inferred |
| 26 | 0x407a30 | (unique, 0x100000c4, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100000c4, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 27 | 0x407a30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 28 | 0x407a34 | (unique, 0x10000110, 8) = (unique, 0x10000108, 8) + (const, 0x50, 8) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x50, 8) | exact |
| 29 | 0x407a34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x407a34 | (unique, 0x10000108, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000108, 8) | (register, 0x40a0, 8) | inferred |
| 31 | 0x407a34 | (unique, 0xc000, 8) = cast((unique, 0x10000110, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8) | inferred |
| 32 | 0x407a38 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 33 | 0x407a38 | (unique, 0x100000e8, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100000e8, 4) | (ram, 0x9b460c, 4) | inferred |
| 34 | 0x407a3c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x407a3c | (unique, 0x10000118, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000118, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 36 | 0x407a3c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 37 | 0x407a3c | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 38 | 0x407a3c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 39 | 0x407a3c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 40 | 0x407a3c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 41 | 0x407a3c | (unique, 0x72200, 1) = cast((unique, 0x10000118, 1)) | (unique, 0x72200, 1) | (unique, 0x10000118, 1) | inferred |
| 42 | 0x407a40 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 43 | 0x407a40 | if ((unique, 0x31300, 1)) goto (ram, 0x407a38, 1) |  | (ram, 0x407a38, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x407a48 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 45 | 0x407a48 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1a8, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1a8, 4) | inferred |
| 46 | 0x407a48 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1a8, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1a8, 4) | inferred |
| 47 | 0x407a48 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1a8, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1a8, 4) | inferred |
| 48 | 0x407a48 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1a8, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1a8, 4) | inferred |
| 49 | 0x407a48 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1a8, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1a8, 4) | inferred |
| 50 | 0x407a48 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1a8, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1a8, 4) | inferred |
| 51 | 0x407a4c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 52 | 0x407a4c | (unique, 0x100000ec, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100000ec, 4) | (ram, 0x9b460c, 4) | inferred |
| 53 | 0x407a54 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x407a54 | (unique, 0x10000119, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000119, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 55 | 0x407a54 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 56 | 0x407a54 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 57 | 0x407a54 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 58 | 0x407a54 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 59 | 0x407a54 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 60 | 0x407a54 | (unique, 0x72200, 1) = cast((unique, 0x10000119, 1)) | (unique, 0x72200, 1) | (unique, 0x10000119, 1) | inferred |
| 61 | 0x407a58 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 62 | 0x407a58 | if ((unique, 0x31300, 1)) goto (ram, 0x407a4c, 1) |  | (ram, 0x407a4c, 1), (unique, 0x31300, 1) | inferred |
| 63 | 0x407a5c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 64 | 0x407a5c | (register, 0x4040, 4) = phi((unique, 0x100000ec, 4), (unique, 0x100000e8, 4)) | (register, 0x4040, 4) | (unique, 0x100000ec, 4), (unique, 0x100000e8, 4) | inferred |
| 65 | 0x407a5c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 66 | 0x407a5c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 67 | 0x407a5c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 68 | 0x407a5c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 69 | 0x407a5c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 70 | 0x407a5c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 71 | 0x407a60 | if ((register, 0x108, 1)) goto (ram, 0x407a48, 1) |  | (ram, 0x407a48, 1), (register, 0x108, 1) | inferred |
| 72 | 0x407a64 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 73 | 0x407a64 | (unique, 0x100000e0, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100000e0, 4) | (ram, 0x9b4608, 4) | inferred |
| 74 | 0x407a6c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 75 | 0x407a6c | (unique, 0x1000011a, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x1000011a, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 76 | 0x407a6c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 77 | 0x407a6c | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 78 | 0x407a6c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 79 | 0x407a6c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 80 | 0x407a6c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 81 | 0x407a6c | (unique, 0x72200, 1) = cast((unique, 0x1000011a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000011a, 1) | inferred |
| 82 | 0x407a70 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 83 | 0x407a70 | if ((unique, 0x31300, 1)) goto (ram, 0x407a64, 1) |  | (ram, 0x407a64, 1), (unique, 0x31300, 1) | inferred |
| 84 | 0x407a78 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 85 | 0x407a78 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x194, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x194, 4) | inferred |
| 86 | 0x407a78 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x194, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x194, 4) | inferred |
| 87 | 0x407a78 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x194, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x194, 4) | inferred |
| 88 | 0x407a78 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x194, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x194, 4) | inferred |
| 89 | 0x407a78 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x194, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x194, 4) | inferred |
| 90 | 0x407a78 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x194, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x194, 4) | inferred |
| 91 | 0x407a7c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 92 | 0x407a7c | (unique, 0x100000e4, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100000e4, 4) | (ram, 0x9b4608, 4) | inferred |
| 93 | 0x407a84 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 94 | 0x407a84 | (unique, 0x1000011b, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x1000011b, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 95 | 0x407a84 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 96 | 0x407a84 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 97 | 0x407a84 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 98 | 0x407a84 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 99 | 0x407a84 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 100 | 0x407a84 | (unique, 0x72200, 1) = cast((unique, 0x1000011b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000011b, 1) | inferred |
| 101 | 0x407a88 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 102 | 0x407a88 | if ((unique, 0x31300, 1)) goto (ram, 0x407a7c, 1) |  | (ram, 0x407a7c, 1), (unique, 0x31300, 1) | inferred |
| 103 | 0x407a8c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 104 | 0x407a8c | (register, 0x4040, 4) = phi((unique, 0x100000e4, 4), (unique, 0x100000e0, 4)) | (register, 0x4040, 4) | (unique, 0x100000e4, 4), (unique, 0x100000e0, 4) | inferred |
| 105 | 0x407a8c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 106 | 0x407a8c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 107 | 0x407a8c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 108 | 0x407a8c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 109 | 0x407a8c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 110 | 0x407a8c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 111 | 0x407a90 | if ((register, 0x108, 1)) goto (ram, 0x407a78, 1) |  | (ram, 0x407a78, 1), (register, 0x108, 1) | inferred |
| 112 | 0x407a94 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 113 | 0x407a94 | (unique, 0x100000dc, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100000dc, 4) | (ram, 0x9b4600, 4) | inferred |
| 114 | 0x407a98 | (unique, 0x22f00, 4) = (ram, 0x9b4600, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 115 | 0x407a9c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 116 | 0x407a9c | (unique, 0x1000011c, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x1000011c, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 117 | 0x407a9c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 118 | 0x407a9c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 119 | 0x407a9c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 120 | 0x407a9c | (ram, 0x9b4600, 4) = phi((unique, 0x10000100, 4), (unique, 0x10000104, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000100, 4), (unique, 0x10000104, 4) | inferred |
| 121 | 0x407a9c | (unique, 0x10000100, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x10000100, 4) | (ram, 0x9b4600, 4) | inferred |
| 122 | 0x407a9c | (unique, 0x10000104, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000104, 4) | (unique, 0x22f00, 4) | inferred |
| 123 | 0x407a9c | (unique, 0x72200, 1) = cast((unique, 0x1000011c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000011c, 1) | inferred |
| 124 | 0x407aa0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 125 | 0x407aa0 | if ((unique, 0x31300, 1)) goto (ram, 0x407a94, 1) |  | (ram, 0x407a94, 1), (unique, 0x31300, 1) | inferred |
| 126 | 0x407aa4 | (unique, 0x31300, 1) = int_equal((unique, 0x100000dc, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100000dc, 4), (const, 0x0, 4) | inferred |
| 127 | 0x407aa4 | if ((unique, 0x31300, 1)) goto (ram, 0x407ad8, 1) |  | (ram, 0x407ad8, 1), (unique, 0x31300, 1) | inferred |
| 128 | 0x407aa8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 129 | 0x407aa8 | (unique, 0x100000f0, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x100000f0, 4) | (ram, 0x9b4610, 4) | inferred |
| 130 | 0x407ab0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 131 | 0x407ab0 | (unique, 0x1000011d, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x1000011d, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 132 | 0x407ab0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 133 | 0x407ab0 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 134 | 0x407ab0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 135 | 0x407ab0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 136 | 0x407ab0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 137 | 0x407ab0 | (unique, 0x72200, 1) = cast((unique, 0x1000011d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000011d, 1) | inferred |
| 138 | 0x407ab4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 139 | 0x407ab4 | if ((unique, 0x31300, 1)) goto (ram, 0x407aa8, 1) |  | (ram, 0x407aa8, 1), (unique, 0x31300, 1) | inferred |
| 140 | 0x407abc | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 141 | 0x407abc | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x180, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x180, 4) | inferred |
| 142 | 0x407abc | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x180, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x180, 4) | inferred |
| 143 | 0x407abc | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x180, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x180, 4) | inferred |
| 144 | 0x407abc | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x180, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x180, 4) | inferred |
| 145 | 0x407abc | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x180, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x180, 4) | inferred |
| 146 | 0x407abc | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x180, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x180, 4) | inferred |
| 147 | 0x407ac0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 148 | 0x407ac0 | (unique, 0x100000f4, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x100000f4, 4) | (ram, 0x9b4610, 4) | inferred |
| 149 | 0x407ac8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 150 | 0x407ac8 | (unique, 0x1000011e, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x1000011e, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 151 | 0x407ac8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 152 | 0x407ac8 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 153 | 0x407ac8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 154 | 0x407ac8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 155 | 0x407ac8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 156 | 0x407ac8 | (unique, 0x72200, 1) = cast((unique, 0x1000011e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000011e, 1) | inferred |
| 157 | 0x407acc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 158 | 0x407acc | if ((unique, 0x31300, 1)) goto (ram, 0x407ac0, 1) |  | (ram, 0x407ac0, 1), (unique, 0x31300, 1) | inferred |
| 159 | 0x407ad0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 160 | 0x407ad0 | (register, 0x4040, 4) = phi((unique, 0x100000f4, 4), (unique, 0x100000f0, 4)) | (register, 0x4040, 4) | (unique, 0x100000f4, 4), (unique, 0x100000f0, 4) | inferred |
| 161 | 0x407ad0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 162 | 0x407ad0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 163 | 0x407ad0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 164 | 0x407ad0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 165 | 0x407ad0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 166 | 0x407ad0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 167 | 0x407ad4 | if ((register, 0x108, 1)) goto (ram, 0x407abc, 1) |  | (ram, 0x407abc, 1), (register, 0x108, 1) | inferred |
| 168 | 0x407ad8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 169 | 0x407ad8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 170 | 0x407ad8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 171 | 0x407ad8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 172 | 0x407ad8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 173 | 0x407ad8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 174 | 0x407ae0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 175 | 0x407ae0 | (unique, 0x1000011f, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x1000011f, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 176 | 0x407ae0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 177 | 0x407ae0 | (ram, 0x9b4608, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4608, 4) | (const, 0x0, 4) | inferred |
| 178 | 0x407ae0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 179 | 0x407ae0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 180 | 0x407ae0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 181 | 0x407ae0 | (unique, 0x72200, 1) = cast((unique, 0x1000011f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000011f, 1) | inferred |
| 182 | 0x407ae4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 183 | 0x407ae4 | if ((unique, 0x31300, 1)) goto (ram, 0x407ad8, 1) |  | (ram, 0x407ad8, 1), (unique, 0x31300, 1) | inferred |
| 184 | 0x407ae8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 185 | 0x407af0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 186 | 0x407af0 | (unique, 0x10000120, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000120, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 187 | 0x407af0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 188 | 0x407af0 | (ram, 0x9b460c, 4) = copy((const, 0x0, 4)) | (ram, 0x9b460c, 4) | (const, 0x0, 4) | inferred |
| 189 | 0x407af0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 190 | 0x407af0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 191 | 0x407af0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 192 | 0x407af0 | (unique, 0x72200, 1) = cast((unique, 0x10000120, 1)) | (unique, 0x72200, 1) | (unique, 0x10000120, 1) | inferred |
| 193 | 0x407af4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 194 | 0x407af4 | if ((unique, 0x31300, 1)) goto (ram, 0x407ae8, 1) |  | (ram, 0x407ae8, 1), (unique, 0x31300, 1) | inferred |
| 195 | 0x407afc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 196 | 0x407b00 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (ram, 0x9b4614, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (ram, 0x9b4614, 4) | inferred |
| 197 | 0x407b04 | if ((register, 0x105, 1)) goto (ram, 0x407b1c, 1) |  | (ram, 0x407b1c, 1), (register, 0x105, 1) | inferred |
| 198 | 0x407b0c | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 199 | 0x407b0c | (unique, 0x22800, 8) = ptradd((ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 200 | 0x407b10 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 201 | 0x407b10 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 202 | 0x407b10 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 203 | 0x407b10 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 204 | 0x407b10 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 205 | 0x407b10 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 206 | 0x407b14 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 207 | 0x407b14 | (unique, 0x10000121, 1) = (const, 0x3f, 4)((unique, 0x22800, 8), (const, 0x10, 1)) | (unique, 0x10000121, 1) | (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | inferred |
| 208 | 0x407b14 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 209 | 0x407b14 | *((unique, 0x22800, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4) | exact |
| 210 | 0x407b14 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 211 | 0x407b14 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 212 | 0x407b14 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x112, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x112, 4) | inferred |
| 213 | 0x407b14 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 214 | 0x407b14 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x112, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x112, 4) | inferred |
| 215 | 0x407b14 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 216 | 0x407b14 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x112, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x112, 4) | inferred |
| 217 | 0x407b14 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 218 | 0x407b14 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x112, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x112, 4) | inferred |
| 219 | 0x407b14 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 220 | 0x407b14 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x112, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x112, 4) | inferred |
| 221 | 0x407b14 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 222 | 0x407b14 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x112, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x112, 4) | inferred |
| 223 | 0x407b14 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 224 | 0x407b14 | (unique, 0x72200, 1) = cast((unique, 0x10000121, 1)) | (unique, 0x72200, 1) | (unique, 0x10000121, 1) | inferred |
| 225 | 0x407b18 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 226 | 0x407b18 | if ((unique, 0x31300, 1)) goto (ram, 0x407b10, 1) |  | (ram, 0x407b10, 1), (unique, 0x31300, 1) | inferred |
| 227 | 0x407b1c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 228 | 0x407b1c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 229 | 0x407b1c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 230 | 0x407b1c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 231 | 0x407b1c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 232 | 0x407b1c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 233 | 0x407b20 | (unique, 0x7a800, 4) = (ram, 0x9b4600, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 234 | 0x407b20 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 235 | 0x407b24 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 236 | 0x407b24 | (unique, 0x10000122, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x10000122, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 237 | 0x407b24 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 238 | 0x407b24 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 239 | 0x407b24 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 240 | 0x407b24 | (ram, 0x9b4600, 4) = phi((unique, 0x100000f8, 4), (unique, 0x100000fc, 4)) | (ram, 0x9b4600, 4) | (unique, 0x100000f8, 4), (unique, 0x100000fc, 4) | inferred |
| 241 | 0x407b24 | (unique, 0x100000f8, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100000f8, 4) | (ram, 0x9b4600, 4) | inferred |
| 242 | 0x407b24 | (unique, 0x100000fc, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x100000fc, 4) | (unique, 0x7a800, 4) | inferred |
| 243 | 0x407b24 | (unique, 0x72200, 1) = cast((unique, 0x10000122, 1)) | (unique, 0x72200, 1) | (unique, 0x10000122, 1) | inferred |
| 244 | 0x407b28 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 245 | 0x407b28 | if ((unique, 0x31300, 1)) goto (ram, 0x407b1c, 1) |  | (ram, 0x407b1c, 1), (unique, 0x31300, 1) | inferred |
| 246 | 0x407b2c | if ((register, 0x108, 1)) goto (ram, 0x407b40, 1) |  | (ram, 0x407b40, 1), (register, 0x108, 1) | inferred |
| 247 | 0x407b30 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 248 | 0x407b38 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 249 | 0x407b38 | (unique, 0x10000123, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000123, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 250 | 0x407b38 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 251 | 0x407b38 | (ram, 0x9b4610, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4610, 4) | (const, 0x0, 4) | inferred |
| 252 | 0x407b38 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 253 | 0x407b38 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 254 | 0x407b38 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 255 | 0x407b38 | (unique, 0x72200, 1) = cast((unique, 0x10000123, 1)) | (unique, 0x72200, 1) | (unique, 0x10000123, 1) | inferred |
| 256 | 0x407b3c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 257 | 0x407b3c | if ((unique, 0x31300, 1)) goto (ram, 0x407b30, 1) |  | (ram, 0x407b30, 1), (unique, 0x31300, 1) | inferred |
| 258 | 0x407b40 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 259 | 0x407b44 | (ram, 0x32dd10, 8)((register, 0x40a0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a0, 8) | inferred |
| 260 | 0x407b44 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x146, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x146, 4) | inferred |
| 261 | 0x407b44 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x146, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x146, 4) | inferred |
| 262 | 0x407b44 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x146, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x146, 4) | inferred |
| 263 | 0x407b44 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x146, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x146, 4) | inferred |
| 264 | 0x407b44 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x146, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x146, 4) | inferred |
| 265 | 0x407b44 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x146, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x146, 4) | inferred |
| 266 | 0x407b48 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x407b48 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 268 | 0x407b48 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 269 | 0x407b48 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8) | inferred |
| 270 | 0x407b4c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 271 | 0x407b54 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 272 | 0x407b54 | if ((unique, 0x2400, 1)) goto (ram, 0x407a24, 1) |  | (ram, 0x407a24, 1), (unique, 0x2400, 1) | inferred |
| 273 | 0x407b58 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 274 | 0x407b58 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 275 | 0x407b58 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 276 | 0x407b58 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 277 | 0x407b58 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 278 | 0x407b58 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 279 | 0x407b70 | return  |  | (const, 0x0, 8) | inferred |
| 280 | 0x407b70 | (ram, 0x9b4600, 4) = copy((ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4) | inferred |
| 281 | 0x407b70 | (ram, 0x9b4608, 4) = copy((ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4) | inferred |
| 282 | 0x407b70 | (ram, 0x9b460c, 4) = copy((ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4) | inferred |
| 283 | 0x407b70 | (ram, 0x9b4610, 4) = copy((ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4) | inferred |
| 284 | 0x407b70 | (ram, 0x9b4614, 4) = copy((ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4) | inferred |
| 285 | 0x407b70 | (ram, 0x9b4618, 8) = copy((ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8) | inferred |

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

**Basic Blocks:** 51 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x4079dc\n0x407a04"]
    BB1["Block 1\n0x407a08\n0x407a20"]
    BB2["Block 2\n0x407a24\n0x407a34"]
    BB3["Block 3\n0x407a38\n0x407a3c"]
    BB4["Block 4\n0x407a3c\n0x407a3c"]
    BB5["Block 5\n0x407a3c\n0x407a40"]
    BB6["Block 6\n0x407a5c\n0x407a60"]
    BB7["Block 7\n0x407a48\n0x407a48"]
    BB8["Block 8\n0x407a4c\n0x407a54"]
    BB9["Block 9\n0x407a54\n0x407a54"]
    BB10["Block 10\n0x407a54\n0x407a58"]
    BB11["Block 11\n0x407a64\n0x407a6c"]
    BB12["Block 12\n0x407a6c\n0x407a6c"]
    BB13["Block 13\n0x407a6c\n0x407a70"]
    BB14["Block 14\n0x407a8c\n0x407a90"]
    BB15["Block 15\n0x407a78\n0x407a78"]
    BB16["Block 16\n0x407a7c\n0x407a84"]
    BB17["Block 17\n0x407a84\n0x407a84"]
    BB18["Block 18\n0x407a84\n0x407a88"]
    BB19["Block 19\n0x407a94\n0x407a9c"]
    BB20["Block 20\n0x407a9c\n0x407a9c"]
    BB21["Block 21\n0x407a9c\n0x407aa0"]
    BB22["Block 22\n0x407aa4\n0x407aa4"]
    BB23["Block 23\n0x407aa8\n0x407ab0"]
    BB24["Block 24\n0x407ab0\n0x407ab0"]
    BB25["Block 25\n0x407ab0\n0x407ab4"]
    BB26["Block 26\n0x407ad0\n0x407ad4"]
    BB27["Block 27\n0x407abc\n0x407abc"]
    BB28["Block 28\n0x407ac0\n0x407ac8"]
    BB29["Block 29\n0x407ac8\n0x407ac8"]
    BB30["Block 30\n0x407ac8\n0x407acc"]
    BB31["Block 31\n0x407ad8\n0x407ae0"]
    BB32["Block 32\n0x407ae0\n0x407ae0"]
    BB33["Block 33\n0x407ae0\n0x407ae4"]
    BB34["Block 34\n0x407ae8\n0x407af0"]
    BB35["Block 35\n0x407af0\n0x407af0"]
    BB36["Block 36\n0x407af0\n0x407af4"]
    BB37["Block 37\n0x407af8\n0x407b04"]
    BB38["Block 38\n0x407b08\n0x407b0c"]
    BB39["Block 39\n0x407b10\n0x407b14"]
    BB40["Block 40\n0x407b14\n0x407b14"]
    BB41["Block 41\n0x407b14\n0x407b18"]
    BB42["Block 42\n0x407b1c\n0x407b24"]
    BB43["Block 43\n0x407b24\n0x407b24"]
    BB44["Block 44\n0x407b24\n0x407b28"]
    BB45["Block 45\n0x407b2c\n0x407b2c"]
    BB46["Block 46\n0x407b30\n0x407b38"]
    BB47["Block 47\n0x407b38\n0x407b38"]
    BB48["Block 48\n0x407b38\n0x407b3c"]
    BB49["Block 49\n0x407b40\n0x407b54"]
    BB50["Block 50\n0x407b58\n0x407b70"]
    BB0 -->|"branch false"| BB50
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
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4079dc | 0x407a04 | 0 | 2 |
| 1 | 0x407a08 | 0x407a20 | 1 | 1 |
| 2 | 0x407a24 | 0x407a34 | 2 | 1 |
| 3 | 0x407a38 | 0x407a3c | 2 | 2 |
| 4 | 0x407a3c | 0x407a3c | 1 | 1 |
| 5 | 0x407a3c | 0x407a40 | 2 | 2 |
| 6 | 0x407a5c | 0x407a60 | 2 | 2 |
| 7 | 0x407a48 | 0x407a48 | 1 | 1 |
| 8 | 0x407a4c | 0x407a54 | 2 | 2 |
| 9 | 0x407a54 | 0x407a54 | 1 | 1 |
| 10 | 0x407a54 | 0x407a58 | 2 | 2 |
| 11 | 0x407a64 | 0x407a6c | 2 | 2 |
| 12 | 0x407a6c | 0x407a6c | 1 | 1 |
| 13 | 0x407a6c | 0x407a70 | 2 | 2 |
| 14 | 0x407a8c | 0x407a90 | 2 | 2 |
| 15 | 0x407a78 | 0x407a78 | 1 | 1 |
| 16 | 0x407a7c | 0x407a84 | 2 | 2 |
| 17 | 0x407a84 | 0x407a84 | 1 | 1 |
| 18 | 0x407a84 | 0x407a88 | 2 | 2 |
| 19 | 0x407a94 | 0x407a9c | 2 | 2 |
| 20 | 0x407a9c | 0x407a9c | 1 | 1 |
| 21 | 0x407a9c | 0x407aa0 | 2 | 2 |
| 22 | 0x407aa4 | 0x407aa4 | 1 | 2 |
| 23 | 0x407aa8 | 0x407ab0 | 2 | 2 |
| 24 | 0x407ab0 | 0x407ab0 | 1 | 1 |
| 25 | 0x407ab0 | 0x407ab4 | 2 | 2 |
| 26 | 0x407ad0 | 0x407ad4 | 2 | 2 |
| 27 | 0x407abc | 0x407abc | 1 | 1 |
| 28 | 0x407ac0 | 0x407ac8 | 2 | 2 |
| 29 | 0x407ac8 | 0x407ac8 | 1 | 1 |
| 30 | 0x407ac8 | 0x407acc | 2 | 2 |
| 31 | 0x407ad8 | 0x407ae0 | 3 | 2 |
| 32 | 0x407ae0 | 0x407ae0 | 1 | 1 |
| 33 | 0x407ae0 | 0x407ae4 | 2 | 2 |
| 34 | 0x407ae8 | 0x407af0 | 2 | 2 |
| 35 | 0x407af0 | 0x407af0 | 1 | 1 |
| 36 | 0x407af0 | 0x407af4 | 2 | 2 |
| 37 | 0x407af8 | 0x407b04 | 1 | 2 |
| 38 | 0x407b08 | 0x407b0c | 1 | 1 |
| 39 | 0x407b10 | 0x407b14 | 2 | 2 |
| 40 | 0x407b14 | 0x407b14 | 1 | 1 |
| 41 | 0x407b14 | 0x407b18 | 2 | 2 |
| 42 | 0x407b1c | 0x407b24 | 3 | 2 |
| 43 | 0x407b24 | 0x407b24 | 1 | 1 |
| 44 | 0x407b24 | 0x407b28 | 2 | 2 |
| 45 | 0x407b2c | 0x407b2c | 1 | 2 |
| 46 | 0x407b30 | 0x407b38 | 2 | 2 |
| 47 | 0x407b38 | 0x407b38 | 1 | 1 |
| 48 | 0x407b38 | 0x407b3c | 2 | 2 |
| 49 | 0x407b40 | 0x407b54 | 2 | 2 |
| 50 | 0x407b58 | 0x407b70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x4079dc\n0x407a07"]
    BB1["Block 1\n0x407a08\n0x407a23"]
    BB2["Block 2\n0x407a24\n0x407a37"]
    BB3["Block 3\n0x407a38\n0x407a43"]
    BB4["Block 4\n0x407a44\n0x407a47"]
    BB5["Block 5\n0x407a48\n0x407a4b"]
    BB6["Block 6\n0x407a4c\n0x407a5b"]
    BB7["Block 7\n0x407a5c\n0x407a63"]
    BB8["Block 8\n0x407a64\n0x407a73"]
    BB9["Block 9\n0x407a74\n0x407a77"]
    BB10["Block 10\n0x407a78\n0x407a7b"]
    BB11["Block 11\n0x407a7c\n0x407a8b"]
    BB12["Block 12\n0x407a8c\n0x407a93"]
    BB13["Block 13\n0x407a94\n0x407aa3"]
    BB14["Block 14\n0x407aa4\n0x407aa7"]
    BB15["Block 15\n0x407aa8\n0x407ab7"]
    BB16["Block 16\n0x407ab8\n0x407abb"]
    BB17["Block 17\n0x407abc\n0x407abf"]
    BB18["Block 18\n0x407ac0\n0x407acf"]
    BB19["Block 19\n0x407ad0\n0x407ad7"]
    BB20["Block 20\n0x407ad8\n0x407ae7"]
    BB21["Block 21\n0x407ae8\n0x407af7"]
    BB22["Block 22\n0x407af8\n0x407b07"]
    BB23["Block 23\n0x407b08\n0x407b0f"]
    BB24["Block 24\n0x407b10\n0x407b1b"]
    BB25["Block 25\n0x407b1c\n0x407b2b"]
    BB26["Block 26\n0x407b2c\n0x407b2f"]
    BB27["Block 27\n0x407b30\n0x407b3f"]
    BB28["Block 28\n0x407b40\n0x407b57"]
    BB29["Block 29\n0x407b58\n0x407b73"]
    BB0 -->|"CONDITIONAL JUMP"| BB29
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
    BB28 -->|"CONDITIONAL JUMP"| BB2
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4079dc | 0x407a07 | 11 |
| 1 | 0x407a08 | 0x407a23 | 7 |
| 2 | 0x407a24 | 0x407a37 | 5 |
| 3 | 0x407a38 | 0x407a43 | 3 |
| 4 | 0x407a44 | 0x407a47 | 1 |
| 5 | 0x407a48 | 0x407a4b | 1 |
| 6 | 0x407a4c | 0x407a5b | 4 |
| 7 | 0x407a5c | 0x407a63 | 2 |
| 8 | 0x407a64 | 0x407a73 | 4 |
| 9 | 0x407a74 | 0x407a77 | 1 |
| 10 | 0x407a78 | 0x407a7b | 1 |
| 11 | 0x407a7c | 0x407a8b | 4 |
| 12 | 0x407a8c | 0x407a93 | 2 |
| 13 | 0x407a94 | 0x407aa3 | 4 |
| 14 | 0x407aa4 | 0x407aa7 | 1 |
| 15 | 0x407aa8 | 0x407ab7 | 4 |
| 16 | 0x407ab8 | 0x407abb | 1 |
| 17 | 0x407abc | 0x407abf | 1 |
| 18 | 0x407ac0 | 0x407acf | 4 |
| 19 | 0x407ad0 | 0x407ad7 | 2 |
| 20 | 0x407ad8 | 0x407ae7 | 4 |
| 21 | 0x407ae8 | 0x407af7 | 4 |
| 22 | 0x407af8 | 0x407b07 | 4 |
| 23 | 0x407b08 | 0x407b0f | 2 |
| 24 | 0x407b10 | 0x407b1b | 3 |
| 25 | 0x407b1c | 0x407b2b | 4 |
| 26 | 0x407b2c | 0x407b2f | 1 |
| 27 | 0x407b30 | 0x407b3f | 4 |
| 28 | 0x407b40 | 0x407b57 | 6 |
| 29 | 0x407b58 | 0x407b73 | 7 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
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
| call_arg | callee: (ram, 0x32dd10, 8) |

## Call Graph

```mermaid
flowchart LR
    ReleaseALFilters["ReleaseALFilters"]
    ALCdevice_DecRef_caller["ALCdevice_DecRef"]
    ALCdevice_DecRef_caller --> ReleaseALFilters
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ReleaseALFilters -->|"call"| sched_yield_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ReleaseALFilters -->|"call"| sched_yield_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ReleaseALFilters -->|"call"| sched_yield_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    None_callee[""]
    ReleaseALFilters -->|"call"| None_callee
    free_callee["free"]
    ReleaseALFilters -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407a3c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407a3c` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x407a48` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407a54` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407a54` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407a6c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407a6c` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x407a78` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407a84` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407a84` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407a9c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407a9c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407ab0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407ab0` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x407abc` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407ac8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407ac8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407ae0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407ae0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407af0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407af0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407b14` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407b14` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407b24` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407b24` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407b38` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407b38` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x407b44` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c6e8` | — | — | INDIRECTION | No | Yes |
| `0x89ea08` | — | — | DATA | No | Yes |
| `0x3fa1b8` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | ReleaseALFilters | — | WRITE | Yes | Yes |
