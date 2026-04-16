# Function: `ReleaseALEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406434` |
| **Signature** | `ALvoid ReleaseALEffects(ALCdevice * device)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x406434` .. `0x4065cb` |

## Function Metadata

**Comment:**

alEffect.c:1191
DWARF DIE: 219ee9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x406434
 * Signature: ALvoid ReleaseALEffects(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: anon_struct_16_2_d986389b * | anon_struct_16_2_d986389b
 * TYPE: void * | void
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: long | long
 * TYPE: ALenum * | ALenum
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alEffect.c:1191
   DWARF DIE: 219ee9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid ReleaseALEffects(ALCdevice *device)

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
  if (0 < (device->EffectMap).size) {
    lVar9 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: ALeffect * temp@[???] */
      paVar8 = (device->EffectMap).array;
      __ptr = paVar8[lVar9].value;
      paVar8[lVar9].value = (ALvoid *)0x0;
      iVar2 = *(int *)((long)__ptr + 0xd8);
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
    } while (lVar9 < (device->EffectMap).size);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x406454` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x406454` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x406454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x40645c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 4 | `0x40645c` | **CBRANCH** | `` | `(ram, 0x4065b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x406468` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x40647c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 7 | `0x40647c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x40647c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x40647c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x40647c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x40647c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x40647c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x40647c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x40647c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x40647c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x406484` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x406484` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x406484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x406488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x406488` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x406488` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x406488` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x406488` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x406488` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x406488` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x406488` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x406488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x40648c` | **INT_ADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0xd8, 8)` | Integer addition |
| 29 | `0x40648c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x40648c` | **CAST** | `(unique, 0x10000108, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 31 | `0x40648c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 32 | `0x406490` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x406490` | **COPY** | `(unique, 0x100000e8, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 34 | `0x406494` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x406494` | **CALLOTHER** | `(unique, 0x10000118, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 36 | `0x406494` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 37 | `0x406494` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 38 | `0x406494` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x406494` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x406494` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x406494` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000118, 1)` | Type cast without changing bit representation |
| 42 | `0x406498` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x406498` | **CBRANCH** | `` | `(ram, 0x406490, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4064a0` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 45 | `0x4064a0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4064a0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4064a0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4064a0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4064a0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4064a0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4064a4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4064a4` | **COPY** | `(unique, 0x100000ec, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 53 | `0x4064ac` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x4064ac` | **CALLOTHER** | `(unique, 0x10000119, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x4064ac` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4064ac` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 57 | `0x4064ac` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 58 | `0x4064ac` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4064ac` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4064ac` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000119, 1)` | Type cast without changing bit representation |
| 61 | `0x4064b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x4064b0` | **CBRANCH** | `` | `(ram, 0x4064a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4064b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 64 | `0x4064b4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000ec, 4), (unique, 0x100000e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4064b4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4064b4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4064b4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4064b4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4064b4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4064b4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4064b8` | **CBRANCH** | `` | `(ram, 0x4064a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4064bc` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4064bc` | **COPY** | `(unique, 0x100000e0, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 74 | `0x4064c4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x4064c4` | **CALLOTHER** | `(unique, 0x1000011a, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x4064c4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4064c4` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 78 | `0x4064c4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 79 | `0x4064c4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4064c4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4064c4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000011a, 1)` | Type cast without changing bit representation |
| 82 | `0x4064c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 83 | `0x4064c8` | **CBRANCH** | `` | `(ram, 0x4064bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4064d0` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 85 | `0x4064d0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4064d0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4064d0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4064d0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4064d0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4064d0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4064d4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4064d4` | **COPY** | `(unique, 0x100000e4, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 93 | `0x4064dc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 94 | `0x4064dc` | **CALLOTHER** | `(unique, 0x1000011b, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 95 | `0x4064dc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4064dc` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 97 | `0x4064dc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 98 | `0x4064dc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4064dc` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4064dc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000011b, 1)` | Type cast without changing bit representation |
| 101 | `0x4064e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x4064e0` | **CBRANCH** | `` | `(ram, 0x4064d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 103 | `0x4064e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 104 | `0x4064e4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4064e4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4064e4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4064e4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4064e4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4064e4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4064e4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4064e8` | **CBRANCH** | `` | `(ram, 0x4064d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4064ec` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4064ec` | **COPY** | `(unique, 0x100000dc, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 114 | `0x4064f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer addition |
| 115 | `0x4064f4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 116 | `0x4064f4` | **CALLOTHER** | `(unique, 0x1000011c, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 117 | `0x4064f4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4064f4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 119 | `0x4064f4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4064f4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4064f4` | **COPY** | `(unique, 0x10000100, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 122 | `0x4064f4` | **COPY** | `(unique, 0x10000104, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 123 | `0x4064f4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000011c, 1)` | Type cast without changing bit representation |
| 124 | `0x4064f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 125 | `0x4064f8` | **CBRANCH** | `` | `(ram, 0x4064ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4064fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000dc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 127 | `0x4064fc` | **CBRANCH** | `` | `(ram, 0x406530, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 128 | `0x406500` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x406500` | **COPY** | `(unique, 0x100000f0, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 130 | `0x406508` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 131 | `0x406508` | **CALLOTHER** | `(unique, 0x1000011d, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 132 | `0x406508` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 133 | `0x406508` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 134 | `0x406508` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 135 | `0x406508` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x406508` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x406508` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000011d, 1)` | Type cast without changing bit representation |
| 138 | `0x40650c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 139 | `0x40650c` | **CBRANCH** | `` | `(ram, 0x406500, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 140 | `0x406514` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 141 | `0x406514` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x406514` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x406514` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x406514` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x406514` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x406514` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x406518` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x406518` | **COPY** | `(unique, 0x100000f4, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 149 | `0x406520` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 150 | `0x406520` | **CALLOTHER** | `(unique, 0x1000011e, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 151 | `0x406520` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 152 | `0x406520` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 153 | `0x406520` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 154 | `0x406520` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x406520` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x406520` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000011e, 1)` | Type cast without changing bit representation |
| 157 | `0x406524` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 158 | `0x406524` | **CBRANCH** | `` | `(ram, 0x406518, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 159 | `0x406528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 160 | `0x406528` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000f4, 4), (unique, 0x100000f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x406528` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x406528` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x406528` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x406528` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x406528` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x406528` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x40652c` | **CBRANCH** | `` | `(ram, 0x406514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x406530` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x406530` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x406530` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x406530` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x406530` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x406530` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x406538` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 175 | `0x406538` | **CALLOTHER** | `(unique, 0x1000011f, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 176 | `0x406538` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 177 | `0x406538` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 178 | `0x406538` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 179 | `0x406538` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x406538` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x406538` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000011f, 1)` | Type cast without changing bit representation |
| 182 | `0x40653c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 183 | `0x40653c` | **CBRANCH** | `` | `(ram, 0x406530, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 184 | `0x406540` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x406548` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 186 | `0x406548` | **CALLOTHER** | `(unique, 0x10000120, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 187 | `0x406548` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 188 | `0x406548` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 189 | `0x406548` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 190 | `0x406548` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x406548` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x406548` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000120, 1)` | Type cast without changing bit representation |
| 193 | `0x40654c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 194 | `0x40654c` | **CBRANCH** | `` | `(ram, 0x406540, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 195 | `0x406554` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 196 | `0x406558` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (ram, 0x9b4614, 4)` | Unsigned integer less-than (<) |
| 197 | `0x40655c` | **CBRANCH** | `` | `(ram, 0x406574, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 198 | `0x406564` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 199 | `0x406564` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x406568` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x406568` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x406568` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x406568` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x406568` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x406568` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x40656c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 207 | `0x40656c` | **CALLOTHER** | `(unique, 0x10000121, 1)` | `(const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 208 | `0x40656c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 209 | `0x40656c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4)` | Store value to memory address |
| 210 | `0x40656c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 211 | `0x40656c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x40656c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x40656c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x40656c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x40656c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x40656c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x40656c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x40656c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x40656c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x40656c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x40656c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x40656c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x40656c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x40656c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000121, 1)` | Type cast without changing bit representation |
| 225 | `0x406570` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 226 | `0x406570` | **CBRANCH** | `` | `(ram, 0x406568, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 227 | `0x406574` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x406574` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x406574` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x406574` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x406574` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x406574` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x406578` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer subtraction |
| 234 | `0x406578` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 235 | `0x40657c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 236 | `0x40657c` | **CALLOTHER** | `(unique, 0x10000122, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 237 | `0x40657c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 238 | `0x40657c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 239 | `0x40657c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x40657c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x40657c` | **COPY** | `(unique, 0x100000f8, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 242 | `0x40657c` | **COPY** | `(unique, 0x100000fc, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 243 | `0x40657c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000122, 1)` | Type cast without changing bit representation |
| 244 | `0x406580` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 245 | `0x406580` | **CBRANCH** | `` | `(ram, 0x406574, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 246 | `0x406584` | **CBRANCH** | `` | `(ram, 0x406598, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x406588` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x406590` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 249 | `0x406590` | **CALLOTHER** | `(unique, 0x10000123, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 250 | `0x406590` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 251 | `0x406590` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 252 | `0x406590` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 253 | `0x406590` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x406590` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x406590` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000123, 1)` | Type cast without changing bit representation |
| 256 | `0x406594` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 257 | `0x406594` | **CBRANCH** | `` | `(ram, 0x406588, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 258 | `0x406598` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x40659c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a0, 8)` | Direct function call |
| 260 | `0x40659c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x40659c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x40659c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x40659c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x40659c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x40659c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4065a0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x4065a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 268 | `0x4065a0` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4065a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4065a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 271 | `0x4065ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 272 | `0x4065ac` | **CBRANCH** | `` | `(ram, 0x40647c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 273 | `0x4065b0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x4065b0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x4065b0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x4065b0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x4065b0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x4065b0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x4065c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 280 | `0x4065c8` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 281 | `0x4065c8` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 282 | `0x4065c8` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 283 | `0x4065c8` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 284 | `0x4065c8` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 285 | `0x4065c8` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |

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
| paVar8 | (register, 0x4040, 8) | ? | — | 76 | 1221 | 1145 |
| __ptr | (register, 0x40a0, 8) | ? | — | 86 | 1235 | 1149 |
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
| device | (register, 0x4000, 8) | ? | — | 1207 | 1212 | 5 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 333 | 916 | 583 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 333 | 1221 | 888 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 64 | 916 | 852 |
| pAVar1 | (unique, 0x22800, 8) | ? | — | 271 | 1211 | 940 |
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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar7 | (register, 0x4040, 4) | 0x4064b4 | INT_EQUAL@0x4064b4 |
| AVar7 | (register, 0x4040, 4) | 0x4064e4 | INT_EQUAL@0x4064e4 |
| AVar7 | (register, 0x4040, 4) | 0x406528 | INT_EQUAL@0x406528 |
| lVar9 | (register, 0x40a8, 8) | 0x40647c | PTRADD@0x406484, PTRADD@0x406488, INT_ADD@0x4065a4 |
| cVar3 | (unique, 0x71f00, 1) | 0x406494 | INT_NOTEQUAL@0x406498 |
| cVar3 | (unique, 0x71f00, 1) | 0x4064ac | INT_NOTEQUAL@0x4064b0 |
| cVar3 | (unique, 0x71f00, 1) | 0x4064c4 | INT_NOTEQUAL@0x4064c8 |
| cVar3 | (unique, 0x71f00, 1) | 0x4064dc | INT_NOTEQUAL@0x4064e0 |
| cVar3 | (unique, 0x71f00, 1) | 0x4064f4 | INT_NOTEQUAL@0x4064f8 |
| cVar3 | (unique, 0x71f00, 1) | 0x406508 | INT_NOTEQUAL@0x40650c |
| cVar3 | (unique, 0x71f00, 1) | 0x406520 | INT_NOTEQUAL@0x406524 |
| cVar3 | (unique, 0x71f00, 1) | 0x406538 | INT_NOTEQUAL@0x40653c |
| cVar3 | (unique, 0x71f00, 1) | 0x406548 | INT_NOTEQUAL@0x40654c |
| cVar3 | (unique, 0x71f00, 1) | 0x40656c | INT_NOTEQUAL@0x406570 |
| cVar3 | (unique, 0x71f00, 1) | 0x40657c | INT_NOTEQUAL@0x406580 |
| cVar3 | (unique, 0x71f00, 1) | 0x406590 | INT_NOTEQUAL@0x406594 |

### SSA Def-Use Graph

Nodes: 68 | Edges: 145

## Decompiler AST

Nodes: 624 | Edges: 623

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x406434 | — |
| block_1 | BlockNode | B1 | 0x406460 | — |
| block_2 | BlockNode | B2 | 0x40647c | — |
| block_3 | BlockNode | B3 | 0x406490 | — |
| block_4 | BlockNode | B4 | 0x406494 | — |
| block_5 | BlockNode | B5 | 0x406494 | — |
| block_6 | BlockNode | B6 | 0x4064b4 | — |
| block_7 | BlockNode | B7 | 0x4064a0 | — |
| block_8 | BlockNode | B8 | 0x4064a4 | — |
| block_9 | BlockNode | B9 | 0x4064ac | — |
| block_10 | BlockNode | B10 | 0x4064ac | — |
| block_11 | BlockNode | B11 | 0x4064bc | — |
| block_12 | BlockNode | B12 | 0x4064c4 | — |
| block_13 | BlockNode | B13 | 0x4064c4 | — |
| block_14 | BlockNode | B14 | 0x4064e4 | — |
| block_15 | BlockNode | B15 | 0x4064d0 | — |
| block_16 | BlockNode | B16 | 0x4064d4 | — |
| block_17 | BlockNode | B17 | 0x4064dc | — |
| block_18 | BlockNode | B18 | 0x4064dc | — |
| block_19 | BlockNode | B19 | 0x4064ec | — |
| block_20 | BlockNode | B20 | 0x4064f4 | — |
| block_21 | BlockNode | B21 | 0x4064f4 | — |
| block_22 | BlockNode | B22 | 0x4064fc | — |
| block_23 | BlockNode | B23 | 0x406500 | — |
| block_24 | BlockNode | B24 | 0x406508 | — |
| block_25 | BlockNode | B25 | 0x406508 | — |
| block_26 | BlockNode | B26 | 0x406528 | — |
| block_27 | BlockNode | B27 | 0x406514 | — |
| block_28 | BlockNode | B28 | 0x406518 | — |
| block_29 | BlockNode | B29 | 0x406520 | — |
| block_30 | BlockNode | B30 | 0x406520 | — |
| block_31 | BlockNode | B31 | 0x406530 | — |
| block_32 | BlockNode | B32 | 0x406538 | — |
| block_33 | BlockNode | B33 | 0x406538 | — |
| block_34 | BlockNode | B34 | 0x406540 | — |
| block_35 | BlockNode | B35 | 0x406548 | — |
| block_36 | BlockNode | B36 | 0x406548 | — |
| block_37 | BlockNode | B37 | 0x406550 | — |
| block_38 | BlockNode | B38 | 0x406560 | — |
| block_39 | BlockNode | B39 | 0x406568 | — |
| block_40 | BlockNode | B40 | 0x40656c | — |
| block_41 | BlockNode | B41 | 0x40656c | — |
| block_42 | BlockNode | B42 | 0x406574 | — |
| block_43 | BlockNode | B43 | 0x40657c | — |
| block_44 | BlockNode | B44 | 0x40657c | — |
| block_45 | BlockNode | B45 | 0x406584 | — |
| block_46 | BlockNode | B46 | 0x406588 | — |
| block_47 | BlockNode | B47 | 0x406590 | — |
| block_48 | BlockNode | B48 | 0x406590 | — |
| block_49 | BlockNode | B49 | 0x406598 | — |
| block_50 | BlockNode | B50 | 0x4065b0 | — |
| stmt_0 | StmtNode | load | 0x406454 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x406454 | 1 |
| expr_3 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x406454 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x40645c | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x40645c | 4 |
| expr_9 | ExprNode | None (ram, 0x4065b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x406468 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x40647c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x40647c | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x40647c | 8 |
| expr_17 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x40647c | 9 |
| expr_19 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x40647c | 10 |
| expr_21 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x40647c | 11 |
| expr_23 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x40647c | 12 |
| expr_25 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x40647c | 13 |
| expr_27 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x40647c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x40647c | 15 |
| expr_31 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x406484 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x406484 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_36 | StmtNode | assignment | 0x406484 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b4, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x406488 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x406488 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x59, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x406488 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x59, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x406488 | 22 |
| expr_45 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x59, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x406488 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x59, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x406488 | 24 |
| expr_49 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x406488 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x59, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x406488 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x406488 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x40648c | 28 |
| expr_57 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0xd8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x40648c | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x40648c | 30 |
| expr_61 | ExprNode | (unique, 0x10000108, 8) (register, 0x40a0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x40648c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x406490 | 32 |
| expr_65 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x406490 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e8, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x406494 | 34 |
| expr_69 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | call | 0x406494 | 35 |
| expr_71 | ExprNode | (unique, 0x10000118, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x406494 | 36 |
| expr_73 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x406494 | 37 |
| expr_75 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | call | 0x406494 | 38 |
| expr_77 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x406494 | 39 |
| expr_79 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x406494 | 40 |
| expr_81 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x406494 | 41 |
| expr_83 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000118, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x406498 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x406498 | 43 |
| expr_87 | ExprNode | None (ram, 0x406490, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | call | 0x4064a0 | 44 |
| expr_89 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4064a0 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x1a8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4064a0 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x1a8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4064a0 | 47 |
| expr_95 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x1a8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4064a0 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x1a8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4064a0 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x1a8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4064a0 | 50 |
| expr_101 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x1a8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4064a4 | 51 |
| expr_103 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4064a4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ec, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4064ac | 53 |
| expr_107 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | call | 0x4064ac | 54 |
| expr_109 | ExprNode | (unique, 0x10000119, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x4064ac | 55 |
| expr_111 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4064ac | 56 |
| expr_113 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | call | 0x4064ac | 57 |
| expr_115 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4064ac | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4064ac | 59 |
| expr_119 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4064ac | 60 |
| expr_121 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000119, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4064b0 | 61 |
| expr_123 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x4064b0 | 62 |
| expr_125 | ExprNode | None (ram, 0x4064a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4064b4 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4064b4 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (unique, 0x100000ec, 4), (unique, 0x100000e8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4064b4 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4064b4 | 66 |
| expr_133 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4064b4 | 67 |
| expr_135 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4064b4 | 68 |
| expr_137 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4064b4 | 69 |
| expr_139 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4064b4 | 70 |
| expr_141 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x4064b8 | 71 |
| expr_143 | ExprNode | None (ram, 0x4064a0, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4064bc | 72 |
| expr_145 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4064bc | 73 |
| expr_147 | ExprNode | (unique, 0x100000e0, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4064c4 | 74 |
| expr_149 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | call | 0x4064c4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000011a, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x4064c4 | 76 |
| expr_153 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4064c4 | 77 |
| expr_155 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | call | 0x4064c4 | 78 |
| expr_157 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4064c4 | 79 |
| expr_159 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4064c4 | 80 |
| expr_161 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4064c4 | 81 |
| expr_163 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000011a, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4064c8 | 82 |
| expr_165 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x4064c8 | 83 |
| expr_167 | ExprNode | None (ram, 0x4064bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_168 | StmtNode | call | 0x4064d0 | 84 |
| expr_169 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4064d0 | 85 |
| expr_171 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x194, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4064d0 | 86 |
| expr_173 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x194, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4064d0 | 87 |
| expr_175 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x194, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4064d0 | 88 |
| expr_177 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x194, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4064d0 | 89 |
| expr_179 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x194, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4064d0 | 90 |
| expr_181 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x194, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4064d4 | 91 |
| expr_183 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4064d4 | 92 |
| expr_185 | ExprNode | (unique, 0x100000e4, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4064dc | 93 |
| expr_187 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_188 | StmtNode | call | 0x4064dc | 94 |
| expr_189 | ExprNode | (unique, 0x1000011b, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x4064dc | 95 |
| expr_191 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4064dc | 96 |
| expr_193 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | call | 0x4064dc | 97 |
| expr_195 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4064dc | 98 |
| expr_197 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4064dc | 99 |
| expr_199 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4064dc | 100 |
| expr_201 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000011b, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4064e0 | 101 |
| expr_203 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x4064e0 | 102 |
| expr_205 | ExprNode | None (ram, 0x4064d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4064e4 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4064e4 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 4) (unique, 0x100000e4, 4), (unique, 0x100000e0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4064e4 | 105 |
| expr_211 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4064e4 | 106 |
| expr_213 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4064e4 | 107 |
| expr_215 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4064e4 | 108 |
| expr_217 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4064e4 | 109 |
| expr_219 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4064e4 | 110 |
| expr_221 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x4064e8 | 111 |
| expr_223 | ExprNode | None (ram, 0x4064d0, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4064ec | 112 |
| expr_225 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4064ec | 113 |
| expr_227 | ExprNode | (unique, 0x100000dc, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4064f0 | 114 |
| expr_229 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b4600, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4064f4 | 115 |
| expr_231 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | call | 0x4064f4 | 116 |
| expr_233 | ExprNode | (unique, 0x1000011c, 1) (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x4064f4 | 117 |
| expr_235 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_236 | StmtNode | call | 0x4064f4 | 118 |
| expr_237 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4064f4 | 119 |
| expr_239 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4064f4 | 120 |
| expr_241 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x10000100, 4), (unique, 0x10000104, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4064f4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000100, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4064f4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000104, 4) (unique, 0x22f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4064f4 | 123 |
| expr_247 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000011c, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4064f8 | 124 |
| expr_249 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x4064f8 | 125 |
| expr_251 | ExprNode | None (ram, 0x4064ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4064fc | 126 |
| expr_253 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000dc, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x4064fc | 127 |
| expr_255 | ExprNode | None (ram, 0x406530, 1), (unique, 0x31300, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x406500 | 128 |
| expr_257 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x406500 | 129 |
| expr_259 | ExprNode | (unique, 0x100000f0, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x406508 | 130 |
| expr_261 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | call | 0x406508 | 131 |
| expr_263 | ExprNode | (unique, 0x1000011d, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x406508 | 132 |
| expr_265 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x406508 | 133 |
| expr_267 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | call | 0x406508 | 134 |
| expr_269 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x406508 | 135 |
| expr_271 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x406508 | 136 |
| expr_273 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x406508 | 137 |
| expr_275 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000011d, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x40650c | 138 |
| expr_277 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x40650c | 139 |
| expr_279 | ExprNode | None (ram, 0x406500, 1), (unique, 0x31300, 1) | — | — |
| stmt_280 | StmtNode | call | 0x406514 | 140 |
| expr_281 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x406514 | 141 |
| expr_283 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x180, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x406514 | 142 |
| expr_285 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x180, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x406514 | 143 |
| expr_287 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x180, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x406514 | 144 |
| expr_289 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x180, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x406514 | 145 |
| expr_291 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x180, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x406514 | 146 |
| expr_293 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x180, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x406518 | 147 |
| expr_295 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x406518 | 148 |
| expr_297 | ExprNode | (unique, 0x100000f4, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x406520 | 149 |
| expr_299 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_300 | StmtNode | call | 0x406520 | 150 |
| expr_301 | ExprNode | (unique, 0x1000011e, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x406520 | 151 |
| expr_303 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x406520 | 152 |
| expr_305 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | call | 0x406520 | 153 |
| expr_307 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x406520 | 154 |
| expr_309 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x406520 | 155 |
| expr_311 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x406520 | 156 |
| expr_313 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000011e, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x406524 | 157 |
| expr_315 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x406524 | 158 |
| expr_317 | ExprNode | None (ram, 0x406518, 1), (unique, 0x31300, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x406528 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x406528 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 4) (unique, 0x100000f4, 4), (unique, 0x100000f0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x406528 | 161 |
| expr_323 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x406528 | 162 |
| expr_325 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x406528 | 163 |
| expr_327 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x406528 | 164 |
| expr_329 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x406528 | 165 |
| expr_331 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x406528 | 166 |
| expr_333 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x40652c | 167 |
| expr_335 | ExprNode | None (ram, 0x406514, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x406530 | 168 |
| expr_337 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x406530 | 169 |
| expr_339 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x406530 | 170 |
| expr_341 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x406530 | 171 |
| expr_343 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x406530 | 172 |
| expr_345 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x406530 | 173 |
| expr_347 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x406538 | 174 |
| expr_349 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_350 | StmtNode | call | 0x406538 | 175 |
| expr_351 | ExprNode | (unique, 0x1000011f, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x406538 | 176 |
| expr_353 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x406538 | 177 |
| expr_355 | ExprNode | (ram, 0x9b4608, 4) (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | call | 0x406538 | 178 |
| expr_357 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x406538 | 179 |
| expr_359 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x406538 | 180 |
| expr_361 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x406538 | 181 |
| expr_363 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000011f, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x40653c | 182 |
| expr_365 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x40653c | 183 |
| expr_367 | ExprNode | None (ram, 0x406530, 1), (unique, 0x31300, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x406540 | 184 |
| expr_369 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x406548 | 185 |
| expr_371 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_372 | StmtNode | call | 0x406548 | 186 |
| expr_373 | ExprNode | (unique, 0x10000120, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_374 | StmtNode | branch | 0x406548 | 187 |
| expr_375 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x406548 | 188 |
| expr_377 | ExprNode | (ram, 0x9b460c, 4) (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | call | 0x406548 | 189 |
| expr_379 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x406548 | 190 |
| expr_381 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x406548 | 191 |
| expr_383 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x406548 | 192 |
| expr_385 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000120, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x40654c | 193 |
| expr_387 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x40654c | 194 |
| expr_389 | ExprNode | None (ram, 0x406540, 1), (unique, 0x31300, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x406554 | 195 |
| expr_391 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x406558 | 196 |
| expr_393 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x40655c | 197 |
| expr_395 | ExprNode | None (ram, 0x406574, 1), (register, 0x105, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x406564 | 198 |
| expr_397 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x406564 | 199 |
| expr_399 | ExprNode | (unique, 0x22800, 8) (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x406568 | 200 |
| expr_401 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x406568 | 201 |
| expr_403 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x406568 | 202 |
| expr_405 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x406568 | 203 |
| expr_407 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x406568 | 204 |
| expr_409 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x406568 | 205 |
| expr_411 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x40656c | 206 |
| expr_413 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_414 | StmtNode | call | 0x40656c | 207 |
| expr_415 | ExprNode | (unique, 0x10000121, 1) (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | — | — |
| stmt_416 | StmtNode | branch | 0x40656c | 208 |
| expr_417 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_418 | StmtNode | store | 0x40656c | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | call | 0x40656c | 210 |
| expr_421 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x40656c | 211 |
| expr_423 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x40656c | 212 |
| expr_425 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x112, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x40656c | 213 |
| expr_427 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x40656c | 214 |
| expr_429 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x112, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x40656c | 215 |
| expr_431 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x40656c | 216 |
| expr_433 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x112, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x40656c | 217 |
| expr_435 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x40656c | 218 |
| expr_437 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x112, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x40656c | 219 |
| expr_439 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x40656c | 220 |
| expr_441 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x112, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x40656c | 221 |
| expr_443 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x40656c | 222 |
| expr_445 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x112, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x40656c | 223 |
| expr_447 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x406454 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x406454 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x406454 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 3 | 0x40645c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 4 | 0x40645c | if ((unique, 0x2400, 1)) goto (ram, 0x4065b0, 1) |  | (ram, 0x4065b0, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x406468 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x40647c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 7 | 0x40647c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x40647c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 9 | 0x40647c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 10 | 0x40647c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 11 | 0x40647c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 12 | 0x40647c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 13 | 0x40647c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 14 | 0x40647c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 15 | 0x40647c | (unique, 0x1000006c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 16 | 0x406484 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x406484 | (unique, 0x100000b4, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100000b4, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 18 | 0x406484 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 19 | 0x406488 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x406488 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x59, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x59, 4) | inferred |
| 21 | 0x406488 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x59, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x59, 4) | inferred |
| 22 | 0x406488 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x59, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x59, 4) | inferred |
| 23 | 0x406488 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x59, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x59, 4) | inferred |
| 24 | 0x406488 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x59, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x59, 4) | inferred |
| 25 | 0x406488 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x59, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x59, 4) | inferred |
| 26 | 0x406488 | (unique, 0x100000c4, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100000c4, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 27 | 0x406488 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 28 | 0x40648c | (unique, 0x10000110, 8) = (unique, 0x10000108, 8) + (const, 0xd8, 8) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0xd8, 8) | exact |
| 29 | 0x40648c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x40648c | (unique, 0x10000108, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000108, 8) | (register, 0x40a0, 8) | inferred |
| 31 | 0x40648c | (unique, 0xc000, 8) = cast((unique, 0x10000110, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8) | inferred |
| 32 | 0x406490 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 33 | 0x406490 | (unique, 0x100000e8, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100000e8, 4) | (ram, 0x9b460c, 4) | inferred |
| 34 | 0x406494 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x406494 | (unique, 0x10000118, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000118, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 36 | 0x406494 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 37 | 0x406494 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 38 | 0x406494 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 39 | 0x406494 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 40 | 0x406494 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 41 | 0x406494 | (unique, 0x72200, 1) = cast((unique, 0x10000118, 1)) | (unique, 0x72200, 1) | (unique, 0x10000118, 1) | inferred |
| 42 | 0x406498 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 43 | 0x406498 | if ((unique, 0x31300, 1)) goto (ram, 0x406490, 1) |  | (ram, 0x406490, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x4064a0 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 45 | 0x4064a0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1a8, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1a8, 4) | inferred |
| 46 | 0x4064a0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1a8, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1a8, 4) | inferred |
| 47 | 0x4064a0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1a8, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1a8, 4) | inferred |
| 48 | 0x4064a0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1a8, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1a8, 4) | inferred |
| 49 | 0x4064a0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1a8, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1a8, 4) | inferred |
| 50 | 0x4064a0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1a8, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1a8, 4) | inferred |
| 51 | 0x4064a4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 52 | 0x4064a4 | (unique, 0x100000ec, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100000ec, 4) | (ram, 0x9b460c, 4) | inferred |
| 53 | 0x4064ac | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x4064ac | (unique, 0x10000119, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000119, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 55 | 0x4064ac | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 56 | 0x4064ac | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 57 | 0x4064ac | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 58 | 0x4064ac | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 59 | 0x4064ac | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 60 | 0x4064ac | (unique, 0x72200, 1) = cast((unique, 0x10000119, 1)) | (unique, 0x72200, 1) | (unique, 0x10000119, 1) | inferred |
| 61 | 0x4064b0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 62 | 0x4064b0 | if ((unique, 0x31300, 1)) goto (ram, 0x4064a4, 1) |  | (ram, 0x4064a4, 1), (unique, 0x31300, 1) | inferred |
| 63 | 0x4064b4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 64 | 0x4064b4 | (register, 0x4040, 4) = phi((unique, 0x100000ec, 4), (unique, 0x100000e8, 4)) | (register, 0x4040, 4) | (unique, 0x100000ec, 4), (unique, 0x100000e8, 4) | inferred |
| 65 | 0x4064b4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 66 | 0x4064b4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 67 | 0x4064b4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 68 | 0x4064b4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 69 | 0x4064b4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 70 | 0x4064b4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 71 | 0x4064b8 | if ((register, 0x108, 1)) goto (ram, 0x4064a0, 1) |  | (ram, 0x4064a0, 1), (register, 0x108, 1) | inferred |
| 72 | 0x4064bc | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 73 | 0x4064bc | (unique, 0x100000e0, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100000e0, 4) | (ram, 0x9b4608, 4) | inferred |
| 74 | 0x4064c4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 75 | 0x4064c4 | (unique, 0x1000011a, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x1000011a, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 76 | 0x4064c4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 77 | 0x4064c4 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 78 | 0x4064c4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 79 | 0x4064c4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 80 | 0x4064c4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 81 | 0x4064c4 | (unique, 0x72200, 1) = cast((unique, 0x1000011a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000011a, 1) | inferred |
| 82 | 0x4064c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 83 | 0x4064c8 | if ((unique, 0x31300, 1)) goto (ram, 0x4064bc, 1) |  | (ram, 0x4064bc, 1), (unique, 0x31300, 1) | inferred |
| 84 | 0x4064d0 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 85 | 0x4064d0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x194, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x194, 4) | inferred |
| 86 | 0x4064d0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x194, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x194, 4) | inferred |
| 87 | 0x4064d0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x194, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x194, 4) | inferred |
| 88 | 0x4064d0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x194, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x194, 4) | inferred |
| 89 | 0x4064d0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x194, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x194, 4) | inferred |
| 90 | 0x4064d0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x194, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x194, 4) | inferred |
| 91 | 0x4064d4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 92 | 0x4064d4 | (unique, 0x100000e4, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100000e4, 4) | (ram, 0x9b4608, 4) | inferred |
| 93 | 0x4064dc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 94 | 0x4064dc | (unique, 0x1000011b, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x1000011b, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 95 | 0x4064dc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 96 | 0x4064dc | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 97 | 0x4064dc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 98 | 0x4064dc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 99 | 0x4064dc | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 100 | 0x4064dc | (unique, 0x72200, 1) = cast((unique, 0x1000011b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000011b, 1) | inferred |
| 101 | 0x4064e0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 102 | 0x4064e0 | if ((unique, 0x31300, 1)) goto (ram, 0x4064d4, 1) |  | (ram, 0x4064d4, 1), (unique, 0x31300, 1) | inferred |
| 103 | 0x4064e4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 104 | 0x4064e4 | (register, 0x4040, 4) = phi((unique, 0x100000e4, 4), (unique, 0x100000e0, 4)) | (register, 0x4040, 4) | (unique, 0x100000e4, 4), (unique, 0x100000e0, 4) | inferred |
| 105 | 0x4064e4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 106 | 0x4064e4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 107 | 0x4064e4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 108 | 0x4064e4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 109 | 0x4064e4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 110 | 0x4064e4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 111 | 0x4064e8 | if ((register, 0x108, 1)) goto (ram, 0x4064d0, 1) |  | (ram, 0x4064d0, 1), (register, 0x108, 1) | inferred |
| 112 | 0x4064ec | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 113 | 0x4064ec | (unique, 0x100000dc, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100000dc, 4) | (ram, 0x9b4600, 4) | inferred |
| 114 | 0x4064f0 | (unique, 0x22f00, 4) = (ram, 0x9b4600, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 115 | 0x4064f4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 116 | 0x4064f4 | (unique, 0x1000011c, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x1000011c, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 117 | 0x4064f4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 118 | 0x4064f4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 119 | 0x4064f4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 120 | 0x4064f4 | (ram, 0x9b4600, 4) = phi((unique, 0x10000100, 4), (unique, 0x10000104, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000100, 4), (unique, 0x10000104, 4) | inferred |
| 121 | 0x4064f4 | (unique, 0x10000100, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x10000100, 4) | (ram, 0x9b4600, 4) | inferred |
| 122 | 0x4064f4 | (unique, 0x10000104, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000104, 4) | (unique, 0x22f00, 4) | inferred |
| 123 | 0x4064f4 | (unique, 0x72200, 1) = cast((unique, 0x1000011c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000011c, 1) | inferred |
| 124 | 0x4064f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 125 | 0x4064f8 | if ((unique, 0x31300, 1)) goto (ram, 0x4064ec, 1) |  | (ram, 0x4064ec, 1), (unique, 0x31300, 1) | inferred |
| 126 | 0x4064fc | (unique, 0x31300, 1) = int_equal((unique, 0x100000dc, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100000dc, 4), (const, 0x0, 4) | inferred |
| 127 | 0x4064fc | if ((unique, 0x31300, 1)) goto (ram, 0x406530, 1) |  | (ram, 0x406530, 1), (unique, 0x31300, 1) | inferred |
| 128 | 0x406500 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 129 | 0x406500 | (unique, 0x100000f0, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x100000f0, 4) | (ram, 0x9b4610, 4) | inferred |
| 130 | 0x406508 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 131 | 0x406508 | (unique, 0x1000011d, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x1000011d, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 132 | 0x406508 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 133 | 0x406508 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 134 | 0x406508 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 135 | 0x406508 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 136 | 0x406508 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 137 | 0x406508 | (unique, 0x72200, 1) = cast((unique, 0x1000011d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000011d, 1) | inferred |
| 138 | 0x40650c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 139 | 0x40650c | if ((unique, 0x31300, 1)) goto (ram, 0x406500, 1) |  | (ram, 0x406500, 1), (unique, 0x31300, 1) | inferred |
| 140 | 0x406514 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 141 | 0x406514 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x180, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x180, 4) | inferred |
| 142 | 0x406514 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x180, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x180, 4) | inferred |
| 143 | 0x406514 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x180, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x180, 4) | inferred |
| 144 | 0x406514 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x180, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x180, 4) | inferred |
| 145 | 0x406514 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x180, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x180, 4) | inferred |
| 146 | 0x406514 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x180, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x180, 4) | inferred |
| 147 | 0x406518 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 148 | 0x406518 | (unique, 0x100000f4, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x100000f4, 4) | (ram, 0x9b4610, 4) | inferred |
| 149 | 0x406520 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 150 | 0x406520 | (unique, 0x1000011e, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x1000011e, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 151 | 0x406520 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 152 | 0x406520 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 153 | 0x406520 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 154 | 0x406520 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 155 | 0x406520 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 156 | 0x406520 | (unique, 0x72200, 1) = cast((unique, 0x1000011e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000011e, 1) | inferred |
| 157 | 0x406524 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 158 | 0x406524 | if ((unique, 0x31300, 1)) goto (ram, 0x406518, 1) |  | (ram, 0x406518, 1), (unique, 0x31300, 1) | inferred |
| 159 | 0x406528 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 160 | 0x406528 | (register, 0x4040, 4) = phi((unique, 0x100000f4, 4), (unique, 0x100000f0, 4)) | (register, 0x4040, 4) | (unique, 0x100000f4, 4), (unique, 0x100000f0, 4) | inferred |
| 161 | 0x406528 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 162 | 0x406528 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 163 | 0x406528 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 164 | 0x406528 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 165 | 0x406528 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 166 | 0x406528 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 167 | 0x40652c | if ((register, 0x108, 1)) goto (ram, 0x406514, 1) |  | (ram, 0x406514, 1), (register, 0x108, 1) | inferred |
| 168 | 0x406530 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 169 | 0x406530 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 170 | 0x406530 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 171 | 0x406530 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 172 | 0x406530 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 173 | 0x406530 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 174 | 0x406538 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 175 | 0x406538 | (unique, 0x1000011f, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x1000011f, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 176 | 0x406538 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 177 | 0x406538 | (ram, 0x9b4608, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4608, 4) | (const, 0x0, 4) | inferred |
| 178 | 0x406538 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 179 | 0x406538 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 180 | 0x406538 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 181 | 0x406538 | (unique, 0x72200, 1) = cast((unique, 0x1000011f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000011f, 1) | inferred |
| 182 | 0x40653c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 183 | 0x40653c | if ((unique, 0x31300, 1)) goto (ram, 0x406530, 1) |  | (ram, 0x406530, 1), (unique, 0x31300, 1) | inferred |
| 184 | 0x406540 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 185 | 0x406548 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 186 | 0x406548 | (unique, 0x10000120, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000120, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 187 | 0x406548 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 188 | 0x406548 | (ram, 0x9b460c, 4) = copy((const, 0x0, 4)) | (ram, 0x9b460c, 4) | (const, 0x0, 4) | inferred |
| 189 | 0x406548 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 190 | 0x406548 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 191 | 0x406548 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 192 | 0x406548 | (unique, 0x72200, 1) = cast((unique, 0x10000120, 1)) | (unique, 0x72200, 1) | (unique, 0x10000120, 1) | inferred |
| 193 | 0x40654c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 194 | 0x40654c | if ((unique, 0x31300, 1)) goto (ram, 0x406540, 1) |  | (ram, 0x406540, 1), (unique, 0x31300, 1) | inferred |
| 195 | 0x406554 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 196 | 0x406558 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (ram, 0x9b4614, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (ram, 0x9b4614, 4) | inferred |
| 197 | 0x40655c | if ((register, 0x105, 1)) goto (ram, 0x406574, 1) |  | (ram, 0x406574, 1), (register, 0x105, 1) | inferred |
| 198 | 0x406564 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 199 | 0x406564 | (unique, 0x22800, 8) = ptradd((ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 200 | 0x406568 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 201 | 0x406568 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 202 | 0x406568 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 203 | 0x406568 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 204 | 0x406568 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 205 | 0x406568 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 206 | 0x40656c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 207 | 0x40656c | (unique, 0x10000121, 1) = (const, 0x3f, 4)((unique, 0x22800, 8), (const, 0x10, 1)) | (unique, 0x10000121, 1) | (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | inferred |
| 208 | 0x40656c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 209 | 0x40656c | *((unique, 0x22800, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4) | exact |
| 210 | 0x40656c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 211 | 0x40656c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 212 | 0x40656c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x112, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x112, 4) | inferred |
| 213 | 0x40656c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 214 | 0x40656c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x112, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x112, 4) | inferred |
| 215 | 0x40656c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 216 | 0x40656c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x112, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x112, 4) | inferred |
| 217 | 0x40656c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 218 | 0x40656c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x112, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x112, 4) | inferred |
| 219 | 0x40656c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 220 | 0x40656c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x112, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x112, 4) | inferred |
| 221 | 0x40656c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 222 | 0x40656c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x112, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x112, 4) | inferred |
| 223 | 0x40656c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 224 | 0x40656c | (unique, 0x72200, 1) = cast((unique, 0x10000121, 1)) | (unique, 0x72200, 1) | (unique, 0x10000121, 1) | inferred |
| 225 | 0x406570 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 226 | 0x406570 | if ((unique, 0x31300, 1)) goto (ram, 0x406568, 1) |  | (ram, 0x406568, 1), (unique, 0x31300, 1) | inferred |
| 227 | 0x406574 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 228 | 0x406574 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 229 | 0x406574 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 230 | 0x406574 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 231 | 0x406574 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 232 | 0x406574 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 233 | 0x406578 | (unique, 0x7a800, 4) = (ram, 0x9b4600, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 234 | 0x406578 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 235 | 0x40657c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 236 | 0x40657c | (unique, 0x10000122, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x10000122, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 237 | 0x40657c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 238 | 0x40657c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 239 | 0x40657c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 240 | 0x40657c | (ram, 0x9b4600, 4) = phi((unique, 0x100000f8, 4), (unique, 0x100000fc, 4)) | (ram, 0x9b4600, 4) | (unique, 0x100000f8, 4), (unique, 0x100000fc, 4) | inferred |
| 241 | 0x40657c | (unique, 0x100000f8, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100000f8, 4) | (ram, 0x9b4600, 4) | inferred |
| 242 | 0x40657c | (unique, 0x100000fc, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x100000fc, 4) | (unique, 0x7a800, 4) | inferred |
| 243 | 0x40657c | (unique, 0x72200, 1) = cast((unique, 0x10000122, 1)) | (unique, 0x72200, 1) | (unique, 0x10000122, 1) | inferred |
| 244 | 0x406580 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 245 | 0x406580 | if ((unique, 0x31300, 1)) goto (ram, 0x406574, 1) |  | (ram, 0x406574, 1), (unique, 0x31300, 1) | inferred |
| 246 | 0x406584 | if ((register, 0x108, 1)) goto (ram, 0x406598, 1) |  | (ram, 0x406598, 1), (register, 0x108, 1) | inferred |
| 247 | 0x406588 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 248 | 0x406590 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 249 | 0x406590 | (unique, 0x10000123, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000123, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 250 | 0x406590 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 251 | 0x406590 | (ram, 0x9b4610, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4610, 4) | (const, 0x0, 4) | inferred |
| 252 | 0x406590 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 253 | 0x406590 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 254 | 0x406590 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 255 | 0x406590 | (unique, 0x72200, 1) = cast((unique, 0x10000123, 1)) | (unique, 0x72200, 1) | (unique, 0x10000123, 1) | inferred |
| 256 | 0x406594 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 257 | 0x406594 | if ((unique, 0x31300, 1)) goto (ram, 0x406588, 1) |  | (ram, 0x406588, 1), (unique, 0x31300, 1) | inferred |
| 258 | 0x406598 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 259 | 0x40659c | (ram, 0x32dd10, 8)((register, 0x40a0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a0, 8) | inferred |
| 260 | 0x40659c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x146, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x146, 4) | inferred |
| 261 | 0x40659c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x146, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x146, 4) | inferred |
| 262 | 0x40659c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x146, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x146, 4) | inferred |
| 263 | 0x40659c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x146, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x146, 4) | inferred |
| 264 | 0x40659c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x146, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x146, 4) | inferred |
| 265 | 0x40659c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x146, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x146, 4) | inferred |
| 266 | 0x4065a0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x4065a0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 268 | 0x4065a0 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 269 | 0x4065a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8) | inferred |
| 270 | 0x4065a4 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 271 | 0x4065ac | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 272 | 0x4065ac | if ((unique, 0x2400, 1)) goto (ram, 0x40647c, 1) |  | (ram, 0x40647c, 1), (unique, 0x2400, 1) | inferred |
| 273 | 0x4065b0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 274 | 0x4065b0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 275 | 0x4065b0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 276 | 0x4065b0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 277 | 0x4065b0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 278 | 0x4065b0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 279 | 0x4065c8 | return  |  | (const, 0x0, 8) | inferred |
| 280 | 0x4065c8 | (ram, 0x9b4600, 4) = copy((ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4) | inferred |
| 281 | 0x4065c8 | (ram, 0x9b4608, 4) = copy((ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4) | inferred |
| 282 | 0x4065c8 | (ram, 0x9b460c, 4) = copy((ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4) | inferred |
| 283 | 0x4065c8 | (ram, 0x9b4610, 4) = copy((ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4) | inferred |
| 284 | 0x4065c8 | (ram, 0x9b4614, 4) = copy((ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4) | inferred |
| 285 | 0x4065c8 | (ram, 0x9b4618, 8) = copy((ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8) | inferred |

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
    BB0["Block 0\n0x406434\n0x40645c"]
    BB1["Block 1\n0x406460\n0x406478"]
    BB2["Block 2\n0x40647c\n0x40648c"]
    BB3["Block 3\n0x406490\n0x406494"]
    BB4["Block 4\n0x406494\n0x406494"]
    BB5["Block 5\n0x406494\n0x406498"]
    BB6["Block 6\n0x4064b4\n0x4064b8"]
    BB7["Block 7\n0x4064a0\n0x4064a0"]
    BB8["Block 8\n0x4064a4\n0x4064ac"]
    BB9["Block 9\n0x4064ac\n0x4064ac"]
    BB10["Block 10\n0x4064ac\n0x4064b0"]
    BB11["Block 11\n0x4064bc\n0x4064c4"]
    BB12["Block 12\n0x4064c4\n0x4064c4"]
    BB13["Block 13\n0x4064c4\n0x4064c8"]
    BB14["Block 14\n0x4064e4\n0x4064e8"]
    BB15["Block 15\n0x4064d0\n0x4064d0"]
    BB16["Block 16\n0x4064d4\n0x4064dc"]
    BB17["Block 17\n0x4064dc\n0x4064dc"]
    BB18["Block 18\n0x4064dc\n0x4064e0"]
    BB19["Block 19\n0x4064ec\n0x4064f4"]
    BB20["Block 20\n0x4064f4\n0x4064f4"]
    BB21["Block 21\n0x4064f4\n0x4064f8"]
    BB22["Block 22\n0x4064fc\n0x4064fc"]
    BB23["Block 23\n0x406500\n0x406508"]
    BB24["Block 24\n0x406508\n0x406508"]
    BB25["Block 25\n0x406508\n0x40650c"]
    BB26["Block 26\n0x406528\n0x40652c"]
    BB27["Block 27\n0x406514\n0x406514"]
    BB28["Block 28\n0x406518\n0x406520"]
    BB29["Block 29\n0x406520\n0x406520"]
    BB30["Block 30\n0x406520\n0x406524"]
    BB31["Block 31\n0x406530\n0x406538"]
    BB32["Block 32\n0x406538\n0x406538"]
    BB33["Block 33\n0x406538\n0x40653c"]
    BB34["Block 34\n0x406540\n0x406548"]
    BB35["Block 35\n0x406548\n0x406548"]
    BB36["Block 36\n0x406548\n0x40654c"]
    BB37["Block 37\n0x406550\n0x40655c"]
    BB38["Block 38\n0x406560\n0x406564"]
    BB39["Block 39\n0x406568\n0x40656c"]
    BB40["Block 40\n0x40656c\n0x40656c"]
    BB41["Block 41\n0x40656c\n0x406570"]
    BB42["Block 42\n0x406574\n0x40657c"]
    BB43["Block 43\n0x40657c\n0x40657c"]
    BB44["Block 44\n0x40657c\n0x406580"]
    BB45["Block 45\n0x406584\n0x406584"]
    BB46["Block 46\n0x406588\n0x406590"]
    BB47["Block 47\n0x406590\n0x406590"]
    BB48["Block 48\n0x406590\n0x406594"]
    BB49["Block 49\n0x406598\n0x4065ac"]
    BB50["Block 50\n0x4065b0\n0x4065c8"]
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
| 0 | 0x406434 | 0x40645c | 0 | 2 |
| 1 | 0x406460 | 0x406478 | 1 | 1 |
| 2 | 0x40647c | 0x40648c | 2 | 1 |
| 3 | 0x406490 | 0x406494 | 2 | 2 |
| 4 | 0x406494 | 0x406494 | 1 | 1 |
| 5 | 0x406494 | 0x406498 | 2 | 2 |
| 6 | 0x4064b4 | 0x4064b8 | 2 | 2 |
| 7 | 0x4064a0 | 0x4064a0 | 1 | 1 |
| 8 | 0x4064a4 | 0x4064ac | 2 | 2 |
| 9 | 0x4064ac | 0x4064ac | 1 | 1 |
| 10 | 0x4064ac | 0x4064b0 | 2 | 2 |
| 11 | 0x4064bc | 0x4064c4 | 2 | 2 |
| 12 | 0x4064c4 | 0x4064c4 | 1 | 1 |
| 13 | 0x4064c4 | 0x4064c8 | 2 | 2 |
| 14 | 0x4064e4 | 0x4064e8 | 2 | 2 |
| 15 | 0x4064d0 | 0x4064d0 | 1 | 1 |
| 16 | 0x4064d4 | 0x4064dc | 2 | 2 |
| 17 | 0x4064dc | 0x4064dc | 1 | 1 |
| 18 | 0x4064dc | 0x4064e0 | 2 | 2 |
| 19 | 0x4064ec | 0x4064f4 | 2 | 2 |
| 20 | 0x4064f4 | 0x4064f4 | 1 | 1 |
| 21 | 0x4064f4 | 0x4064f8 | 2 | 2 |
| 22 | 0x4064fc | 0x4064fc | 1 | 2 |
| 23 | 0x406500 | 0x406508 | 2 | 2 |
| 24 | 0x406508 | 0x406508 | 1 | 1 |
| 25 | 0x406508 | 0x40650c | 2 | 2 |
| 26 | 0x406528 | 0x40652c | 2 | 2 |
| 27 | 0x406514 | 0x406514 | 1 | 1 |
| 28 | 0x406518 | 0x406520 | 2 | 2 |
| 29 | 0x406520 | 0x406520 | 1 | 1 |
| 30 | 0x406520 | 0x406524 | 2 | 2 |
| 31 | 0x406530 | 0x406538 | 3 | 2 |
| 32 | 0x406538 | 0x406538 | 1 | 1 |
| 33 | 0x406538 | 0x40653c | 2 | 2 |
| 34 | 0x406540 | 0x406548 | 2 | 2 |
| 35 | 0x406548 | 0x406548 | 1 | 1 |
| 36 | 0x406548 | 0x40654c | 2 | 2 |
| 37 | 0x406550 | 0x40655c | 1 | 2 |
| 38 | 0x406560 | 0x406564 | 1 | 1 |
| 39 | 0x406568 | 0x40656c | 2 | 2 |
| 40 | 0x40656c | 0x40656c | 1 | 1 |
| 41 | 0x40656c | 0x406570 | 2 | 2 |
| 42 | 0x406574 | 0x40657c | 3 | 2 |
| 43 | 0x40657c | 0x40657c | 1 | 1 |
| 44 | 0x40657c | 0x406580 | 2 | 2 |
| 45 | 0x406584 | 0x406584 | 1 | 2 |
| 46 | 0x406588 | 0x406590 | 2 | 2 |
| 47 | 0x406590 | 0x406590 | 1 | 1 |
| 48 | 0x406590 | 0x406594 | 2 | 2 |
| 49 | 0x406598 | 0x4065ac | 2 | 2 |
| 50 | 0x4065b0 | 0x4065c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x406434\n0x40645f"]
    BB1["Block 1\n0x406460\n0x40647b"]
    BB2["Block 2\n0x40647c\n0x40648f"]
    BB3["Block 3\n0x406490\n0x40649b"]
    BB4["Block 4\n0x40649c\n0x40649f"]
    BB5["Block 5\n0x4064a0\n0x4064a3"]
    BB6["Block 6\n0x4064a4\n0x4064b3"]
    BB7["Block 7\n0x4064b4\n0x4064bb"]
    BB8["Block 8\n0x4064bc\n0x4064cb"]
    BB9["Block 9\n0x4064cc\n0x4064cf"]
    BB10["Block 10\n0x4064d0\n0x4064d3"]
    BB11["Block 11\n0x4064d4\n0x4064e3"]
    BB12["Block 12\n0x4064e4\n0x4064eb"]
    BB13["Block 13\n0x4064ec\n0x4064fb"]
    BB14["Block 14\n0x4064fc\n0x4064ff"]
    BB15["Block 15\n0x406500\n0x40650f"]
    BB16["Block 16\n0x406510\n0x406513"]
    BB17["Block 17\n0x406514\n0x406517"]
    BB18["Block 18\n0x406518\n0x406527"]
    BB19["Block 19\n0x406528\n0x40652f"]
    BB20["Block 20\n0x406530\n0x40653f"]
    BB21["Block 21\n0x406540\n0x40654f"]
    BB22["Block 22\n0x406550\n0x40655f"]
    BB23["Block 23\n0x406560\n0x406567"]
    BB24["Block 24\n0x406568\n0x406573"]
    BB25["Block 25\n0x406574\n0x406583"]
    BB26["Block 26\n0x406584\n0x406587"]
    BB27["Block 27\n0x406588\n0x406597"]
    BB28["Block 28\n0x406598\n0x4065af"]
    BB29["Block 29\n0x4065b0\n0x4065cb"]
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
| 0 | 0x406434 | 0x40645f | 11 |
| 1 | 0x406460 | 0x40647b | 7 |
| 2 | 0x40647c | 0x40648f | 5 |
| 3 | 0x406490 | 0x40649b | 3 |
| 4 | 0x40649c | 0x40649f | 1 |
| 5 | 0x4064a0 | 0x4064a3 | 1 |
| 6 | 0x4064a4 | 0x4064b3 | 4 |
| 7 | 0x4064b4 | 0x4064bb | 2 |
| 8 | 0x4064bc | 0x4064cb | 4 |
| 9 | 0x4064cc | 0x4064cf | 1 |
| 10 | 0x4064d0 | 0x4064d3 | 1 |
| 11 | 0x4064d4 | 0x4064e3 | 4 |
| 12 | 0x4064e4 | 0x4064eb | 2 |
| 13 | 0x4064ec | 0x4064fb | 4 |
| 14 | 0x4064fc | 0x4064ff | 1 |
| 15 | 0x406500 | 0x40650f | 4 |
| 16 | 0x406510 | 0x406513 | 1 |
| 17 | 0x406514 | 0x406517 | 1 |
| 18 | 0x406518 | 0x406527 | 4 |
| 19 | 0x406528 | 0x40652f | 2 |
| 20 | 0x406530 | 0x40653f | 4 |
| 21 | 0x406540 | 0x40654f | 4 |
| 22 | 0x406550 | 0x40655f | 4 |
| 23 | 0x406560 | 0x406567 | 2 |
| 24 | 0x406568 | 0x406573 | 3 |
| 25 | 0x406574 | 0x406583 | 4 |
| 26 | 0x406584 | 0x406587 | 1 |
| 27 | 0x406588 | 0x406597 | 4 |
| 28 | 0x406598 | 0x4065af | 6 |
| 29 | 0x4065b0 | 0x4065cb | 7 |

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
    ReleaseALEffects["ReleaseALEffects"]
    ALCdevice_DecRef_caller["ALCdevice_DecRef"]
    ALCdevice_DecRef_caller --> ReleaseALEffects
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ReleaseALEffects -->|"call"| sched_yield_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ReleaseALEffects -->|"call"| sched_yield_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ReleaseALEffects -->|"call"| sched_yield_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    None_callee[""]
    ReleaseALEffects -->|"call"| None_callee
    free_callee["free"]
    ReleaseALEffects -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x406494` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x406494` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x4064a0` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4064ac` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4064ac` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4064c4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4064c4` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x4064d0` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4064dc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4064dc` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4064f4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4064f4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x406508` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x406508` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x406514` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x406520` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x406520` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x406538` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x406538` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x406548` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x406548` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40656c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40656c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40657c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40657c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x406590` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x406590` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x40659c` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c658` | — | — | INDIRECTION | No | Yes |
| `0x89e740` | — | — | DATA | No | Yes |
| `0x3fa0b0` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | ReleaseALEffects | — | WRITE | Yes | Yes |
