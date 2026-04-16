# Function: `InsertUIntMapEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ec45c` |
| **Signature** | `ALenum InsertUIntMapEntry(UIntMap * map, ALuint key, ALvoid * value)` |
| **Return Type** | `typedef ALenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 167 |
| **Body Range** | `0x3ec45c` .. `0x3ec6f7` |

## Function Metadata

**Comment:**

helpers.c:566
DWARF DIE: 2014db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ec45c
 * Signature: ALenum InsertUIntMapEntry(UIntMap * map, ALuint key, ALvoid * value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * TYPE: UIntMap * | UIntMap
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: uint | uint
 * TYPE: anon_struct_16_2_d986389b * | anon_struct_16_2_d986389b
 * TYPE: ALvoid * | ALvoid
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: RefCount * | RefCount
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: bool | bool
 */

/* helpers.c:566
   DWARF DIE: 2014db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALenum InsertUIntMapEntry(UIntMap *map,ALuint key,ALvoid *value)

{
  RefCount *pRVar1;
  ALenum *pAVar2;
  uint uVar3;
  RefCount RVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  anon_struct_16_2_d986389b *paVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  int iVar12;
  
                    /* Unresolved local var: ALsizei pos@[???] */
                    /* Begin: inline void WriteLock(RWLock * lock) */
  pRVar1 = &(map->lock).write_count;
  do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
    RVar4 = *pRVar1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(pRVar1,0x10);
    if (bVar6) {
      *pRVar1 = RVar4 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (RVar4 == 0) {
    pAVar2 = &(map->lock).read_lock;
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar12 = *pAVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar6) {
        *pAVar2 = 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    while (iVar12 == 1) {
      sched_yield();
      do {
        iVar12 = *pAVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
        if (bVar6) {
          *pAVar2 = 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
  }
  pAVar2 = &(map->lock).write_lock;
  do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    iVar12 = *pAVar2;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar6) {
      *pAVar2 = 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  while (iVar12 == 1) {
    sched_yield();
    do {
      iVar12 = *pAVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar6) {
        *pAVar2 = 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  uVar7 = map->size;
  uVar10 = uVar7 - 1;
  if ((int)uVar7 < 1) {
    uVar11 = 0;
    if (uVar7 != 0) goto LAB_003ec580;
  }
  else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: ALsizei low@[???]
                       Unresolved local var: ALsizei high@[???] */
    if (uVar10 == 0) {
      paVar8 = map->array;
      uVar11 = 0;
    }
    else {
      paVar8 = map->array;
      uVar11 = 0;
      do {
        uVar9 = (uint)uVar11;
                    /* Begin: lexical_block_1_0
                       Unresolved local var: ALsizei mid@[???] */
        iVar12 = uVar10 - uVar9;
        if (iVar12 < 0) {
          iVar12 = iVar12 + 1;
        }
        uVar3 = uVar9 + (iVar12 >> 1);
        bVar6 = *(uint *)((long)&paVar8->key +
                         (-(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4)) < key;
        if (bVar6) {
          uVar9 = uVar3 + 1;
        }
        uVar11 = (ulong)uVar9;
        if (!bVar6) {
          uVar10 = uVar3;
        }
      } while ((int)uVar9 < (int)uVar10);
    }
    uVar10 = (uint)uVar11;
    if (*(uint *)((long)&paVar8->key + (-(uVar11 >> 0x1f) & 0xfffffff000000000 | uVar11 << 4)) < key
       ) {
      uVar10 = uVar10 + 1;
    }
    uVar11 = (ulong)uVar10;
    if (uVar10 != uVar7) {
LAB_003ec580:
      paVar8 = map->array;
      if (*(ALuint *)((long)&paVar8->key + (-(uVar11 >> 0x1f) & 0xfffffff000000000 | uVar11 << 4))
          == key) {
        iVar12 = (int)uVar11;
        goto LAB_003ec694;
      }
    }
  }
  if (uVar7 == map->limit) {
    do {
                    /* Begin: inline void WriteUnlock(RWLock * lock)
                       Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar6) {
        *pAVar2 = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
      RVar4 = *pRVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pRVar1,0x10);
      if (bVar6) {
        *pRVar1 = RVar4 - 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (RVar4 == 1) {
      pAVar2 = &(map->lock).read_lock;
      do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
        if (bVar6) {
          *pAVar2 = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
    return 0xa005;
  }
  if (uVar7 == map->maxsize) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: ALsizei newsize@[???]
                       Unresolved local var: ALvoid * temp@[???] */
    uVar10 = 4;
    if (uVar7 != 0) {
      uVar10 = uVar7 << 1;
    }
    if (((int)uVar10 < (int)uVar7) ||
       (paVar8 = realloc(map->array,
                         -(ulong)(uVar10 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar10 << 4),
       paVar8 == (anon_struct_16_2_d986389b *)0x0)) {
      do {
                    /* Begin: inline void WriteUnlock(RWLock * lock)
                       Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
        if (bVar6) {
          *pAVar2 = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
        RVar4 = *pRVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pRVar1,0x10);
        if (bVar6) {
          *pRVar1 = RVar4 - 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (RVar4 != 1) {
        return 0xa005;
      }
      pAVar2 = &(map->lock).read_lock;
      do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
        if (bVar6) {
          *pAVar2 = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      return 0xa005;
    }
    uVar7 = map->size;
    map->array = paVar8;
    map->maxsize = uVar10;
  }
  iVar12 = (int)uVar11;
  uVar10 = uVar7 - iVar12;
  if (uVar10 != 0 && iVar12 <= (int)uVar7) {
    memmove(map->array + iVar12 + 1,map->array + iVar12,
            -(ulong)(uVar10 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar10 << 4);
    uVar7 = map->size;
  }
  paVar8 = map->array;
  map->size = uVar7 + 1;
LAB_003ec694:
  paVar8[iVar12].key = key;
  map->array[iVar12].value = value;
  do {
                    /* Begin: inline void WriteUnlock(RWLock * lock)
                       Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar6) {
      *pAVar2 = 0;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
    RVar4 = *pRVar1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(pRVar1,0x10);
    if (bVar6) {
      *pRVar1 = RVar4 - 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (RVar4 == 1) {
    pAVar2 = &(map->lock).read_lock;
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar6) {
        *pAVar2 = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ec480` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3ec480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000127, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ec484` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 3 | `0x3ec488` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 4 | `0x3ec48c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x3ec48c` | **CALLOTHER** | `(unique, 0x100002b1, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6 | `0x3ec48c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3ec48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 8 | `0x3ec48c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9 | `0x3ec48c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3ec48c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002b1, 1)` | Type cast without changing bit representation |
| 11 | `0x3ec490` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x3ec490` | **CBRANCH** | `` | `(ram, 0x3ec484, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3ec494` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x3ec494` | **CBRANCH** | `` | `(ram, 0x3ec4d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3ec498` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3ec498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000137, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3ec4a0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 18 | `0x3ec4a4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x3ec4a4` | **CALLOTHER** | `(unique, 0x100002b2, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 20 | `0x3ec4a4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3ec4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 22 | `0x3ec4a4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 23 | `0x3ec4a4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3ec4a4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002b2, 1)` | Type cast without changing bit representation |
| 25 | `0x3ec4a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x3ec4a8` | **CBRANCH** | `` | `(ram, 0x3ec4a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3ec4ac` | **INT_EQUAL** | `(unique, 0x100001ff, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 28 | `0x3ec4b0` | **CBRANCH** | `` | `(ram, 0x3ec4d0, 1), (unique, 0x100001ff, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3ec4b0` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3ec4b8` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 31 | `0x3ec4bc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 32 | `0x3ec4c0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x3ec4c0` | **CALLOTHER** | `(unique, 0x100002b3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x3ec4c0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3ec4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 36 | `0x3ec4c0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x3ec4c0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3ec4c0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002b3, 1)` | Type cast without changing bit representation |
| 39 | `0x3ec4c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x3ec4c4` | **CBRANCH** | `` | `(ram, 0x3ec4bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3ec4d0` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3ec4d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000147, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3ec4d8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 44 | `0x3ec4dc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x3ec4dc` | **CALLOTHER** | `(unique, 0x100002b4, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x3ec4dc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3ec4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 48 | `0x3ec4dc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x3ec4dc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3ec4dc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002b4, 1)` | Type cast without changing bit representation |
| 51 | `0x3ec4e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x3ec4e0` | **CBRANCH** | `` | `(ram, 0x3ec4d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3ec4e4` | **INT_EQUAL** | `(unique, 0x10000200, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 54 | `0x3ec4e8` | **CBRANCH** | `` | `(ram, 0x3ec508, 1), (unique, 0x10000200, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3ec4e8` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3ec4f0` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 57 | `0x3ec4f4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 58 | `0x3ec4f8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 59 | `0x3ec4f8` | **CALLOTHER** | `(unique, 0x100002b5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x3ec4f8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3ec4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 62 | `0x3ec4f8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x3ec4f8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3ec4f8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002b5, 1)` | Type cast without changing bit representation |
| 65 | `0x3ec4fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x3ec4fc` | **CBRANCH** | `` | `(ram, 0x3ec4f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3ec508` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x3ec508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3ec50c` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 70 | `0x3ec50c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x3ec510` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100002b6, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 72 | `0x3ec510` | **CBRANCH** | `` | `(ram, 0x3ec524, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3ec510` | **CAST** | `(unique, 0x100002b6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 74 | `0x3ec514` | **CBRANCH** | `` | `(ram, 0x3ec534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3ec518` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8)` | Load value from memory address |
| 76 | `0x3ec518` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3ec51c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x3ec520` | **BRANCH** | `` | `(ram, 0x3ec568, 1)` | Unconditional jump to target address |
| 79 | `0x3ec524` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x3ec528` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x3ec52c` | **CBRANCH** | `` | `(ram, 0x3ec580, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3ec534` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000167, 8)` | Load value from memory address |
| 83 | `0x3ec534` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3ec538` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 85 | `0x3ec53c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Integer subtraction |
| 86 | `0x3ec53c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x3ec53c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3ec53c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x7a800, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3ec540` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 90 | `0x3ec544` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3ec544` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer addition |
| 92 | `0x3ec544` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x79a00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3ec548` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 94 | `0x3ec548` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (unique, 0x8100, 4)` | Integer addition |
| 95 | `0x3ec548` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x3ec54c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Left bit shift |
| 97 | `0x3ec54c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000050, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x3ec54c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 99 | `0x3ec54c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 100 | `0x3ec54c` | **INT_OR** | `(register, 0x4068, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 101 | `0x3ec54c` | **INT_RIGHT** | `(unique, 0x10000050, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 102 | `0x3ec550` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 103 | `0x3ec550` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3ec550` | **INT_ADD** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (register, 0x4068, 8)` | Integer addition |
| 105 | `0x3ec550` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 106 | `0x3ec550` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002c2, 8)` | Type cast without changing bit representation |
| 107 | `0x3ec554` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 108 | `0x3ec558` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 109 | `0x3ec558` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 110 | `0x3ec558` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x3ec558` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4050, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3ec55c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000116, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3ec55c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002a1, 4), (unique, 0x100002a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3ec55c` | **BOOL_NEGATE** | `(unique, 0x10000116, 1)` | `(register, 0x105, 1)` | Boolean NOT (logical negation) |
| 115 | `0x3ec55c` | **COPY** | `(unique, 0x100002a1, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 116 | `0x3ec55c` | **COPY** | `(unique, 0x100002a5, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 117 | `0x3ec564` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100002ca, 4), (unique, 0x100002ce, 4)` | Signed integer less-than (<) |
| 118 | `0x3ec564` | **CBRANCH** | `` | `(ram, 0x3ec53c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 119 | `0x3ec564` | **CAST** | `(unique, 0x100002ca, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 120 | `0x3ec564` | **CAST** | `(unique, 0x100002ce, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 121 | `0x3ec568` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Left bit shift |
| 122 | `0x3ec568` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 123 | `0x3ec568` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 124 | `0x3ec568` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 125 | `0x3ec568` | **INT_OR** | `(register, 0x4058, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 126 | `0x3ec568` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3ec568` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3ec56c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 129 | `0x3ec56c` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3ec56c` | **INT_ADD** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (register, 0x4058, 8)` | Integer addition |
| 131 | `0x3ec56c` | **CAST** | `(unique, 0x100002d2, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 132 | `0x3ec56c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002da, 8)` | Type cast without changing bit representation |
| 133 | `0x3ec570` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 134 | `0x3ec574` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 135 | `0x3ec574` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 136 | `0x3ec574` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x3ec574` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3ec574` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x3ec578` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x34700, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 140 | `0x3ec57c` | **CBRANCH** | `` | `(ram, 0x3ec59c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3ec580` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 142 | `0x3ec580` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3ec580` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3ec584` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Left bit shift |
| 145 | `0x3ec584` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x40c0, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 146 | `0x3ec584` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 147 | `0x3ec584` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 148 | `0x3ec584` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 149 | `0x3ec588` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 150 | `0x3ec588` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3ec588` | **INT_ADD** | `(unique, 0x100002ea, 8)` | `(unique, 0x100002e2, 8), (register, 0x4050, 8)` | Integer addition |
| 152 | `0x3ec588` | **CAST** | `(unique, 0x100002e2, 8)` | `(unique, 0x1000023c, 8)` | Type cast without changing bit representation |
| 153 | `0x3ec588` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002ea, 8)` | Type cast without changing bit representation |
| 154 | `0x3ec58c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 155 | `0x3ec590` | **CBRANCH** | `` | `(ram, 0x3ec59c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3ec594` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x3ec594` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 158 | `0x3ec594` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 159 | `0x3ec598` | **BRANCH** | `` | `(ram, 0x3ec694, 1)` | Unconditional jump to target address |
| 160 | `0x3ec59c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x3ec59c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3ec59c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3ec5a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 164 | `0x3ec5a4` | **CBRANCH** | `` | `(ram, 0x3ec5e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3ec5ac` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 166 | `0x3ec5ac` | **CALLOTHER** | `(unique, 0x10000304, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 167 | `0x3ec5ac` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 168 | `0x3ec5ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 169 | `0x3ec5ac` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 170 | `0x3ec5ac` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3ec5ac` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000304, 1)` | Type cast without changing bit representation |
| 172 | `0x3ec5b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 173 | `0x3ec5b0` | **CBRANCH** | `` | `(ram, 0x3ec5a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 174 | `0x3ec5b4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 175 | `0x3ec5b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 176 | `0x3ec5bc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 177 | `0x3ec5bc` | **CALLOTHER** | `(unique, 0x10000305, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 178 | `0x3ec5bc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3ec5bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 180 | `0x3ec5bc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 181 | `0x3ec5bc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3ec5bc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000305, 1)` | Type cast without changing bit representation |
| 183 | `0x3ec5c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 184 | `0x3ec5c0` | **CBRANCH** | `` | `(ram, 0x3ec5b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 185 | `0x3ec5c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 186 | `0x3ec5c8` | **CBRANCH** | `` | `(ram, 0x3ec67c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x3ec5cc` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3ec5cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3ec5d4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 190 | `0x3ec5d4` | **CALLOTHER** | `(unique, 0x10000306, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 191 | `0x3ec5d4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 192 | `0x3ec5d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 193 | `0x3ec5d4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 194 | `0x3ec5d4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3ec5d4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000306, 1)` | Type cast without changing bit representation |
| 196 | `0x3ec5d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 197 | `0x3ec5d8` | **CBRANCH** | `` | `(ram, 0x3ec5d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 198 | `0x3ec5e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x3ec5e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3ec5e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 201 | `0x3ec5e8` | **CBRANCH** | `` | `(ram, 0x3ec620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x3ec5ec` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Left bit shift |
| 203 | `0x3ec5f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x3ec5f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x3ec5f8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 206 | `0x3ec5f8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002a9, 4), (unique, 0x100002ad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3ec5f8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 208 | `0x3ec5f8` | **COPY** | `(unique, 0x100002a9, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 209 | `0x3ec5f8` | **COPY** | `(unique, 0x100002ad, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 210 | `0x3ec600` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100002f2, 4), (unique, 0x100002f6, 4)` | Signed integer less-than (<) |
| 211 | `0x3ec600` | **CBRANCH** | `` | `(ram, 0x3ec648, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 212 | `0x3ec600` | **CAST** | `(unique, 0x100002f2, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 213 | `0x3ec600` | **CAST** | `(unique, 0x100002f6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 214 | `0x3ec604` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000197, 8)` | Load value from memory address |
| 215 | `0x3ec604` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3ec608` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Left bit shift |
| 217 | `0x3ec608` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000094, 4)` | Zero-extend integer to a larger bit-width |
| 218 | `0x3ec608` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 219 | `0x3ec608` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 220 | `0x3ec608` | **INT_OR** | `(register, 0x4008, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 221 | `0x3ec608` | **INT_RIGHT** | `(unique, 0x10000094, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 222 | `0x3ec60c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 223 | `0x3ec610` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 224 | `0x3ec610` | **CBRANCH** | `` | `(ram, 0x3ec648, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 225 | `0x3ec614` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x3ec614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3ec618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (register, 0x4000, 8)` | Store value to memory address |
| 228 | `0x3ec618` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3ec61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 230 | `0x3ec61c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3ec620` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (register, 0x40c0, 4)` | Integer subtraction |
| 232 | `0x3ec620` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 233 | `0x3ec620` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x7b600, 4)` | Zero-extend integer to a larger bit-width |
| 234 | `0x3ec620` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 235 | `0x3ec620` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3ec624` | **INT_SLESSEQUAL** | `(unique, 0x2900, 1)` | `(register, 0x40c0, 4), (unique, 0x100002fd, 4)` | Signed integer less-than-or-equal (<=) |
| 237 | `0x3ec624` | **CBRANCH** | `` | `(ram, 0x3ec684, 1), (unique, 0x10000201, 1)` | Conditional branch based on boolean condition |
| 238 | `0x3ec624` | **BOOL_AND** | `(unique, 0x10000201, 1)` | `(register, 0x108, 1), (unique, 0x2900, 1)` | Boolean AND |
| 239 | `0x3ec624` | **CAST** | `(unique, 0x100002fd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 240 | `0x3ec628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 241 | `0x3ec628` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3ec62c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Left bit shift |
| 243 | `0x3ec62c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100000a8, 4)` | Zero-extend integer to a larger bit-width |
| 244 | `0x3ec62c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 245 | `0x3ec62c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 246 | `0x3ec62c` | **INT_OR** | `(register, 0x4010, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 247 | `0x3ec62c` | **INT_RIGHT** | `(unique, 0x100000a8, 4)` | `(unique, 0x7b600, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 248 | `0x3ec634` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 249 | `0x3ec634` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x3ec638` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x3ec63c` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x23700, 8), (unique, 0x22800, 8), (regi...` | Direct function call |
| 252 | `0x3ec640` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x3ec640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x3ec644` | **BRANCH** | `` | `(ram, 0x3ec688, 1)` | Unconditional jump to target address |
| 255 | `0x3ec64c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 256 | `0x3ec64c` | **CALLOTHER** | `(unique, 0x100002fa, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 257 | `0x3ec64c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 258 | `0x3ec64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 259 | `0x3ec64c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 260 | `0x3ec64c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x3ec64c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002fa, 1)` | Type cast without changing bit representation |
| 262 | `0x3ec650` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 263 | `0x3ec650` | **CBRANCH** | `` | `(ram, 0x3ec648, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 264 | `0x3ec654` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 265 | `0x3ec658` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 266 | `0x3ec65c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 267 | `0x3ec65c` | **CALLOTHER** | `(unique, 0x100002fb, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 268 | `0x3ec65c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 269 | `0x3ec65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 270 | `0x3ec65c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 271 | `0x3ec65c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x3ec65c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002fb, 1)` | Type cast without changing bit representation |
| 273 | `0x3ec660` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 274 | `0x3ec660` | **CBRANCH** | `` | `(ram, 0x3ec654, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 275 | `0x3ec664` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 276 | `0x3ec668` | **CBRANCH** | `` | `(ram, 0x3ec67c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x3ec66c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3ec66c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x3ec674` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 280 | `0x3ec674` | **CALLOTHER** | `(unique, 0x100002fc, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 281 | `0x3ec674` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 282 | `0x3ec674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 283 | `0x3ec674` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 284 | `0x3ec674` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3ec674` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002fc, 1)` | Type cast without changing bit representation |
| 286 | `0x3ec678` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 287 | `0x3ec678` | **CBRANCH** | `` | `(ram, 0x3ec670, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 288 | `0x3ec688` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8)` | Load value from memory address |
| 289 | `0x3ec688` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3ec688` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x3ec68c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 292 | `0x3ec690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 293 | `0x3ec690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x3ec694` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3ec694` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3ec698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000274, 8), (register, 0x4008, 4)` | Store value to memory address |
| 297 | `0x3ec698` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x3ec698` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x3ec69c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8)` | Load value from memory address |
| 300 | `0x3ec69c` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3ec6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 302 | `0x3ec6a4` | **PTRADD** | `(unique, 0x10000284, 8)` | `(register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x3ec6a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000284, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x3ec6ac` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 305 | `0x3ec6ac` | **CALLOTHER** | `(unique, 0x10000301, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 306 | `0x3ec6ac` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 307 | `0x3ec6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 308 | `0x3ec6ac` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 309 | `0x3ec6ac` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3ec6ac` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000301, 1)` | Type cast without changing bit representation |
| 311 | `0x3ec6b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 312 | `0x3ec6b0` | **CBRANCH** | `` | `(ram, 0x3ec6a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 313 | `0x3ec6b4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 314 | `0x3ec6b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 315 | `0x3ec6bc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 316 | `0x3ec6bc` | **CALLOTHER** | `(unique, 0x10000302, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 317 | `0x3ec6bc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 318 | `0x3ec6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 319 | `0x3ec6bc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 320 | `0x3ec6bc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x3ec6bc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000302, 1)` | Type cast without changing bit representation |
| 322 | `0x3ec6c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 323 | `0x3ec6c0` | **CBRANCH** | `` | `(ram, 0x3ec6b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 324 | `0x3ec6c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 325 | `0x3ec6c8` | **CBRANCH** | `` | `(ram, 0x3ec6dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 326 | `0x3ec6cc` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x3ec6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x3ec6d4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 329 | `0x3ec6d4` | **CALLOTHER** | `(unique, 0x10000303, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 330 | `0x3ec6d4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 331 | `0x3ec6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 332 | `0x3ec6d4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 333 | `0x3ec6d4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x3ec6d4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000303, 1)` | Type cast without changing bit representation |
| 335 | `0x3ec6d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 336 | `0x3ec6d8` | **CBRANCH** | `` | `(ram, 0x3ec6d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 337 | `0x3ec6f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 338 | `0x3ec6f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 339 | `0x3ec6f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa005, 4)` | Direct copy/assignment of a value |
| 340 | `0x3ec6f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 341 | `0x3ec6f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa005, 4)` | Direct copy/assignment of a value |
| 342 | `0x3ec6f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 343 | `0x3ec6f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa005, 4)` | Direct copy/assignment of a value |
| 344 | `0x3ec6f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BOOL_AND | Boolean AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| map | (register, 0x4000, 8) | ? | — | 2020 | 2045 | 25 |
| key | (register, 0x4008, 4) | ? | — | 220 | 715 | 495 |
| uVar9 | (unique, 0x3c500, 4) | ? | — | 727 | 2099 | 1372 |
| uVar9 | (unique, 0x3c500, 4) | ? | — | 726 | 998 | 272 |
| uVar9 | (register, 0x4050, 4) | ? | — | 668 | 1634 | 966 |
| paVar8 | (register, 0x4000, 8) | ? | — | 527 | 534 | 7 |
| paVar8 | (register, 0x4048, 8) | ? | — | 1618 | 2059 | 441 |
| paVar8 | (register, 0x4048, 8) | ? | — | 195 | 1618 | 1423 |
| paVar8 | (register, 0x4048, 8) | ? | — | 665 | 2057 | 1392 |
| paVar8 | (register, 0x4048, 8) | ? | — | 1608 | 2067 | 459 |
| paVar8 | (register, 0x4048, 8) | ? | — | 246 | 2061 | 1815 |
| paVar8 | (register, 0x4048, 8) | ? | — | 593 | 1608 | 1015 |
| value | (register, 0x4010, 8) | ? | — | 298 | 298 | 0 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1634 | 1654 | 20 |
| uVar11 | (register, 0x4050, 8) | ? | — | 667 | 1654 | 987 |
| uVar11 | (register, 0x4050, 8) | ? | — | 205 | 1653 | 1448 |
| uVar11 | (register, 0x4050, 8) | ? | — | 197 | 1653 | 1456 |
| uVar11 | (register, 0x4050, 8) | ? | — | 727 | 1654 | 927 |
| uVar11 | (register, 0x40c0, 8) | ? | — | 1753 | 1761 | 8 |
| uVar11 | (register, 0x40c0, 8) | ? | — | 253 | 1761 | 1508 |
| uVar11 | (register, 0x40c0, 8) | ? | — | 234 | 1761 | 1527 |
| uVar11 | (register, 0x40c0, 8) | ? | — | 747 | 1761 | 1014 |
| uVar10 | (unique, 0x34700, 4) | ? | — | 234 | 945 | 711 |
| uVar10 | (unique, 0x34700, 4) | ? | — | 233 | 945 | 712 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 988 | 2100 | 1112 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 497 | 2105 | 1608 |
| uVar10 | (unique, 0x7a800, 4) | ? | — | 182 | 1803 | 1621 |
| uVar10 | (unique, 0x7b600, 4) | ? | — | 540 | 1842 | 1302 |
| uVar10 | (unique, 0x100002a1, 4) | ? | — | 988 | 2087 | 1099 |
| uVar10 | (unique, 0x100002a5, 4) | ? | — | 988 | 2088 | 1100 |
| uVar10 | (unique, 0x100002a9, 4) | ? | — | 991 | 2089 | 1098 |
| uVar10 | (unique, 0x100002ad, 4) | ? | — | 991 | 2090 | 1099 |
| uVar10 | (register, 0x4050, 4) | ? | — | 233 | 1625 | 1392 |
| uVar10 | (register, 0x4058, 4) | ? | — | 668 | 2087 | 1419 |
| iVar12 | (unique, 0x34700, 4) | ? | — | 686 | 942 | 256 |
| iVar12 | (unique, 0x34700, 4) | ? | — | 684 | 942 | 258 |
| iVar12 | (unique, 0x46200, 4) | ? | — | 88 | 2049 | 1961 |
| iVar12 | (unique, 0x46200, 4) | ? | — | 72 | 2049 | 1977 |
| iVar12 | (unique, 0x46200, 4) | ? | — | 98 | 2049 | 1951 |
| iVar12 | (unique, 0x46200, 4) | ? | — | 144 | 2050 | 1906 |
| iVar12 | (unique, 0x46200, 4) | ? | — | 128 | 2050 | 1922 |
| iVar12 | (unique, 0x46200, 4) | ? | — | 154 | 2050 | 1896 |
| iVar12 | (unique, 0x79a00, 4) | ? | — | 668 | 942 | 274 |
| iVar12 | (register, 0x40c0, 4) | ? | — | 1848 | 2086 | 238 |
| iVar12 | (register, 0x40c0, 4) | ? | — | 1752 | 1848 | 96 |
| iVar12 | (register, 0x40c0, 4) | ? | — | 540 | 1848 | 1308 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 44 | 2054 | 2010 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 690 | 2088 | 1398 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 72 | 2055 | 1983 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 128 | 2056 | 1928 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 656 | 2066 | 1410 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 351 | 2072 | 1721 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 456 | 2063 | 1607 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 60 | 1214 | 1154 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 53 | 1214 | 1161 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 58 | 1214 | 1156 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 81 | 1212 | 1131 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 74 | 1212 | 1138 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 79 | 1212 | 1133 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 107 | 1206 | 1099 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 100 | 1206 | 1106 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 105 | 1206 | 1101 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 137 | 1210 | 1073 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 130 | 1210 | 1080 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 135 | 1210 | 1075 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 163 | 1202 | 1039 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 156 | 1202 | 1046 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 161 | 1202 | 1041 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 616 | 1192 | 576 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 609 | 1192 | 583 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 614 | 1192 | 578 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 629 | 1189 | 560 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 622 | 1189 | 567 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 627 | 1189 | 562 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 662 | 1181 | 519 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 655 | 1181 | 526 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 660 | 1181 | 521 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 311 | 1198 | 887 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 304 | 1198 | 894 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 309 | 1198 | 889 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 324 | 1194 | 870 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 317 | 1194 | 877 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 322 | 1194 | 872 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 357 | 1184 | 827 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 350 | 1184 | 834 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 355 | 1184 | 829 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 416 | 1200 | 784 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 409 | 1200 | 791 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 414 | 1200 | 786 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 429 | 1196 | 767 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 422 | 1196 | 774 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 427 | 1196 | 769 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 462 | 1187 | 725 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 455 | 1187 | 732 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 460 | 1187 | 727 |
| RVar4 | (unique, 0x46200, 4) | ? | — | 44 | 62 | 18 |
| RVar4 | (unique, 0x46200, 4) | ? | — | 618 | 636 | 18 |
| RVar4 | (unique, 0x46200, 4) | ? | — | 313 | 331 | 18 |
| RVar4 | (unique, 0x46200, 4) | ? | — | 418 | 436 | 18 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 589 | 1798 | 1209 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 540 | 2110 | 1570 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 177 | 2106 | 1929 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 531 | 1839 | 1308 |
| uVar7 | (register, 0x4040, 4) | ? | — | 597 | 1798 | 1201 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 56 | 2091 | 2035 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 77 | 2092 | 2015 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 103 | 2093 | 1990 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 133 | 2094 | 1961 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 159 | 2095 | 1936 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 612 | 2107 | 1495 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 625 | 2108 | 1483 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 658 | 2109 | 1451 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 307 | 2111 | 1804 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 320 | 2112 | 1792 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 353 | 2113 | 1760 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 412 | 2114 | 1702 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 425 | 2115 | 1690 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 458 | 2116 | 1658 |
| bVar6 | (register, 0x105, 1) | ? | — | 715 | 2003 | 1288 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| map | UIntMap * | 1 |
| key | typedef ALuint uint | 1 |
| value | ALvoid * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar9 | (unique, 0x3c500, 4) | 0x3ec558 | INT_ZEXT@0x3ec558, CAST@0x3ec564 |
| paVar8 | (register, 0x4048, 8) | 0x3ec568 | PTRSUB@0x3ec56c |
| paVar8 | (register, 0x4048, 8) | 0x3ec694 | PTRADD@0x3ec698 |
| uVar11 | (register, 0x4050, 8) | 0x3ec53c | SUBPIECE@0x3ec53c |
| uVar11 | (register, 0x4050, 8) | 0x3ec568 | INT_LEFT@0x3ec568, INT_RIGHT@0x3ec568, SUBPIECE@0x3ec574 |
| uVar11 | (register, 0x40c0, 8) | 0x3ec59c | SUBPIECE@0x3ec620 |
| uVar11 | (register, 0x40c0, 8) | 0x3ec580 | INT_LEFT@0x3ec584, INT_RIGHT@0x3ec584, SUBPIECE@0x3ec594, MULTIEQUAL@0x3ec59c |
| uVar10 | (unique, 0x34700, 4) | 0x3ec574 | INT_ZEXT@0x3ec574, INT_NOTEQUAL@0x3ec578 |
| uVar10 | (unique, 0x3b200, 4) | 0x3ec55c | MULTIEQUAL@0x3ec53c, CAST@0x3ec564 |
| uVar10 | (unique, 0x3b200, 4) | 0x3ec5f8 | INT_ZEXT@0x3ec5f8, CAST@0x3ec600, INT_RIGHT@0x3ec608, STORE@0x3ec61c |
| uVar10 | (register, 0x4058, 4) | 0x3ec53c | INT_SUB@0x3ec53c, COPY@0x3ec55c |
| iVar12 | (unique, 0x34700, 4) | 0x3ec544 | INT_SRIGHT@0x3ec548 |
| iVar12 | (unique, 0x46200, 4) | 0x3ec4b0 | INT_EQUAL@0x3ec4ac |
| iVar12 | (unique, 0x46200, 4) | 0x3ec4e8 | INT_EQUAL@0x3ec4e4 |
| iVar12 | (register, 0x40c0, 4) | 0x3ec694 | INT_SEXT@0x3ec594, INT_SEXT@0x3ec594 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ec48c | INT_NOTEQUAL@0x3ec490 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ec4a4 | INT_NOTEQUAL@0x3ec4a8 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ec4c0 | INT_NOTEQUAL@0x3ec4c4 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ec4dc | INT_NOTEQUAL@0x3ec4e0 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ec4f8 | INT_NOTEQUAL@0x3ec4fc |
| cVar5 | (unique, 0x71f00, 1) | 0x3ec64c | INT_NOTEQUAL@0x3ec650 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ec65c | INT_NOTEQUAL@0x3ec660 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ec674 | INT_NOTEQUAL@0x3ec678 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ec6ac | INT_NOTEQUAL@0x3ec6b0 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ec6bc | INT_NOTEQUAL@0x3ec6c0 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ec6d4 | INT_NOTEQUAL@0x3ec6d8 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ec5ac | INT_NOTEQUAL@0x3ec5b0 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ec5bc | INT_NOTEQUAL@0x3ec5c0 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ec5d4 | INT_NOTEQUAL@0x3ec5d8 |
| uVar7 | (unique, 0x48f00, 4) | 0x3ec620 | INT_SUB@0x3ec620, CAST@0x3ec624, MULTIEQUAL@0x3ec688 |
| uVar7 | (register, 0x4040, 4) | 0x3ec688 | INT_ADD@0x3ec68c |

### SSA Def-Use Graph

Nodes: 119 | Edges: 337

## Decompiler AST

Nodes: 779 | Edges: 778

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ec45c | — |
| block_1 | BlockNode | B1 | 0x3ec484 | — |
| block_2 | BlockNode | B2 | 0x3ec48c | — |
| block_3 | BlockNode | B3 | 0x3ec48c | — |
| block_4 | BlockNode | B4 | 0x3ec494 | — |
| block_5 | BlockNode | B5 | 0x3ec498 | — |
| block_6 | BlockNode | B6 | 0x3ec4a0 | — |
| block_7 | BlockNode | B7 | 0x3ec4a4 | — |
| block_8 | BlockNode | B8 | 0x3ec4a4 | — |
| block_9 | BlockNode | B9 | 0x3ec4b0 | — |
| block_10 | BlockNode | B10 | 0x3ec4b8 | — |
| block_11 | BlockNode | B11 | 0x3ec4bc | — |
| block_12 | BlockNode | B12 | 0x3ec4c0 | — |
| block_13 | BlockNode | B13 | 0x3ec4c0 | — |
| block_14 | BlockNode | B14 | 0x3ec4d0 | — |
| block_15 | BlockNode | B15 | 0x3ec4d8 | — |
| block_16 | BlockNode | B16 | 0x3ec4dc | — |
| block_17 | BlockNode | B17 | 0x3ec4dc | — |
| block_18 | BlockNode | B18 | 0x3ec4e8 | — |
| block_19 | BlockNode | B19 | 0x3ec4f0 | — |
| block_20 | BlockNode | B20 | 0x3ec4f4 | — |
| block_21 | BlockNode | B21 | 0x3ec4f8 | — |
| block_22 | BlockNode | B22 | 0x3ec4f8 | — |
| block_23 | BlockNode | B23 | 0x3ec508 | — |
| block_24 | BlockNode | B24 | 0x3ec524 | — |
| block_25 | BlockNode | B25 | 0x3ec514 | — |
| block_26 | BlockNode | B26 | 0x3ec534 | — |
| block_27 | BlockNode | B27 | 0x3ec53c | — |
| block_28 | BlockNode | B28 | 0x3ec544 | — |
| block_29 | BlockNode | B29 | 0x3ec544 | — |
| block_30 | BlockNode | B30 | 0x3ec558 | — |
| block_31 | BlockNode | B31 | 0x3ec558 | — |
| block_32 | BlockNode | B32 | 0x3ec55c | — |
| block_33 | BlockNode | B33 | 0x3ec55c | — |
| block_34 | BlockNode | B34 | 0x3ec518 | — |
| block_35 | BlockNode | B35 | 0x3ec568 | — |
| block_36 | BlockNode | B36 | 0x3ec574 | — |
| block_37 | BlockNode | B37 | 0x3ec574 | — |
| block_38 | BlockNode | B38 | 0x3ec580 | — |
| block_39 | BlockNode | B39 | 0x3ec594 | — |
| block_40 | BlockNode | B40 | 0x3ec59c | — |
| block_41 | BlockNode | B41 | 0x3ec5e0 | — |
| block_42 | BlockNode | B42 | 0x3ec5ec | — |
| block_43 | BlockNode | B43 | 0x3ec5f8 | — |
| block_44 | BlockNode | B44 | 0x3ec5f8 | — |
| block_45 | BlockNode | B45 | 0x3ec604 | — |
| block_46 | BlockNode | B46 | 0x3ec648 | — |
| block_47 | BlockNode | B47 | 0x3ec64c | — |
| block_48 | BlockNode | B48 | 0x3ec64c | — |
| block_49 | BlockNode | B49 | 0x3ec654 | — |
| block_50 | BlockNode | B50 | 0x3ec65c | — |
| block_51 | BlockNode | B51 | 0x3ec65c | — |
| block_52 | BlockNode | B52 | 0x3ec664 | — |
| block_53 | BlockNode | B53 | 0x3ec66c | — |
| block_54 | BlockNode | B54 | 0x3ec670 | — |
| block_55 | BlockNode | B55 | 0x3ec674 | — |
| block_56 | BlockNode | B56 | 0x3ec674 | — |
| block_57 | BlockNode | B57 | 0x3ec67c | — |
| block_58 | BlockNode | B58 | 0x3ec67c | — |
| block_59 | BlockNode | B59 | 0x3ec614 | — |
| block_60 | BlockNode | B60 | 0x3ec620 | — |
| block_61 | BlockNode | B61 | 0x3ec628 | — |
| block_62 | BlockNode | B62 | 0x3ec688 | — |
| block_63 | BlockNode | B63 | 0x3ec694 | — |
| block_64 | BlockNode | B64 | 0x3ec6a8 | — |
| block_65 | BlockNode | B65 | 0x3ec6ac | — |
| block_66 | BlockNode | B66 | 0x3ec6ac | — |
| block_67 | BlockNode | B67 | 0x3ec6b4 | — |
| block_68 | BlockNode | B68 | 0x3ec6bc | — |
| block_69 | BlockNode | B69 | 0x3ec6bc | — |
| block_70 | BlockNode | B70 | 0x3ec6c4 | — |
| block_71 | BlockNode | B71 | 0x3ec6cc | — |
| block_72 | BlockNode | B72 | 0x3ec6d0 | — |
| block_73 | BlockNode | B73 | 0x3ec6d4 | — |
| block_74 | BlockNode | B74 | 0x3ec6d4 | — |
| block_75 | BlockNode | B75 | 0x3ec6dc | — |
| block_76 | BlockNode | B76 | 0x3ec5a8 | — |
| block_77 | BlockNode | B77 | 0x3ec5ac | — |
| block_78 | BlockNode | B78 | 0x3ec5ac | — |
| block_79 | BlockNode | B79 | 0x3ec5b4 | — |
| block_80 | BlockNode | B80 | 0x3ec5bc | — |
| block_81 | BlockNode | B81 | 0x3ec5bc | — |
| block_82 | BlockNode | B82 | 0x3ec5c4 | — |
| block_83 | BlockNode | B83 | 0x3ec5cc | — |
| block_84 | BlockNode | B84 | 0x3ec5d0 | — |
| block_85 | BlockNode | B85 | 0x3ec5d4 | — |
| block_86 | BlockNode | B86 | 0x3ec5d4 | — |
| block_87 | BlockNode | B87 | 0x3ec67c | — |
| stmt_0 | StmtNode | assignment | 0x3ec480 | 0 |
| expr_1 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ec480 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000127, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3ec484 | 2 |
| expr_5 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ec488 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ec48c | 4 |
| expr_9 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3ec48c | 5 |
| expr_11 | ExprNode | (unique, 0x100002b1, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x3ec48c | 6 |
| expr_13 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_14 | StmtNode | store | 0x3ec48c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | call | 0x3ec48c | 8 |
| expr_17 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ec48c | 9 |
| expr_19 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ec48c | 10 |
| expr_21 | ExprNode | (unique, 0x72200, 1) (unique, 0x100002b1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ec490 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3ec490 | 12 |
| expr_25 | ExprNode | None (ram, 0x3ec484, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ec494 | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3ec494 | 14 |
| expr_29 | ExprNode | None (ram, 0x3ec4d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ec498 | 15 |
| expr_31 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ec498 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000137, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3ec4a0 | 17 |
| expr_35 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ec4a4 | 18 |
| expr_37 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | call | 0x3ec4a4 | 19 |
| expr_39 | ExprNode | (unique, 0x100002b2, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x3ec4a4 | 20 |
| expr_41 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_42 | StmtNode | store | 0x3ec4a4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | call | 0x3ec4a4 | 22 |
| expr_45 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ec4a4 | 23 |
| expr_47 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ec4a4 | 24 |
| expr_49 | ExprNode | (unique, 0x72200, 1) (unique, 0x100002b2, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ec4a8 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x3ec4a8 | 26 |
| expr_53 | ExprNode | None (ram, 0x3ec4a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ec4ac | 27 |
| expr_55 | ExprNode | (unique, 0x100001ff, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3ec4b0 | 28 |
| expr_57 | ExprNode | None (ram, 0x3ec4d0, 1), (unique, 0x100001ff, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ec4b0 | 29 |
| expr_59 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_60 | StmtNode | call | 0x3ec4b8 | 30 |
| expr_61 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3ec4bc | 31 |
| expr_63 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ec4c0 | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | call | 0x3ec4c0 | 33 |
| expr_67 | ExprNode | (unique, 0x100002b3, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x3ec4c0 | 34 |
| expr_69 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_70 | StmtNode | store | 0x3ec4c0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | call | 0x3ec4c0 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ec4c0 | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ec4c0 | 38 |
| expr_77 | ExprNode | (unique, 0x72200, 1) (unique, 0x100002b3, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ec4c4 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x3ec4c4 | 40 |
| expr_81 | ExprNode | None (ram, 0x3ec4bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ec4d0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ec4d0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000147, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3ec4d8 | 43 |
| expr_87 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ec4dc | 44 |
| expr_89 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | call | 0x3ec4dc | 45 |
| expr_91 | ExprNode | (unique, 0x100002b4, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x3ec4dc | 46 |
| expr_93 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_94 | StmtNode | store | 0x3ec4dc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | call | 0x3ec4dc | 48 |
| expr_97 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ec4dc | 49 |
| expr_99 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ec4dc | 50 |
| expr_101 | ExprNode | (unique, 0x72200, 1) (unique, 0x100002b4, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ec4e0 | 51 |
| expr_103 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x3ec4e0 | 52 |
| expr_105 | ExprNode | None (ram, 0x3ec4d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ec4e4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000200, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x3ec4e8 | 54 |
| expr_109 | ExprNode | None (ram, 0x3ec508, 1), (unique, 0x10000200, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ec4e8 | 55 |
| expr_111 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_112 | StmtNode | call | 0x3ec4f0 | 56 |
| expr_113 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3ec4f4 | 57 |
| expr_115 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ec4f8 | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | call | 0x3ec4f8 | 59 |
| expr_119 | ExprNode | (unique, 0x100002b5, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x3ec4f8 | 60 |
| expr_121 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_122 | StmtNode | store | 0x3ec4f8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | call | 0x3ec4f8 | 62 |
| expr_125 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ec4f8 | 63 |
| expr_127 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ec4f8 | 64 |
| expr_129 | ExprNode | (unique, 0x72200, 1) (unique, 0x100002b5, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ec4fc | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x3ec4fc | 66 |
| expr_133 | ExprNode | None (ram, 0x3ec4f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | load | 0x3ec508 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ec508 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ec50c | 69 |
| expr_139 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ec50c | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ec510 | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (unique, 0x100002b6, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x3ec510 | 72 |
| expr_145 | ExprNode | None (ram, 0x3ec524, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ec510 | 73 |
| expr_147 | ExprNode | (unique, 0x100002b6, 4) (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x3ec514 | 74 |
| expr_149 | ExprNode | None (ram, 0x3ec534, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | load | 0x3ec518 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000015f, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ec518 | 76 |
| expr_153 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ec51c | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x3ec520 | 78 |
| expr_157 | ExprNode | None (ram, 0x3ec568, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ec524 | 79 |
| expr_159 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ec528 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x3ec52c | 81 |
| expr_163 | ExprNode | None (ram, 0x3ec580, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x3ec534 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000167, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ec534 | 83 |
| expr_167 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ec538 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ec53c | 85 |
| expr_171 | ExprNode | (unique, 0x79a00, 4) (register, 0x4058, 4), (register, 0x4050, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ec53c | 86 |
| expr_173 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ec53c | 87 |
| expr_175 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ec53c | 88 |
| expr_177 | ExprNode | (register, 0x4058, 4) (unique, 0x7a800, 4), (unique, 0x3b200, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ec540 | 89 |
| expr_179 | ExprNode | (register, 0x107, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x3ec544 | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ec544 | 91 |
| expr_183 | ExprNode | (unique, 0x34700, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ec544 | 92 |
| expr_185 | ExprNode | (unique, 0x34700, 4) (unique, 0x79a00, 4), (unique, 0x34700, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ec548 | 93 |
| expr_187 | ExprNode | (unique, 0x8100, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ec548 | 94 |
| expr_189 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (unique, 0x8100, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ec548 | 95 |
| expr_191 | ExprNode | (register, 0x4060, 8) (unique, 0x23d00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ec54c | 96 |
| expr_193 | ExprNode | (unique, 0x67500, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ec54c | 97 |
| expr_195 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000050, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ec54c | 98 |
| expr_197 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ec54c | 99 |
| expr_199 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ec54c | 100 |
| expr_201 | ExprNode | (register, 0x4068, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ec54c | 101 |
| expr_203 | ExprNode | (unique, 0x10000050, 4) (unique, 0x23d00, 4), (const, 0x1f, 8) | — | — |
| stmt_204 | StmtNode | load | 0x3ec550 | 102 |
| expr_205 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ec550 | 103 |
| expr_207 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ec550 | 104 |
| expr_209 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (register, 0x4068, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ec550 | 105 |
| expr_211 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ec550 | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002c2, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ec554 | 107 |
| expr_215 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x3ec558 | 108 |
| expr_217 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ec558 | 109 |
| expr_219 | ExprNode | (unique, 0x3c500, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ec558 | 110 |
| expr_221 | ExprNode | (register, 0x4050, 8) (unique, 0x3c500, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ec558 | 111 |
| expr_223 | ExprNode | (unique, 0x3c500, 4) (register, 0x4050, 4), (unique, 0x3c500, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x3ec55c | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (unique, 0x10000116, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ec55c | 113 |
| expr_227 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002a1, 4), (unique, 0x100002a5, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ec55c | 114 |
| expr_229 | ExprNode | (unique, 0x10000116, 1) (register, 0x105, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ec55c | 115 |
| expr_231 | ExprNode | (unique, 0x100002a1, 4) (register, 0x4058, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ec55c | 116 |
| expr_233 | ExprNode | (unique, 0x100002a5, 4) (unique, 0x23d00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ec564 | 117 |
| expr_235 | ExprNode | (unique, 0x2800, 1) (unique, 0x100002ca, 4), (unique, 0x100002ce, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x3ec564 | 118 |
| expr_237 | ExprNode | None (ram, 0x3ec53c, 1), (unique, 0x2800, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ec564 | 119 |
| expr_239 | ExprNode | (unique, 0x100002ca, 4) (unique, 0x3c500, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ec564 | 120 |
| expr_241 | ExprNode | (unique, 0x100002ce, 4) (unique, 0x3b200, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ec568 | 121 |
| expr_243 | ExprNode | (unique, 0x67500, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ec568 | 122 |
| expr_245 | ExprNode | (unique, 0x67600, 8) (register, 0x4050, 8), (const, 0x1f, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ec568 | 123 |
| expr_247 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ec568 | 124 |
| expr_249 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ec568 | 125 |
| expr_251 | ExprNode | (register, 0x4058, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ec568 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ec568 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_256 | StmtNode | load | 0x3ec56c | 128 |
| expr_257 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ec56c | 129 |
| expr_259 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ec56c | 130 |
| expr_261 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (register, 0x4058, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ec56c | 131 |
| expr_263 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ec56c | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002da, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ec570 | 133 |
| expr_267 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x3ec574 | 134 |
| expr_269 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ec574 | 135 |
| expr_271 | ExprNode | (unique, 0x34700, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ec574 | 136 |
| expr_273 | ExprNode | (register, 0x40c0, 8) (unique, 0x34700, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ec574 | 137 |
| expr_275 | ExprNode | (unique, 0x34700, 4) (register, 0x4050, 4), (unique, 0x34700, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ec574 | 138 |
| expr_277 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ec578 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x34700, 4), (unique, 0x48f00, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x3ec57c | 140 |
| expr_281 | ExprNode | None (ram, 0x3ec59c, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | load | 0x3ec580 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ec580 | 142 |
| expr_285 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ec580 | 143 |
| expr_287 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ec584 | 144 |
| expr_289 | ExprNode | (unique, 0x67500, 8) (register, 0x40c0, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ec584 | 145 |
| expr_291 | ExprNode | (unique, 0x67600, 8) (register, 0x40c0, 8), (const, 0x1f, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ec584 | 146 |
| expr_293 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ec584 | 147 |
| expr_295 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ec584 | 148 |
| expr_297 | ExprNode | (register, 0x4050, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_298 | StmtNode | load | 0x3ec588 | 149 |
| expr_299 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ec588 | 150 |
| expr_301 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ec588 | 151 |
| expr_303 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100002e2, 8), (register, 0x4050, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ec588 | 152 |
| expr_305 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ec588 | 153 |
| expr_307 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002ea, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ec58c | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x3ec590 | 155 |
| expr_311 | ExprNode | None (ram, 0x3ec59c, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ec594 | 156 |
| expr_313 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ec594 | 157 |
| expr_315 | ExprNode | (register, 0x40c8, 8) (register, 0x40c0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ec594 | 158 |
| expr_317 | ExprNode | (register, 0x40c8, 8) (register, 0x40c0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x3ec598 | 159 |
| expr_319 | ExprNode | None (ram, 0x3ec694, 1) | — | — |
| stmt_320 | StmtNode | load | 0x3ec59c | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ec59c | 161 |
| expr_323 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (register... | — | — |
| stmt_324 | StmtNode | assignment | 0x3ec59c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ec5a0 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x3ec5a4 | 164 |
| expr_329 | ExprNode | None (ram, 0x3ec5e0, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ec5ac | 165 |
| expr_331 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_332 | StmtNode | call | 0x3ec5ac | 166 |
| expr_333 | ExprNode | (unique, 0x10000304, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x3ec5ac | 167 |
| expr_335 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_336 | StmtNode | store | 0x3ec5ac | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | call | 0x3ec5ac | 169 |
| expr_339 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ec5ac | 170 |
| expr_341 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ec5ac | 171 |
| expr_343 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000304, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ec5b0 | 172 |
| expr_345 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | branch | 0x3ec5b0 | 173 |
| expr_347 | ExprNode | None (ram, 0x3ec5a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_348 | StmtNode | load | 0x3ec5b4 | 174 |
| expr_349 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ec5b8 | 175 |
| expr_351 | ExprNode | (unique, 0x78c00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3ec5bc | 176 |
| expr_353 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_354 | StmtNode | call | 0x3ec5bc | 177 |
| expr_355 | ExprNode | (unique, 0x10000305, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x3ec5bc | 178 |
| expr_357 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_358 | StmtNode | store | 0x3ec5bc | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4) | — | — |
| stmt_360 | StmtNode | call | 0x3ec5bc | 180 |
| expr_361 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ec5bc | 181 |
| expr_363 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ec5bc | 182 |
| expr_365 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000305, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ec5c0 | 183 |
| expr_367 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x3ec5c0 | 184 |
| expr_369 | ExprNode | None (ram, 0x3ec5b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ec5c4 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x3ec5c8 | 186 |
| expr_373 | ExprNode | None (ram, 0x3ec67c, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ec5cc | 187 |
| expr_375 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ec5cc | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017f, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ec5d4 | 189 |
| expr_379 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_380 | StmtNode | call | 0x3ec5d4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000306, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x3ec5d4 | 191 |
| expr_383 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_384 | StmtNode | store | 0x3ec5d4 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | call | 0x3ec5d4 | 193 |
| expr_387 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3ec5d4 | 194 |
| expr_389 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3ec5d4 | 195 |
| expr_391 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000306, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x3ec5d8 | 196 |
| expr_393 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x3ec5d8 | 197 |
| expr_395 | ExprNode | None (ram, 0x3ec5d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_396 | StmtNode | load | 0x3ec5e0 | 198 |
| expr_397 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3ec5e0 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3ec5e4 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x3ec5e8 | 201 |
| expr_403 | ExprNode | None (ram, 0x3ec620, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ec5ec | 202 |
| expr_405 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ec5f0 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x3ec5f8 | 204 |
| expr_409 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x3ec5f8 | 205 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ec480 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 1 | 0x3ec480 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000127, 8), (const, 0x4, 8) | inferred |
| 2 | 0x3ec484 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 3 | 0x3ec488 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 4 | 0x3ec48c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x3ec48c | (unique, 0x100002b1, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002b1, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 6 | 0x3ec48c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 7 | 0x3ec48c | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 8 | 0x3ec48c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 9 | 0x3ec48c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 10 | 0x3ec48c | (unique, 0x72200, 1) = cast((unique, 0x100002b1, 1)) | (unique, 0x72200, 1) | (unique, 0x100002b1, 1) | inferred |
| 11 | 0x3ec490 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 12 | 0x3ec490 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec484, 1) |  | (ram, 0x3ec484, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x3ec494 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3ec494 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec4d0, 1) |  | (ram, 0x3ec4d0, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x3ec498 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 16 | 0x3ec498 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000137, 8), (const, 0x8, 8) | inferred |
| 17 | 0x3ec4a0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 18 | 0x3ec4a4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x3ec4a4 | (unique, 0x100002b2, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002b2, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 20 | 0x3ec4a4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 21 | 0x3ec4a4 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 22 | 0x3ec4a4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 23 | 0x3ec4a4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 24 | 0x3ec4a4 | (unique, 0x72200, 1) = cast((unique, 0x100002b2, 1)) | (unique, 0x72200, 1) | (unique, 0x100002b2, 1) | inferred |
| 25 | 0x3ec4a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 26 | 0x3ec4a8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec4a0, 1) |  | (ram, 0x3ec4a0, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x3ec4ac | (unique, 0x100001ff, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100001ff, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 28 | 0x3ec4b0 | if ((unique, 0x100001ff, 1)) goto (ram, 0x3ec4d0, 1) |  | (ram, 0x3ec4d0, 1), (unique, 0x100001ff, 1) | inferred |
| 29 | 0x3ec4b0 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 30 | 0x3ec4b8 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 31 | 0x3ec4bc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 32 | 0x3ec4c0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x3ec4c0 | (unique, 0x100002b3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002b3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 34 | 0x3ec4c0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 35 | 0x3ec4c0 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 36 | 0x3ec4c0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 37 | 0x3ec4c0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 38 | 0x3ec4c0 | (unique, 0x72200, 1) = cast((unique, 0x100002b3, 1)) | (unique, 0x72200, 1) | (unique, 0x100002b3, 1) | inferred |
| 39 | 0x3ec4c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 40 | 0x3ec4c4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec4bc, 1) |  | (ram, 0x3ec4bc, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x3ec4d0 | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 42 | 0x3ec4d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000147, 8), (const, 0x10, 8) | inferred |
| 43 | 0x3ec4d8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 44 | 0x3ec4dc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x3ec4dc | (unique, 0x100002b4, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002b4, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 46 | 0x3ec4dc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 47 | 0x3ec4dc | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 48 | 0x3ec4dc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 49 | 0x3ec4dc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 50 | 0x3ec4dc | (unique, 0x72200, 1) = cast((unique, 0x100002b4, 1)) | (unique, 0x72200, 1) | (unique, 0x100002b4, 1) | inferred |
| 51 | 0x3ec4e0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 52 | 0x3ec4e0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec4d8, 1) |  | (ram, 0x3ec4d8, 1), (unique, 0x31300, 1) | inferred |
| 53 | 0x3ec4e4 | (unique, 0x10000200, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000200, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 54 | 0x3ec4e8 | if ((unique, 0x10000200, 1)) goto (ram, 0x3ec508, 1) |  | (ram, 0x3ec508, 1), (unique, 0x10000200, 1) | inferred |
| 55 | 0x3ec4e8 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 56 | 0x3ec4f0 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 57 | 0x3ec4f4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 58 | 0x3ec4f8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 59 | 0x3ec4f8 | (unique, 0x100002b5, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002b5, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 60 | 0x3ec4f8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 61 | 0x3ec4f8 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 62 | 0x3ec4f8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 63 | 0x3ec4f8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 64 | 0x3ec4f8 | (unique, 0x72200, 1) = cast((unique, 0x100002b5, 1)) | (unique, 0x72200, 1) | (unique, 0x100002b5, 1) | inferred |
| 65 | 0x3ec4fc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 66 | 0x3ec4fc | if ((unique, 0x31300, 1)) goto (ram, 0x3ec4f4, 1) |  | (ram, 0x3ec4f4, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x3ec508 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x3ec508 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 69 | 0x3ec50c | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 70 | 0x3ec50c | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 71 | 0x3ec510 | (unique, 0x2400, 1) = int_sless((unique, 0x100002b6, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x100002b6, 4), (const, 0x1, 4) | inferred |
| 72 | 0x3ec510 | if ((unique, 0x2400, 1)) goto (ram, 0x3ec524, 1) |  | (ram, 0x3ec524, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x3ec510 | (unique, 0x100002b6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002b6, 4) | (unique, 0x48f00, 4) | inferred |
| 74 | 0x3ec514 | if ((register, 0x108, 1)) goto (ram, 0x3ec534, 1) |  | (ram, 0x3ec534, 1), (register, 0x108, 1) | inferred |
| 75 | 0x3ec518 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000015f, 8) | exact |
| 76 | 0x3ec518 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x3ec51c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x3ec520 | branch((ram, 0x3ec568, 1)) |  | (ram, 0x3ec568, 1) | inferred |
| 79 | 0x3ec524 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x3ec528 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 81 | 0x3ec52c | if ((register, 0x108, 1)) goto (ram, 0x3ec580, 1) |  | (ram, 0x3ec580, 1), (register, 0x108, 1) | inferred |
| 82 | 0x3ec534 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000167, 8) | exact |
| 83 | 0x3ec534 | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x3ec538 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 85 | 0x3ec53c | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (register, 0x4050, 4) | exact |
| 86 | 0x3ec53c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 87 | 0x3ec53c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 88 | 0x3ec53c | (register, 0x4058, 4) = phi((unique, 0x7a800, 4), (unique, 0x3b200, 4)) | (register, 0x4058, 4) | (unique, 0x7a800, 4), (unique, 0x3b200, 4) | inferred |
| 89 | 0x3ec540 | (register, 0x107, 1) = int_sless((unique, 0x79a00, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 90 | 0x3ec544 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 91 | 0x3ec544 | (unique, 0x34700, 4) = (unique, 0x79a00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | exact |
| 92 | 0x3ec544 | (unique, 0x34700, 4) = phi((unique, 0x79a00, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x79a00, 4), (unique, 0x34700, 4) | inferred |
| 93 | 0x3ec548 | (unique, 0x8100, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x8100, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 94 | 0x3ec548 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (unique, 0x8100, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (unique, 0x8100, 4) | exact |
| 95 | 0x3ec548 | (register, 0x4060, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4060, 8) | (unique, 0x23d00, 4) | inferred |
| 96 | 0x3ec54c | (unique, 0x67500, 8) = int_left((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 97 | 0x3ec54c | (unique, 0x67600, 8) = int_zext((unique, 0x10000050, 4)) | (unique, 0x67600, 8) | (unique, 0x10000050, 4) | inferred |
| 98 | 0x3ec54c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 99 | 0x3ec54c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 100 | 0x3ec54c | (register, 0x4068, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4068, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 101 | 0x3ec54c | (unique, 0x10000050, 4) = int_right((unique, 0x23d00, 4), (const, 0x1f, 8)) | (unique, 0x10000050, 4) | (unique, 0x23d00, 4), (const, 0x1f, 8) | inferred |
| 102 | 0x3ec550 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 103 | 0x3ec550 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 104 | 0x3ec550 | (unique, 0x100002c2, 8) = (unique, 0x100002ba, 8) + (register, 0x4068, 8) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (register, 0x4068, 8) | exact |
| 105 | 0x3ec550 | (unique, 0x100002ba, 8) = cast((unique, 0x1000021c, 8)) | (unique, 0x100002ba, 8) | (unique, 0x1000021c, 8) | inferred |
| 106 | 0x3ec550 | (unique, 0xe300, 8) = cast((unique, 0x100002c2, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c2, 8) | inferred |
| 107 | 0x3ec554 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 108 | 0x3ec558 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 109 | 0x3ec558 | (unique, 0x3c500, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 110 | 0x3ec558 | (register, 0x4050, 8) = int_zext((unique, 0x3c500, 4)) | (register, 0x4050, 8) | (unique, 0x3c500, 4) | inferred |
| 111 | 0x3ec558 | (unique, 0x3c500, 4) = phi((register, 0x4050, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4050, 4), (unique, 0x3c500, 4) | inferred |
| 112 | 0x3ec55c | if ((unique, 0x10000116, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000116, 1) | inferred |
| 113 | 0x3ec55c | (unique, 0x3b200, 4) = phi((unique, 0x100002a1, 4), (unique, 0x100002a5, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002a1, 4), (unique, 0x100002a5, 4) | inferred |
| 114 | 0x3ec55c | (unique, 0x10000116, 1) = bool_negate((register, 0x105, 1)) | (unique, 0x10000116, 1) | (register, 0x105, 1) | inferred |
| 115 | 0x3ec55c | (unique, 0x100002a1, 4) = copy((register, 0x4058, 4)) | (unique, 0x100002a1, 4) | (register, 0x4058, 4) | inferred |
| 116 | 0x3ec55c | (unique, 0x100002a5, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100002a5, 4) | (unique, 0x23d00, 4) | inferred |
| 117 | 0x3ec564 | (unique, 0x2800, 1) = int_sless((unique, 0x100002ca, 4), (unique, 0x100002ce, 4)) | (unique, 0x2800, 1) | (unique, 0x100002ca, 4), (unique, 0x100002ce, 4) | inferred |
| 118 | 0x3ec564 | if ((unique, 0x2800, 1)) goto (ram, 0x3ec53c, 1) |  | (ram, 0x3ec53c, 1), (unique, 0x2800, 1) | inferred |
| 119 | 0x3ec564 | (unique, 0x100002ca, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x100002ca, 4) | (unique, 0x3c500, 4) | inferred |
| 120 | 0x3ec564 | (unique, 0x100002ce, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100002ce, 4) | (unique, 0x3b200, 4) | inferred |
| 121 | 0x3ec568 | (unique, 0x67500, 8) = int_left((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 122 | 0x3ec568 | (unique, 0x67600, 8) = int_right((register, 0x4050, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4050, 8), (const, 0x1f, 8) | inferred |
| 123 | 0x3ec568 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 124 | 0x3ec568 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 125 | 0x3ec568 | (register, 0x4058, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4058, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 126 | 0x3ec568 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 127 | 0x3ec568 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 128 | 0x3ec56c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 129 | 0x3ec56c | (unique, 0x1000022c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 130 | 0x3ec56c | (unique, 0x100002da, 8) = (unique, 0x100002d2, 8) + (register, 0x4058, 8) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (register, 0x4058, 8) | exact |
| 131 | 0x3ec56c | (unique, 0x100002d2, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0x100002d2, 8) | (unique, 0x1000022c, 8) | inferred |
| 132 | 0x3ec56c | (unique, 0xe300, 8) = cast((unique, 0x100002da, 8)) | (unique, 0xe300, 8) | (unique, 0x100002da, 8) | inferred |
| 133 | 0x3ec570 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 134 | 0x3ec574 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 135 | 0x3ec574 | (unique, 0x34700, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 136 | 0x3ec574 | (register, 0x40c0, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x40c0, 8) | (unique, 0x34700, 4) | inferred |
| 137 | 0x3ec574 | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 138 | 0x3ec574 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 139 | 0x3ec578 | (register, 0x108, 1) = int_notequal((unique, 0x34700, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x34700, 4), (unique, 0x48f00, 4) | inferred |
| 140 | 0x3ec57c | if ((register, 0x108, 1)) goto (ram, 0x3ec59c, 1) |  | (ram, 0x3ec59c, 1), (register, 0x108, 1) | inferred |
| 141 | 0x3ec580 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 142 | 0x3ec580 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 143 | 0x3ec580 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x3ec584 | (unique, 0x67500, 8) = int_left((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 145 | 0x3ec584 | (unique, 0x67600, 8) = int_right((register, 0x40c0, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x40c0, 8), (const, 0x1f, 8) | inferred |
| 146 | 0x3ec584 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 147 | 0x3ec584 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 148 | 0x3ec584 | (register, 0x4050, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4050, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 149 | 0x3ec588 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 150 | 0x3ec588 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3ec588 | (unique, 0x100002ea, 8) = (unique, 0x100002e2, 8) + (register, 0x4050, 8) | (unique, 0x100002ea, 8) | (unique, 0x100002e2, 8), (register, 0x4050, 8) | exact |
| 152 | 0x3ec588 | (unique, 0x100002e2, 8) = cast((unique, 0x1000023c, 8)) | (unique, 0x100002e2, 8) | (unique, 0x1000023c, 8) | inferred |
| 153 | 0x3ec588 | (unique, 0xe300, 8) = cast((unique, 0x100002ea, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ea, 8) | inferred |
| 154 | 0x3ec58c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 155 | 0x3ec590 | if ((register, 0x108, 1)) goto (ram, 0x3ec59c, 1) |  | (ram, 0x3ec59c, 1), (register, 0x108, 1) | inferred |
| 156 | 0x3ec594 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 157 | 0x3ec594 | (register, 0x40c8, 8) = int_sext((register, 0x40c0, 4)) | (register, 0x40c8, 8) | (register, 0x40c0, 4) | inferred |
| 158 | 0x3ec594 | (register, 0x40c8, 8) = int_sext((register, 0x40c0, 4)) | (register, 0x40c8, 8) | (register, 0x40c0, 4) | inferred |
| 159 | 0x3ec598 | branch((ram, 0x3ec694, 1)) |  | (ram, 0x3ec694, 1) | inferred |
| 160 | 0x3ec59c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x3ec59c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 162 | 0x3ec59c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 163 | 0x3ec5a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 164 | 0x3ec5a4 | if ((register, 0x108, 1)) goto (ram, 0x3ec5e0, 1) |  | (ram, 0x3ec5e0, 1), (register, 0x108, 1) | inferred |
| 165 | 0x3ec5ac | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 166 | 0x3ec5ac | (unique, 0x10000304, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000304, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 167 | 0x3ec5ac | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 168 | 0x3ec5ac | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 169 | 0x3ec5ac | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 170 | 0x3ec5ac | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 171 | 0x3ec5ac | (unique, 0x72200, 1) = cast((unique, 0x10000304, 1)) | (unique, 0x72200, 1) | (unique, 0x10000304, 1) | inferred |
| 172 | 0x3ec5b0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 173 | 0x3ec5b0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec5a8, 1) |  | (ram, 0x3ec5a8, 1), (unique, 0x31300, 1) | inferred |
| 174 | 0x3ec5b4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 175 | 0x3ec5b8 | (unique, 0x78c00, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 176 | 0x3ec5bc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 177 | 0x3ec5bc | (unique, 0x10000305, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000305, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 178 | 0x3ec5bc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 179 | 0x3ec5bc | *((unique, 0x23700, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4) | exact |
| 180 | 0x3ec5bc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 181 | 0x3ec5bc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 182 | 0x3ec5bc | (unique, 0x72200, 1) = cast((unique, 0x10000305, 1)) | (unique, 0x72200, 1) | (unique, 0x10000305, 1) | inferred |
| 183 | 0x3ec5c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 184 | 0x3ec5c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec5b4, 1) |  | (ram, 0x3ec5b4, 1), (unique, 0x31300, 1) | inferred |
| 185 | 0x3ec5c4 | (register, 0x108, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 186 | 0x3ec5c8 | if ((register, 0x108, 1)) goto (ram, 0x3ec67c, 1) |  | (ram, 0x3ec67c, 1), (register, 0x108, 1) | inferred |
| 187 | 0x3ec5cc | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 188 | 0x3ec5cc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017f, 8), (const, 0x8, 8) | inferred |
| 189 | 0x3ec5d4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 190 | 0x3ec5d4 | (unique, 0x10000306, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000306, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 191 | 0x3ec5d4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 192 | 0x3ec5d4 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 193 | 0x3ec5d4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 194 | 0x3ec5d4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 195 | 0x3ec5d4 | (unique, 0x72200, 1) = cast((unique, 0x10000306, 1)) | (unique, 0x72200, 1) | (unique, 0x10000306, 1) | inferred |
| 196 | 0x3ec5d8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 197 | 0x3ec5d8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec5d0, 1) |  | (ram, 0x3ec5d0, 1), (unique, 0x31300, 1) | inferred |
| 198 | 0x3ec5e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x3ec5e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 200 | 0x3ec5e4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 201 | 0x3ec5e8 | if ((register, 0x108, 1)) goto (ram, 0x3ec620, 1) |  | (ram, 0x3ec620, 1), (register, 0x108, 1) | inferred |
| 202 | 0x3ec5ec | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 203 | 0x3ec5f0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 204 | 0x3ec5f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 205 | 0x3ec5f8 | (register, 0x40c8, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40c8, 8) | (unique, 0x3b200, 4) | inferred |
| 206 | 0x3ec5f8 | (unique, 0x3b200, 4) = phi((unique, 0x100002a9, 4), (unique, 0x100002ad, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002a9, 4), (unique, 0x100002ad, 4) | inferred |
| 207 | 0x3ec5f8 | (register, 0x4050, 4) = copy((const, 0x4, 4)) | (register, 0x4050, 4) | (const, 0x4, 4) | inferred |
| 208 | 0x3ec5f8 | (unique, 0x100002a9, 4) = copy((register, 0x4050, 4)) | (unique, 0x100002a9, 4) | (register, 0x4050, 4) | inferred |
| 209 | 0x3ec5f8 | (unique, 0x100002ad, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x100002ad, 4) | (unique, 0x4fd00, 4) | inferred |
| 210 | 0x3ec600 | (unique, 0x2400, 1) = int_sless((unique, 0x100002f2, 4), (unique, 0x100002f6, 4)) | (unique, 0x2400, 1) | (unique, 0x100002f2, 4), (unique, 0x100002f6, 4) | inferred |
| 211 | 0x3ec600 | if ((unique, 0x2400, 1)) goto (ram, 0x3ec648, 1) |  | (ram, 0x3ec648, 1), (unique, 0x2400, 1) | inferred |
| 212 | 0x3ec600 | (unique, 0x100002f2, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100002f2, 4) | (unique, 0x3b200, 4) | inferred |
| 213 | 0x3ec600 | (unique, 0x100002f6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002f6, 4) | (unique, 0x48f00, 4) | inferred |
| 214 | 0x3ec604 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000197, 8) | exact |
| 215 | 0x3ec604 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x3ec608 | (unique, 0x67500, 8) = int_left((register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 217 | 0x3ec608 | (unique, 0x67600, 8) = int_zext((unique, 0x10000094, 4)) | (unique, 0x67600, 8) | (unique, 0x10000094, 4) | inferred |
| 218 | 0x3ec608 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 219 | 0x3ec608 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 220 | 0x3ec608 | (register, 0x4008, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4008, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 221 | 0x3ec608 | (unique, 0x10000094, 4) = int_right((unique, 0x3b200, 4), (const, 0x1f, 8)) | (unique, 0x10000094, 4) | (unique, 0x3b200, 4), (const, 0x1f, 8) | inferred |
| 222 | 0x3ec60c | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 223 | 0x3ec610 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x3ec610 | if ((unique, 0x31600, 1)) goto (ram, 0x3ec648, 1) |  | (ram, 0x3ec648, 1), (unique, 0x31600, 1) | inferred |
| 225 | 0x3ec614 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x3ec614 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 227 | 0x3ec618 | *((unique, 0x100001a7, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (register, 0x4000, 8) | exact |
| 228 | 0x3ec618 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x3ec61c | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 230 | 0x3ec61c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 231 | 0x3ec620 | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (register, 0x40c0, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (register, 0x40c0, 4) | exact |
| 232 | 0x3ec620 | (register, 0x108, 1) = int_notequal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 233 | 0x3ec620 | (register, 0x4048, 8) = int_zext((unique, 0x7b600, 4)) | (register, 0x4048, 8) | (unique, 0x7b600, 4) | inferred |
| 234 | 0x3ec620 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 235 | 0x3ec620 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 236 | 0x3ec624 | (unique, 0x2900, 1) = int_slessequal((register, 0x40c0, 4), (unique, 0x100002fd, 4)) | (unique, 0x2900, 1) | (register, 0x40c0, 4), (unique, 0x100002fd, 4) | inferred |
| 237 | 0x3ec624 | if ((unique, 0x10000201, 1)) goto (ram, 0x3ec684, 1) |  | (ram, 0x3ec684, 1), (unique, 0x10000201, 1) | inferred |
| 238 | 0x3ec624 | (unique, 0x10000201, 1) = bool_and((register, 0x108, 1), (unique, 0x2900, 1)) | (unique, 0x10000201, 1) | (register, 0x108, 1), (unique, 0x2900, 1) | inferred |
| 239 | 0x3ec624 | (unique, 0x100002fd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002fd, 4) | (unique, 0x48f00, 4) | inferred |
| 240 | 0x3ec628 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 241 | 0x3ec628 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x3ec62c | (unique, 0x67500, 8) = int_left((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 243 | 0x3ec62c | (unique, 0x67600, 8) = int_zext((unique, 0x100000a8, 4)) | (unique, 0x67600, 8) | (unique, 0x100000a8, 4) | inferred |
| 244 | 0x3ec62c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 245 | 0x3ec62c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 246 | 0x3ec62c | (register, 0x4010, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4010, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 247 | 0x3ec62c | (unique, 0x100000a8, 4) = int_right((unique, 0x7b600, 4), (const, 0x1f, 8)) | (unique, 0x100000a8, 4) | (unique, 0x7b600, 4), (const, 0x1f, 8) | inferred |
| 248 | 0x3ec634 | (unique, 0xb700, 8) = int_sext((register, 0x40c0, 4)) | (unique, 0xb700, 8) | (register, 0x40c0, 4) | inferred |
| 249 | 0x3ec634 | (unique, 0x22800, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x10, 8) | inferred |
| 250 | 0x3ec638 | (unique, 0x23700, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 251 | 0x3ec63c | (ram, 0x328e30, 8)((unique, 0x23700, 8), (unique, 0x22800, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x23700, 8), (unique, 0x22800, 8), (re... | inferred |
| 252 | 0x3ec640 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x3ec640 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 254 | 0x3ec644 | branch((ram, 0x3ec688, 1)) |  | (ram, 0x3ec688, 1) | inferred |
| 255 | 0x3ec64c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 256 | 0x3ec64c | (unique, 0x100002fa, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002fa, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 257 | 0x3ec64c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 258 | 0x3ec64c | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 259 | 0x3ec64c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 260 | 0x3ec64c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 261 | 0x3ec64c | (unique, 0x72200, 1) = cast((unique, 0x100002fa, 1)) | (unique, 0x72200, 1) | (unique, 0x100002fa, 1) | inferred |
| 262 | 0x3ec650 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 263 | 0x3ec650 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec648, 1) |  | (ram, 0x3ec648, 1), (unique, 0x31300, 1) | inferred |
| 264 | 0x3ec654 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 265 | 0x3ec658 | (unique, 0x78c00, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 266 | 0x3ec65c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 267 | 0x3ec65c | (unique, 0x100002fb, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002fb, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 268 | 0x3ec65c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 269 | 0x3ec65c | *((unique, 0x23700, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4) | exact |
| 270 | 0x3ec65c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 271 | 0x3ec65c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 272 | 0x3ec65c | (unique, 0x72200, 1) = cast((unique, 0x100002fb, 1)) | (unique, 0x72200, 1) | (unique, 0x100002fb, 1) | inferred |
| 273 | 0x3ec660 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 274 | 0x3ec660 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec654, 1) |  | (ram, 0x3ec654, 1), (unique, 0x31300, 1) | inferred |
| 275 | 0x3ec664 | (register, 0x108, 1) = int_notequal((unique, 0x46200, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 276 | 0x3ec668 | if ((register, 0x108, 1)) goto (ram, 0x3ec67c, 1) |  | (ram, 0x3ec67c, 1), (register, 0x108, 1) | inferred |
| 277 | 0x3ec66c | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 278 | 0x3ec66c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c7, 8), (const, 0x8, 8) | inferred |
| 279 | 0x3ec674 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 280 | 0x3ec674 | (unique, 0x100002fc, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002fc, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 281 | 0x3ec674 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 282 | 0x3ec674 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 283 | 0x3ec674 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 284 | 0x3ec674 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 285 | 0x3ec674 | (unique, 0x72200, 1) = cast((unique, 0x100002fc, 1)) | (unique, 0x72200, 1) | (unique, 0x100002fc, 1) | inferred |
| 286 | 0x3ec678 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 287 | 0x3ec678 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec670, 1) |  | (ram, 0x3ec670, 1), (unique, 0x31300, 1) | inferred |
| 288 | 0x3ec688 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001d7, 8) | exact |
| 289 | 0x3ec688 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 290 | 0x3ec688 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x3ec68c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 292 | 0x3ec690 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 293 | 0x3ec690 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 294 | 0x3ec694 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 295 | 0x3ec694 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 296 | 0x3ec698 | *((unique, 0x10000274, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000274, 8), (register, 0x4008, 4) | exact |
| 297 | 0x3ec698 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x10, 8) | inferred |
| 298 | 0x3ec698 | (unique, 0x10000274, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 299 | 0x3ec69c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001e7, 8) | exact |
| 300 | 0x3ec69c | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x3ec6a4 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 302 | 0x3ec6a4 | (unique, 0x10000284, 8) = ptradd((register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x10, 8)) | (unique, 0x10000284, 8) | (register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x10, 8) | inferred |
| 303 | 0x3ec6a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000284, 8), (const, 0x8, 8) | inferred |
| 304 | 0x3ec6ac | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 305 | 0x3ec6ac | (unique, 0x10000301, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000301, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 306 | 0x3ec6ac | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 307 | 0x3ec6ac | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 308 | 0x3ec6ac | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 309 | 0x3ec6ac | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 310 | 0x3ec6ac | (unique, 0x72200, 1) = cast((unique, 0x10000301, 1)) | (unique, 0x72200, 1) | (unique, 0x10000301, 1) | inferred |
| 311 | 0x3ec6b0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 312 | 0x3ec6b0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec6a8, 1) |  | (ram, 0x3ec6a8, 1), (unique, 0x31300, 1) | inferred |
| 313 | 0x3ec6b4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 314 | 0x3ec6b8 | (unique, 0x78c00, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 315 | 0x3ec6bc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 316 | 0x3ec6bc | (unique, 0x10000302, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000302, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 317 | 0x3ec6bc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 318 | 0x3ec6bc | *((unique, 0x23700, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4) | exact |
| 319 | 0x3ec6bc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 320 | 0x3ec6bc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 321 | 0x3ec6bc | (unique, 0x72200, 1) = cast((unique, 0x10000302, 1)) | (unique, 0x72200, 1) | (unique, 0x10000302, 1) | inferred |
| 322 | 0x3ec6c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 323 | 0x3ec6c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec6b4, 1) |  | (ram, 0x3ec6b4, 1), (unique, 0x31300, 1) | inferred |
| 324 | 0x3ec6c4 | (register, 0x108, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 325 | 0x3ec6c8 | if ((register, 0x108, 1)) goto (ram, 0x3ec6dc, 1) |  | (ram, 0x3ec6dc, 1), (register, 0x108, 1) | inferred |
| 326 | 0x3ec6cc | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 327 | 0x3ec6cc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ef, 8), (const, 0x8, 8) | inferred |
| 328 | 0x3ec6d4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 329 | 0x3ec6d4 | (unique, 0x10000303, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000303, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 330 | 0x3ec6d4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 331 | 0x3ec6d4 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 332 | 0x3ec6d4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 333 | 0x3ec6d4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 334 | 0x3ec6d4 | (unique, 0x72200, 1) = cast((unique, 0x10000303, 1)) | (unique, 0x72200, 1) | (unique, 0x10000303, 1) | inferred |
| 335 | 0x3ec6d8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 336 | 0x3ec6d8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec6d0, 1) |  | (ram, 0x3ec6d0, 1), (unique, 0x31300, 1) | inferred |
| 337 | 0x3ec6f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 338 | 0x3ec6f4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 339 | 0x3ec6f4 | (register, 0x4000, 4) = copy((const, 0xa005, 4)) | (register, 0x4000, 4) | (const, 0xa005, 4) | inferred |
| 340 | 0x3ec6f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 341 | 0x3ec6f4 | (register, 0x4000, 4) = copy((const, 0xa005, 4)) | (register, 0x4000, 4) | (const, 0xa005, 4) | inferred |
| 342 | 0x3ec6f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 343 | 0x3ec6f4 | (register, 0x4000, 4) = copy((const, 0xa005, 4)) | (register, 0x4000, 4) | (const, 0xa005, 4) | inferred |
| 344 | 0x3ec6f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 88 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x3ec45c\n0x3ec480"]
    BB1["Block 1\n0x3ec484\n0x3ec48c"]
    BB2["Block 2\n0x3ec48c\n0x3ec48c"]
    BB3["Block 3\n0x3ec48c\n0x3ec490"]
    BB4["Block 4\n0x3ec494\n0x3ec494"]
    BB5["Block 5\n0x3ec498\n0x3ec49c"]
    BB6["Block 6\n0x3ec4a0\n0x3ec4a4"]
    BB7["Block 7\n0x3ec4a4\n0x3ec4a4"]
    BB8["Block 8\n0x3ec4a4\n0x3ec4a8"]
    BB9["Block 9\n0x3ec4b0\n0x3ec4b0"]
    BB10["Block 10\n0x3ec4b8\n0x3ec4b8"]
    BB11["Block 11\n0x3ec4bc\n0x3ec4c0"]
    BB12["Block 12\n0x3ec4c0\n0x3ec4c0"]
    BB13["Block 13\n0x3ec4c0\n0x3ec4c4"]
    BB14["Block 14\n0x3ec4d0\n0x3ec4d4"]
    BB15["Block 15\n0x3ec4d8\n0x3ec4dc"]
    BB16["Block 16\n0x3ec4dc\n0x3ec4dc"]
    BB17["Block 17\n0x3ec4dc\n0x3ec4e0"]
    BB18["Block 18\n0x3ec4e8\n0x3ec4e8"]
    BB19["Block 19\n0x3ec4f0\n0x3ec4f0"]
    BB20["Block 20\n0x3ec4f4\n0x3ec4f8"]
    BB21["Block 21\n0x3ec4f8\n0x3ec4f8"]
    BB22["Block 22\n0x3ec4f8\n0x3ec4fc"]
    BB23["Block 23\n0x3ec508\n0x3ec510"]
    BB24["Block 24\n0x3ec524\n0x3ec52c"]
    BB25["Block 25\n0x3ec514\n0x3ec514"]
    BB26["Block 26\n0x3ec534\n0x3ec538"]
    BB27["Block 27\n0x3ec53c\n0x3ec544"]
    BB28["Block 28\n0x3ec544\n0x3ec544"]
    BB29["Block 29\n0x3ec544\n0x3ec558"]
    BB30["Block 30\n0x3ec558\n0x3ec558"]
    BB31["Block 31\n0x3ec558\n0x3ec55c"]
    BB32["Block 32\n0x3ec55c\n0x3ec55c"]
    BB33["Block 33\n0x3ec55c\n0x3ec564"]
    BB34["Block 34\n0x3ec518\n0x3ec520"]
    BB35["Block 35\n0x3ec568\n0x3ec574"]
    BB36["Block 36\n0x3ec574\n0x3ec574"]
    BB37["Block 37\n0x3ec574\n0x3ec57c"]
    BB38["Block 38\n0x3ec580\n0x3ec590"]
    BB39["Block 39\n0x3ec594\n0x3ec598"]
    BB40["Block 40\n0x3ec59c\n0x3ec5a4"]
    BB41["Block 41\n0x3ec5e0\n0x3ec5e8"]
    BB42["Block 42\n0x3ec5ec\n0x3ec5f8"]
    BB43["Block 43\n0x3ec5f8\n0x3ec5f8"]
    BB44["Block 44\n0x3ec5f8\n0x3ec600"]
    BB45["Block 45\n0x3ec604\n0x3ec610"]
    BB46["Block 46\n0x3ec648\n0x3ec64c"]
    BB47["Block 47\n0x3ec64c\n0x3ec64c"]
    BB48["Block 48\n0x3ec64c\n0x3ec650"]
    BB49["Block 49\n0x3ec654\n0x3ec65c"]
    BB50["Block 50\n0x3ec65c\n0x3ec65c"]
    BB51["Block 51\n0x3ec65c\n0x3ec660"]
    BB52["Block 52\n0x3ec664\n0x3ec668"]
    BB53["Block 53\n0x3ec66c\n0x3ec66c"]
    BB54["Block 54\n0x3ec670\n0x3ec674"]
    BB55["Block 55\n0x3ec674\n0x3ec674"]
    BB56["Block 56\n0x3ec674\n0x3ec678"]
    BB57["Block 57\n0x3ec67c\n0x3ec6f4"]
    BB58["Block 58\n0x3ec67c\n0x3ec6f4"]
    BB59["Block 59\n0x3ec614\n0x3ec61c"]
    BB60["Block 60\n0x3ec620\n0x3ec624"]
    BB61["Block 61\n0x3ec628\n0x3ec644"]
    BB62["Block 62\n0x3ec688\n0x3ec690"]
    BB63["Block 63\n0x3ec694\n0x3ec6a4"]
    BB64["Block 64\n0x3ec6a8\n0x3ec6ac"]
    BB65["Block 65\n0x3ec6ac\n0x3ec6ac"]
    BB66["Block 66\n0x3ec6ac\n0x3ec6b0"]
    BB67["Block 67\n0x3ec6b4\n0x3ec6bc"]
    BB68["Block 68\n0x3ec6bc\n0x3ec6bc"]
    BB69["Block 69\n0x3ec6bc\n0x3ec6c0"]
    BB70["Block 70\n0x3ec6c4\n0x3ec6c8"]
    BB71["Block 71\n0x3ec6cc\n0x3ec6cc"]
    BB72["Block 72\n0x3ec6d0\n0x3ec6d4"]
    BB73["Block 73\n0x3ec6d4\n0x3ec6d4"]
    BB74["Block 74\n0x3ec6d4\n0x3ec6d8"]
    BB75["Block 75\n0x3ec6dc\n0x3ec6f4"]
    BB76["Block 76\n0x3ec5a8\n0x3ec5ac"]
    BB77["Block 77\n0x3ec5ac\n0x3ec5ac"]
    BB78["Block 78\n0x3ec5ac\n0x3ec5b0"]
    BB79["Block 79\n0x3ec5b4\n0x3ec5bc"]
    BB80["Block 80\n0x3ec5bc\n0x3ec5bc"]
    BB81["Block 81\n0x3ec5bc\n0x3ec5c0"]
    BB82["Block 82\n0x3ec5c4\n0x3ec5c8"]
    BB83["Block 83\n0x3ec5cc\n0x3ec5cc"]
    BB84["Block 84\n0x3ec5d0\n0x3ec5d4"]
    BB85["Block 85\n0x3ec5d4\n0x3ec5d4"]
    BB86["Block 86\n0x3ec5d4\n0x3ec5d8"]
    BB87["Block 87\n0x3ec67c\n0x3ec6f4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB9
    BB13 -->|"branch true"| BB11
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB18
    BB22 -->|"branch true"| BB20
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB40
    BB24 -->|"branch true"| BB38
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB34
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB27
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB63
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB76
    BB41 -->|"branch false"| BB60
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB59
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB46
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB49
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB87
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB87
    BB56 -->|"branch true"| BB54
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB64
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB67
    BB70 -->|"branch false"| BB75
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB72
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB76
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB79
    BB82 -->|"branch false"| BB87
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB84
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ec45c | 0x3ec480 | 0 | 1 |
| 1 | 0x3ec484 | 0x3ec48c | 2 | 2 |
| 2 | 0x3ec48c | 0x3ec48c | 1 | 1 |
| 3 | 0x3ec48c | 0x3ec490 | 2 | 2 |
| 4 | 0x3ec494 | 0x3ec494 | 1 | 2 |
| 5 | 0x3ec498 | 0x3ec49c | 1 | 1 |
| 6 | 0x3ec4a0 | 0x3ec4a4 | 2 | 2 |
| 7 | 0x3ec4a4 | 0x3ec4a4 | 1 | 1 |
| 8 | 0x3ec4a4 | 0x3ec4a8 | 2 | 2 |
| 9 | 0x3ec4b0 | 0x3ec4b0 | 2 | 2 |
| 10 | 0x3ec4b8 | 0x3ec4b8 | 1 | 1 |
| 11 | 0x3ec4bc | 0x3ec4c0 | 2 | 2 |
| 12 | 0x3ec4c0 | 0x3ec4c0 | 1 | 1 |
| 13 | 0x3ec4c0 | 0x3ec4c4 | 2 | 2 |
| 14 | 0x3ec4d0 | 0x3ec4d4 | 2 | 1 |
| 15 | 0x3ec4d8 | 0x3ec4dc | 2 | 2 |
| 16 | 0x3ec4dc | 0x3ec4dc | 1 | 1 |
| 17 | 0x3ec4dc | 0x3ec4e0 | 2 | 2 |
| 18 | 0x3ec4e8 | 0x3ec4e8 | 2 | 2 |
| 19 | 0x3ec4f0 | 0x3ec4f0 | 1 | 1 |
| 20 | 0x3ec4f4 | 0x3ec4f8 | 2 | 2 |
| 21 | 0x3ec4f8 | 0x3ec4f8 | 1 | 1 |
| 22 | 0x3ec4f8 | 0x3ec4fc | 2 | 2 |
| 23 | 0x3ec508 | 0x3ec510 | 1 | 2 |
| 24 | 0x3ec524 | 0x3ec52c | 1 | 2 |
| 25 | 0x3ec514 | 0x3ec514 | 1 | 2 |
| 26 | 0x3ec534 | 0x3ec538 | 1 | 1 |
| 27 | 0x3ec53c | 0x3ec544 | 2 | 2 |
| 28 | 0x3ec544 | 0x3ec544 | 1 | 1 |
| 29 | 0x3ec544 | 0x3ec558 | 2 | 2 |
| 30 | 0x3ec558 | 0x3ec558 | 1 | 1 |
| 31 | 0x3ec558 | 0x3ec55c | 2 | 2 |
| 32 | 0x3ec55c | 0x3ec55c | 1 | 1 |
| 33 | 0x3ec55c | 0x3ec564 | 2 | 2 |
| 34 | 0x3ec518 | 0x3ec520 | 1 | 1 |
| 35 | 0x3ec568 | 0x3ec574 | 2 | 2 |
| 36 | 0x3ec574 | 0x3ec574 | 1 | 1 |
| 37 | 0x3ec574 | 0x3ec57c | 2 | 2 |
| 38 | 0x3ec580 | 0x3ec590 | 2 | 2 |
| 39 | 0x3ec594 | 0x3ec598 | 1 | 1 |
| 40 | 0x3ec59c | 0x3ec5a4 | 3 | 2 |
| 41 | 0x3ec5e0 | 0x3ec5e8 | 1 | 2 |
| 42 | 0x3ec5ec | 0x3ec5f8 | 1 | 2 |
| 43 | 0x3ec5f8 | 0x3ec5f8 | 1 | 1 |
| 44 | 0x3ec5f8 | 0x3ec600 | 2 | 2 |
| 45 | 0x3ec604 | 0x3ec610 | 1 | 2 |
| 46 | 0x3ec648 | 0x3ec64c | 3 | 2 |
| 47 | 0x3ec64c | 0x3ec64c | 1 | 1 |
| 48 | 0x3ec64c | 0x3ec650 | 2 | 2 |
| 49 | 0x3ec654 | 0x3ec65c | 2 | 2 |
| 50 | 0x3ec65c | 0x3ec65c | 1 | 1 |
| 51 | 0x3ec65c | 0x3ec660 | 2 | 2 |
| 52 | 0x3ec664 | 0x3ec668 | 1 | 2 |
| 53 | 0x3ec66c | 0x3ec66c | 1 | 1 |
| 54 | 0x3ec670 | 0x3ec674 | 2 | 2 |
| 55 | 0x3ec674 | 0x3ec674 | 1 | 1 |
| 56 | 0x3ec674 | 0x3ec678 | 2 | 2 |
| 57 | 0x3ec67c | 0x3ec6f4 | 1 | 0 |
| 58 | 0x3ec67c | 0x3ec6f4 | 1 | 0 |
| 59 | 0x3ec614 | 0x3ec61c | 1 | 1 |
| 60 | 0x3ec620 | 0x3ec624 | 2 | 2 |
| 61 | 0x3ec628 | 0x3ec644 | 1 | 1 |
| 62 | 0x3ec688 | 0x3ec690 | 2 | 1 |
| 63 | 0x3ec694 | 0x3ec6a4 | 2 | 1 |
| 64 | 0x3ec6a8 | 0x3ec6ac | 2 | 2 |
| 65 | 0x3ec6ac | 0x3ec6ac | 1 | 1 |
| 66 | 0x3ec6ac | 0x3ec6b0 | 2 | 2 |
| 67 | 0x3ec6b4 | 0x3ec6bc | 2 | 2 |
| 68 | 0x3ec6bc | 0x3ec6bc | 1 | 1 |
| 69 | 0x3ec6bc | 0x3ec6c0 | 2 | 2 |
| 70 | 0x3ec6c4 | 0x3ec6c8 | 1 | 2 |
| 71 | 0x3ec6cc | 0x3ec6cc | 1 | 1 |
| 72 | 0x3ec6d0 | 0x3ec6d4 | 2 | 2 |
| 73 | 0x3ec6d4 | 0x3ec6d4 | 1 | 1 |
| 74 | 0x3ec6d4 | 0x3ec6d8 | 2 | 2 |
| 75 | 0x3ec6dc | 0x3ec6f4 | 2 | 0 |
| 76 | 0x3ec5a8 | 0x3ec5ac | 2 | 2 |
| 77 | 0x3ec5ac | 0x3ec5ac | 1 | 1 |
| 78 | 0x3ec5ac | 0x3ec5b0 | 2 | 2 |
| 79 | 0x3ec5b4 | 0x3ec5bc | 2 | 2 |
| 80 | 0x3ec5bc | 0x3ec5bc | 1 | 1 |
| 81 | 0x3ec5bc | 0x3ec5c0 | 2 | 2 |
| 82 | 0x3ec5c4 | 0x3ec5c8 | 1 | 2 |
| 83 | 0x3ec5cc | 0x3ec5cc | 1 | 1 |
| 84 | 0x3ec5d0 | 0x3ec5d4 | 2 | 2 |
| 85 | 0x3ec5d4 | 0x3ec5d4 | 1 | 1 |
| 86 | 0x3ec5d4 | 0x3ec5d8 | 2 | 2 |
| 87 | 0x3ec67c | 0x3ec6f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 56 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x3ec45c\n0x3ec483"]
    BB1["Block 1\n0x3ec484\n0x3ec493"]
    BB2["Block 2\n0x3ec494\n0x3ec497"]
    BB3["Block 3\n0x3ec498\n0x3ec49f"]
    BB4["Block 4\n0x3ec4a0\n0x3ec4ab"]
    BB5["Block 5\n0x3ec4ac\n0x3ec4b3"]
    BB6["Block 6\n0x3ec4b4\n0x3ec4b7"]
    BB7["Block 7\n0x3ec4b8\n0x3ec4bb"]
    BB8["Block 8\n0x3ec4bc\n0x3ec4c7"]
    BB9["Block 9\n0x3ec4c8\n0x3ec4cf"]
    BB10["Block 10\n0x3ec4d0\n0x3ec4d7"]
    BB11["Block 11\n0x3ec4d8\n0x3ec4e3"]
    BB12["Block 12\n0x3ec4e4\n0x3ec4eb"]
    BB13["Block 13\n0x3ec4ec\n0x3ec4ef"]
    BB14["Block 14\n0x3ec4f0\n0x3ec4f3"]
    BB15["Block 15\n0x3ec4f4\n0x3ec4ff"]
    BB16["Block 16\n0x3ec500\n0x3ec507"]
    BB17["Block 17\n0x3ec508\n0x3ec513"]
    BB18["Block 18\n0x3ec514\n0x3ec517"]
    BB19["Block 19\n0x3ec518\n0x3ec523"]
    BB20["Block 20\n0x3ec524\n0x3ec52f"]
    BB21["Block 21\n0x3ec530\n0x3ec533"]
    BB22["Block 22\n0x3ec534\n0x3ec53b"]
    BB23["Block 23\n0x3ec53c\n0x3ec567"]
    BB24["Block 24\n0x3ec568\n0x3ec57f"]
    BB25["Block 25\n0x3ec580\n0x3ec593"]
    BB26["Block 26\n0x3ec594\n0x3ec59b"]
    BB27["Block 27\n0x3ec59c\n0x3ec5a7"]
    BB28["Block 28\n0x3ec5a8\n0x3ec5b3"]
    BB29["Block 29\n0x3ec5b4\n0x3ec5c3"]
    BB30["Block 30\n0x3ec5c4\n0x3ec5cb"]
    BB31["Block 31\n0x3ec5cc\n0x3ec5cf"]
    BB32["Block 32\n0x3ec5d0\n0x3ec5db"]
    BB33["Block 33\n0x3ec5dc\n0x3ec5df"]
    BB34["Block 34\n0x3ec5e0\n0x3ec5eb"]
    BB35["Block 35\n0x3ec5ec\n0x3ec603"]
    BB36["Block 36\n0x3ec604\n0x3ec613"]
    BB37["Block 37\n0x3ec614\n0x3ec61f"]
    BB38["Block 38\n0x3ec620\n0x3ec627"]
    BB39["Block 39\n0x3ec628\n0x3ec647"]
    BB40["Block 40\n0x3ec648\n0x3ec653"]
    BB41["Block 41\n0x3ec654\n0x3ec663"]
    BB42["Block 42\n0x3ec664\n0x3ec66b"]
    BB43["Block 43\n0x3ec66c\n0x3ec66f"]
    BB44["Block 44\n0x3ec670\n0x3ec67b"]
    BB45["Block 45\n0x3ec67c\n0x3ec683"]
    BB46["Block 46\n0x3ec684\n0x3ec687"]
    BB47["Block 47\n0x3ec688\n0x3ec693"]
    BB48["Block 48\n0x3ec694\n0x3ec6a7"]
    BB49["Block 49\n0x3ec6a8\n0x3ec6b3"]
    BB50["Block 50\n0x3ec6b4\n0x3ec6c3"]
    BB51["Block 51\n0x3ec6c4\n0x3ec6cb"]
    BB52["Block 52\n0x3ec6cc\n0x3ec6cf"]
    BB53["Block 53\n0x3ec6d0\n0x3ec6db"]
    BB54["Block 54\n0x3ec6dc\n0x3ec6df"]
    BB55["Block 55\n0x3ec6e0\n0x3ec6f7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB14
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB48
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB45
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB45
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB47
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB55
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ec45c | 0x3ec483 | 10 |
| 1 | 0x3ec484 | 0x3ec493 | 4 |
| 2 | 0x3ec494 | 0x3ec497 | 1 |
| 3 | 0x3ec498 | 0x3ec49f | 2 |
| 4 | 0x3ec4a0 | 0x3ec4ab | 3 |
| 5 | 0x3ec4ac | 0x3ec4b3 | 2 |
| 6 | 0x3ec4b4 | 0x3ec4b7 | 1 |
| 7 | 0x3ec4b8 | 0x3ec4bb | 1 |
| 8 | 0x3ec4bc | 0x3ec4c7 | 3 |
| 9 | 0x3ec4c8 | 0x3ec4cf | 2 |
| 10 | 0x3ec4d0 | 0x3ec4d7 | 2 |
| 11 | 0x3ec4d8 | 0x3ec4e3 | 3 |
| 12 | 0x3ec4e4 | 0x3ec4eb | 2 |
| 13 | 0x3ec4ec | 0x3ec4ef | 1 |
| 14 | 0x3ec4f0 | 0x3ec4f3 | 1 |
| 15 | 0x3ec4f4 | 0x3ec4ff | 3 |
| 16 | 0x3ec500 | 0x3ec507 | 2 |
| 17 | 0x3ec508 | 0x3ec513 | 3 |
| 18 | 0x3ec514 | 0x3ec517 | 1 |
| 19 | 0x3ec518 | 0x3ec523 | 3 |
| 20 | 0x3ec524 | 0x3ec52f | 3 |
| 21 | 0x3ec530 | 0x3ec533 | 1 |
| 22 | 0x3ec534 | 0x3ec53b | 2 |
| 23 | 0x3ec53c | 0x3ec567 | 11 |
| 24 | 0x3ec568 | 0x3ec57f | 6 |
| 25 | 0x3ec580 | 0x3ec593 | 5 |
| 26 | 0x3ec594 | 0x3ec59b | 2 |
| 27 | 0x3ec59c | 0x3ec5a7 | 3 |
| 28 | 0x3ec5a8 | 0x3ec5b3 | 3 |
| 29 | 0x3ec5b4 | 0x3ec5c3 | 4 |
| 30 | 0x3ec5c4 | 0x3ec5cb | 2 |
| 31 | 0x3ec5cc | 0x3ec5cf | 1 |
| 32 | 0x3ec5d0 | 0x3ec5db | 3 |
| 33 | 0x3ec5dc | 0x3ec5df | 1 |
| 34 | 0x3ec5e0 | 0x3ec5eb | 3 |
| 35 | 0x3ec5ec | 0x3ec603 | 6 |
| 36 | 0x3ec604 | 0x3ec613 | 4 |
| 37 | 0x3ec614 | 0x3ec61f | 3 |
| 38 | 0x3ec620 | 0x3ec627 | 2 |
| 39 | 0x3ec628 | 0x3ec647 | 8 |
| 40 | 0x3ec648 | 0x3ec653 | 3 |
| 41 | 0x3ec654 | 0x3ec663 | 4 |
| 42 | 0x3ec664 | 0x3ec66b | 2 |
| 43 | 0x3ec66c | 0x3ec66f | 1 |
| 44 | 0x3ec670 | 0x3ec67b | 3 |
| 45 | 0x3ec67c | 0x3ec683 | 2 |
| 46 | 0x3ec684 | 0x3ec687 | 1 |
| 47 | 0x3ec688 | 0x3ec693 | 3 |
| 48 | 0x3ec694 | 0x3ec6a7 | 5 |
| 49 | 0x3ec6a8 | 0x3ec6b3 | 3 |
| 50 | 0x3ec6b4 | 0x3ec6c3 | 4 |
| 51 | 0x3ec6c4 | 0x3ec6cb | 2 |
| 52 | 0x3ec6cc | 0x3ec6cf | 1 |
| 53 | 0x3ec6d0 | 0x3ec6db | 3 |
| 54 | 0x3ec6dc | 0x3ec6df | 1 |
| 55 | 0x3ec6e0 | 0x3ec6f7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 4 | 5 |
| 9 | 10 |
| 18 | 19 |
| 18 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 34 |
| 38 | 39 |
| 40 | 41 |
| 41 | 42 |
| 44 | 45 |
| 51 | 52 |
| 52 | 53 |
| 45 | 59 |
| 60 | 61 |
| 60 | 62 |
| 69 | 70 |
| 70 | 71 |
| 81 | 82 |
| 82 | 83 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | map | UIntMap * |
| parameter | key | typedef ALuint uint |
| parameter | value | ALvoid * |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31ef20, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |

## Call Graph

```mermaid
flowchart LR
    InsertUIntMapEntry["InsertUIntMapEntry"]
    alGenAuxiliaryEffectSlots_caller["alGenAuxiliaryEffectSlots"]
    alGenAuxiliaryEffectSlots_caller --> InsertUIntMapEntry
    alGenSources_caller["alGenSources"]
    alGenSources_caller --> InsertUIntMapEntry
    alGenFilters_caller["alGenFilters"]
    alGenFilters_caller --> InsertUIntMapEntry
    alGenBuffers_caller["alGenBuffers"]
    alGenBuffers_caller --> InsertUIntMapEntry
    alGenEffects_caller["alGenEffects"]
    alGenEffects_caller --> InsertUIntMapEntry
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    InsertUIntMapEntry -->|"call"| sched_yield_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    InsertUIntMapEntry -->|"call"| sched_yield_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    realloc_callee["realloc"]
    InsertUIntMapEntry -->|"call"| realloc_callee
    memmove_callee["memmove"]
    InsertUIntMapEntry -->|"call"| memmove_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
    None_callee[""]
    InsertUIntMapEntry -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alGenAuxiliaryEffectSlots` | `—` | `0x3eb9a8` |
| `alGenSources` | `—` | `0x408b94` |
| `alGenFilters` | `—` | `0x406c08` |
| `alGenBuffers` | `—` | `0x3ee240` |
| `alGenEffects` | `—` | `0x405318` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec48c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec48c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec4a4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec4a4` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ec4b8` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec4c0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec4c0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec4dc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec4dc` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ec4f0` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec4f8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec4f8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec5ac` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec5ac` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec5bc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec5bc` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec5d4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec5d4` | No | No |  |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3ec60c` | No | Yes | realloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x3ec63c` | No | Yes | memmove |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec64c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec64c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec65c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec65c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec674` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec674` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec6ac` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec6ac` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec6bc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec6bc` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec6d4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec6d4` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c120` | — | — | INDIRECTION | No | Yes |
| `0x89cff8` | — | — | DATA | No | Yes |
| `0x3ebad4` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee2f0` | alGenBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40542c` | alGenEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406d1c` | alGenFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408d3c` | alGenSources | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | InsertUIntMapEntry | — | WRITE | Yes | Yes |
