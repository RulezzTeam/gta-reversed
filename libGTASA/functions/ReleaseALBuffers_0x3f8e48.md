# Function: `ReleaseALBuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f8e48` |
| **Signature** | `ALvoid ReleaseALBuffers(ALCdevice * device)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x3f8e48` .. `0x3f8fe7` |

## Function Metadata

**Comment:**

alBuffer.c:2230
DWARF DIE: 210993
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f8e48
 * Signature: ALvoid ReleaseALBuffers(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * TYPE: anon_struct_16_2_d986389b * | anon_struct_16_2_d986389b
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: long | long
 * TYPE: undefined8 * | undefined8
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: bool | bool
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alBuffer.c:2230
   DWARF DIE: 210993
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid ReleaseALBuffers(ALCdevice *device)

{
  ALenum *pAVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  RefCount RVar5;
  ALenum AVar6;
  anon_struct_16_2_d986389b *paVar7;
  undefined8 *__ptr;
  long lVar8;
  
                    /* Unresolved local var: ALsizei i@[???] */
  if (0 < (device->BufferMap).size) {
    lVar8 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: ALbuffer * temp@[???] */
      paVar7 = (device->BufferMap).array;
      __ptr = paVar7[lVar8].value;
      paVar7[lVar8].value = (ALvoid *)0x0;
      free((void *)*__ptr);
      iVar2 = *(int *)(__ptr + 9);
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
      free(__ptr);
      lVar8 = lVar8 + 1;
    } while (lVar8 < (device->BufferMap).size);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f8e68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3f8e68` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3f8e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3f8e70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 4 | `0x3f8e70` | **CBRANCH** | `` | `(ram, 0x3f8fcc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3f8e7c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x3f8e90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 7 | `0x3f8e90` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3f8e90` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3f8e90` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3f8e90` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3f8e90` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3f8e90` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3f8e90` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3f8e90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3f8e90` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3f8e98` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x3f8e98` | **PTRADD** | `(unique, 0x100000c5, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3f8e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3f8e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x3f8e9c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3f8e9c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3f8e9c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3f8e9c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3f8e9c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3f8e9c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3f8e9c` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3f8e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3f8ea0` | **LOAD** | `(unique, 0x10000119, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 29 | `0x3f8ea0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 30 | `0x3f8ea4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x3f8ea4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3f8ea4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3f8ea4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3f8ea4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3f8ea4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3f8ea4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3f8ea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000121, 8)` | Load value from memory address |
| 38 | `0x3f8ea8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3f8ea8` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 40 | `0x3f8eac` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3f8eac` | **COPY** | `(unique, 0x100000f9, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 42 | `0x3f8eb0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x3f8eb0` | **CALLOTHER** | `(unique, 0x10000129, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 44 | `0x3f8eb0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3f8eb0` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 46 | `0x3f8eb0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x3f8eb0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3f8eb0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3f8eb0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000129, 1)` | Type cast without changing bit representation |
| 50 | `0x3f8eb4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x3f8eb4` | **CBRANCH** | `` | `(ram, 0x3f8eac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3f8ebc` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 53 | `0x3f8ebc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3f8ebc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3f8ebc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3f8ebc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3f8ebc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3f8ebc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3f8ec0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3f8ec0` | **COPY** | `(unique, 0x100000fd, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 61 | `0x3f8ec8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 62 | `0x3f8ec8` | **CALLOTHER** | `(unique, 0x1000012a, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x3f8ec8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3f8ec8` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 65 | `0x3f8ec8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 66 | `0x3f8ec8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3f8ec8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3f8ec8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000012a, 1)` | Type cast without changing bit representation |
| 69 | `0x3f8ecc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x3f8ecc` | **CBRANCH** | `` | `(ram, 0x3f8ec0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3f8ed0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 72 | `0x3f8ed0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000fd, 4), (unique, 0x100000f9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3f8ed0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3f8ed0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3f8ed0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3f8ed0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3f8ed0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3f8ed0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3f8ed4` | **CBRANCH** | `` | `(ram, 0x3f8ebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3f8ed8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3f8ed8` | **COPY** | `(unique, 0x100000f1, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 82 | `0x3f8ee0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 83 | `0x3f8ee0` | **CALLOTHER** | `(unique, 0x1000012b, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 84 | `0x3f8ee0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 85 | `0x3f8ee0` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 86 | `0x3f8ee0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 87 | `0x3f8ee0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3f8ee0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3f8ee0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000012b, 1)` | Type cast without changing bit representation |
| 90 | `0x3f8ee4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x3f8ee4` | **CBRANCH** | `` | `(ram, 0x3f8ed8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3f8eec` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 93 | `0x3f8eec` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3f8eec` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3f8eec` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3f8eec` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3f8eec` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3f8eec` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3f8ef0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3f8ef0` | **COPY** | `(unique, 0x100000f5, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 101 | `0x3f8ef8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 102 | `0x3f8ef8` | **CALLOTHER** | `(unique, 0x1000012c, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 103 | `0x3f8ef8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3f8ef8` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 105 | `0x3f8ef8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 106 | `0x3f8ef8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3f8ef8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3f8ef8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000012c, 1)` | Type cast without changing bit representation |
| 109 | `0x3f8efc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 110 | `0x3f8efc` | **CBRANCH** | `` | `(ram, 0x3f8ef0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3f8f00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 112 | `0x3f8f00` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000f5, 4), (unique, 0x100000f1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3f8f00` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3f8f00` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3f8f00` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3f8f00` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3f8f00` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3f8f00` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3f8f04` | **CBRANCH** | `` | `(ram, 0x3f8eec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x3f8f08` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3f8f08` | **COPY** | `(unique, 0x100000ed, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 122 | `0x3f8f0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer addition |
| 123 | `0x3f8f10` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 124 | `0x3f8f10` | **CALLOTHER** | `(unique, 0x1000012d, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 125 | `0x3f8f10` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3f8f10` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 127 | `0x3f8f10` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3f8f10` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000115, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3f8f10` | **COPY** | `(unique, 0x10000111, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 130 | `0x3f8f10` | **COPY** | `(unique, 0x10000115, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 131 | `0x3f8f10` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000012d, 1)` | Type cast without changing bit representation |
| 132 | `0x3f8f14` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 133 | `0x3f8f14` | **CBRANCH** | `` | `(ram, 0x3f8f08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3f8f18` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000ed, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 135 | `0x3f8f18` | **CBRANCH** | `` | `(ram, 0x3f8f4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 136 | `0x3f8f1c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3f8f1c` | **COPY** | `(unique, 0x10000101, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 138 | `0x3f8f24` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 139 | `0x3f8f24` | **CALLOTHER** | `(unique, 0x1000012e, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 140 | `0x3f8f24` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3f8f24` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 142 | `0x3f8f24` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 143 | `0x3f8f24` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3f8f24` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3f8f24` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000012e, 1)` | Type cast without changing bit representation |
| 146 | `0x3f8f28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 147 | `0x3f8f28` | **CBRANCH** | `` | `(ram, 0x3f8f1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3f8f30` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 149 | `0x3f8f30` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3f8f30` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3f8f30` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3f8f30` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3f8f30` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3f8f30` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3f8f34` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3f8f34` | **COPY** | `(unique, 0x10000105, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 157 | `0x3f8f3c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 158 | `0x3f8f3c` | **CALLOTHER** | `(unique, 0x1000012f, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 159 | `0x3f8f3c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 160 | `0x3f8f3c` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 161 | `0x3f8f3c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 162 | `0x3f8f3c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3f8f3c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3f8f3c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000012f, 1)` | Type cast without changing bit representation |
| 165 | `0x3f8f40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 166 | `0x3f8f40` | **CBRANCH** | `` | `(ram, 0x3f8f34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 167 | `0x3f8f44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 168 | `0x3f8f44` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000101, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3f8f44` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3f8f44` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3f8f44` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3f8f44` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3f8f44` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3f8f44` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3f8f48` | **CBRANCH** | `` | `(ram, 0x3f8f30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x3f8f4c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3f8f4c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3f8f4c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3f8f4c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3f8f4c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3f8f4c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3f8f54` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 183 | `0x3f8f54` | **CALLOTHER** | `(unique, 0x10000130, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 184 | `0x3f8f54` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 185 | `0x3f8f54` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 186 | `0x3f8f54` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 187 | `0x3f8f54` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x3f8f54` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3f8f54` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000130, 1)` | Type cast without changing bit representation |
| 190 | `0x3f8f58` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 191 | `0x3f8f58` | **CBRANCH** | `` | `(ram, 0x3f8f4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 192 | `0x3f8f5c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3f8f64` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 194 | `0x3f8f64` | **CALLOTHER** | `(unique, 0x10000131, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 195 | `0x3f8f64` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 196 | `0x3f8f64` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 197 | `0x3f8f64` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 198 | `0x3f8f64` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3f8f64` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3f8f64` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000131, 1)` | Type cast without changing bit representation |
| 201 | `0x3f8f68` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 202 | `0x3f8f68` | **CBRANCH** | `` | `(ram, 0x3f8f5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 203 | `0x3f8f70` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 204 | `0x3f8f74` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (ram, 0x9b4614, 4)` | Unsigned integer less-than (<) |
| 205 | `0x3f8f78` | **CBRANCH** | `` | `(ram, 0x3f8f90, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3f8f80` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 207 | `0x3f8f80` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3f8f84` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3f8f84` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3f8f84` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3f8f84` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3f8f84` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x3f8f84` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3f8f88` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 215 | `0x3f8f88` | **CALLOTHER** | `(unique, 0x10000132, 1)` | `(const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 216 | `0x3f8f88` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 217 | `0x3f8f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4)` | Store value to memory address |
| 218 | `0x3f8f88` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 219 | `0x3f8f88` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3f8f88` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3f8f88` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3f8f88` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3f8f88` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x3f8f88` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3f8f88` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3f8f88` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3f8f88` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3f8f88` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3f8f88` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3f8f88` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3f8f88` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3f8f88` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000132, 1)` | Type cast without changing bit representation |
| 233 | `0x3f8f8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 234 | `0x3f8f8c` | **CBRANCH** | `` | `(ram, 0x3f8f84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 235 | `0x3f8f90` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3f8f90` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3f8f90` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3f8f90` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3f8f90` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3f8f90` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3f8f94` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer subtraction |
| 242 | `0x3f8f94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 243 | `0x3f8f98` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 244 | `0x3f8f98` | **CALLOTHER** | `(unique, 0x10000133, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 245 | `0x3f8f98` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 246 | `0x3f8f98` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 247 | `0x3f8f98` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3f8f98` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000109, 4), (unique, 0x1000010d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3f8f98` | **COPY** | `(unique, 0x10000109, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 250 | `0x3f8f98` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 251 | `0x3f8f98` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000133, 1)` | Type cast without changing bit representation |
| 252 | `0x3f8f9c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 253 | `0x3f8f9c` | **CBRANCH** | `` | `(ram, 0x3f8f90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 254 | `0x3f8fa0` | **CBRANCH** | `` | `(ram, 0x3f8fb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x3f8fa4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3f8fac` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 257 | `0x3f8fac` | **CALLOTHER** | `(unique, 0x10000134, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 258 | `0x3f8fac` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 259 | `0x3f8fac` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 260 | `0x3f8fac` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 261 | `0x3f8fac` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3f8fac` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3f8fac` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000134, 1)` | Type cast without changing bit representation |
| 264 | `0x3f8fb0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 265 | `0x3f8fb0` | **CBRANCH** | `` | `(ram, 0x3f8fa4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 266 | `0x3f8fb4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x3f8fb8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a0, 8)` | Direct function call |
| 268 | `0x3f8fb8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3f8fb8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3f8fb8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3f8fb8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3f8fb8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3f8fb8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3f8fbc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 275 | `0x3f8fbc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 276 | `0x3f8fbc` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3f8fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3f8fc0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 279 | `0x3f8fc8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 280 | `0x3f8fc8` | **CBRANCH** | `` | `(ram, 0x3f8e90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 281 | `0x3f8fcc` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3f8fcc` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x3f8fcc` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x3f8fcc` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3f8fcc` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3f8fcc` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3f8fe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 288 | `0x3f8fe4` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 289 | `0x3f8fe4` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 290 | `0x3f8fe4` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 291 | `0x3f8fe4` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 292 | `0x3f8fe4` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 293 | `0x3f8fe4` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |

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
| CALL | Direct function call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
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
| paVar7 | (register, 0x4040, 8) | ? | — | 76 | 1260 | 1184 |
| AVar6 | (unique, 0x100000f1, 4) | ? | — | 969 | 1264 | 295 |
| AVar6 | (unique, 0x100000f5, 4) | ? | — | 969 | 1265 | 296 |
| AVar6 | (unique, 0x100000f9, 4) | ? | — | 962 | 1266 | 304 |
| AVar6 | (unique, 0x100000fd, 4) | ? | — | 962 | 1267 | 305 |
| AVar6 | (unique, 0x10000101, 4) | ? | — | 975 | 1268 | 293 |
| AVar6 | (unique, 0x10000105, 4) | ? | — | 975 | 1269 | 294 |
| AVar6 | (register, 0x4040, 4) | ? | — | 114 | 962 | 848 |
| AVar6 | (register, 0x4040, 4) | ? | — | 144 | 969 | 825 |
| AVar6 | (register, 0x4040, 4) | ? | — | 194 | 975 | 781 |
| device | (register, 0x4000, 8) | ? | — | 1245 | 1251 | 6 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 337 | 937 | 600 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 337 | 1260 | 923 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 64 | 937 | 873 |
| __ptr | (register, 0x40a0, 8) | ? | — | 86 | 1249 | 1163 |
| pAVar1 | (unique, 0x22800, 8) | ? | — | 275 | 1250 | 975 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 106 | 623 | 517 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 99 | 623 | 524 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 104 | 623 | 519 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 445 | 618 | 173 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 438 | 618 | 180 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 443 | 618 | 175 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 136 | 621 | 485 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 129 | 621 | 492 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 134 | 621 | 487 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 425 | 613 | 188 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 418 | 613 | 195 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 423 | 613 | 190 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 166 | 616 | 450 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 159 | 616 | 457 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 164 | 616 | 452 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 186 | 611 | 425 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 179 | 611 | 432 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 184 | 611 | 427 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 405 | 604 | 199 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 398 | 604 | 206 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 403 | 604 | 201 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 219 | 610 | 391 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 212 | 610 | 398 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 217 | 610 | 393 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 240 | 608 | 368 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 233 | 608 | 375 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 238 | 608 | 370 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 281 | 600 | 319 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 274 | 600 | 326 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 279 | 600 | 321 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 303 | 603 | 300 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 296 | 603 | 307 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 301 | 603 | 302 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 326 | 595 | 269 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 319 | 595 | 276 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 324 | 595 | 271 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 95 | 245 | 150 |
| RVar5 | (unique, 0x7a800, 4) | ? | — | 288 | 1271 | 983 |
| RVar5 | (unique, 0x100000ed, 4) | ? | — | 168 | 1263 | 1095 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 102 | 1276 | 1174 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 441 | 1277 | 836 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 132 | 1278 | 1146 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 421 | 1279 | 858 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 162 | 1280 | 1118 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 182 | 1281 | 1099 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 401 | 1282 | 881 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 215 | 1283 | 1068 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 236 | 1284 | 1048 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 277 | 1285 | 1008 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 299 | 1286 | 987 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 322 | 1287 | 965 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar6 | (register, 0x4040, 4) | 0x3f8ed0 | INT_EQUAL@0x3f8ed0 |
| AVar6 | (register, 0x4040, 4) | 0x3f8f00 | INT_EQUAL@0x3f8f00 |
| AVar6 | (register, 0x4040, 4) | 0x3f8f44 | INT_EQUAL@0x3f8f44 |
| lVar8 | (register, 0x40a8, 8) | 0x3f8e90 | PTRADD@0x3f8e98, PTRADD@0x3f8e9c, INT_ADD@0x3f8fc0 |
| cVar3 | (unique, 0x71f00, 1) | 0x3f8eb0 | INT_NOTEQUAL@0x3f8eb4 |
| cVar3 | (unique, 0x71f00, 1) | 0x3f8ec8 | INT_NOTEQUAL@0x3f8ecc |
| cVar3 | (unique, 0x71f00, 1) | 0x3f8ee0 | INT_NOTEQUAL@0x3f8ee4 |
| cVar3 | (unique, 0x71f00, 1) | 0x3f8ef8 | INT_NOTEQUAL@0x3f8efc |
| cVar3 | (unique, 0x71f00, 1) | 0x3f8f10 | INT_NOTEQUAL@0x3f8f14 |
| cVar3 | (unique, 0x71f00, 1) | 0x3f8f24 | INT_NOTEQUAL@0x3f8f28 |
| cVar3 | (unique, 0x71f00, 1) | 0x3f8f3c | INT_NOTEQUAL@0x3f8f40 |
| cVar3 | (unique, 0x71f00, 1) | 0x3f8f54 | INT_NOTEQUAL@0x3f8f58 |
| cVar3 | (unique, 0x71f00, 1) | 0x3f8f64 | INT_NOTEQUAL@0x3f8f68 |
| cVar3 | (unique, 0x71f00, 1) | 0x3f8f88 | INT_NOTEQUAL@0x3f8f8c |
| cVar3 | (unique, 0x71f00, 1) | 0x3f8f98 | INT_NOTEQUAL@0x3f8f9c |
| cVar3 | (unique, 0x71f00, 1) | 0x3f8fac | INT_NOTEQUAL@0x3f8fb0 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 143

## Decompiler AST

Nodes: 640 | Edges: 639

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f8e48 | — |
| block_1 | BlockNode | B1 | 0x3f8e74 | — |
| block_2 | BlockNode | B2 | 0x3f8e90 | — |
| block_3 | BlockNode | B3 | 0x3f8eac | — |
| block_4 | BlockNode | B4 | 0x3f8eb0 | — |
| block_5 | BlockNode | B5 | 0x3f8eb0 | — |
| block_6 | BlockNode | B6 | 0x3f8ed0 | — |
| block_7 | BlockNode | B7 | 0x3f8ebc | — |
| block_8 | BlockNode | B8 | 0x3f8ec0 | — |
| block_9 | BlockNode | B9 | 0x3f8ec8 | — |
| block_10 | BlockNode | B10 | 0x3f8ec8 | — |
| block_11 | BlockNode | B11 | 0x3f8ed8 | — |
| block_12 | BlockNode | B12 | 0x3f8ee0 | — |
| block_13 | BlockNode | B13 | 0x3f8ee0 | — |
| block_14 | BlockNode | B14 | 0x3f8f00 | — |
| block_15 | BlockNode | B15 | 0x3f8eec | — |
| block_16 | BlockNode | B16 | 0x3f8ef0 | — |
| block_17 | BlockNode | B17 | 0x3f8ef8 | — |
| block_18 | BlockNode | B18 | 0x3f8ef8 | — |
| block_19 | BlockNode | B19 | 0x3f8f08 | — |
| block_20 | BlockNode | B20 | 0x3f8f10 | — |
| block_21 | BlockNode | B21 | 0x3f8f10 | — |
| block_22 | BlockNode | B22 | 0x3f8f18 | — |
| block_23 | BlockNode | B23 | 0x3f8f1c | — |
| block_24 | BlockNode | B24 | 0x3f8f24 | — |
| block_25 | BlockNode | B25 | 0x3f8f24 | — |
| block_26 | BlockNode | B26 | 0x3f8f44 | — |
| block_27 | BlockNode | B27 | 0x3f8f30 | — |
| block_28 | BlockNode | B28 | 0x3f8f34 | — |
| block_29 | BlockNode | B29 | 0x3f8f3c | — |
| block_30 | BlockNode | B30 | 0x3f8f3c | — |
| block_31 | BlockNode | B31 | 0x3f8f4c | — |
| block_32 | BlockNode | B32 | 0x3f8f54 | — |
| block_33 | BlockNode | B33 | 0x3f8f54 | — |
| block_34 | BlockNode | B34 | 0x3f8f5c | — |
| block_35 | BlockNode | B35 | 0x3f8f64 | — |
| block_36 | BlockNode | B36 | 0x3f8f64 | — |
| block_37 | BlockNode | B37 | 0x3f8f6c | — |
| block_38 | BlockNode | B38 | 0x3f8f7c | — |
| block_39 | BlockNode | B39 | 0x3f8f84 | — |
| block_40 | BlockNode | B40 | 0x3f8f88 | — |
| block_41 | BlockNode | B41 | 0x3f8f88 | — |
| block_42 | BlockNode | B42 | 0x3f8f90 | — |
| block_43 | BlockNode | B43 | 0x3f8f98 | — |
| block_44 | BlockNode | B44 | 0x3f8f98 | — |
| block_45 | BlockNode | B45 | 0x3f8fa0 | — |
| block_46 | BlockNode | B46 | 0x3f8fa4 | — |
| block_47 | BlockNode | B47 | 0x3f8fac | — |
| block_48 | BlockNode | B48 | 0x3f8fac | — |
| block_49 | BlockNode | B49 | 0x3f8fb4 | — |
| block_50 | BlockNode | B50 | 0x3f8fcc | — |
| stmt_0 | StmtNode | load | 0x3f8e68 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f8e68 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f8e68 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005d, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3f8e70 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3f8e70 | 4 |
| expr_9 | ExprNode | None (ram, 0x3f8fcc, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f8e7c | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3f8e90 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3f8e90 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3f8e90 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f8e90 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3f8e90 | 10 |
| expr_21 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f8e90 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3f8e90 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f8e90 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f8e90 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3f8e90 | 15 |
| expr_31 | ExprNode | (unique, 0x10000075, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3f8e98 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3f8e98 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_36 | StmtNode | assignment | 0x3f8e98 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c5, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3f8e9c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3f8e9c | 20 |
| expr_41 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x59, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f8e9c | 21 |
| expr_43 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x59, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f8e9c | 22 |
| expr_45 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x59, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3f8e9c | 23 |
| expr_47 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x59, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f8e9c | 24 |
| expr_49 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3f8e9c | 25 |
| expr_51 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x59, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3f8e9c | 26 |
| expr_53 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x3f8e9c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d5, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3f8ea0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000119, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3f8ea0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x10000119, 8) | — | — |
| stmt_60 | StmtNode | call | 0x3f8ea4 | 30 |
| expr_61 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3f8ea4 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x5d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3f8ea4 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x5d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3f8ea4 | 33 |
| expr_67 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x5d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3f8ea4 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x5d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3f8ea4 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x5d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3f8ea4 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x5d, 4) | — | — |
| stmt_74 | StmtNode | load | 0x3f8ea8 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000121, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3f8ea8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3f8ea8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000121, 8) (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3f8eac | 40 |
| expr_81 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f8eac | 41 |
| expr_83 | ExprNode | (unique, 0x100000f9, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3f8eb0 | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | call | 0x3f8eb0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000129, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x3f8eb0 | 44 |
| expr_89 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3f8eb0 | 45 |
| expr_91 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | call | 0x3f8eb0 | 46 |
| expr_93 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3f8eb0 | 47 |
| expr_95 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3f8eb0 | 48 |
| expr_97 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3f8eb0 | 49 |
| expr_99 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000129, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3f8eb4 | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x3f8eb4 | 51 |
| expr_103 | ExprNode | None (ram, 0x3f8eac, 1), (unique, 0x31300, 1) | — | — |
| stmt_104 | StmtNode | call | 0x3f8ebc | 52 |
| expr_105 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3f8ebc | 53 |
| expr_107 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x1ac, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3f8ebc | 54 |
| expr_109 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x1ac, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3f8ebc | 55 |
| expr_111 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x1ac, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3f8ebc | 56 |
| expr_113 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x1ac, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3f8ebc | 57 |
| expr_115 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x1ac, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3f8ebc | 58 |
| expr_117 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x1ac, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3f8ec0 | 59 |
| expr_119 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3f8ec0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000fd, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3f8ec8 | 61 |
| expr_123 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | call | 0x3f8ec8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000012a, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x3f8ec8 | 63 |
| expr_127 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3f8ec8 | 64 |
| expr_129 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | call | 0x3f8ec8 | 65 |
| expr_131 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3f8ec8 | 66 |
| expr_133 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3f8ec8 | 67 |
| expr_135 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3f8ec8 | 68 |
| expr_137 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000012a, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3f8ecc | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x3f8ecc | 70 |
| expr_141 | ExprNode | None (ram, 0x3f8ec0, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3f8ed0 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3f8ed0 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (unique, 0x100000fd, 4), (unique, 0x100000f9, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3f8ed0 | 73 |
| expr_147 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3f8ed0 | 74 |
| expr_149 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3f8ed0 | 75 |
| expr_151 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3f8ed0 | 76 |
| expr_153 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3f8ed0 | 77 |
| expr_155 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3f8ed0 | 78 |
| expr_157 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x3f8ed4 | 79 |
| expr_159 | ExprNode | None (ram, 0x3f8ebc, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3f8ed8 | 80 |
| expr_161 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3f8ed8 | 81 |
| expr_163 | ExprNode | (unique, 0x100000f1, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3f8ee0 | 82 |
| expr_165 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | call | 0x3f8ee0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000012b, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x3f8ee0 | 84 |
| expr_169 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3f8ee0 | 85 |
| expr_171 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | call | 0x3f8ee0 | 86 |
| expr_173 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3f8ee0 | 87 |
| expr_175 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3f8ee0 | 88 |
| expr_177 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3f8ee0 | 89 |
| expr_179 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000012b, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3f8ee4 | 90 |
| expr_181 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x3f8ee4 | 91 |
| expr_183 | ExprNode | None (ram, 0x3f8ed8, 1), (unique, 0x31300, 1) | — | — |
| stmt_184 | StmtNode | call | 0x3f8eec | 92 |
| expr_185 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3f8eec | 93 |
| expr_187 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x198, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3f8eec | 94 |
| expr_189 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x198, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3f8eec | 95 |
| expr_191 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x198, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3f8eec | 96 |
| expr_193 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x198, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3f8eec | 97 |
| expr_195 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x198, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3f8eec | 98 |
| expr_197 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x198, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3f8ef0 | 99 |
| expr_199 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3f8ef0 | 100 |
| expr_201 | ExprNode | (unique, 0x100000f5, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3f8ef8 | 101 |
| expr_203 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | call | 0x3f8ef8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000012c, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x3f8ef8 | 103 |
| expr_207 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3f8ef8 | 104 |
| expr_209 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | call | 0x3f8ef8 | 105 |
| expr_211 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3f8ef8 | 106 |
| expr_213 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3f8ef8 | 107 |
| expr_215 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3f8ef8 | 108 |
| expr_217 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000012c, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3f8efc | 109 |
| expr_219 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x3f8efc | 110 |
| expr_221 | ExprNode | None (ram, 0x3f8ef0, 1), (unique, 0x31300, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3f8f00 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3f8f00 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 4) (unique, 0x100000f5, 4), (unique, 0x100000f1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3f8f00 | 113 |
| expr_227 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3f8f00 | 114 |
| expr_229 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3f8f00 | 115 |
| expr_231 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3f8f00 | 116 |
| expr_233 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3f8f00 | 117 |
| expr_235 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3f8f00 | 118 |
| expr_237 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x3f8f04 | 119 |
| expr_239 | ExprNode | None (ram, 0x3f8eec, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3f8f08 | 120 |
| expr_241 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3f8f08 | 121 |
| expr_243 | ExprNode | (unique, 0x100000ed, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3f8f0c | 122 |
| expr_245 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b4600, 4), (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3f8f10 | 123 |
| expr_247 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | call | 0x3f8f10 | 124 |
| expr_249 | ExprNode | (unique, 0x1000012d, 1) (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x3f8f10 | 125 |
| expr_251 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_252 | StmtNode | call | 0x3f8f10 | 126 |
| expr_253 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3f8f10 | 127 |
| expr_255 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3f8f10 | 128 |
| expr_257 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x10000111, 4), (unique, 0x10000115, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3f8f10 | 129 |
| expr_259 | ExprNode | (unique, 0x10000111, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3f8f10 | 130 |
| expr_261 | ExprNode | (unique, 0x10000115, 4) (unique, 0x22f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3f8f10 | 131 |
| expr_263 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000012d, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3f8f14 | 132 |
| expr_265 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x3f8f14 | 133 |
| expr_267 | ExprNode | None (ram, 0x3f8f08, 1), (unique, 0x31300, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3f8f18 | 134 |
| expr_269 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000ed, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x3f8f18 | 135 |
| expr_271 | ExprNode | None (ram, 0x3f8f4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3f8f1c | 136 |
| expr_273 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3f8f1c | 137 |
| expr_275 | ExprNode | (unique, 0x10000101, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3f8f24 | 138 |
| expr_277 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_278 | StmtNode | call | 0x3f8f24 | 139 |
| expr_279 | ExprNode | (unique, 0x1000012e, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x3f8f24 | 140 |
| expr_281 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3f8f24 | 141 |
| expr_283 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | call | 0x3f8f24 | 142 |
| expr_285 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3f8f24 | 143 |
| expr_287 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3f8f24 | 144 |
| expr_289 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3f8f24 | 145 |
| expr_291 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000012e, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3f8f28 | 146 |
| expr_293 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x3f8f28 | 147 |
| expr_295 | ExprNode | None (ram, 0x3f8f1c, 1), (unique, 0x31300, 1) | — | — |
| stmt_296 | StmtNode | call | 0x3f8f30 | 148 |
| expr_297 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3f8f30 | 149 |
| expr_299 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x184, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3f8f30 | 150 |
| expr_301 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x184, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3f8f30 | 151 |
| expr_303 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x184, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3f8f30 | 152 |
| expr_305 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x184, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3f8f30 | 153 |
| expr_307 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x184, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3f8f30 | 154 |
| expr_309 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x184, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3f8f34 | 155 |
| expr_311 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3f8f34 | 156 |
| expr_313 | ExprNode | (unique, 0x10000105, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3f8f3c | 157 |
| expr_315 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_316 | StmtNode | call | 0x3f8f3c | 158 |
| expr_317 | ExprNode | (unique, 0x1000012f, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x3f8f3c | 159 |
| expr_319 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3f8f3c | 160 |
| expr_321 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_322 | StmtNode | call | 0x3f8f3c | 161 |
| expr_323 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3f8f3c | 162 |
| expr_325 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3f8f3c | 163 |
| expr_327 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3f8f3c | 164 |
| expr_329 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000012f, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3f8f40 | 165 |
| expr_331 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x3f8f40 | 166 |
| expr_333 | ExprNode | None (ram, 0x3f8f34, 1), (unique, 0x31300, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3f8f44 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3f8f44 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 4) (unique, 0x10000105, 4), (unique, 0x10000101, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3f8f44 | 169 |
| expr_339 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3f8f44 | 170 |
| expr_341 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3f8f44 | 171 |
| expr_343 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3f8f44 | 172 |
| expr_345 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3f8f44 | 173 |
| expr_347 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3f8f44 | 174 |
| expr_349 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x3f8f48 | 175 |
| expr_351 | ExprNode | None (ram, 0x3f8f30, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x3f8f4c | 176 |
| expr_353 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3f8f4c | 177 |
| expr_355 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3f8f4c | 178 |
| expr_357 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3f8f4c | 179 |
| expr_359 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3f8f4c | 180 |
| expr_361 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3f8f4c | 181 |
| expr_363 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3f8f54 | 182 |
| expr_365 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_366 | StmtNode | call | 0x3f8f54 | 183 |
| expr_367 | ExprNode | (unique, 0x10000130, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x3f8f54 | 184 |
| expr_369 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3f8f54 | 185 |
| expr_371 | ExprNode | (ram, 0x9b4608, 4) (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | call | 0x3f8f54 | 186 |
| expr_373 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3f8f54 | 187 |
| expr_375 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3f8f54 | 188 |
| expr_377 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3f8f54 | 189 |
| expr_379 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000130, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3f8f58 | 190 |
| expr_381 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x3f8f58 | 191 |
| expr_383 | ExprNode | None (ram, 0x3f8f4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x3f8f5c | 192 |
| expr_385 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3f8f64 | 193 |
| expr_387 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_388 | StmtNode | call | 0x3f8f64 | 194 |
| expr_389 | ExprNode | (unique, 0x10000131, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x3f8f64 | 195 |
| expr_391 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x3f8f64 | 196 |
| expr_393 | ExprNode | (ram, 0x9b460c, 4) (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | call | 0x3f8f64 | 197 |
| expr_395 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3f8f64 | 198 |
| expr_397 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3f8f64 | 199 |
| expr_399 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3f8f64 | 200 |
| expr_401 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000131, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x3f8f68 | 201 |
| expr_403 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | branch | 0x3f8f68 | 202 |
| expr_405 | ExprNode | None (ram, 0x3f8f5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x3f8f70 | 203 |
| expr_407 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3f8f74 | 204 |
| expr_409 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x3f8f78 | 205 |
| expr_411 | ExprNode | None (ram, 0x3f8f90, 1), (register, 0x105, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x3f8f80 | 206 |
| expr_413 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3f8f80 | 207 |
| expr_415 | ExprNode | (unique, 0x22800, 8) (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3f8f84 | 208 |
| expr_417 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3f8f84 | 209 |
| expr_419 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3f8f84 | 210 |
| expr_421 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3f8f84 | 211 |
| expr_423 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3f8f84 | 212 |
| expr_425 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3f8f84 | 213 |
| expr_427 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3f8f88 | 214 |
| expr_429 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_430 | StmtNode | call | 0x3f8f88 | 215 |
| expr_431 | ExprNode | (unique, 0x10000132, 1) (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | — | — |
| stmt_432 | StmtNode | branch | 0x3f8f88 | 216 |
| expr_433 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_434 | StmtNode | store | 0x3f8f88 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | call | 0x3f8f88 | 218 |
| expr_437 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3f8f88 | 219 |
| expr_439 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x3f8f88 | 220 |
| expr_441 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x116, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3f8f88 | 221 |
| expr_443 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3f8f88 | 222 |
| expr_445 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x116, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3f8f88 | 223 |
| expr_447 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f8e68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3f8e68 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 2 | 0x3f8e68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005d, 8), (const, 0x8, 8) | inferred |
| 3 | 0x3f8e70 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 4 | 0x3f8e70 | if ((unique, 0x2400, 1)) goto (ram, 0x3f8fcc, 1) |  | (ram, 0x3f8fcc, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x3f8e7c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x3f8e90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 7 | 0x3f8e90 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x3f8e90 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 9 | 0x3f8e90 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 10 | 0x3f8e90 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 11 | 0x3f8e90 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 12 | 0x3f8e90 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 13 | 0x3f8e90 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 14 | 0x3f8e90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 15 | 0x3f8e90 | (unique, 0x10000075, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3f8e98 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x3f8e98 | (unique, 0x100000c5, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100000c5, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 18 | 0x3f8e98 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c5, 8), (const, 0x8, 8) | inferred |
| 19 | 0x3f8e9c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x3f8e9c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x59, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x59, 4) | inferred |
| 21 | 0x3f8e9c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x59, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x59, 4) | inferred |
| 22 | 0x3f8e9c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x59, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x59, 4) | inferred |
| 23 | 0x3f8e9c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x59, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x59, 4) | inferred |
| 24 | 0x3f8e9c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x59, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x59, 4) | inferred |
| 25 | 0x3f8e9c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x59, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x59, 4) | inferred |
| 26 | 0x3f8e9c | (unique, 0x100000d5, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100000d5, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 27 | 0x3f8e9c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d5, 8), (const, 0x8, 8) | inferred |
| 28 | 0x3f8ea0 | (unique, 0x10000119, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000119, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 29 | 0x3f8ea0 | (register, 0x4000, 8) = cast((unique, 0x10000119, 8)) | (register, 0x4000, 8) | (unique, 0x10000119, 8) | inferred |
| 30 | 0x3f8ea4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x3f8ea4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x5d, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x5d, 4) | inferred |
| 32 | 0x3f8ea4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x5d, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x5d, 4) | inferred |
| 33 | 0x3f8ea4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x5d, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x5d, 4) | inferred |
| 34 | 0x3f8ea4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x5d, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x5d, 4) | inferred |
| 35 | 0x3f8ea4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x5d, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x5d, 4) | inferred |
| 36 | 0x3f8ea4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x5d, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x5d, 4) | inferred |
| 37 | 0x3f8ea8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000121, 8) | exact |
| 38 | 0x3f8ea8 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 39 | 0x3f8ea8 | (unique, 0x10000121, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000121, 8) | (unique, 0xc000, 8) | inferred |
| 40 | 0x3f8eac | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 41 | 0x3f8eac | (unique, 0x100000f9, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100000f9, 4) | (ram, 0x9b460c, 4) | inferred |
| 42 | 0x3f8eb0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x3f8eb0 | (unique, 0x10000129, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000129, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 44 | 0x3f8eb0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 45 | 0x3f8eb0 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 46 | 0x3f8eb0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 47 | 0x3f8eb0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 48 | 0x3f8eb0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 49 | 0x3f8eb0 | (unique, 0x72200, 1) = cast((unique, 0x10000129, 1)) | (unique, 0x72200, 1) | (unique, 0x10000129, 1) | inferred |
| 50 | 0x3f8eb4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 51 | 0x3f8eb4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8eac, 1) |  | (ram, 0x3f8eac, 1), (unique, 0x31300, 1) | inferred |
| 52 | 0x3f8ebc | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 53 | 0x3f8ebc | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1ac, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1ac, 4) | inferred |
| 54 | 0x3f8ebc | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1ac, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1ac, 4) | inferred |
| 55 | 0x3f8ebc | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1ac, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1ac, 4) | inferred |
| 56 | 0x3f8ebc | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1ac, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1ac, 4) | inferred |
| 57 | 0x3f8ebc | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1ac, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1ac, 4) | inferred |
| 58 | 0x3f8ebc | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1ac, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1ac, 4) | inferred |
| 59 | 0x3f8ec0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 60 | 0x3f8ec0 | (unique, 0x100000fd, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100000fd, 4) | (ram, 0x9b460c, 4) | inferred |
| 61 | 0x3f8ec8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 62 | 0x3f8ec8 | (unique, 0x1000012a, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x1000012a, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 63 | 0x3f8ec8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 64 | 0x3f8ec8 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 65 | 0x3f8ec8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 66 | 0x3f8ec8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 67 | 0x3f8ec8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 68 | 0x3f8ec8 | (unique, 0x72200, 1) = cast((unique, 0x1000012a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000012a, 1) | inferred |
| 69 | 0x3f8ecc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 70 | 0x3f8ecc | if ((unique, 0x31300, 1)) goto (ram, 0x3f8ec0, 1) |  | (ram, 0x3f8ec0, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x3f8ed0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 72 | 0x3f8ed0 | (register, 0x4040, 4) = phi((unique, 0x100000fd, 4), (unique, 0x100000f9, 4)) | (register, 0x4040, 4) | (unique, 0x100000fd, 4), (unique, 0x100000f9, 4) | inferred |
| 73 | 0x3f8ed0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 74 | 0x3f8ed0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 75 | 0x3f8ed0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 76 | 0x3f8ed0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 77 | 0x3f8ed0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 78 | 0x3f8ed0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 79 | 0x3f8ed4 | if ((register, 0x108, 1)) goto (ram, 0x3f8ebc, 1) |  | (ram, 0x3f8ebc, 1), (register, 0x108, 1) | inferred |
| 80 | 0x3f8ed8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 81 | 0x3f8ed8 | (unique, 0x100000f1, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100000f1, 4) | (ram, 0x9b4608, 4) | inferred |
| 82 | 0x3f8ee0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 83 | 0x3f8ee0 | (unique, 0x1000012b, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x1000012b, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 84 | 0x3f8ee0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 85 | 0x3f8ee0 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 86 | 0x3f8ee0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 87 | 0x3f8ee0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 88 | 0x3f8ee0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 89 | 0x3f8ee0 | (unique, 0x72200, 1) = cast((unique, 0x1000012b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000012b, 1) | inferred |
| 90 | 0x3f8ee4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 91 | 0x3f8ee4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8ed8, 1) |  | (ram, 0x3f8ed8, 1), (unique, 0x31300, 1) | inferred |
| 92 | 0x3f8eec | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 93 | 0x3f8eec | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x198, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x198, 4) | inferred |
| 94 | 0x3f8eec | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x198, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x198, 4) | inferred |
| 95 | 0x3f8eec | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x198, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x198, 4) | inferred |
| 96 | 0x3f8eec | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x198, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x198, 4) | inferred |
| 97 | 0x3f8eec | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x198, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x198, 4) | inferred |
| 98 | 0x3f8eec | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x198, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x198, 4) | inferred |
| 99 | 0x3f8ef0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 100 | 0x3f8ef0 | (unique, 0x100000f5, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100000f5, 4) | (ram, 0x9b4608, 4) | inferred |
| 101 | 0x3f8ef8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 102 | 0x3f8ef8 | (unique, 0x1000012c, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x1000012c, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 103 | 0x3f8ef8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 104 | 0x3f8ef8 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 105 | 0x3f8ef8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 106 | 0x3f8ef8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 107 | 0x3f8ef8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 108 | 0x3f8ef8 | (unique, 0x72200, 1) = cast((unique, 0x1000012c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000012c, 1) | inferred |
| 109 | 0x3f8efc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 110 | 0x3f8efc | if ((unique, 0x31300, 1)) goto (ram, 0x3f8ef0, 1) |  | (ram, 0x3f8ef0, 1), (unique, 0x31300, 1) | inferred |
| 111 | 0x3f8f00 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 112 | 0x3f8f00 | (register, 0x4040, 4) = phi((unique, 0x100000f5, 4), (unique, 0x100000f1, 4)) | (register, 0x4040, 4) | (unique, 0x100000f5, 4), (unique, 0x100000f1, 4) | inferred |
| 113 | 0x3f8f00 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 114 | 0x3f8f00 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 115 | 0x3f8f00 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 116 | 0x3f8f00 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 117 | 0x3f8f00 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 118 | 0x3f8f00 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 119 | 0x3f8f04 | if ((register, 0x108, 1)) goto (ram, 0x3f8eec, 1) |  | (ram, 0x3f8eec, 1), (register, 0x108, 1) | inferred |
| 120 | 0x3f8f08 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 121 | 0x3f8f08 | (unique, 0x100000ed, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100000ed, 4) | (ram, 0x9b4600, 4) | inferred |
| 122 | 0x3f8f0c | (unique, 0x22f00, 4) = (ram, 0x9b4600, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 123 | 0x3f8f10 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 124 | 0x3f8f10 | (unique, 0x1000012d, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x1000012d, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 125 | 0x3f8f10 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 126 | 0x3f8f10 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 127 | 0x3f8f10 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 128 | 0x3f8f10 | (ram, 0x9b4600, 4) = phi((unique, 0x10000111, 4), (unique, 0x10000115, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000111, 4), (unique, 0x10000115, 4) | inferred |
| 129 | 0x3f8f10 | (unique, 0x10000111, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x10000111, 4) | (ram, 0x9b4600, 4) | inferred |
| 130 | 0x3f8f10 | (unique, 0x10000115, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000115, 4) | (unique, 0x22f00, 4) | inferred |
| 131 | 0x3f8f10 | (unique, 0x72200, 1) = cast((unique, 0x1000012d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000012d, 1) | inferred |
| 132 | 0x3f8f14 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 133 | 0x3f8f14 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8f08, 1) |  | (ram, 0x3f8f08, 1), (unique, 0x31300, 1) | inferred |
| 134 | 0x3f8f18 | (unique, 0x31300, 1) = int_equal((unique, 0x100000ed, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100000ed, 4), (const, 0x0, 4) | inferred |
| 135 | 0x3f8f18 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8f4c, 1) |  | (ram, 0x3f8f4c, 1), (unique, 0x31300, 1) | inferred |
| 136 | 0x3f8f1c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 137 | 0x3f8f1c | (unique, 0x10000101, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x10000101, 4) | (ram, 0x9b4610, 4) | inferred |
| 138 | 0x3f8f24 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 139 | 0x3f8f24 | (unique, 0x1000012e, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x1000012e, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 140 | 0x3f8f24 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 141 | 0x3f8f24 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 142 | 0x3f8f24 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 143 | 0x3f8f24 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 144 | 0x3f8f24 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 145 | 0x3f8f24 | (unique, 0x72200, 1) = cast((unique, 0x1000012e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000012e, 1) | inferred |
| 146 | 0x3f8f28 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 147 | 0x3f8f28 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8f1c, 1) |  | (ram, 0x3f8f1c, 1), (unique, 0x31300, 1) | inferred |
| 148 | 0x3f8f30 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 149 | 0x3f8f30 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x184, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x184, 4) | inferred |
| 150 | 0x3f8f30 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x184, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x184, 4) | inferred |
| 151 | 0x3f8f30 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x184, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x184, 4) | inferred |
| 152 | 0x3f8f30 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x184, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x184, 4) | inferred |
| 153 | 0x3f8f30 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x184, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x184, 4) | inferred |
| 154 | 0x3f8f30 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x184, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x184, 4) | inferred |
| 155 | 0x3f8f34 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 156 | 0x3f8f34 | (unique, 0x10000105, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x10000105, 4) | (ram, 0x9b4610, 4) | inferred |
| 157 | 0x3f8f3c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 158 | 0x3f8f3c | (unique, 0x1000012f, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x1000012f, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 159 | 0x3f8f3c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 160 | 0x3f8f3c | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 161 | 0x3f8f3c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 162 | 0x3f8f3c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 163 | 0x3f8f3c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 164 | 0x3f8f3c | (unique, 0x72200, 1) = cast((unique, 0x1000012f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000012f, 1) | inferred |
| 165 | 0x3f8f40 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 166 | 0x3f8f40 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8f34, 1) |  | (ram, 0x3f8f34, 1), (unique, 0x31300, 1) | inferred |
| 167 | 0x3f8f44 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 168 | 0x3f8f44 | (register, 0x4040, 4) = phi((unique, 0x10000105, 4), (unique, 0x10000101, 4)) | (register, 0x4040, 4) | (unique, 0x10000105, 4), (unique, 0x10000101, 4) | inferred |
| 169 | 0x3f8f44 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 170 | 0x3f8f44 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 171 | 0x3f8f44 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 172 | 0x3f8f44 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 173 | 0x3f8f44 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 174 | 0x3f8f44 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 175 | 0x3f8f48 | if ((register, 0x108, 1)) goto (ram, 0x3f8f30, 1) |  | (ram, 0x3f8f30, 1), (register, 0x108, 1) | inferred |
| 176 | 0x3f8f4c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 177 | 0x3f8f4c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 178 | 0x3f8f4c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 179 | 0x3f8f4c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 180 | 0x3f8f4c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 181 | 0x3f8f4c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 182 | 0x3f8f54 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 183 | 0x3f8f54 | (unique, 0x10000130, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000130, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 184 | 0x3f8f54 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 185 | 0x3f8f54 | (ram, 0x9b4608, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4608, 4) | (const, 0x0, 4) | inferred |
| 186 | 0x3f8f54 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 187 | 0x3f8f54 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 188 | 0x3f8f54 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 189 | 0x3f8f54 | (unique, 0x72200, 1) = cast((unique, 0x10000130, 1)) | (unique, 0x72200, 1) | (unique, 0x10000130, 1) | inferred |
| 190 | 0x3f8f58 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 191 | 0x3f8f58 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8f4c, 1) |  | (ram, 0x3f8f4c, 1), (unique, 0x31300, 1) | inferred |
| 192 | 0x3f8f5c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 193 | 0x3f8f64 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 194 | 0x3f8f64 | (unique, 0x10000131, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000131, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 195 | 0x3f8f64 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 196 | 0x3f8f64 | (ram, 0x9b460c, 4) = copy((const, 0x0, 4)) | (ram, 0x9b460c, 4) | (const, 0x0, 4) | inferred |
| 197 | 0x3f8f64 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 198 | 0x3f8f64 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 199 | 0x3f8f64 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 200 | 0x3f8f64 | (unique, 0x72200, 1) = cast((unique, 0x10000131, 1)) | (unique, 0x72200, 1) | (unique, 0x10000131, 1) | inferred |
| 201 | 0x3f8f68 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 202 | 0x3f8f68 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8f5c, 1) |  | (ram, 0x3f8f5c, 1), (unique, 0x31300, 1) | inferred |
| 203 | 0x3f8f70 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 204 | 0x3f8f74 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (ram, 0x9b4614, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (ram, 0x9b4614, 4) | inferred |
| 205 | 0x3f8f78 | if ((register, 0x105, 1)) goto (ram, 0x3f8f90, 1) |  | (ram, 0x3f8f90, 1), (register, 0x105, 1) | inferred |
| 206 | 0x3f8f80 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 207 | 0x3f8f80 | (unique, 0x22800, 8) = ptradd((ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 208 | 0x3f8f84 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 209 | 0x3f8f84 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 210 | 0x3f8f84 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 211 | 0x3f8f84 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 212 | 0x3f8f84 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 213 | 0x3f8f84 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 214 | 0x3f8f88 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 215 | 0x3f8f88 | (unique, 0x10000132, 1) = (const, 0x3f, 4)((unique, 0x22800, 8), (const, 0x10, 1)) | (unique, 0x10000132, 1) | (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | inferred |
| 216 | 0x3f8f88 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 217 | 0x3f8f88 | *((unique, 0x22800, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4) | exact |
| 218 | 0x3f8f88 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 219 | 0x3f8f88 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 220 | 0x3f8f88 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x116, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x116, 4) | inferred |
| 221 | 0x3f8f88 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 222 | 0x3f8f88 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x116, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x116, 4) | inferred |
| 223 | 0x3f8f88 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 224 | 0x3f8f88 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x116, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x116, 4) | inferred |
| 225 | 0x3f8f88 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 226 | 0x3f8f88 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x116, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x116, 4) | inferred |
| 227 | 0x3f8f88 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 228 | 0x3f8f88 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x116, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x116, 4) | inferred |
| 229 | 0x3f8f88 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 230 | 0x3f8f88 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x116, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x116, 4) | inferred |
| 231 | 0x3f8f88 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 232 | 0x3f8f88 | (unique, 0x72200, 1) = cast((unique, 0x10000132, 1)) | (unique, 0x72200, 1) | (unique, 0x10000132, 1) | inferred |
| 233 | 0x3f8f8c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 234 | 0x3f8f8c | if ((unique, 0x31300, 1)) goto (ram, 0x3f8f84, 1) |  | (ram, 0x3f8f84, 1), (unique, 0x31300, 1) | inferred |
| 235 | 0x3f8f90 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 236 | 0x3f8f90 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 237 | 0x3f8f90 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 238 | 0x3f8f90 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 239 | 0x3f8f90 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 240 | 0x3f8f90 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 241 | 0x3f8f94 | (unique, 0x7a800, 4) = (ram, 0x9b4600, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 242 | 0x3f8f94 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 243 | 0x3f8f98 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 244 | 0x3f8f98 | (unique, 0x10000133, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x10000133, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 245 | 0x3f8f98 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 246 | 0x3f8f98 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 247 | 0x3f8f98 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 248 | 0x3f8f98 | (ram, 0x9b4600, 4) = phi((unique, 0x10000109, 4), (unique, 0x1000010d, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000109, 4), (unique, 0x1000010d, 4) | inferred |
| 249 | 0x3f8f98 | (unique, 0x10000109, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x10000109, 4) | (ram, 0x9b4600, 4) | inferred |
| 250 | 0x3f8f98 | (unique, 0x1000010d, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x1000010d, 4) | (unique, 0x7a800, 4) | inferred |
| 251 | 0x3f8f98 | (unique, 0x72200, 1) = cast((unique, 0x10000133, 1)) | (unique, 0x72200, 1) | (unique, 0x10000133, 1) | inferred |
| 252 | 0x3f8f9c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 253 | 0x3f8f9c | if ((unique, 0x31300, 1)) goto (ram, 0x3f8f90, 1) |  | (ram, 0x3f8f90, 1), (unique, 0x31300, 1) | inferred |
| 254 | 0x3f8fa0 | if ((register, 0x108, 1)) goto (ram, 0x3f8fb4, 1) |  | (ram, 0x3f8fb4, 1), (register, 0x108, 1) | inferred |
| 255 | 0x3f8fa4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 256 | 0x3f8fac | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 257 | 0x3f8fac | (unique, 0x10000134, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000134, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 258 | 0x3f8fac | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 259 | 0x3f8fac | (ram, 0x9b4610, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4610, 4) | (const, 0x0, 4) | inferred |
| 260 | 0x3f8fac | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 261 | 0x3f8fac | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 262 | 0x3f8fac | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 263 | 0x3f8fac | (unique, 0x72200, 1) = cast((unique, 0x10000134, 1)) | (unique, 0x72200, 1) | (unique, 0x10000134, 1) | inferred |
| 264 | 0x3f8fb0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 265 | 0x3f8fb0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8fa4, 1) |  | (ram, 0x3f8fa4, 1), (unique, 0x31300, 1) | inferred |
| 266 | 0x3f8fb4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 267 | 0x3f8fb8 | (ram, 0x32dd10, 8)((register, 0x40a0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a0, 8) | inferred |
| 268 | 0x3f8fb8 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x14a, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x14a, 4) | inferred |
| 269 | 0x3f8fb8 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x14a, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x14a, 4) | inferred |
| 270 | 0x3f8fb8 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x14a, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x14a, 4) | inferred |
| 271 | 0x3f8fb8 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x14a, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x14a, 4) | inferred |
| 272 | 0x3f8fb8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x14a, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x14a, 4) | inferred |
| 273 | 0x3f8fb8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x14a, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x14a, 4) | inferred |
| 274 | 0x3f8fbc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 275 | 0x3f8fbc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 276 | 0x3f8fbc | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 277 | 0x3f8fbc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008d, 8), (const, 0x8, 8) | inferred |
| 278 | 0x3f8fc0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 279 | 0x3f8fc8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 280 | 0x3f8fc8 | if ((unique, 0x2400, 1)) goto (ram, 0x3f8e90, 1) |  | (ram, 0x3f8e90, 1), (unique, 0x2400, 1) | inferred |
| 281 | 0x3f8fcc | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 282 | 0x3f8fcc | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 283 | 0x3f8fcc | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 284 | 0x3f8fcc | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 285 | 0x3f8fcc | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 286 | 0x3f8fcc | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 287 | 0x3f8fe4 | return  |  | (const, 0x0, 8) | inferred |
| 288 | 0x3f8fe4 | (ram, 0x9b4600, 4) = copy((ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4) | inferred |
| 289 | 0x3f8fe4 | (ram, 0x9b4608, 4) = copy((ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4) | inferred |
| 290 | 0x3f8fe4 | (ram, 0x9b460c, 4) = copy((ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4) | inferred |
| 291 | 0x3f8fe4 | (ram, 0x9b4610, 4) = copy((ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4) | inferred |
| 292 | 0x3f8fe4 | (ram, 0x9b4614, 4) = copy((ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4) | inferred |
| 293 | 0x3f8fe4 | (ram, 0x9b4618, 8) = copy((ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8) | inferred |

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
    BB0["Block 0\n0x3f8e48\n0x3f8e70"]
    BB1["Block 1\n0x3f8e74\n0x3f8e8c"]
    BB2["Block 2\n0x3f8e90\n0x3f8ea8"]
    BB3["Block 3\n0x3f8eac\n0x3f8eb0"]
    BB4["Block 4\n0x3f8eb0\n0x3f8eb0"]
    BB5["Block 5\n0x3f8eb0\n0x3f8eb4"]
    BB6["Block 6\n0x3f8ed0\n0x3f8ed4"]
    BB7["Block 7\n0x3f8ebc\n0x3f8ebc"]
    BB8["Block 8\n0x3f8ec0\n0x3f8ec8"]
    BB9["Block 9\n0x3f8ec8\n0x3f8ec8"]
    BB10["Block 10\n0x3f8ec8\n0x3f8ecc"]
    BB11["Block 11\n0x3f8ed8\n0x3f8ee0"]
    BB12["Block 12\n0x3f8ee0\n0x3f8ee0"]
    BB13["Block 13\n0x3f8ee0\n0x3f8ee4"]
    BB14["Block 14\n0x3f8f00\n0x3f8f04"]
    BB15["Block 15\n0x3f8eec\n0x3f8eec"]
    BB16["Block 16\n0x3f8ef0\n0x3f8ef8"]
    BB17["Block 17\n0x3f8ef8\n0x3f8ef8"]
    BB18["Block 18\n0x3f8ef8\n0x3f8efc"]
    BB19["Block 19\n0x3f8f08\n0x3f8f10"]
    BB20["Block 20\n0x3f8f10\n0x3f8f10"]
    BB21["Block 21\n0x3f8f10\n0x3f8f14"]
    BB22["Block 22\n0x3f8f18\n0x3f8f18"]
    BB23["Block 23\n0x3f8f1c\n0x3f8f24"]
    BB24["Block 24\n0x3f8f24\n0x3f8f24"]
    BB25["Block 25\n0x3f8f24\n0x3f8f28"]
    BB26["Block 26\n0x3f8f44\n0x3f8f48"]
    BB27["Block 27\n0x3f8f30\n0x3f8f30"]
    BB28["Block 28\n0x3f8f34\n0x3f8f3c"]
    BB29["Block 29\n0x3f8f3c\n0x3f8f3c"]
    BB30["Block 30\n0x3f8f3c\n0x3f8f40"]
    BB31["Block 31\n0x3f8f4c\n0x3f8f54"]
    BB32["Block 32\n0x3f8f54\n0x3f8f54"]
    BB33["Block 33\n0x3f8f54\n0x3f8f58"]
    BB34["Block 34\n0x3f8f5c\n0x3f8f64"]
    BB35["Block 35\n0x3f8f64\n0x3f8f64"]
    BB36["Block 36\n0x3f8f64\n0x3f8f68"]
    BB37["Block 37\n0x3f8f6c\n0x3f8f78"]
    BB38["Block 38\n0x3f8f7c\n0x3f8f80"]
    BB39["Block 39\n0x3f8f84\n0x3f8f88"]
    BB40["Block 40\n0x3f8f88\n0x3f8f88"]
    BB41["Block 41\n0x3f8f88\n0x3f8f8c"]
    BB42["Block 42\n0x3f8f90\n0x3f8f98"]
    BB43["Block 43\n0x3f8f98\n0x3f8f98"]
    BB44["Block 44\n0x3f8f98\n0x3f8f9c"]
    BB45["Block 45\n0x3f8fa0\n0x3f8fa0"]
    BB46["Block 46\n0x3f8fa4\n0x3f8fac"]
    BB47["Block 47\n0x3f8fac\n0x3f8fac"]
    BB48["Block 48\n0x3f8fac\n0x3f8fb0"]
    BB49["Block 49\n0x3f8fb4\n0x3f8fc8"]
    BB50["Block 50\n0x3f8fcc\n0x3f8fe4"]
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
| 0 | 0x3f8e48 | 0x3f8e70 | 0 | 2 |
| 1 | 0x3f8e74 | 0x3f8e8c | 1 | 1 |
| 2 | 0x3f8e90 | 0x3f8ea8 | 2 | 1 |
| 3 | 0x3f8eac | 0x3f8eb0 | 2 | 2 |
| 4 | 0x3f8eb0 | 0x3f8eb0 | 1 | 1 |
| 5 | 0x3f8eb0 | 0x3f8eb4 | 2 | 2 |
| 6 | 0x3f8ed0 | 0x3f8ed4 | 2 | 2 |
| 7 | 0x3f8ebc | 0x3f8ebc | 1 | 1 |
| 8 | 0x3f8ec0 | 0x3f8ec8 | 2 | 2 |
| 9 | 0x3f8ec8 | 0x3f8ec8 | 1 | 1 |
| 10 | 0x3f8ec8 | 0x3f8ecc | 2 | 2 |
| 11 | 0x3f8ed8 | 0x3f8ee0 | 2 | 2 |
| 12 | 0x3f8ee0 | 0x3f8ee0 | 1 | 1 |
| 13 | 0x3f8ee0 | 0x3f8ee4 | 2 | 2 |
| 14 | 0x3f8f00 | 0x3f8f04 | 2 | 2 |
| 15 | 0x3f8eec | 0x3f8eec | 1 | 1 |
| 16 | 0x3f8ef0 | 0x3f8ef8 | 2 | 2 |
| 17 | 0x3f8ef8 | 0x3f8ef8 | 1 | 1 |
| 18 | 0x3f8ef8 | 0x3f8efc | 2 | 2 |
| 19 | 0x3f8f08 | 0x3f8f10 | 2 | 2 |
| 20 | 0x3f8f10 | 0x3f8f10 | 1 | 1 |
| 21 | 0x3f8f10 | 0x3f8f14 | 2 | 2 |
| 22 | 0x3f8f18 | 0x3f8f18 | 1 | 2 |
| 23 | 0x3f8f1c | 0x3f8f24 | 2 | 2 |
| 24 | 0x3f8f24 | 0x3f8f24 | 1 | 1 |
| 25 | 0x3f8f24 | 0x3f8f28 | 2 | 2 |
| 26 | 0x3f8f44 | 0x3f8f48 | 2 | 2 |
| 27 | 0x3f8f30 | 0x3f8f30 | 1 | 1 |
| 28 | 0x3f8f34 | 0x3f8f3c | 2 | 2 |
| 29 | 0x3f8f3c | 0x3f8f3c | 1 | 1 |
| 30 | 0x3f8f3c | 0x3f8f40 | 2 | 2 |
| 31 | 0x3f8f4c | 0x3f8f54 | 3 | 2 |
| 32 | 0x3f8f54 | 0x3f8f54 | 1 | 1 |
| 33 | 0x3f8f54 | 0x3f8f58 | 2 | 2 |
| 34 | 0x3f8f5c | 0x3f8f64 | 2 | 2 |
| 35 | 0x3f8f64 | 0x3f8f64 | 1 | 1 |
| 36 | 0x3f8f64 | 0x3f8f68 | 2 | 2 |
| 37 | 0x3f8f6c | 0x3f8f78 | 1 | 2 |
| 38 | 0x3f8f7c | 0x3f8f80 | 1 | 1 |
| 39 | 0x3f8f84 | 0x3f8f88 | 2 | 2 |
| 40 | 0x3f8f88 | 0x3f8f88 | 1 | 1 |
| 41 | 0x3f8f88 | 0x3f8f8c | 2 | 2 |
| 42 | 0x3f8f90 | 0x3f8f98 | 3 | 2 |
| 43 | 0x3f8f98 | 0x3f8f98 | 1 | 1 |
| 44 | 0x3f8f98 | 0x3f8f9c | 2 | 2 |
| 45 | 0x3f8fa0 | 0x3f8fa0 | 1 | 2 |
| 46 | 0x3f8fa4 | 0x3f8fac | 2 | 2 |
| 47 | 0x3f8fac | 0x3f8fac | 1 | 1 |
| 48 | 0x3f8fac | 0x3f8fb0 | 2 | 2 |
| 49 | 0x3f8fb4 | 0x3f8fc8 | 2 | 2 |
| 50 | 0x3f8fcc | 0x3f8fe4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x3f8e48\n0x3f8e73"]
    BB1["Block 1\n0x3f8e74\n0x3f8e8f"]
    BB2["Block 2\n0x3f8e90\n0x3f8eab"]
    BB3["Block 3\n0x3f8eac\n0x3f8eb7"]
    BB4["Block 4\n0x3f8eb8\n0x3f8ebb"]
    BB5["Block 5\n0x3f8ebc\n0x3f8ebf"]
    BB6["Block 6\n0x3f8ec0\n0x3f8ecf"]
    BB7["Block 7\n0x3f8ed0\n0x3f8ed7"]
    BB8["Block 8\n0x3f8ed8\n0x3f8ee7"]
    BB9["Block 9\n0x3f8ee8\n0x3f8eeb"]
    BB10["Block 10\n0x3f8eec\n0x3f8eef"]
    BB11["Block 11\n0x3f8ef0\n0x3f8eff"]
    BB12["Block 12\n0x3f8f00\n0x3f8f07"]
    BB13["Block 13\n0x3f8f08\n0x3f8f17"]
    BB14["Block 14\n0x3f8f18\n0x3f8f1b"]
    BB15["Block 15\n0x3f8f1c\n0x3f8f2b"]
    BB16["Block 16\n0x3f8f2c\n0x3f8f2f"]
    BB17["Block 17\n0x3f8f30\n0x3f8f33"]
    BB18["Block 18\n0x3f8f34\n0x3f8f43"]
    BB19["Block 19\n0x3f8f44\n0x3f8f4b"]
    BB20["Block 20\n0x3f8f4c\n0x3f8f5b"]
    BB21["Block 21\n0x3f8f5c\n0x3f8f6b"]
    BB22["Block 22\n0x3f8f6c\n0x3f8f7b"]
    BB23["Block 23\n0x3f8f7c\n0x3f8f83"]
    BB24["Block 24\n0x3f8f84\n0x3f8f8f"]
    BB25["Block 25\n0x3f8f90\n0x3f8f9f"]
    BB26["Block 26\n0x3f8fa0\n0x3f8fa3"]
    BB27["Block 27\n0x3f8fa4\n0x3f8fb3"]
    BB28["Block 28\n0x3f8fb4\n0x3f8fcb"]
    BB29["Block 29\n0x3f8fcc\n0x3f8fe7"]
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
| 0 | 0x3f8e48 | 0x3f8e73 | 11 |
| 1 | 0x3f8e74 | 0x3f8e8f | 7 |
| 2 | 0x3f8e90 | 0x3f8eab | 7 |
| 3 | 0x3f8eac | 0x3f8eb7 | 3 |
| 4 | 0x3f8eb8 | 0x3f8ebb | 1 |
| 5 | 0x3f8ebc | 0x3f8ebf | 1 |
| 6 | 0x3f8ec0 | 0x3f8ecf | 4 |
| 7 | 0x3f8ed0 | 0x3f8ed7 | 2 |
| 8 | 0x3f8ed8 | 0x3f8ee7 | 4 |
| 9 | 0x3f8ee8 | 0x3f8eeb | 1 |
| 10 | 0x3f8eec | 0x3f8eef | 1 |
| 11 | 0x3f8ef0 | 0x3f8eff | 4 |
| 12 | 0x3f8f00 | 0x3f8f07 | 2 |
| 13 | 0x3f8f08 | 0x3f8f17 | 4 |
| 14 | 0x3f8f18 | 0x3f8f1b | 1 |
| 15 | 0x3f8f1c | 0x3f8f2b | 4 |
| 16 | 0x3f8f2c | 0x3f8f2f | 1 |
| 17 | 0x3f8f30 | 0x3f8f33 | 1 |
| 18 | 0x3f8f34 | 0x3f8f43 | 4 |
| 19 | 0x3f8f44 | 0x3f8f4b | 2 |
| 20 | 0x3f8f4c | 0x3f8f5b | 4 |
| 21 | 0x3f8f5c | 0x3f8f6b | 4 |
| 22 | 0x3f8f6c | 0x3f8f7b | 4 |
| 23 | 0x3f8f7c | 0x3f8f83 | 2 |
| 24 | 0x3f8f84 | 0x3f8f8f | 3 |
| 25 | 0x3f8f90 | 0x3f8f9f | 4 |
| 26 | 0x3f8fa0 | 0x3f8fa3 | 1 |
| 27 | 0x3f8fa4 | 0x3f8fb3 | 4 |
| 28 | 0x3f8fb4 | 0x3f8fcb | 6 |
| 29 | 0x3f8fcc | 0x3f8fe7 | 7 |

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
| call_arg | callee: (ram, 0x32dd10, 8) |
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
    ReleaseALBuffers["ReleaseALBuffers"]
    ALCdevice_DecRef_caller["ALCdevice_DecRef"]
    ALCdevice_DecRef_caller --> ReleaseALBuffers
    free_callee["free"]
    ReleaseALBuffers -->|"call"| free_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ReleaseALBuffers -->|"call"| sched_yield_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ReleaseALBuffers -->|"call"| sched_yield_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ReleaseALBuffers -->|"call"| sched_yield_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    None_callee[""]
    ReleaseALBuffers -->|"call"| None_callee
    free_callee["free"]
    ReleaseALBuffers -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3f8ea4` | No | Yes | free |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8eb0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8eb0` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f8ebc` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8ec8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8ec8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8ee0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8ee0` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f8eec` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8ef8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8ef8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8f10` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8f10` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8f24` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8f24` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f8f30` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8f3c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8f3c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8f54` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8f54` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8f64` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8f64` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8f88` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8f88` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8f98` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8f98` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8fac` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8fac` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3f8fb8` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c300` | — | — | INDIRECTION | No | Yes |
| `0x89d870` | — | — | DATA | No | Yes |
| `0x3f9fa8` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | ReleaseALBuffers | — | WRITE | Yes | Yes |
