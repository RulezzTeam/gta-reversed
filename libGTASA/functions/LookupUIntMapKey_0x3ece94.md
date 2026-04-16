# Function: `LookupUIntMapKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ece94` |
| **Signature** | `ALvoid * LookupUIntMapKey(UIntMap * map, ALuint key)` |
| **Return Type** | `ALvoid *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x3ece94` .. `0x3ed043` |

## Function Metadata

**Comment:**

helpers.c:654
DWARF DIE: 202130
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ece94
 * Signature: ALvoid * LookupUIntMapKey(UIntMap * map, ALuint key)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: anon_struct_16_2_d986389b * | anon_struct_16_2_d986389b
 * TYPE: ALvoid * | ALvoid
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: UIntMap * | UIntMap
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALenum * | ALenum
 * TYPE: RWLock * | RWLock
 * TYPE: char | char
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 */

/* helpers.c:654
   DWARF DIE: 202130
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid * LookupUIntMapKey(UIntMap *map,ALuint key)

{
  ALenum *pAVar1;
  ALenum *pAVar2;
  RWLock *pRVar3;
  ALenum *pAVar4;
  uint uVar5;
  RefCount RVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  ALvoid *pAVar10;
  anon_struct_16_2_d986389b *paVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  
                    /* Unresolved local var: ALvoid * ptr@[???] */
                    /* Begin: inline void ReadLock(RWLock * lock) */
  pAVar1 = &(map->lock).read_entry_lock;
  do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    iVar14 = *pAVar1;
    cVar7 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar8) {
      *pAVar1 = 1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  while (iVar14 == 1) {
    sched_yield();
    do {
      iVar14 = *pAVar1;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar8) {
        *pAVar1 = 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
  pAVar2 = &(map->lock).read_lock;
  do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    iVar14 = *pAVar2;
    cVar7 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar8) {
      *pAVar2 = 1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  while (iVar14 == 1) {
    sched_yield();
    do {
      iVar14 = *pAVar2;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar8) {
        *pAVar2 = 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
  pRVar3 = &map->lock;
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
    pAVar4 = &(map->lock).write_lock;
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar14 = *pAVar4;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pAVar4,0x10);
      if (bVar8) {
        *pAVar4 = 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    while (iVar14 == 1) {
      sched_yield();
      do {
        iVar14 = *pAVar4;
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
  uVar12 = map->size - 1;
  if (map->size < 1) {
    pAVar10 = (ALvoid *)0x0;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: ALsizei low@[???]
                       Unresolved local var: ALsizei high@[???] */
    if (uVar12 == 0) {
      paVar11 = map->array;
      lVar13 = 0;
    }
    else {
      paVar11 = map->array;
      iVar14 = 0;
      do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: ALsizei mid@[???] */
        iVar9 = uVar12 - iVar14;
        if (iVar9 < 0) {
          iVar9 = iVar9 + 1;
        }
        uVar5 = iVar14 + (iVar9 >> 1);
        if (*(uint *)((long)&paVar11->key +
                     (-(ulong)(uVar5 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar5 << 4)) < key) {
          iVar14 = uVar5 + 1;
          uVar5 = uVar12;
        }
        uVar12 = uVar5;
      } while (iVar14 < (int)uVar5);
      lVar13 = (long)iVar14;
    }
    if (paVar11[lVar13].key == key) {
      pAVar10 = paVar11[lVar13].value;
    }
    else {
      pAVar10 = (ALvoid *)0x0;
    }
  }
  do {
                    /* Begin: inline void ReadUnlock(RWLock * lock)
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
    pAVar1 = &(map->lock).write_lock;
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
  return pAVar10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eceb4` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3eceb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000081, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ecebc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 3 | `0x3ecec0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x3ecec0` | **CALLOTHER** | `(unique, 0x10000168, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x3ecec0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3ecec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 7 | `0x3ecec0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 8 | `0x3ecec0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3ecec0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000168, 1)` | Type cast without changing bit representation |
| 10 | `0x3ecec4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x3ecec4` | **CBRANCH** | `` | `(ram, 0x3ecebc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3ecec8` | **INT_EQUAL** | `(unique, 0x10000101, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 13 | `0x3ececc` | **CBRANCH** | `` | `(ram, 0x3eceec, 1), (unique, 0x10000101, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3ececc` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3eced4` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 16 | `0x3eced8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 17 | `0x3ecedc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x3ecedc` | **CALLOTHER** | `(unique, 0x10000169, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 19 | `0x3ecedc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3ecedc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 21 | `0x3ecedc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 22 | `0x3ecedc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3ecedc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000169, 1)` | Type cast without changing bit representation |
| 24 | `0x3ecee0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x3ecee0` | **CBRANCH** | `` | `(ram, 0x3eced8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3eceec` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3eceec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000091, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3ecef4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 29 | `0x3ecef8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x3ecef8` | **CALLOTHER** | `(unique, 0x1000016a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x3ecef8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3ecef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 33 | `0x3ecef8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x3ecef8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3ecef8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000016a, 1)` | Type cast without changing bit representation |
| 36 | `0x3ecefc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x3ecefc` | **CBRANCH** | `` | `(ram, 0x3ecef4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3ecf00` | **INT_EQUAL** | `(unique, 0x10000102, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 39 | `0x3ecf04` | **CBRANCH** | `` | `(ram, 0x3ecf24, 1), (unique, 0x10000102, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3ecf04` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3ecf0c` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 42 | `0x3ecf10` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 43 | `0x3ecf14` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x3ecf14` | **CALLOTHER** | `(unique, 0x1000016b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 45 | `0x3ecf14` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3ecf14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 47 | `0x3ecf14` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 48 | `0x3ecf14` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3ecf14` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000016b, 1)` | Type cast without changing bit representation |
| 50 | `0x3ecf18` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x3ecf18` | **CBRANCH** | `` | `(ram, 0x3ecf10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3ecf24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3ecf28` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 54 | `0x3ecf28` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3ecf2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 56 | `0x3ecf30` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 57 | `0x3ecf30` | **CALLOTHER** | `(unique, 0x1000016c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 58 | `0x3ecf30` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3ecf30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 60 | `0x3ecf30` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 61 | `0x3ecf30` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3ecf30` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3ecf30` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000016c, 1)` | Type cast without changing bit representation |
| 64 | `0x3ecf34` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x3ecf34` | **CBRANCH** | `` | `(ram, 0x3ecf28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3ecf38` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x3ecf38` | **CBRANCH** | `` | `(ram, 0x3ecf74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3ecf3c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3ecf3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3ecf44` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 71 | `0x3ecf48` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x3ecf48` | **CALLOTHER** | `(unique, 0x1000016d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x3ecf48` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3ecf48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 75 | `0x3ecf48` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x3ecf48` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3ecf48` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000016d, 1)` | Type cast without changing bit representation |
| 78 | `0x3ecf4c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x3ecf4c` | **CBRANCH** | `` | `(ram, 0x3ecf44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3ecf50` | **INT_EQUAL** | `(unique, 0x10000103, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 81 | `0x3ecf54` | **CBRANCH** | `` | `(ram, 0x3ecf74, 1), (unique, 0x10000103, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3ecf54` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3ecf5c` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 84 | `0x3ecf60` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 85 | `0x3ecf64` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 86 | `0x3ecf64` | **CALLOTHER** | `(unique, 0x1000016e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 87 | `0x3ecf64` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3ecf64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 89 | `0x3ecf64` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 90 | `0x3ecf64` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3ecf64` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000016e, 1)` | Type cast without changing bit representation |
| 92 | `0x3ecf68` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x3ecf68` | **CBRANCH** | `` | `(ram, 0x3ecf60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3ecf78` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 95 | `0x3ecf78` | **CALLOTHER** | `(unique, 0x1000016f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 96 | `0x3ecf78` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 97 | `0x3ecf78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x3ecf78` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 99 | `0x3ecf78` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3ecf78` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000016f, 1)` | Type cast without changing bit representation |
| 101 | `0x3ecf7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x3ecf7c` | **CBRANCH** | `` | `(ram, 0x3ecf74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3ecf84` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 104 | `0x3ecf84` | **CALLOTHER** | `(unique, 0x10000170, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 105 | `0x3ecf84` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3ecf84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x3ecf84` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 108 | `0x3ecf84` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3ecf84` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000170, 1)` | Type cast without changing bit representation |
| 110 | `0x3ecf88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 111 | `0x3ecf88` | **CBRANCH** | `` | `(ram, 0x3ecf80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3ecf8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x3ecf8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3ecf90` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 115 | `0x3ecf90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x3ecf94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 117 | `0x3ecf94` | **CBRANCH** | `` | `(ram, 0x3ecfa8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x3ecf98` | **CBRANCH** | `` | `(ram, 0x3ecfb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x3ecf9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 120 | `0x3ecf9c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3ecfa0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 122 | `0x3ecfa4` | **BRANCH** | `` | `(ram, 0x3ecfe8, 1)` | Unconditional jump to target address |
| 123 | `0x3ecfa8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 124 | `0x3ecfac` | **BRANCH** | `` | `(ram, 0x3ed008, 1)` | Unconditional jump to target address |
| 125 | `0x3ecfb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 126 | `0x3ecfb0` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3ecfb4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 128 | `0x3ecfb4` | **COPY** | `(unique, 0x10000160, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 129 | `0x3ecfb8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer subtraction |
| 130 | `0x3ecfb8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000160, 4), (unique, 0x10000164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3ecfb8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x1000006b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3ecfbc` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 133 | `0x3ecfc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3ecfc0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer addition |
| 135 | `0x3ecfc0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x79a00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3ecfc4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 137 | `0x3ecfc4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (unique, 0x8100, 4)` | Integer addition |
| 138 | `0x3ecfc4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 139 | `0x3ecfc8` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Left bit shift |
| 140 | `0x3ecfc8` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000004b, 4)` | Zero-extend integer to a larger bit-width |
| 141 | `0x3ecfc8` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 142 | `0x3ecfc8` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 143 | `0x3ecfc8` | **INT_OR** | `(register, 0x4060, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 144 | `0x3ecfc8` | **INT_RIGHT** | `(unique, 0x1000004b, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 145 | `0x3ecfcc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 146 | `0x3ecfcc` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3ecfcc` | **INT_ADD** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (register, 0x4060, 8)` | Integer addition |
| 148 | `0x3ecfcc` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 149 | `0x3ecfcc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 150 | `0x3ecfd0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 151 | `0x3ecfd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3ecfd4` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 153 | `0x3ecfd4` | **COPY** | `(unique, 0x1000015c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 154 | `0x3ecfd8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000015c, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3ecfd8` | **MULTIEQUAL** | `(unique, 0x1000006b, 4)` | `(unique, 0x3c500, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3ecfe0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000006b, 4), (unique, 0x10000181, 4)` | Signed integer less-than (<) |
| 157 | `0x3ecfe0` | **CBRANCH** | `` | `(ram, 0x3ecfb8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3ecfe0` | **COPY** | `(unique, 0x10000164, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 159 | `0x3ecfe0` | **CAST** | `(unique, 0x10000181, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 160 | `0x3ecfe4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000006b, 4)` | Sign-extend integer to a larger bit-width |
| 161 | `0x3ecfe8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3ecfe8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3ecfec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 164 | `0x3ecfec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x3ecfec` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3ecff0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 167 | `0x3ecff4` | **CBRANCH** | `` | `(ram, 0x3ed004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x3ecffc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x3ecffc` | **PTRADD** | `(unique, 0x10000144, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3ecffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3ed000` | **BRANCH** | `` | `(ram, 0x3ed008, 1)` | Unconditional jump to target address |
| 172 | `0x3ed004` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 173 | `0x3ed008` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 174 | `0x3ed008` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3ed008` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3ed00c` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 177 | `0x3ed00c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 178 | `0x3ed010` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 179 | `0x3ed010` | **CALLOTHER** | `(unique, 0x10000185, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 180 | `0x3ed010` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 181 | `0x3ed010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 182 | `0x3ed010` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 183 | `0x3ed010` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3ed010` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3ed010` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000185, 1)` | Type cast without changing bit representation |
| 186 | `0x3ed014` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 187 | `0x3ed014` | **CBRANCH** | `` | `(ram, 0x3ed008, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 188 | `0x3ed018` | **CBRANCH** | `` | `(ram, 0x3ed02c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x3ed01c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3ed01c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3ed024` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 192 | `0x3ed024` | **CALLOTHER** | `(unique, 0x10000186, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 193 | `0x3ed024` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 194 | `0x3ed024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 195 | `0x3ed024` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 196 | `0x3ed024` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3ed024` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000186, 1)` | Type cast without changing bit representation |
| 198 | `0x3ed028` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 199 | `0x3ed028` | **CBRANCH** | `` | `(ram, 0x3ed020, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 200 | `0x3ed040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar9 | (unique, 0x34700, 4) | ? | — | 407 | 550 | 143 |
| iVar9 | (unique, 0x34700, 4) | ? | — | 405 | 550 | 145 |
| iVar9 | (unique, 0x79a00, 4) | ? | — | 389 | 550 | 161 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 49 | 1205 | 1156 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 75 | 1206 | 1131 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 105 | 1207 | 1102 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 131 | 1208 | 1077 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 167 | 1209 | 1042 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 188 | 1210 | 1022 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 214 | 1211 | 997 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 239 | 1212 | 973 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 253 | 1213 | 960 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 326 | 1217 | 891 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 349 | 1218 | 869 |
| paVar11 | (register, 0x4040, 8) | ? | — | 888 | 1199 | 311 |
| paVar11 | (register, 0x4040, 8) | ? | — | 278 | 888 | 610 |
| paVar11 | (register, 0x4040, 8) | ? | — | 386 | 1194 | 808 |
| pAVar10 | (register, 0x4000, 8) | ? | — | 383 | 840 | 457 |
| pAVar10 | (register, 0x4000, 8) | ? | — | 308 | 840 | 532 |
| pAVar10 | (register, 0x4000, 8) | ? | — | 384 | 840 | 456 |
| pAVar10 | (register, 0x4000, 8) | ? | — | 468 | 840 | 372 |
| lVar13 | (register, 0x4048, 8) | ? | — | 923 | 1199 | 276 |
| lVar13 | (register, 0x4048, 8) | ? | — | 279 | 923 | 644 |
| lVar13 | (register, 0x4048, 8) | ? | — | 467 | 923 | 456 |
| uVar12 | (unique, 0x7a800, 4) | ? | — | 265 | 1203 | 938 |
| uVar12 | (unique, 0x10000160, 4) | ? | — | 1045 | 1203 | 158 |
| uVar12 | (unique, 0x10000164, 4) | ? | — | 1045 | 1204 | 159 |
| uVar12 | (register, 0x4048, 4) | ? | — | 389 | 1202 | 813 |
| iVar14 | (unique, 0x3c500, 4) | ? | — | 447 | 1069 | 622 |
| iVar14 | (unique, 0x46200, 4) | ? | — | 60 | 1188 | 1128 |
| iVar14 | (unique, 0x46200, 4) | ? | — | 44 | 1188 | 1144 |
| iVar14 | (unique, 0x46200, 4) | ? | — | 70 | 1188 | 1118 |
| iVar14 | (unique, 0x46200, 4) | ? | — | 116 | 1189 | 1073 |
| iVar14 | (unique, 0x46200, 4) | ? | — | 100 | 1189 | 1089 |
| iVar14 | (unique, 0x46200, 4) | ? | — | 126 | 1189 | 1063 |
| iVar14 | (unique, 0x46200, 4) | ? | — | 199 | 1190 | 991 |
| iVar14 | (unique, 0x46200, 4) | ? | — | 183 | 1190 | 1007 |
| iVar14 | (unique, 0x46200, 4) | ? | — | 209 | 1190 | 981 |
| iVar14 | (unique, 0x1000006b, 4) | ? | — | 465 | 1069 | 604 |
| iVar14 | (register, 0x4050, 4) | ? | — | 389 | 1069 | 680 |
| iVar14 | (register, 0x4050, 4) | ? | — | 1047 | 1048 | 1 |
| map | (register, 0x4000, 8) | ? | — | 1169 | 1183 | 14 |
| key | (register, 0x4008, 4) | ? | — | 292 | 436 | 144 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 44 | 1191 | 1147 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 347 | 1201 | 854 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 165 | 1182 | 1017 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 100 | 1192 | 1092 |
| uVar5 | (unique, 0x23d00, 4) | ? | — | 411 | 1056 | 645 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 578 | 1216 | 638 |
| uVar5 | (unique, 0x1000015c, 4) | ? | — | 578 | 1202 | 624 |
| pAVar4 | (unique, 0x23700, 8) | ? | — | 183 | 1193 | 1010 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 53 | 674 | 621 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 46 | 674 | 628 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 51 | 674 | 623 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 79 | 668 | 589 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 72 | 668 | 596 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 77 | 668 | 591 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 109 | 672 | 563 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 102 | 672 | 570 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 107 | 672 | 565 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 135 | 662 | 527 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 128 | 662 | 534 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 133 | 662 | 529 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 171 | 666 | 495 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 164 | 666 | 502 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 169 | 666 | 497 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 192 | 659 | 467 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 185 | 659 | 474 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 190 | 659 | 469 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 218 | 651 | 433 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 211 | 651 | 440 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 216 | 651 | 435 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 243 | 661 | 418 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 236 | 661 | 425 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 241 | 661 | 420 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 257 | 657 | 400 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 250 | 657 | 407 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 255 | 657 | 402 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 330 | 655 | 325 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 323 | 655 | 332 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 328 | 655 | 327 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 353 | 648 | 295 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 346 | 648 | 302 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 351 | 648 | 297 |
| RVar6 | (unique, 0x46200, 4) | ? | — | 155 | 173 | 18 |
| RVar6 | (unique, 0x7a800, 4) | ? | — | 315 | 327 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| map | UIntMap * | 1 |
| key | typedef ALuint uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAVar10 | ALvoid * | (register, 0x4000, 8) |
| pAVar10 | ALvoid * | (register, 0x4000, 8) |
| pAVar10 | ALvoid * | (register, 0x4000, 8) |
| pAVar10 | ALvoid * | (register, 0x4000, 8) |
| map | UIntMap * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar9 | (unique, 0x34700, 4) | 0x3ecfc0 | INT_SRIGHT@0x3ecfc4 |
| paVar11 | (register, 0x4040, 8) | 0x3ecfe8 | PTRADD@0x3ecfec, PTRADD@0x3ecffc |
| pAVar10 | (register, 0x4000, 8) | 0x3ed008 | MULTIEQUAL@0x3ed008, RETURN@0x3ed040 |
| lVar13 | (register, 0x4048, 8) | 0x3ecfe8 | PTRADD@0x3ecfec, PTRADD@0x3ecffc |
| uVar12 | (register, 0x4048, 4) | 0x3ecfb8 | INT_SUB@0x3ecfb8, COPY@0x3ecfd4 |
| iVar14 | (unique, 0x46200, 4) | 0x3ececc | INT_EQUAL@0x3ecec8 |
| iVar14 | (unique, 0x46200, 4) | 0x3ecf04 | INT_EQUAL@0x3ecf00 |
| iVar14 | (unique, 0x46200, 4) | 0x3ecf54 | INT_EQUAL@0x3ecf50 |
| iVar14 | (unique, 0x1000006b, 4) | 0x3ecfd8 | MULTIEQUAL@0x3ecfb8, INT_SLESS@0x3ecfe0, INT_SEXT@0x3ecfe4 |
| iVar14 | (register, 0x4050, 4) | 0x3ecfb8 | INT_SUB@0x3ecfb8, INT_ADD@0x3ecfc4, MULTIEQUAL@0x3ecfd8 |
| uVar5 | (unique, 0x3b200, 4) | 0x3ecfd8 | CAST@0x3ecfe0, COPY@0x3ecfe0 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ecec0 | INT_NOTEQUAL@0x3ecec4 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ecedc | INT_NOTEQUAL@0x3ecee0 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ecef8 | INT_NOTEQUAL@0x3ecefc |
| cVar7 | (unique, 0x71f00, 1) | 0x3ecf14 | INT_NOTEQUAL@0x3ecf18 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ecf30 | INT_NOTEQUAL@0x3ecf34 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ecf48 | INT_NOTEQUAL@0x3ecf4c |
| cVar7 | (unique, 0x71f00, 1) | 0x3ecf64 | INT_NOTEQUAL@0x3ecf68 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ecf78 | INT_NOTEQUAL@0x3ecf7c |
| cVar7 | (unique, 0x71f00, 1) | 0x3ecf84 | INT_NOTEQUAL@0x3ecf88 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ed010 | INT_NOTEQUAL@0x3ed014 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ed024 | INT_NOTEQUAL@0x3ed028 |

### SSA Def-Use Graph

Nodes: 86 | Edges: 221

## Decompiler AST

Nodes: 464 | Edges: 463

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ece94 | — |
| block_1 | BlockNode | B1 | 0x3ecebc | — |
| block_2 | BlockNode | B2 | 0x3ecec0 | — |
| block_3 | BlockNode | B3 | 0x3ecec0 | — |
| block_4 | BlockNode | B4 | 0x3ececc | — |
| block_5 | BlockNode | B5 | 0x3eced4 | — |
| block_6 | BlockNode | B6 | 0x3eced8 | — |
| block_7 | BlockNode | B7 | 0x3ecedc | — |
| block_8 | BlockNode | B8 | 0x3ecedc | — |
| block_9 | BlockNode | B9 | 0x3eceec | — |
| block_10 | BlockNode | B10 | 0x3ecef4 | — |
| block_11 | BlockNode | B11 | 0x3ecef8 | — |
| block_12 | BlockNode | B12 | 0x3ecef8 | — |
| block_13 | BlockNode | B13 | 0x3ecf04 | — |
| block_14 | BlockNode | B14 | 0x3ecf0c | — |
| block_15 | BlockNode | B15 | 0x3ecf10 | — |
| block_16 | BlockNode | B16 | 0x3ecf14 | — |
| block_17 | BlockNode | B17 | 0x3ecf14 | — |
| block_18 | BlockNode | B18 | 0x3ecf24 | — |
| block_19 | BlockNode | B19 | 0x3ecf28 | — |
| block_20 | BlockNode | B20 | 0x3ecf30 | — |
| block_21 | BlockNode | B21 | 0x3ecf30 | — |
| block_22 | BlockNode | B22 | 0x3ecf38 | — |
| block_23 | BlockNode | B23 | 0x3ecf3c | — |
| block_24 | BlockNode | B24 | 0x3ecf44 | — |
| block_25 | BlockNode | B25 | 0x3ecf48 | — |
| block_26 | BlockNode | B26 | 0x3ecf48 | — |
| block_27 | BlockNode | B27 | 0x3ecf54 | — |
| block_28 | BlockNode | B28 | 0x3ecf5c | — |
| block_29 | BlockNode | B29 | 0x3ecf60 | — |
| block_30 | BlockNode | B30 | 0x3ecf64 | — |
| block_31 | BlockNode | B31 | 0x3ecf64 | — |
| block_32 | BlockNode | B32 | 0x3ecf74 | — |
| block_33 | BlockNode | B33 | 0x3ecf78 | — |
| block_34 | BlockNode | B34 | 0x3ecf78 | — |
| block_35 | BlockNode | B35 | 0x3ecf80 | — |
| block_36 | BlockNode | B36 | 0x3ecf84 | — |
| block_37 | BlockNode | B37 | 0x3ecf84 | — |
| block_38 | BlockNode | B38 | 0x3ecf8c | — |
| block_39 | BlockNode | B39 | 0x3ecfa8 | — |
| block_40 | BlockNode | B40 | 0x3ecf98 | — |
| block_41 | BlockNode | B41 | 0x3ecfb0 | — |
| block_42 | BlockNode | B42 | 0x3ecfb8 | — |
| block_43 | BlockNode | B43 | 0x3ecfc0 | — |
| block_44 | BlockNode | B44 | 0x3ecfc0 | — |
| block_45 | BlockNode | B45 | 0x3ecfd4 | — |
| block_46 | BlockNode | B46 | 0x3ecfd8 | — |
| block_47 | BlockNode | B47 | 0x3ecfe4 | — |
| block_48 | BlockNode | B48 | 0x3ecf9c | — |
| block_49 | BlockNode | B49 | 0x3ecfe8 | — |
| block_50 | BlockNode | B50 | 0x3ed004 | — |
| block_51 | BlockNode | B51 | 0x3ecff8 | — |
| block_52 | BlockNode | B52 | 0x3ed008 | — |
| block_53 | BlockNode | B53 | 0x3ed010 | — |
| block_54 | BlockNode | B54 | 0x3ed010 | — |
| block_55 | BlockNode | B55 | 0x3ed018 | — |
| block_56 | BlockNode | B56 | 0x3ed01c | — |
| block_57 | BlockNode | B57 | 0x3ed020 | — |
| block_58 | BlockNode | B58 | 0x3ed024 | — |
| block_59 | BlockNode | B59 | 0x3ed024 | — |
| block_60 | BlockNode | B60 | 0x3ed02c | — |
| stmt_0 | StmtNode | assignment | 0x3eceb4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3eceb4 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000081, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3ecebc | 2 |
| expr_5 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ecec0 | 3 |
| expr_7 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | call | 0x3ecec0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000168, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x3ecec0 | 5 |
| expr_11 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_12 | StmtNode | store | 0x3ecec0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | call | 0x3ecec0 | 7 |
| expr_15 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ecec0 | 8 |
| expr_17 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ecec0 | 9 |
| expr_19 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000168, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ecec4 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x3ecec4 | 11 |
| expr_23 | ExprNode | None (ram, 0x3ecebc, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ecec8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000101, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3ececc | 13 |
| expr_27 | ExprNode | None (ram, 0x3eceec, 1), (unique, 0x10000101, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ececc | 14 |
| expr_29 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_30 | StmtNode | call | 0x3eced4 | 15 |
| expr_31 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3eced8 | 16 |
| expr_33 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ecedc | 17 |
| expr_35 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | call | 0x3ecedc | 18 |
| expr_37 | ExprNode | (unique, 0x10000169, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x3ecedc | 19 |
| expr_39 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_40 | StmtNode | store | 0x3ecedc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | call | 0x3ecedc | 21 |
| expr_43 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ecedc | 22 |
| expr_45 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ecedc | 23 |
| expr_47 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000169, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ecee0 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x3ecee0 | 25 |
| expr_51 | ExprNode | None (ram, 0x3eced8, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3eceec | 26 |
| expr_53 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3eceec | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000091, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3ecef4 | 28 |
| expr_57 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ecef8 | 29 |
| expr_59 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | call | 0x3ecef8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000016a, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x3ecef8 | 31 |
| expr_63 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_64 | StmtNode | store | 0x3ecef8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | call | 0x3ecef8 | 33 |
| expr_67 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ecef8 | 34 |
| expr_69 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ecef8 | 35 |
| expr_71 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000016a, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ecefc | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x3ecefc | 37 |
| expr_75 | ExprNode | None (ram, 0x3ecef4, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ecf00 | 38 |
| expr_77 | ExprNode | (unique, 0x10000102, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3ecf04 | 39 |
| expr_79 | ExprNode | None (ram, 0x3ecf24, 1), (unique, 0x10000102, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ecf04 | 40 |
| expr_81 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_82 | StmtNode | call | 0x3ecf0c | 41 |
| expr_83 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3ecf10 | 42 |
| expr_85 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ecf14 | 43 |
| expr_87 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | call | 0x3ecf14 | 44 |
| expr_89 | ExprNode | (unique, 0x1000016b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x3ecf14 | 45 |
| expr_91 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_92 | StmtNode | store | 0x3ecf14 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | call | 0x3ecf14 | 47 |
| expr_95 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ecf14 | 48 |
| expr_97 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ecf14 | 49 |
| expr_99 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000016b, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ecf18 | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x3ecf18 | 51 |
| expr_103 | ExprNode | None (ram, 0x3ecf10, 1), (unique, 0x31300, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ecf24 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3ecf28 | 53 |
| expr_107 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ecf28 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ecf2c | 55 |
| expr_111 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ecf30 | 56 |
| expr_113 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | call | 0x3ecf30 | 57 |
| expr_115 | ExprNode | (unique, 0x1000016c, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x3ecf30 | 58 |
| expr_117 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_118 | StmtNode | store | 0x3ecf30 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | call | 0x3ecf30 | 60 |
| expr_121 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ecf30 | 61 |
| expr_123 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ecf30 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ecf30 | 63 |
| expr_127 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000016c, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ecf34 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x3ecf34 | 65 |
| expr_131 | ExprNode | None (ram, 0x3ecf28, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ecf38 | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x3ecf38 | 67 |
| expr_135 | ExprNode | None (ram, 0x3ecf74, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ecf3c | 68 |
| expr_137 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ecf3c | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b9, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3ecf44 | 70 |
| expr_141 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ecf48 | 71 |
| expr_143 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | call | 0x3ecf48 | 72 |
| expr_145 | ExprNode | (unique, 0x1000016d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x3ecf48 | 73 |
| expr_147 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_148 | StmtNode | store | 0x3ecf48 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | call | 0x3ecf48 | 75 |
| expr_151 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ecf48 | 76 |
| expr_153 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ecf48 | 77 |
| expr_155 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000016d, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ecf4c | 78 |
| expr_157 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x3ecf4c | 79 |
| expr_159 | ExprNode | None (ram, 0x3ecf44, 1), (unique, 0x31300, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ecf50 | 80 |
| expr_161 | ExprNode | (unique, 0x10000103, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x3ecf54 | 81 |
| expr_163 | ExprNode | None (ram, 0x3ecf74, 1), (unique, 0x10000103, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ecf54 | 82 |
| expr_165 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_166 | StmtNode | call | 0x3ecf5c | 83 |
| expr_167 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3ecf60 | 84 |
| expr_169 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ecf64 | 85 |
| expr_171 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | call | 0x3ecf64 | 86 |
| expr_173 | ExprNode | (unique, 0x1000016e, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x3ecf64 | 87 |
| expr_175 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_176 | StmtNode | store | 0x3ecf64 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | call | 0x3ecf64 | 89 |
| expr_179 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ecf64 | 90 |
| expr_181 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ecf64 | 91 |
| expr_183 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000016e, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ecf68 | 92 |
| expr_185 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x3ecf68 | 93 |
| expr_187 | ExprNode | None (ram, 0x3ecf60, 1), (unique, 0x31300, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ecf78 | 94 |
| expr_189 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | call | 0x3ecf78 | 95 |
| expr_191 | ExprNode | (unique, 0x1000016f, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x3ecf78 | 96 |
| expr_193 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_194 | StmtNode | store | 0x3ecf78 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | call | 0x3ecf78 | 98 |
| expr_197 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ecf78 | 99 |
| expr_199 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ecf78 | 100 |
| expr_201 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000016f, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ecf7c | 101 |
| expr_203 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x3ecf7c | 102 |
| expr_205 | ExprNode | None (ram, 0x3ecf74, 1), (unique, 0x31300, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ecf84 | 103 |
| expr_207 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | call | 0x3ecf84 | 104 |
| expr_209 | ExprNode | (unique, 0x10000170, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x3ecf84 | 105 |
| expr_211 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_212 | StmtNode | store | 0x3ecf84 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | call | 0x3ecf84 | 107 |
| expr_215 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ecf84 | 108 |
| expr_217 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ecf84 | 109 |
| expr_219 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000170, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ecf88 | 110 |
| expr_221 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x3ecf88 | 111 |
| expr_223 | ExprNode | None (ram, 0x3ecf80, 1), (unique, 0x31300, 1) | — | — |
| stmt_224 | StmtNode | load | 0x3ecf8c | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ecf8c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ecf90 | 114 |
| expr_229 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ecf90 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ecf94 | 116 |
| expr_233 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x3ecf94 | 117 |
| expr_235 | ExprNode | None (ram, 0x3ecfa8, 1), (unique, 0x2400, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x3ecf98 | 118 |
| expr_237 | ExprNode | None (ram, 0x3ecfb0, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | load | 0x3ecf9c | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ecf9c | 120 |
| expr_241 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ecfa0 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x3ecfa4 | 122 |
| expr_245 | ExprNode | None (ram, 0x3ecfe8, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ecfa8 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x3ecfac | 124 |
| expr_249 | ExprNode | None (ram, 0x3ed008, 1) | — | — |
| stmt_250 | StmtNode | load | 0x3ecfb0 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ecfb0 | 126 |
| expr_253 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ecfb4 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ecfb4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000160, 4) (unique, 0x7a800, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ecfb8 | 129 |
| expr_259 | ExprNode | (unique, 0x79a00, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ecfb8 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 4) (unique, 0x10000160, 4), (unique, 0x10000164, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ecfb8 | 131 |
| expr_263 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x1000006b, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ecfbc | 132 |
| expr_265 | ExprNode | (register, 0x107, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x3ecfc0 | 133 |
| expr_267 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ecfc0 | 134 |
| expr_269 | ExprNode | (unique, 0x34700, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ecfc0 | 135 |
| expr_271 | ExprNode | (unique, 0x34700, 4) (unique, 0x79a00, 4), (unique, 0x34700, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ecfc4 | 136 |
| expr_273 | ExprNode | (unique, 0x8100, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ecfc4 | 137 |
| expr_275 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (unique, 0x8100, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ecfc4 | 138 |
| expr_277 | ExprNode | (register, 0x4058, 8) (unique, 0x23d00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ecfc8 | 139 |
| expr_279 | ExprNode | (unique, 0x67500, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ecfc8 | 140 |
| expr_281 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000004b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ecfc8 | 141 |
| expr_283 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ecfc8 | 142 |
| expr_285 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ecfc8 | 143 |
| expr_287 | ExprNode | (register, 0x4060, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ecfc8 | 144 |
| expr_289 | ExprNode | (unique, 0x1000004b, 4) (unique, 0x23d00, 4), (const, 0x1f, 8) | — | — |
| stmt_290 | StmtNode | load | 0x3ecfcc | 145 |
| expr_291 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ecfcc | 146 |
| expr_293 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ecfcc | 147 |
| expr_295 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (register, 0x4060, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ecfcc | 148 |
| expr_297 | ExprNode | (unique, 0x10000171, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ecfcc | 149 |
| expr_299 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000179, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ecfd0 | 150 |
| expr_301 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x3ecfd4 | 151 |
| expr_303 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ecfd4 | 152 |
| expr_305 | ExprNode | (unique, 0x3c500, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ecfd4 | 153 |
| expr_307 | ExprNode | (unique, 0x1000015c, 4) (register, 0x4048, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ecfd8 | 154 |
| expr_309 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000015c, 4), (unique, 0x23d00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ecfd8 | 155 |
| expr_311 | ExprNode | (unique, 0x1000006b, 4) (unique, 0x3c500, 4), (register, 0x4050, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ecfe0 | 156 |
| expr_313 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000006b, 4), (unique, 0x10000181, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x3ecfe0 | 157 |
| expr_315 | ExprNode | None (ram, 0x3ecfb8, 1), (unique, 0x2800, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ecfe0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000164, 4) (unique, 0x3b200, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ecfe0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000181, 4) (unique, 0x3b200, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ecfe4 | 160 |
| expr_321 | ExprNode | (register, 0x4048, 8) (unique, 0x1000006b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ecfe8 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ecfe8 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3ecfec | 163 |
| expr_327 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ecfec | 164 |
| expr_329 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_330 | StmtNode | assignment | 0x3ecfec | 165 |
| expr_331 | ExprNode | (unique, 0x10000134, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ecff0 | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x3ecff4 | 167 |
| expr_335 | ExprNode | None (ram, 0x3ed004, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | load | 0x3ecffc | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ecffc | 169 |
| expr_339 | ExprNode | (unique, 0x10000144, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_340 | StmtNode | assignment | 0x3ecffc | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x3ed000 | 171 |
| expr_343 | ExprNode | None (ram, 0x3ed008, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ed004 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | load | 0x3ed008 | 173 |
| expr_347 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ed008 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_350 | StmtNode | assignment | 0x3ed008 | 175 |
| expr_351 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3ed00c | 176 |
| expr_353 | ExprNode | (unique, 0x7a800, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ed00c | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ed010 | 178 |
| expr_357 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_358 | StmtNode | call | 0x3ed010 | 179 |
| expr_359 | ExprNode | (unique, 0x10000185, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x3ed010 | 180 |
| expr_361 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_362 | StmtNode | store | 0x3ed010 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x7a800, 4) | — | — |
| stmt_364 | StmtNode | call | 0x3ed010 | 182 |
| expr_365 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ed010 | 183 |
| expr_367 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ed010 | 184 |
| expr_369 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ed010 | 185 |
| expr_371 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000185, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ed014 | 186 |
| expr_373 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | branch | 0x3ed014 | 187 |
| expr_375 | ExprNode | None (ram, 0x3ed008, 1), (unique, 0x31300, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x3ed018 | 188 |
| expr_377 | ExprNode | None (ram, 0x3ed02c, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ed01c | 189 |
| expr_379 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ed01c | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f1, 8), (const, 0x10, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ed024 | 191 |
| expr_383 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_384 | StmtNode | call | 0x3ed024 | 192 |
| expr_385 | ExprNode | (unique, 0x10000186, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x3ed024 | 193 |
| expr_387 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_388 | StmtNode | store | 0x3ed024 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | call | 0x3ed024 | 195 |
| expr_391 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3ed024 | 196 |
| expr_393 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x3ed024 | 197 |
| expr_395 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000186, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x3ed028 | 198 |
| expr_397 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | branch | 0x3ed028 | 199 |
| expr_399 | ExprNode | None (ram, 0x3ed020, 1), (unique, 0x31300, 1) | — | — |
| stmt_400 | StmtNode | return | 0x3ed040 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eceb4 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 1 | 0x3eceb4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000081, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000081, 8), (const, 0xc, 8) | inferred |
| 2 | 0x3ecebc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 3 | 0x3ecec0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x3ecec0 | (unique, 0x10000168, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000168, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 5 | 0x3ecec0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 6 | 0x3ecec0 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 7 | 0x3ecec0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 8 | 0x3ecec0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 9 | 0x3ecec0 | (unique, 0x72200, 1) = cast((unique, 0x10000168, 1)) | (unique, 0x72200, 1) | (unique, 0x10000168, 1) | inferred |
| 10 | 0x3ecec4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 11 | 0x3ecec4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ecebc, 1) |  | (ram, 0x3ecebc, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x3ecec8 | (unique, 0x10000101, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000101, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 13 | 0x3ececc | if ((unique, 0x10000101, 1)) goto (ram, 0x3eceec, 1) |  | (ram, 0x3eceec, 1), (unique, 0x10000101, 1) | inferred |
| 14 | 0x3ececc | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 15 | 0x3eced4 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 16 | 0x3eced8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 17 | 0x3ecedc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x3ecedc | (unique, 0x10000169, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000169, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 19 | 0x3ecedc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 20 | 0x3ecedc | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 21 | 0x3ecedc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 22 | 0x3ecedc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 23 | 0x3ecedc | (unique, 0x72200, 1) = cast((unique, 0x10000169, 1)) | (unique, 0x72200, 1) | (unique, 0x10000169, 1) | inferred |
| 24 | 0x3ecee0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 25 | 0x3ecee0 | if ((unique, 0x31300, 1)) goto (ram, 0x3eced8, 1) |  | (ram, 0x3eced8, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x3eceec | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 27 | 0x3eceec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000091, 8), (const, 0x8, 8) | inferred |
| 28 | 0x3ecef4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 29 | 0x3ecef8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x3ecef8 | (unique, 0x1000016a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000016a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 31 | 0x3ecef8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 32 | 0x3ecef8 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 33 | 0x3ecef8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 34 | 0x3ecef8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 35 | 0x3ecef8 | (unique, 0x72200, 1) = cast((unique, 0x1000016a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000016a, 1) | inferred |
| 36 | 0x3ecefc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 37 | 0x3ecefc | if ((unique, 0x31300, 1)) goto (ram, 0x3ecef4, 1) |  | (ram, 0x3ecef4, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x3ecf00 | (unique, 0x10000102, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000102, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 39 | 0x3ecf04 | if ((unique, 0x10000102, 1)) goto (ram, 0x3ecf24, 1) |  | (ram, 0x3ecf24, 1), (unique, 0x10000102, 1) | inferred |
| 40 | 0x3ecf04 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 41 | 0x3ecf0c | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 42 | 0x3ecf10 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 43 | 0x3ecf14 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x3ecf14 | (unique, 0x1000016b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000016b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 45 | 0x3ecf14 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 46 | 0x3ecf14 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 47 | 0x3ecf14 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 48 | 0x3ecf14 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 49 | 0x3ecf14 | (unique, 0x72200, 1) = cast((unique, 0x1000016b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000016b, 1) | inferred |
| 50 | 0x3ecf18 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 51 | 0x3ecf18 | if ((unique, 0x31300, 1)) goto (ram, 0x3ecf10, 1) |  | (ram, 0x3ecf10, 1), (unique, 0x31300, 1) | inferred |
| 52 | 0x3ecf24 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 53 | 0x3ecf28 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 54 | 0x3ecf28 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3ecf2c | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 56 | 0x3ecf30 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 57 | 0x3ecf30 | (unique, 0x1000016c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000016c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 58 | 0x3ecf30 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 59 | 0x3ecf30 | *((unique, 0x100000b1, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (unique, 0x22f00, 4) | exact |
| 60 | 0x3ecf30 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 61 | 0x3ecf30 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 62 | 0x3ecf30 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 63 | 0x3ecf30 | (unique, 0x72200, 1) = cast((unique, 0x1000016c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000016c, 1) | inferred |
| 64 | 0x3ecf34 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 65 | 0x3ecf34 | if ((unique, 0x31300, 1)) goto (ram, 0x3ecf28, 1) |  | (ram, 0x3ecf28, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x3ecf38 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 67 | 0x3ecf38 | if ((unique, 0x31300, 1)) goto (ram, 0x3ecf74, 1) |  | (ram, 0x3ecf74, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x3ecf3c | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 69 | 0x3ecf3c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b9, 8), (const, 0x10, 8) | inferred |
| 70 | 0x3ecf44 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 71 | 0x3ecf48 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x3ecf48 | (unique, 0x1000016d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000016d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 73 | 0x3ecf48 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 74 | 0x3ecf48 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 75 | 0x3ecf48 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 76 | 0x3ecf48 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 77 | 0x3ecf48 | (unique, 0x72200, 1) = cast((unique, 0x1000016d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000016d, 1) | inferred |
| 78 | 0x3ecf4c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 79 | 0x3ecf4c | if ((unique, 0x31300, 1)) goto (ram, 0x3ecf44, 1) |  | (ram, 0x3ecf44, 1), (unique, 0x31300, 1) | inferred |
| 80 | 0x3ecf50 | (unique, 0x10000103, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000103, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 81 | 0x3ecf54 | if ((unique, 0x10000103, 1)) goto (ram, 0x3ecf74, 1) |  | (ram, 0x3ecf74, 1), (unique, 0x10000103, 1) | inferred |
| 82 | 0x3ecf54 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 83 | 0x3ecf5c | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 84 | 0x3ecf60 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 85 | 0x3ecf64 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 86 | 0x3ecf64 | (unique, 0x1000016e, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000016e, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 87 | 0x3ecf64 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 88 | 0x3ecf64 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 89 | 0x3ecf64 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 90 | 0x3ecf64 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 91 | 0x3ecf64 | (unique, 0x72200, 1) = cast((unique, 0x1000016e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000016e, 1) | inferred |
| 92 | 0x3ecf68 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 93 | 0x3ecf68 | if ((unique, 0x31300, 1)) goto (ram, 0x3ecf60, 1) |  | (ram, 0x3ecf60, 1), (unique, 0x31300, 1) | inferred |
| 94 | 0x3ecf78 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 95 | 0x3ecf78 | (unique, 0x1000016f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000016f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 96 | 0x3ecf78 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 97 | 0x3ecf78 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 98 | 0x3ecf78 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 99 | 0x3ecf78 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 100 | 0x3ecf78 | (unique, 0x72200, 1) = cast((unique, 0x1000016f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000016f, 1) | inferred |
| 101 | 0x3ecf7c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 102 | 0x3ecf7c | if ((unique, 0x31300, 1)) goto (ram, 0x3ecf74, 1) |  | (ram, 0x3ecf74, 1), (unique, 0x31300, 1) | inferred |
| 103 | 0x3ecf84 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 104 | 0x3ecf84 | (unique, 0x10000170, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000170, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 105 | 0x3ecf84 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 106 | 0x3ecf84 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 107 | 0x3ecf84 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 108 | 0x3ecf84 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 109 | 0x3ecf84 | (unique, 0x72200, 1) = cast((unique, 0x10000170, 1)) | (unique, 0x72200, 1) | (unique, 0x10000170, 1) | inferred |
| 110 | 0x3ecf88 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 111 | 0x3ecf88 | if ((unique, 0x31300, 1)) goto (ram, 0x3ecf80, 1) |  | (ram, 0x3ecf80, 1), (unique, 0x31300, 1) | inferred |
| 112 | 0x3ecf8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x3ecf8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 114 | 0x3ecf90 | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 115 | 0x3ecf90 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 116 | 0x3ecf94 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 117 | 0x3ecf94 | if ((unique, 0x2400, 1)) goto (ram, 0x3ecfa8, 1) |  | (ram, 0x3ecfa8, 1), (unique, 0x2400, 1) | inferred |
| 118 | 0x3ecf98 | if ((register, 0x108, 1)) goto (ram, 0x3ecfb0, 1) |  | (ram, 0x3ecfb0, 1), (register, 0x108, 1) | inferred |
| 119 | 0x3ecf9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 120 | 0x3ecf9c | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x3ecfa0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 122 | 0x3ecfa4 | branch((ram, 0x3ecfe8, 1)) |  | (ram, 0x3ecfe8, 1) | inferred |
| 123 | 0x3ecfa8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 124 | 0x3ecfac | branch((ram, 0x3ed008, 1)) |  | (ram, 0x3ed008, 1) | inferred |
| 125 | 0x3ecfb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 126 | 0x3ecfb0 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x3ecfb4 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 128 | 0x3ecfb4 | (unique, 0x10000160, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000160, 4) | (unique, 0x7a800, 4) | inferred |
| 129 | 0x3ecfb8 | (unique, 0x79a00, 4) = (register, 0x4048, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | exact |
| 130 | 0x3ecfb8 | (register, 0x4048, 4) = phi((unique, 0x10000160, 4), (unique, 0x10000164, 4)) | (register, 0x4048, 4) | (unique, 0x10000160, 4), (unique, 0x10000164, 4) | inferred |
| 131 | 0x3ecfb8 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x1000006b, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x1000006b, 4) | inferred |
| 132 | 0x3ecfbc | (register, 0x107, 1) = int_sless((unique, 0x79a00, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 133 | 0x3ecfc0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 134 | 0x3ecfc0 | (unique, 0x34700, 4) = (unique, 0x79a00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | exact |
| 135 | 0x3ecfc0 | (unique, 0x34700, 4) = phi((unique, 0x79a00, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x79a00, 4), (unique, 0x34700, 4) | inferred |
| 136 | 0x3ecfc4 | (unique, 0x8100, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x8100, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 137 | 0x3ecfc4 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (unique, 0x8100, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (unique, 0x8100, 4) | exact |
| 138 | 0x3ecfc4 | (register, 0x4058, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4058, 8) | (unique, 0x23d00, 4) | inferred |
| 139 | 0x3ecfc8 | (unique, 0x67500, 8) = int_left((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 140 | 0x3ecfc8 | (unique, 0x67600, 8) = int_zext((unique, 0x1000004b, 4)) | (unique, 0x67600, 8) | (unique, 0x1000004b, 4) | inferred |
| 141 | 0x3ecfc8 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 142 | 0x3ecfc8 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 143 | 0x3ecfc8 | (register, 0x4060, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4060, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 144 | 0x3ecfc8 | (unique, 0x1000004b, 4) = int_right((unique, 0x23d00, 4), (const, 0x1f, 8)) | (unique, 0x1000004b, 4) | (unique, 0x23d00, 4), (const, 0x1f, 8) | inferred |
| 145 | 0x3ecfcc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 146 | 0x3ecfcc | (unique, 0x1000011c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 147 | 0x3ecfcc | (unique, 0x10000179, 8) = (unique, 0x10000171, 8) + (register, 0x4060, 8) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (register, 0x4060, 8) | exact |
| 148 | 0x3ecfcc | (unique, 0x10000171, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x10000171, 8) | (unique, 0x1000011c, 8) | inferred |
| 149 | 0x3ecfcc | (unique, 0xe300, 8) = cast((unique, 0x10000179, 8)) | (unique, 0xe300, 8) | (unique, 0x10000179, 8) | inferred |
| 150 | 0x3ecfd0 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 151 | 0x3ecfd4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 152 | 0x3ecfd4 | (unique, 0x3c500, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 153 | 0x3ecfd4 | (unique, 0x1000015c, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000015c, 4) | (register, 0x4048, 4) | inferred |
| 154 | 0x3ecfd8 | (unique, 0x3b200, 4) = phi((unique, 0x1000015c, 4), (unique, 0x23d00, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000015c, 4), (unique, 0x23d00, 4) | inferred |
| 155 | 0x3ecfd8 | (unique, 0x1000006b, 4) = phi((unique, 0x3c500, 4), (register, 0x4050, 4)) | (unique, 0x1000006b, 4) | (unique, 0x3c500, 4), (register, 0x4050, 4) | inferred |
| 156 | 0x3ecfe0 | (unique, 0x2800, 1) = int_sless((unique, 0x1000006b, 4), (unique, 0x10000181, 4)) | (unique, 0x2800, 1) | (unique, 0x1000006b, 4), (unique, 0x10000181, 4) | inferred |
| 157 | 0x3ecfe0 | if ((unique, 0x2800, 1)) goto (ram, 0x3ecfb8, 1) |  | (ram, 0x3ecfb8, 1), (unique, 0x2800, 1) | inferred |
| 158 | 0x3ecfe0 | (unique, 0x10000164, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000164, 4) | (unique, 0x3b200, 4) | inferred |
| 159 | 0x3ecfe0 | (unique, 0x10000181, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000181, 4) | (unique, 0x3b200, 4) | inferred |
| 160 | 0x3ecfe4 | (register, 0x4048, 8) = int_sext((unique, 0x1000006b, 4)) | (register, 0x4048, 8) | (unique, 0x1000006b, 4) | inferred |
| 161 | 0x3ecfe8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 162 | 0x3ecfe8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 163 | 0x3ecfec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 164 | 0x3ecfec | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 165 | 0x3ecfec | (unique, 0x10000134, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 166 | 0x3ecff0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 167 | 0x3ecff4 | if ((register, 0x108, 1)) goto (ram, 0x3ed004, 1) |  | (ram, 0x3ed004, 1), (register, 0x108, 1) | inferred |
| 168 | 0x3ecffc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x3ecffc | (unique, 0x10000144, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000144, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 170 | 0x3ecffc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 171 | 0x3ed000 | branch((ram, 0x3ed008, 1)) |  | (ram, 0x3ed008, 1) | inferred |
| 172 | 0x3ed004 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 173 | 0x3ed008 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 174 | 0x3ed008 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 175 | 0x3ed008 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 176 | 0x3ed00c | (unique, 0x7a800, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 177 | 0x3ed00c | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 178 | 0x3ed010 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 179 | 0x3ed010 | (unique, 0x10000185, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000185, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 180 | 0x3ed010 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 181 | 0x3ed010 | *((unique, 0x100000e9, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x7a800, 4) | exact |
| 182 | 0x3ed010 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 183 | 0x3ed010 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 184 | 0x3ed010 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 185 | 0x3ed010 | (unique, 0x72200, 1) = cast((unique, 0x10000185, 1)) | (unique, 0x72200, 1) | (unique, 0x10000185, 1) | inferred |
| 186 | 0x3ed014 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 187 | 0x3ed014 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed008, 1) |  | (ram, 0x3ed008, 1), (unique, 0x31300, 1) | inferred |
| 188 | 0x3ed018 | if ((register, 0x108, 1)) goto (ram, 0x3ed02c, 1) |  | (ram, 0x3ed02c, 1), (register, 0x108, 1) | inferred |
| 189 | 0x3ed01c | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 190 | 0x3ed01c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f1, 8), (const, 0x10, 8) | inferred |
| 191 | 0x3ed024 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 192 | 0x3ed024 | (unique, 0x10000186, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000186, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 193 | 0x3ed024 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 194 | 0x3ed024 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 195 | 0x3ed024 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 196 | 0x3ed024 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 197 | 0x3ed024 | (unique, 0x72200, 1) = cast((unique, 0x10000186, 1)) | (unique, 0x72200, 1) | (unique, 0x10000186, 1) | inferred |
| 198 | 0x3ed028 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 199 | 0x3ed028 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed020, 1) |  | (ram, 0x3ed020, 1), (unique, 0x31300, 1) | inferred |
| 200 | 0x3ed040 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x3ece94\n0x3eceb8"]
    BB1["Block 1\n0x3ecebc\n0x3ecec0"]
    BB2["Block 2\n0x3ecec0\n0x3ecec0"]
    BB3["Block 3\n0x3ecec0\n0x3ecec4"]
    BB4["Block 4\n0x3ececc\n0x3ececc"]
    BB5["Block 5\n0x3eced4\n0x3eced4"]
    BB6["Block 6\n0x3eced8\n0x3ecedc"]
    BB7["Block 7\n0x3ecedc\n0x3ecedc"]
    BB8["Block 8\n0x3ecedc\n0x3ecee0"]
    BB9["Block 9\n0x3eceec\n0x3ecef0"]
    BB10["Block 10\n0x3ecef4\n0x3ecef8"]
    BB11["Block 11\n0x3ecef8\n0x3ecef8"]
    BB12["Block 12\n0x3ecef8\n0x3ecefc"]
    BB13["Block 13\n0x3ecf04\n0x3ecf04"]
    BB14["Block 14\n0x3ecf0c\n0x3ecf0c"]
    BB15["Block 15\n0x3ecf10\n0x3ecf14"]
    BB16["Block 16\n0x3ecf14\n0x3ecf14"]
    BB17["Block 17\n0x3ecf14\n0x3ecf18"]
    BB18["Block 18\n0x3ecf24\n0x3ecf24"]
    BB19["Block 19\n0x3ecf28\n0x3ecf30"]
    BB20["Block 20\n0x3ecf30\n0x3ecf30"]
    BB21["Block 21\n0x3ecf30\n0x3ecf34"]
    BB22["Block 22\n0x3ecf38\n0x3ecf38"]
    BB23["Block 23\n0x3ecf3c\n0x3ecf40"]
    BB24["Block 24\n0x3ecf44\n0x3ecf48"]
    BB25["Block 25\n0x3ecf48\n0x3ecf48"]
    BB26["Block 26\n0x3ecf48\n0x3ecf4c"]
    BB27["Block 27\n0x3ecf54\n0x3ecf54"]
    BB28["Block 28\n0x3ecf5c\n0x3ecf5c"]
    BB29["Block 29\n0x3ecf60\n0x3ecf64"]
    BB30["Block 30\n0x3ecf64\n0x3ecf64"]
    BB31["Block 31\n0x3ecf64\n0x3ecf68"]
    BB32["Block 32\n0x3ecf74\n0x3ecf78"]
    BB33["Block 33\n0x3ecf78\n0x3ecf78"]
    BB34["Block 34\n0x3ecf78\n0x3ecf7c"]
    BB35["Block 35\n0x3ecf80\n0x3ecf84"]
    BB36["Block 36\n0x3ecf84\n0x3ecf84"]
    BB37["Block 37\n0x3ecf84\n0x3ecf88"]
    BB38["Block 38\n0x3ecf8c\n0x3ecf94"]
    BB39["Block 39\n0x3ecfa8\n0x3ecfac"]
    BB40["Block 40\n0x3ecf98\n0x3ecf98"]
    BB41["Block 41\n0x3ecfb0\n0x3ecfb4"]
    BB42["Block 42\n0x3ecfb8\n0x3ecfc0"]
    BB43["Block 43\n0x3ecfc0\n0x3ecfc0"]
    BB44["Block 44\n0x3ecfc0\n0x3ecfd4"]
    BB45["Block 45\n0x3ecfd4\n0x3ecfd4"]
    BB46["Block 46\n0x3ecfd8\n0x3ecfe0"]
    BB47["Block 47\n0x3ecfe4\n0x3ecfe4"]
    BB48["Block 48\n0x3ecf9c\n0x3ecfa4"]
    BB49["Block 49\n0x3ecfe8\n0x3ecff4"]
    BB50["Block 50\n0x3ed004\n0x3ed004"]
    BB51["Block 51\n0x3ecff8\n0x3ed000"]
    BB52["Block 52\n0x3ed008\n0x3ed010"]
    BB53["Block 53\n0x3ed010\n0x3ed010"]
    BB54["Block 54\n0x3ed010\n0x3ed014"]
    BB55["Block 55\n0x3ed018\n0x3ed018"]
    BB56["Block 56\n0x3ed01c\n0x3ed01c"]
    BB57["Block 57\n0x3ed020\n0x3ed024"]
    BB58["Block 58\n0x3ed024\n0x3ed024"]
    BB59["Block 59\n0x3ed024\n0x3ed028"]
    BB60["Block 60\n0x3ed02c\n0x3ed040"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB4
    BB8 -->|"branch true"| BB6
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB13
    BB17 -->|"branch true"| BB15
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB19
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB24
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB27
    BB31 -->|"branch true"| BB29
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB32
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB35
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB52
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB48
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB42
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB52
    BB55 -->|"branch false"| BB60
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB57
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ece94 | 0x3eceb8 | 0 | 1 |
| 1 | 0x3ecebc | 0x3ecec0 | 2 | 2 |
| 2 | 0x3ecec0 | 0x3ecec0 | 1 | 1 |
| 3 | 0x3ecec0 | 0x3ecec4 | 2 | 2 |
| 4 | 0x3ececc | 0x3ececc | 2 | 2 |
| 5 | 0x3eced4 | 0x3eced4 | 1 | 1 |
| 6 | 0x3eced8 | 0x3ecedc | 2 | 2 |
| 7 | 0x3ecedc | 0x3ecedc | 1 | 1 |
| 8 | 0x3ecedc | 0x3ecee0 | 2 | 2 |
| 9 | 0x3eceec | 0x3ecef0 | 1 | 1 |
| 10 | 0x3ecef4 | 0x3ecef8 | 2 | 2 |
| 11 | 0x3ecef8 | 0x3ecef8 | 1 | 1 |
| 12 | 0x3ecef8 | 0x3ecefc | 2 | 2 |
| 13 | 0x3ecf04 | 0x3ecf04 | 2 | 2 |
| 14 | 0x3ecf0c | 0x3ecf0c | 1 | 1 |
| 15 | 0x3ecf10 | 0x3ecf14 | 2 | 2 |
| 16 | 0x3ecf14 | 0x3ecf14 | 1 | 1 |
| 17 | 0x3ecf14 | 0x3ecf18 | 2 | 2 |
| 18 | 0x3ecf24 | 0x3ecf24 | 1 | 1 |
| 19 | 0x3ecf28 | 0x3ecf30 | 2 | 2 |
| 20 | 0x3ecf30 | 0x3ecf30 | 1 | 1 |
| 21 | 0x3ecf30 | 0x3ecf34 | 2 | 2 |
| 22 | 0x3ecf38 | 0x3ecf38 | 1 | 2 |
| 23 | 0x3ecf3c | 0x3ecf40 | 1 | 1 |
| 24 | 0x3ecf44 | 0x3ecf48 | 2 | 2 |
| 25 | 0x3ecf48 | 0x3ecf48 | 1 | 1 |
| 26 | 0x3ecf48 | 0x3ecf4c | 2 | 2 |
| 27 | 0x3ecf54 | 0x3ecf54 | 2 | 2 |
| 28 | 0x3ecf5c | 0x3ecf5c | 1 | 1 |
| 29 | 0x3ecf60 | 0x3ecf64 | 2 | 2 |
| 30 | 0x3ecf64 | 0x3ecf64 | 1 | 1 |
| 31 | 0x3ecf64 | 0x3ecf68 | 2 | 2 |
| 32 | 0x3ecf74 | 0x3ecf78 | 3 | 2 |
| 33 | 0x3ecf78 | 0x3ecf78 | 1 | 1 |
| 34 | 0x3ecf78 | 0x3ecf7c | 2 | 2 |
| 35 | 0x3ecf80 | 0x3ecf84 | 2 | 2 |
| 36 | 0x3ecf84 | 0x3ecf84 | 1 | 1 |
| 37 | 0x3ecf84 | 0x3ecf88 | 2 | 2 |
| 38 | 0x3ecf8c | 0x3ecf94 | 1 | 2 |
| 39 | 0x3ecfa8 | 0x3ecfac | 1 | 1 |
| 40 | 0x3ecf98 | 0x3ecf98 | 1 | 2 |
| 41 | 0x3ecfb0 | 0x3ecfb4 | 1 | 1 |
| 42 | 0x3ecfb8 | 0x3ecfc0 | 2 | 2 |
| 43 | 0x3ecfc0 | 0x3ecfc0 | 1 | 1 |
| 44 | 0x3ecfc0 | 0x3ecfd4 | 2 | 2 |
| 45 | 0x3ecfd4 | 0x3ecfd4 | 1 | 1 |
| 46 | 0x3ecfd8 | 0x3ecfe0 | 2 | 2 |
| 47 | 0x3ecfe4 | 0x3ecfe4 | 1 | 1 |
| 48 | 0x3ecf9c | 0x3ecfa4 | 1 | 1 |
| 49 | 0x3ecfe8 | 0x3ecff4 | 2 | 2 |
| 50 | 0x3ed004 | 0x3ed004 | 1 | 1 |
| 51 | 0x3ecff8 | 0x3ed000 | 1 | 1 |
| 52 | 0x3ed008 | 0x3ed010 | 4 | 2 |
| 53 | 0x3ed010 | 0x3ed010 | 1 | 1 |
| 54 | 0x3ed010 | 0x3ed014 | 2 | 2 |
| 55 | 0x3ed018 | 0x3ed018 | 1 | 2 |
| 56 | 0x3ed01c | 0x3ed01c | 1 | 1 |
| 57 | 0x3ed020 | 0x3ed024 | 2 | 2 |
| 58 | 0x3ed024 | 0x3ed024 | 1 | 1 |
| 59 | 0x3ed024 | 0x3ed028 | 2 | 2 |
| 60 | 0x3ed02c | 0x3ed040 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x3ece94\n0x3ecebb"]
    BB1["Block 1\n0x3ecebc\n0x3ecec7"]
    BB2["Block 2\n0x3ecec8\n0x3ececf"]
    BB3["Block 3\n0x3eced0\n0x3eced3"]
    BB4["Block 4\n0x3eced4\n0x3eced7"]
    BB5["Block 5\n0x3eced8\n0x3ecee3"]
    BB6["Block 6\n0x3ecee4\n0x3eceeb"]
    BB7["Block 7\n0x3eceec\n0x3ecef3"]
    BB8["Block 8\n0x3ecef4\n0x3eceff"]
    BB9["Block 9\n0x3ecf00\n0x3ecf07"]
    BB10["Block 10\n0x3ecf08\n0x3ecf0b"]
    BB11["Block 11\n0x3ecf0c\n0x3ecf0f"]
    BB12["Block 12\n0x3ecf10\n0x3ecf1b"]
    BB13["Block 13\n0x3ecf1c\n0x3ecf23"]
    BB14["Block 14\n0x3ecf24\n0x3ecf27"]
    BB15["Block 15\n0x3ecf28\n0x3ecf37"]
    BB16["Block 16\n0x3ecf38\n0x3ecf3b"]
    BB17["Block 17\n0x3ecf3c\n0x3ecf43"]
    BB18["Block 18\n0x3ecf44\n0x3ecf4f"]
    BB19["Block 19\n0x3ecf50\n0x3ecf57"]
    BB20["Block 20\n0x3ecf58\n0x3ecf5b"]
    BB21["Block 21\n0x3ecf5c\n0x3ecf5f"]
    BB22["Block 22\n0x3ecf60\n0x3ecf6b"]
    BB23["Block 23\n0x3ecf6c\n0x3ecf73"]
    BB24["Block 24\n0x3ecf74\n0x3ecf7f"]
    BB25["Block 25\n0x3ecf80\n0x3ecf8b"]
    BB26["Block 26\n0x3ecf8c\n0x3ecf97"]
    BB27["Block 27\n0x3ecf98\n0x3ecf9b"]
    BB28["Block 28\n0x3ecf9c\n0x3ecfa7"]
    BB29["Block 29\n0x3ecfa8\n0x3ecfaf"]
    BB30["Block 30\n0x3ecfb0\n0x3ecfb7"]
    BB31["Block 31\n0x3ecfb8\n0x3ecfe3"]
    BB32["Block 32\n0x3ecfe4\n0x3ecfe7"]
    BB33["Block 33\n0x3ecfe8\n0x3ecff7"]
    BB34["Block 34\n0x3ecff8\n0x3ed003"]
    BB35["Block 35\n0x3ed004\n0x3ed007"]
    BB36["Block 36\n0x3ed008\n0x3ed017"]
    BB37["Block 37\n0x3ed018\n0x3ed01b"]
    BB38["Block 38\n0x3ed01c\n0x3ed01f"]
    BB39["Block 39\n0x3ed020\n0x3ed02b"]
    BB40["Block 40\n0x3ed02c\n0x3ed043"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB21
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB33
    BB29 -->|"UNCONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB39
    BB39 -->|"FALL THROUGH"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ece94 | 0x3ecebb | 10 |
| 1 | 0x3ecebc | 0x3ecec7 | 3 |
| 2 | 0x3ecec8 | 0x3ececf | 2 |
| 3 | 0x3eced0 | 0x3eced3 | 1 |
| 4 | 0x3eced4 | 0x3eced7 | 1 |
| 5 | 0x3eced8 | 0x3ecee3 | 3 |
| 6 | 0x3ecee4 | 0x3eceeb | 2 |
| 7 | 0x3eceec | 0x3ecef3 | 2 |
| 8 | 0x3ecef4 | 0x3eceff | 3 |
| 9 | 0x3ecf00 | 0x3ecf07 | 2 |
| 10 | 0x3ecf08 | 0x3ecf0b | 1 |
| 11 | 0x3ecf0c | 0x3ecf0f | 1 |
| 12 | 0x3ecf10 | 0x3ecf1b | 3 |
| 13 | 0x3ecf1c | 0x3ecf23 | 2 |
| 14 | 0x3ecf24 | 0x3ecf27 | 1 |
| 15 | 0x3ecf28 | 0x3ecf37 | 4 |
| 16 | 0x3ecf38 | 0x3ecf3b | 1 |
| 17 | 0x3ecf3c | 0x3ecf43 | 2 |
| 18 | 0x3ecf44 | 0x3ecf4f | 3 |
| 19 | 0x3ecf50 | 0x3ecf57 | 2 |
| 20 | 0x3ecf58 | 0x3ecf5b | 1 |
| 21 | 0x3ecf5c | 0x3ecf5f | 1 |
| 22 | 0x3ecf60 | 0x3ecf6b | 3 |
| 23 | 0x3ecf6c | 0x3ecf73 | 2 |
| 24 | 0x3ecf74 | 0x3ecf7f | 3 |
| 25 | 0x3ecf80 | 0x3ecf8b | 3 |
| 26 | 0x3ecf8c | 0x3ecf97 | 3 |
| 27 | 0x3ecf98 | 0x3ecf9b | 1 |
| 28 | 0x3ecf9c | 0x3ecfa7 | 3 |
| 29 | 0x3ecfa8 | 0x3ecfaf | 2 |
| 30 | 0x3ecfb0 | 0x3ecfb7 | 2 |
| 31 | 0x3ecfb8 | 0x3ecfe3 | 11 |
| 32 | 0x3ecfe4 | 0x3ecfe7 | 1 |
| 33 | 0x3ecfe8 | 0x3ecff7 | 4 |
| 34 | 0x3ecff8 | 0x3ed003 | 3 |
| 35 | 0x3ed004 | 0x3ed007 | 1 |
| 36 | 0x3ed008 | 0x3ed017 | 4 |
| 37 | 0x3ed018 | 0x3ed01b | 1 |
| 38 | 0x3ed01c | 0x3ed01f | 1 |
| 39 | 0x3ed020 | 0x3ed02b | 3 |
| 40 | 0x3ed02c | 0x3ed043 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 9 |
| 13 | 14 |
| 13 | 18 |
| 21 | 22 |
| 22 | 23 |
| 27 | 28 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 40 | 48 |
| 49 | 50 |
| 49 | 51 |
| 54 | 55 |
| 55 | 56 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | map | UIntMap * |
| parameter | key | typedef ALuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| global_write | addr: (unique, 0x100000b1, 8) |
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
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |

## Call Graph

```mermaid
flowchart LR
    LookupUIntMapKey["LookupUIntMapKey"]
    SetSourceiv_caller["SetSourceiv"]
    SetSourceiv_caller --> LookupUIntMapKey
    alAuxiliaryEffectSloti_caller["alAuxiliaryEffectSloti"]
    alAuxiliaryEffectSloti_caller --> LookupUIntMapKey
    alGetFilteriv_caller["alGetFilteriv"]
    alGetFilteriv_caller --> LookupUIntMapKey
    alGetSource3f_caller["alGetSource3f"]
    alGetSource3f_caller --> LookupUIntMapKey
    alGetSourcedvSOFT_caller["alGetSourcedvSOFT"]
    alGetSourcedvSOFT_caller --> LookupUIntMapKey
    alBufferSamplesSOFT_caller["alBufferSamplesSOFT"]
    alBufferSamplesSOFT_caller --> LookupUIntMapKey
    alEffecti_caller["alEffecti"]
    alEffecti_caller --> LookupUIntMapKey
    alSourcePausev_caller["alSourcePausev"]
    alSourcePausev_caller --> LookupUIntMapKey
    alDeleteFilters_caller["alDeleteFilters"]
    alDeleteFilters_caller --> LookupUIntMapKey
    alGetBufferSamplesSOFT_caller["alGetBufferSamplesSOFT"]
    alGetBufferSamplesSOFT_caller --> LookupUIntMapKey
    alBuffer3f_caller["alBuffer3f"]
    alBuffer3f_caller --> LookupUIntMapKey
    alGetEffecti_caller["alGetEffecti"]
    alGetEffecti_caller --> LookupUIntMapKey
    alSourcedSOFT_caller["alSourcedSOFT"]
    alSourcedSOFT_caller --> LookupUIntMapKey
    alSource3i_caller["alSource3i"]
    alSource3i_caller --> LookupUIntMapKey
    alGetBuffer3f_caller["alGetBuffer3f"]
    alGetBuffer3f_caller --> LookupUIntMapKey
    alGetEffectf_caller["alGetEffectf"]
    alGetEffectf_caller --> LookupUIntMapKey
    alDeleteBuffers_caller["alDeleteBuffers"]
    alDeleteBuffers_caller --> LookupUIntMapKey
    alFilterf_caller["alFilterf"]
    alFilterf_caller --> LookupUIntMapKey
    alBufferiv_caller["alBufferiv"]
    alBufferiv_caller --> LookupUIntMapKey
    alIsAuxiliaryEffectSlot_caller["alIsAuxiliaryEffectSlot"]
    alIsAuxiliaryEffectSlot_caller --> LookupUIntMapKey
    alIsEffect_caller["alIsEffect"]
    alIsEffect_caller --> LookupUIntMapKey
    alEffectfv_caller["alEffectfv"]
    alEffectfv_caller --> LookupUIntMapKey
    alSourcef_caller["alSourcef"]
    alSourcef_caller --> LookupUIntMapKey
    alGetSource3i64SOFT_caller["alGetSource3i64SOFT"]
    alGetSource3i64SOFT_caller --> LookupUIntMapKey
    alGenAuxiliaryEffectSlots_caller["alGenAuxiliaryEffectSlots"]
    alGenAuxiliaryEffectSlots_caller --> LookupUIntMapKey
    alGetAuxiliaryEffectSloti_caller["alGetAuxiliaryEffectSloti"]
    alGetAuxiliaryEffectSloti_caller --> LookupUIntMapKey
    alSourcei64SOFT_caller["alSourcei64SOFT"]
    alSourcei64SOFT_caller --> LookupUIntMapKey
    alBufferf_caller["alBufferf"]
    alBufferf_caller --> LookupUIntMapKey
    alGetBufferiv_caller["alGetBufferiv"]
    alGetBufferiv_caller --> LookupUIntMapKey
    alDeleteAuxiliaryEffectSlots_caller["alDeleteAuxiliaryEffectSlots"]
    alDeleteAuxiliaryEffectSlots_caller --> LookupUIntMapKey
    alBuffer3i_caller["alBuffer3i"]
    alBuffer3i_caller --> LookupUIntMapKey
    alSourcei_caller["alSourcei"]
    alSourcei_caller --> LookupUIntMapKey
    alFilteriv_caller["alFilteriv"]
    alFilteriv_caller --> LookupUIntMapKey
    alGetBufferi_caller["alGetBufferi"]
    alGetBufferi_caller --> LookupUIntMapKey
    alBufferi_caller["alBufferi"]
    alBufferi_caller --> LookupUIntMapKey
    alSourceRewindv_caller["alSourceRewindv"]
    alSourceRewindv_caller --> LookupUIntMapKey
    alIsFilter_caller["alIsFilter"]
    alIsFilter_caller --> LookupUIntMapKey
    alBufferfv_caller["alBufferfv"]
    alBufferfv_caller --> LookupUIntMapKey
    alEffectf_caller["alEffectf"]
    alEffectf_caller --> LookupUIntMapKey
    alSource3f_caller["alSource3f"]
    alSource3f_caller --> LookupUIntMapKey
    alGetAuxiliaryEffectSlotf_caller["alGetAuxiliaryEffectSlotf"]
    alGetAuxiliaryEffectSlotf_caller --> LookupUIntMapKey
    alDeleteSources_caller["alDeleteSources"]
    alDeleteSources_caller --> LookupUIntMapKey
    alGetSource3i_caller["alGetSource3i"]
    alGetSource3i_caller --> LookupUIntMapKey
    alGetSourceiv_caller["alGetSourceiv"]
    alGetSourceiv_caller --> LookupUIntMapKey
    alGetSourcei64vSOFT_caller["alGetSourcei64vSOFT"]
    alGetSourcei64vSOFT_caller --> LookupUIntMapKey
    alGetFilteri_caller["alGetFilteri"]
    alGetFilteri_caller --> LookupUIntMapKey
    alGetBufferfv_caller["alGetBufferfv"]
    alGetBufferfv_caller --> LookupUIntMapKey
    alGetSourcefv_caller["alGetSourcefv"]
    alGetSourcefv_caller --> LookupUIntMapKey
    alGetEffectfv_caller["alGetEffectfv"]
    alGetEffectfv_caller --> LookupUIntMapKey
    alAuxiliaryEffectSlotfv_caller["alAuxiliaryEffectSlotfv"]
    alAuxiliaryEffectSlotfv_caller --> LookupUIntMapKey
    alSource3dSOFT_caller["alSource3dSOFT"]
    alSource3dSOFT_caller --> LookupUIntMapKey
    alGetAuxiliaryEffectSlotiv_caller["alGetAuxiliaryEffectSlotiv"]
    alGetAuxiliaryEffectSlotiv_caller --> LookupUIntMapKey
    alSourcePlayv_caller["alSourcePlayv"]
    alSourcePlayv_caller --> LookupUIntMapKey
    alGetFilterfv_caller["alGetFilterfv"]
    alGetFilterfv_caller --> LookupUIntMapKey
    alGetEffectiv_caller["alGetEffectiv"]
    alGetEffectiv_caller --> LookupUIntMapKey
    alSourcefv_caller["alSourcefv"]
    alSourcefv_caller --> LookupUIntMapKey
    alGetSource3dSOFT_caller["alGetSource3dSOFT"]
    alGetSource3dSOFT_caller --> LookupUIntMapKey
    alGetAuxiliaryEffectSlotfv_caller["alGetAuxiliaryEffectSlotfv"]
    alGetAuxiliaryEffectSlotfv_caller --> LookupUIntMapKey
    alGetSourcei64SOFT_caller["alGetSourcei64SOFT"]
    alGetSourcei64SOFT_caller --> LookupUIntMapKey
    alSourcedvSOFT_caller["alSourcedvSOFT"]
    alSourcedvSOFT_caller --> LookupUIntMapKey
    alIsBuffer_caller["alIsBuffer"]
    alIsBuffer_caller --> LookupUIntMapKey
    alGetBufferf_caller["alGetBufferf"]
    alGetBufferf_caller --> LookupUIntMapKey
    alSourceUnqueueBuffers_caller["alSourceUnqueueBuffers"]
    alSourceUnqueueBuffers_caller --> LookupUIntMapKey
    alAuxiliaryEffectSlotf_caller["alAuxiliaryEffectSlotf"]
    alAuxiliaryEffectSlotf_caller --> LookupUIntMapKey
    alSourceQueueBuffers_caller["alSourceQueueBuffers"]
    alSourceQueueBuffers_caller --> LookupUIntMapKey
    alBufferSubSamplesSOFT_caller["alBufferSubSamplesSOFT"]
    alBufferSubSamplesSOFT_caller --> LookupUIntMapKey
    alSource3i64SOFT_caller["alSource3i64SOFT"]
    alSource3i64SOFT_caller --> LookupUIntMapKey
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    LookupUIntMapKey -->|"call"| sched_yield_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    LookupUIntMapKey -->|"call"| sched_yield_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    LookupUIntMapKey -->|"call"| sched_yield_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
    None_callee[""]
    LookupUIntMapKey -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetSourceiv` | `—` | `0x40a690` |
| `alAuxiliaryEffectSloti` | `—` | `0x3ed228` |
| `alGetFilteriv` | `—` | `0x407708` |
| `alGetSource3f` | `—` | `0x40c010` |
| `alGetSourcedvSOFT` | `—` | `0x40c618` |
| `alBufferSamplesSOFT` | `—` | `0x3f7194` |
| `alEffecti` | `—` | `0x4059b8` |
| `alSourcePausev` | `—` | `0x40dacc` |
| `alDeleteFilters` | `—` | `0x406f68` |
| `alGetBufferSamplesSOFT` | `—` | `0x3f76c0` |
| `alBuffer3f` | `—` | `0x3f7d64` |
| `alGetEffecti` | `—` | `0x4060f0` |
| `alSourcedSOFT` | `—` | `0x40a0f0` |
| `alSource3i` | `—` | `0x40b0b0` |
| `alGetBuffer3f` | `—` | `0x3f857c` |
| `alGetEffectf` | `—` | `0x4062d4` |
| `alDeleteBuffers` | `—` | `0x3ee554` |
| `alFilterf` | `—` | `0x4074d4` |
| `alBufferiv` | `—` | `0x3f8054` |
| `alIsAuxiliaryEffectSlot` | `—` | `0x3ed1d8` |
| `alIsEffect` | `—` | `0x405958` |
| `alEffectfv` | `—` | `0x406040` |
| `alSourcef` | `—` | `0x4093ac` |
| `alGetSource3i64SOFT` | `—` | `0x40d3b8` |
| `alGenAuxiliaryEffectSlots` | `—` | `0x3eb9a8` |
| `alGetAuxiliaryEffectSloti` | `—` | `0x3ed9ec` |
| `alSourcei64SOFT` | `—` | `0x40b350` |
| `alBufferf` | `—` | `0x3f7cb8` |
| `alGetBufferiv` | `—` | `0x3f8bc4` |
| `alDeleteAuxiliaryEffectSlots` | `—` | `0x3ec85c` |
| `alBuffer3i` | `—` | `0x3f7fa8` |
| `alSourcei` | `—` | `0x40a544` |
| `alFilteriv` | `—` | `0x4073fc` |
| `alGetBufferi` | `—` | `0x3f8798` |
| `alBufferi` | `—` | `0x3f7efc` |
| `alSourceRewindv` | `—` | `0x40de30` |
| `alIsFilter` | `—` | `0x4071dc` |
| `alBufferfv` | `—` | `0x3f7e10` |
| `alEffectf` | `—` | `0x405f84` |
| `alSource3f` | `—` | `0x409e6c` |
| `alGetAuxiliaryEffectSlotf` | `—` | `0x3edba0` |
| `alDeleteSources` | `—` | `0x408fb0` |
| `alGetSource3i` | `—` | `0x40cc18` |
| `alGetSourceiv` | `—` | `0x40cd90` |
| `alGetSourcei64vSOFT` | `—` | `0x40d530` |
| `alGetFilteri` | `—` | `0x407640` |
| `alGetBufferfv` | `—` | `0x3f8684` |
| `alGetSourcefv` | `—` | `0x40c170` |
| `alGetEffectfv` | `—` | `0x406384` |
| `alAuxiliaryEffectSlotfv` | `—` | `0x3ed928` |
| `alSource3dSOFT` | `—` | `0x40a240` |
| `alGetAuxiliaryEffectSlotiv` | `—` | `0x3edadc` |
| `alSourcePlayv` | `—` | `0x40d708` |
| `alGetFilterfv` | `—` | `0x4078d4` |
| `alGetEffectiv` | `—` | `0x4061b8` |
| `alSourcefv` | `—` | `0x409f74` |
| `alGetSource3dSOFT` | `—` | `0x40c4c4` |
| `alGetAuxiliaryEffectSlotfv` | `—` | `0x3edc7c` |
| `alGetSourcei64SOFT` | `—` | `0x40cf20` |
| `alSourcedvSOFT` | `—` | `0x40a354` |
| `alIsBuffer` | `—` | `0x3ee80c` |
| `alGetBufferf` | `—` | `0x3f832c` |
| `alSourceUnqueueBuffers` | `—` | `0x40ff84` |
| `alAuxiliaryEffectSlotf` | `—` | `0x3ed7f4` |
| `alSourceQueueBuffers` | `—` | `0x40dfac` |
| `alBufferSubSamplesSOFT` | `—` | `0x3f733c` |
| `alSource3i64SOFT` | `—` | `0x40b768` |
| `alGetFilterf` | `—` | `0x407824` |
| `alGetSourcef` | `—` | `0x40ba3c` |
| `alAuxiliaryEffectSlotiv` | `—` | `0x3ed72c` |
| `alFilteri` | `—` | `0x40723c` |
| `alFilterfv` | `—` | `0x407590` |
| `alBufferData` | `—` | `0x3ee86c` |
| `alDeleteEffects` | `—` | `0x4056e4` |
| `alSourceStopv` | `—` | `0x40dc7c` |
| `alGetSourcedSOFT` | `—` | `0x40c348` |
| `alBufferSubDataSOFT` | `—` | `0x3ef21c` |
| `alGetBuffer3i` | `—` | `0x3f8abc` |
| `alSourcei64vSOFT` | `—` | `0x40b88c` |
| `alSourceiv` | `—` | `0x40b1c0` |
| `alGetSourcei` | `—` | `0x40c7b8` |
| `alEffectiv` | `—` | `0x405eac` |
| `alIsSource` | `—` | `0x40935c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecec0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecec0` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3eced4` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecedc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecedc` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecef8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecef8` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ecf0c` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecf14` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecf14` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecf30` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecf30` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecf48` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecf48` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ecf5c` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecf64` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecf64` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecf78` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecf78` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecf84` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecf84` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed010` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed010` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed024` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed024` | No | No |  |

## Reference Graph

**Incoming:** 98 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c140` | — | — | INDIRECTION | No | Yes |
| `0x89d0a0` | — | — | DATA | No | Yes |
| `0x3ebd60` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec8a8` | alDeleteAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed1fc` | alIsAuxiliaryEffectSlot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed260` | alAuxiliaryEffectSloti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed288` | alAuxiliaryEffectSloti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed770` | alAuxiliaryEffectSlotiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed828` | alAuxiliaryEffectSlotf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed968` | alAuxiliaryEffectSlotfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eda1c` | alGetAuxiliaryEffectSloti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edb1c` | alGetAuxiliaryEffectSlotiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edbd0` | alGetAuxiliaryEffectSlotf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edcb0` | alGetAuxiliaryEffectSlotfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edcd8` | alGetAuxiliaryEffectSlotfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee5a8` | alDeleteBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee838` | alIsBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee8ac` | alBufferData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ef264` | alBufferSubDataSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f71e0` | alBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7388` | alBufferSubSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7710` | alGetBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7ce0` | alBufferf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7d8c` | alBuffer3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7e40` | alBufferfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7f24` | alBufferi | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7fd0` | alBuffer3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f808c` | alBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8368` | alGetBufferf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f85b8` | alGetBuffer3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f86dc` | alGetBufferfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f87d4` | alGetBufferi | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8af8` | alGetBuffer3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8c48` | alGetBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405738` | alDeleteEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405984` | alIsEffect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4059ec` | alEffecti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405f08` | alEffectiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405fbc` | alEffectf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406074` | alEffectfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406124` | alGetEffecti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4061f8` | alGetEffectiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406224` | alGetEffectiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406308` | alGetEffectf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4063b8` | alGetEffectfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406fbc` | alDeleteFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407208` | alIsFilter | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407270` | alFilteri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407458` | alFilteriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40750c` | alFilterf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4075c4` | alFilterfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407674` | alGetFilteri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407748` | alGetFilteriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407774` | alGetFilteriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407858` | alGetFilterf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407908` | alGetFilterfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408ffc` | alDeleteSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409380` | alIsSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4093dc` | alSourcef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409eb0` | alSource3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409fa4` | alSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a128` | alSourcedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a284` | alSource3dSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a388` | alSourcedvSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a574` | alSourcei | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b0f0` | alSource3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b1f0` | alSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b380` | alSourcei64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b7a8` | alSource3i64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b8bc` | alSourcei64vSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ba70` | alGetSourcef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c050` | alGetSource3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c1a8` | alGetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c378` | alGetSourcedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c504` | alGetSource3dSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c648` | alGetSourcedvSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c7e8` | alGetSourcei | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cc58` | alGetSource3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cdc0` | alGetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cf50` | alGetSourcei64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d3f8` | alGetSource3i64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d560` | alGetSourcei64vSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d74c` | alSourcePlayv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d7d8` | alSourcePlayv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40db10` | alSourcePausev | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40db5c` | alSourcePausev | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40dcc4` | alSourceStopv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40dd14` | alSourceStopv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40de74` | alSourceRewindv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40dec0` | alSourceRewindv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e028` | alSourceQueueBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e0bc` | alSourceQueueBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ffc0` | alSourceUnqueueBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40aa3c` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a734` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a9c0` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ae64` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | LookupUIntMapKey | — | WRITE | Yes | Yes |
