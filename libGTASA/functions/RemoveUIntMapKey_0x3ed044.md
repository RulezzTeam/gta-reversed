# Function: `RemoveUIntMapKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ed044` |
| **Signature** | `ALvoid * RemoveUIntMapKey(UIntMap * map, ALuint key)` |
| **Return Type** | `ALvoid *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x3ed044` .. `0x3ed1d7` |

## Function Metadata

**Comment:**

helpers.c:625
DWARF DIE: 20237d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ed044
 * Signature: ALvoid * RemoveUIntMapKey(UIntMap * map, ALuint key)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * TYPE: anon_struct_16_2_d986389b * | anon_struct_16_2_d986389b
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ALvoid * | ALvoid
 * TYPE: UIntMap * | UIntMap
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: RefCount * | RefCount
 * TYPE: bool | bool
 * TYPE: ALenum * | ALenum
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: char | char
 */

/* helpers.c:625
   DWARF DIE: 20237d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid * RemoveUIntMapKey(UIntMap *map,ALuint key)

{
  RefCount *pRVar1;
  ALenum *pAVar2;
  uint uVar3;
  RefCount RVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  anon_struct_16_2_d986389b *paVar10;
  int iVar11;
  uint uVar12;
  ALvoid *pAVar13;
  
                    /* Unresolved local var: ALvoid * ptr@[???] */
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
      iVar9 = *pAVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar6) {
        *pAVar2 = 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    while (iVar9 == 1) {
      sched_yield();
      do {
        iVar9 = *pAVar2;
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
    iVar9 = *pAVar2;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar6) {
      *pAVar2 = 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  while (iVar9 == 1) {
    sched_yield();
    do {
      iVar9 = *pAVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar6) {
        *pAVar2 = 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  iVar9 = map->size;
  uVar8 = iVar9 - 1;
  if (iVar9 < 1) {
    pAVar13 = (ALvoid *)0x0;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: ALsizei low@[???]
                       Unresolved local var: ALsizei high@[???] */
    if (uVar8 == 0) {
      paVar10 = map->array;
      iVar11 = 0;
    }
    else {
      paVar10 = map->array;
      iVar11 = 0;
      uVar12 = uVar8;
      do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: ALsizei mid@[???] */
        iVar7 = uVar12 - iVar11;
        if (iVar7 < 0) {
          iVar7 = iVar7 + 1;
        }
        uVar3 = iVar11 + (iVar7 >> 1);
        if (*(uint *)((long)&paVar10->key +
                     (-(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4)) < key) {
          iVar11 = uVar3 + 1;
          uVar3 = uVar12;
        }
        uVar12 = uVar3;
      } while (iVar11 < (int)uVar3);
    }
    if (paVar10[iVar11].key == key) {
      pAVar13 = paVar10[iVar11].value;
      if (iVar11 < (int)uVar8) {
        memmove(paVar10 + iVar11,paVar10 + (iVar11 + 1),
                -(ulong)(uVar8 - iVar11 >> 0x1f) & 0xfffffff000000000 | (ulong)(uVar8 - iVar11) << 4
               );
        iVar9 = map->size;
      }
      map->size = iVar9 + -1;
    }
    else {
      pAVar13 = (ALvoid *)0x0;
    }
  }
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
  if (RVar4 - 1 == 0) {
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
  return pAVar13;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ed060` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3ed060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ed064` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 3 | `0x3ed068` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 4 | `0x3ed06c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x3ed06c` | **CALLOTHER** | `(unique, 0x10000178, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6 | `0x3ed06c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3ed06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 8 | `0x3ed06c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9 | `0x3ed06c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3ed06c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000178, 1)` | Type cast without changing bit representation |
| 11 | `0x3ed070` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x3ed070` | **CBRANCH** | `` | `(ram, 0x3ed064, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3ed074` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x3ed074` | **CBRANCH** | `` | `(ram, 0x3ed0b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3ed078` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3ed078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3ed080` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 18 | `0x3ed084` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x3ed084` | **CALLOTHER** | `(unique, 0x10000179, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 20 | `0x3ed084` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3ed084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 22 | `0x3ed084` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 23 | `0x3ed084` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3ed084` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000179, 1)` | Type cast without changing bit representation |
| 25 | `0x3ed088` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x3ed088` | **CBRANCH** | `` | `(ram, 0x3ed080, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3ed08c` | **INT_EQUAL** | `(unique, 0x1000010a, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 28 | `0x3ed090` | **CBRANCH** | `` | `(ram, 0x3ed0b0, 1), (unique, 0x1000010a, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3ed090` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3ed098` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 31 | `0x3ed09c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 32 | `0x3ed0a0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x3ed0a0` | **CALLOTHER** | `(unique, 0x1000017a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x3ed0a0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3ed0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 36 | `0x3ed0a0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x3ed0a0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3ed0a0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000017a, 1)` | Type cast without changing bit representation |
| 39 | `0x3ed0a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x3ed0a4` | **CBRANCH** | `` | `(ram, 0x3ed09c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3ed0b0` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3ed0b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3ed0b8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 44 | `0x3ed0bc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x3ed0bc` | **CALLOTHER** | `(unique, 0x1000017b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x3ed0bc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3ed0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 48 | `0x3ed0bc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x3ed0bc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3ed0bc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000017b, 1)` | Type cast without changing bit representation |
| 51 | `0x3ed0c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x3ed0c0` | **CBRANCH** | `` | `(ram, 0x3ed0b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3ed0c4` | **INT_EQUAL** | `(unique, 0x1000010b, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 54 | `0x3ed0c8` | **CBRANCH** | `` | `(ram, 0x3ed0e8, 1), (unique, 0x1000010b, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3ed0c8` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3ed0d0` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 57 | `0x3ed0d4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 58 | `0x3ed0d8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 59 | `0x3ed0d8` | **CALLOTHER** | `(unique, 0x1000017c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x3ed0d8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3ed0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 62 | `0x3ed0d8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x3ed0d8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3ed0d8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000017c, 1)` | Type cast without changing bit representation |
| 65 | `0x3ed0dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x3ed0dc` | **CBRANCH** | `` | `(ram, 0x3ed0d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3ed0e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x3ed0e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3ed0ec` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 70 | `0x3ed0ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x3ed0f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 72 | `0x3ed0f0` | **CBRANCH** | `` | `(ram, 0x3ed104, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3ed0f4` | **CBRANCH** | `` | `(ram, 0x3ed10c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3ed0f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 75 | `0x3ed0f8` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3ed0fc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x3ed100` | **BRANCH** | `` | `(ram, 0x3ed144, 1)` | Unconditional jump to target address |
| 78 | `0x3ed104` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x3ed108` | **BRANCH** | `` | `(ram, 0x3ed190, 1)` | Unconditional jump to target address |
| 80 | `0x3ed10c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8)` | Load value from memory address |
| 81 | `0x3ed10c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3ed110` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x3ed114` | **COPY** | `(unique, 0x10000170, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 84 | `0x3ed118` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer subtraction |
| 85 | `0x3ed118` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x1000008f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3ed118` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x10000170, 4), (unique, 0x10000174, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3ed11c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 88 | `0x3ed120` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3ed120` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer addition |
| 90 | `0x3ed120` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x79a00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3ed124` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 92 | `0x3ed124` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x8100, 4)` | Integer addition |
| 93 | `0x3ed124` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x3ed128` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Left bit shift |
| 95 | `0x3ed128` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000043, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x3ed128` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 97 | `0x3ed128` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 98 | `0x3ed128` | **INT_OR** | `(register, 0x4070, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 99 | `0x3ed128` | **INT_RIGHT** | `(unique, 0x10000043, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 100 | `0x3ed12c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 101 | `0x3ed12c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3ed12c` | **INT_ADD** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (register, 0x4070, 8)` | Integer addition |
| 103 | `0x3ed12c` | **CAST** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 104 | `0x3ed12c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 105 | `0x3ed130` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 106 | `0x3ed134` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3ed134` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 108 | `0x3ed134` | **COPY** | `(unique, 0x1000016c, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 109 | `0x3ed138` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000016c, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3ed138` | **MULTIEQUAL** | `(unique, 0x1000008f, 4)` | `(unique, 0x3c500, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3ed140` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000008f, 4), (unique, 0x1000018d, 4)` | Signed integer less-than (<) |
| 112 | `0x3ed140` | **CBRANCH** | `` | `(ram, 0x3ed118, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3ed140` | **COPY** | `(unique, 0x10000174, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 114 | `0x3ed140` | **CAST** | `(unique, 0x1000018d, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 115 | `0x3ed144` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 116 | `0x3ed144` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3ed144` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x1000008f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3ed144` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3ed148` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8)` | Load value from memory address |
| 120 | `0x3ed148` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3ed14c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 122 | `0x3ed150` | **CBRANCH** | `` | `(ram, 0x3ed18c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x3ed154` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x3ed15c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x3ed15c` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3ed15c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3ed164` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4058, 4), (unique, 0x10000191, 4)` | Signed integer less-than (<) |
| 128 | `0x3ed164` | **CBRANCH** | `` | `(ram, 0x3ed180, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3ed164` | **CAST** | `(unique, 0x10000191, 4)` | `(unique, 0x7a800, 4)` | Type cast without changing bit representation |
| 130 | `0x3ed168` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 131 | `0x3ed16c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7a800, 4), (register, 0x4058, 4)` | Integer subtraction |
| 132 | `0x3ed16c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x3ed170` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 134 | `0x3ed170` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x3ed174` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Left bit shift |
| 136 | `0x3ed174` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000063, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x3ed174` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 138 | `0x3ed174` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 139 | `0x3ed174` | **INT_OR** | `(register, 0x4010, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 140 | `0x3ed174` | **INT_RIGHT** | `(unique, 0x10000063, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 141 | `0x3ed178` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (regi...` | Direct function call |
| 142 | `0x3ed17c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x3ed17c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3ed180` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 145 | `0x3ed180` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3ed184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 147 | `0x3ed184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3ed188` | **BRANCH** | `` | `(ram, 0x3ed190, 1)` | Unconditional jump to target address |
| 149 | `0x3ed18c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 150 | `0x3ed190` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3ed194` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 152 | `0x3ed194` | **CALLOTHER** | `(unique, 0x10000195, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 153 | `0x3ed194` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 154 | `0x3ed194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 155 | `0x3ed194` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 156 | `0x3ed194` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3ed194` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000195, 1)` | Type cast without changing bit representation |
| 158 | `0x3ed198` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 159 | `0x3ed198` | **CBRANCH** | `` | `(ram, 0x3ed190, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 160 | `0x3ed19c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 161 | `0x3ed1a0` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 162 | `0x3ed1a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 163 | `0x3ed1a4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 164 | `0x3ed1a4` | **CALLOTHER** | `(unique, 0x10000196, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 165 | `0x3ed1a4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 166 | `0x3ed1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 167 | `0x3ed1a4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 168 | `0x3ed1a4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3ed1a4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000196, 1)` | Type cast without changing bit representation |
| 170 | `0x3ed1a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 171 | `0x3ed1a8` | **CBRANCH** | `` | `(ram, 0x3ed19c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 172 | `0x3ed1ac` | **CBRANCH** | `` | `(ram, 0x3ed1c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x3ed1b0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3ed1b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3ed1b8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 176 | `0x3ed1b8` | **CALLOTHER** | `(unique, 0x10000197, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 177 | `0x3ed1b8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 178 | `0x3ed1b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 179 | `0x3ed1b8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 180 | `0x3ed1b8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3ed1b8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000197, 1)` | Type cast without changing bit representation |
| 182 | `0x3ed1bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 183 | `0x3ed1bc` | **CBRANCH** | `` | `(ram, 0x3ed1b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 184 | `0x3ed1c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 185 | `0x3ed1d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| paVar10 | (register, 0x4050, 8) | ? | — | 928 | 1193 | 265 |
| paVar10 | (register, 0x4050, 8) | ? | — | 188 | 928 | 740 |
| paVar10 | (register, 0x4050, 8) | ? | — | 368 | 1186 | 818 |
| iVar11 | (unique, 0x3c500, 4) | ? | — | 430 | 1087 | 657 |
| iVar11 | (unique, 0x1000008f, 4) | ? | — | 448 | 1087 | 639 |
| iVar11 | (register, 0x4058, 4) | ? | — | 372 | 1087 | 715 |
| iVar11 | (register, 0x4058, 4) | ? | — | 1053 | 1054 | 1 |
| iVar11 | (register, 0x4058, 4) | ? | — | 192 | 1051 | 859 |
| iVar11 | (register, 0x4058, 4) | ? | — | 1050 | 1051 | 1 |
| uVar12 | (unique, 0x10000170, 4) | ? | — | 1081 | 1196 | 115 |
| uVar12 | (unique, 0x10000174, 4) | ? | — | 1081 | 1197 | 116 |
| uVar12 | (register, 0x4060, 4) | ? | — | 372 | 1195 | 823 |
| pAVar13 | (register, 0x40a0, 8) | ? | — | 342 | 1022 | 680 |
| pAVar13 | (register, 0x40a0, 8) | ? | — | 226 | 1022 | 796 |
| pAVar13 | (register, 0x40a0, 8) | ? | — | 366 | 1022 | 656 |
| pAVar13 | (register, 0x40a0, 8) | ? | — | 450 | 1022 | 572 |
| map | (register, 0x4000, 8) | ? | — | 1166 | 1177 | 11 |
| key | (register, 0x4008, 4) | ? | — | 209 | 419 | 210 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 37 | 1183 | 1146 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 49 | 1198 | 1149 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 70 | 1199 | 1129 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 96 | 1200 | 1104 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 126 | 1201 | 1075 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 152 | 1202 | 1050 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 291 | 1207 | 916 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 313 | 1208 | 895 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 336 | 1209 | 873 |
| iVar7 | (unique, 0x34700, 4) | ? | — | 390 | 543 | 153 |
| iVar7 | (unique, 0x34700, 4) | ? | — | 388 | 543 | 155 |
| iVar7 | (unique, 0x79a00, 4) | ? | — | 372 | 543 | 171 |
| uVar8 | (unique, 0x7a800, 4) | ? | — | 175 | 1206 | 1031 |
| iVar9 | (unique, 0x46200, 4) | ? | — | 81 | 1181 | 1100 |
| iVar9 | (unique, 0x46200, 4) | ? | — | 65 | 1181 | 1116 |
| iVar9 | (unique, 0x46200, 4) | ? | — | 91 | 1181 | 1090 |
| iVar9 | (unique, 0x46200, 4) | ? | — | 137 | 1182 | 1045 |
| iVar9 | (unique, 0x46200, 4) | ? | — | 121 | 1182 | 1061 |
| iVar9 | (unique, 0x46200, 4) | ? | — | 147 | 1182 | 1035 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 170 | 1046 | 876 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 276 | 1046 | 770 |
| iVar9 | (register, 0x4040, 4) | ? | — | 278 | 1046 | 768 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 65 | 1184 | 1119 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 121 | 1185 | 1064 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 334 | 1194 | 860 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 394 | 1061 | 667 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 567 | 1205 | 638 |
| uVar3 | (unique, 0x1000016c, 4) | ? | — | 567 | 1195 | 628 |
| RVar4 | (unique, 0x46200, 4) | ? | — | 37 | 55 | 18 |
| RVar4 | (unique, 0x46200, 4) | ? | — | 297 | 302 | 5 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 53 | 668 | 615 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 46 | 668 | 622 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 51 | 668 | 617 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 74 | 666 | 592 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 67 | 666 | 599 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 72 | 666 | 594 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 100 | 658 | 558 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 93 | 658 | 565 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 98 | 658 | 560 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 130 | 664 | 534 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 123 | 664 | 541 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 128 | 664 | 536 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 156 | 654 | 498 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 149 | 654 | 505 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 154 | 654 | 500 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 295 | 662 | 367 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 288 | 662 | 374 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 293 | 662 | 369 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 317 | 652 | 335 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 310 | 652 | 342 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 315 | 652 | 337 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 340 | 649 | 309 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 333 | 649 | 316 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 338 | 649 | 311 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| map | UIntMap * | 1 |
| key | typedef ALuint uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| map | UIntMap * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| paVar10 | (register, 0x4050, 8) | 0x3ed144 | PTRADD@0x3ed144, PTRADD@0x3ed15c, PTRADD@0x3ed170 |
| iVar11 | (unique, 0x1000008f, 4) | 0x3ed138 | MULTIEQUAL@0x3ed118, INT_SLESS@0x3ed140, MULTIEQUAL@0x3ed144 |
| iVar11 | (register, 0x4058, 4) | 0x3ed118 | INT_SUB@0x3ed118, INT_ADD@0x3ed124, MULTIEQUAL@0x3ed138 |
| iVar11 | (register, 0x4058, 4) | 0x3ed144 | INT_SEXT@0x3ed144, INT_SEXT@0x3ed154, INT_SLESS@0x3ed164, INT_ADD@0x3ed168, INT_SUB@0x3... |
| uVar12 | (register, 0x4060, 4) | 0x3ed118 | INT_SUB@0x3ed118, COPY@0x3ed134 |
| pAVar13 | (register, 0x40a0, 8) | 0x3ed190 | MULTIEQUAL@0x3ed190, COPY@0x3ed1c0 |
| iVar7 | (unique, 0x34700, 4) | 0x3ed120 | INT_SRIGHT@0x3ed124 |
| iVar9 | (unique, 0x46200, 4) | 0x3ed090 | INT_EQUAL@0x3ed08c |
| iVar9 | (unique, 0x46200, 4) | 0x3ed0c8 | INT_EQUAL@0x3ed0c4 |
| iVar9 | (register, 0x4040, 4) | 0x3ed180 | INT_ADD@0x3ed180 |
| uVar3 | (unique, 0x3b200, 4) | 0x3ed138 | CAST@0x3ed140, COPY@0x3ed140 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ed06c | INT_NOTEQUAL@0x3ed070 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ed084 | INT_NOTEQUAL@0x3ed088 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ed0a0 | INT_NOTEQUAL@0x3ed0a4 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ed0bc | INT_NOTEQUAL@0x3ed0c0 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ed0d8 | INT_NOTEQUAL@0x3ed0dc |
| cVar5 | (unique, 0x71f00, 1) | 0x3ed194 | INT_NOTEQUAL@0x3ed198 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ed1a4 | INT_NOTEQUAL@0x3ed1a8 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ed1b8 | INT_NOTEQUAL@0x3ed1bc |

### SSA Def-Use Graph

Nodes: 72 | Edges: 194

## Decompiler AST

Nodes: 423 | Edges: 422

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ed044 | — |
| block_1 | BlockNode | B1 | 0x3ed064 | — |
| block_2 | BlockNode | B2 | 0x3ed06c | — |
| block_3 | BlockNode | B3 | 0x3ed06c | — |
| block_4 | BlockNode | B4 | 0x3ed074 | — |
| block_5 | BlockNode | B5 | 0x3ed078 | — |
| block_6 | BlockNode | B6 | 0x3ed080 | — |
| block_7 | BlockNode | B7 | 0x3ed084 | — |
| block_8 | BlockNode | B8 | 0x3ed084 | — |
| block_9 | BlockNode | B9 | 0x3ed090 | — |
| block_10 | BlockNode | B10 | 0x3ed098 | — |
| block_11 | BlockNode | B11 | 0x3ed09c | — |
| block_12 | BlockNode | B12 | 0x3ed0a0 | — |
| block_13 | BlockNode | B13 | 0x3ed0a0 | — |
| block_14 | BlockNode | B14 | 0x3ed0b0 | — |
| block_15 | BlockNode | B15 | 0x3ed0b8 | — |
| block_16 | BlockNode | B16 | 0x3ed0bc | — |
| block_17 | BlockNode | B17 | 0x3ed0bc | — |
| block_18 | BlockNode | B18 | 0x3ed0c8 | — |
| block_19 | BlockNode | B19 | 0x3ed0d0 | — |
| block_20 | BlockNode | B20 | 0x3ed0d4 | — |
| block_21 | BlockNode | B21 | 0x3ed0d8 | — |
| block_22 | BlockNode | B22 | 0x3ed0d8 | — |
| block_23 | BlockNode | B23 | 0x3ed0e8 | — |
| block_24 | BlockNode | B24 | 0x3ed104 | — |
| block_25 | BlockNode | B25 | 0x3ed0f4 | — |
| block_26 | BlockNode | B26 | 0x3ed10c | — |
| block_27 | BlockNode | B27 | 0x3ed118 | — |
| block_28 | BlockNode | B28 | 0x3ed120 | — |
| block_29 | BlockNode | B29 | 0x3ed120 | — |
| block_30 | BlockNode | B30 | 0x3ed134 | — |
| block_31 | BlockNode | B31 | 0x3ed138 | — |
| block_32 | BlockNode | B32 | 0x3ed0f8 | — |
| block_33 | BlockNode | B33 | 0x3ed144 | — |
| block_34 | BlockNode | B34 | 0x3ed18c | — |
| block_35 | BlockNode | B35 | 0x3ed154 | — |
| block_36 | BlockNode | B36 | 0x3ed168 | — |
| block_37 | BlockNode | B37 | 0x3ed180 | — |
| block_38 | BlockNode | B38 | 0x3ed190 | — |
| block_39 | BlockNode | B39 | 0x3ed194 | — |
| block_40 | BlockNode | B40 | 0x3ed194 | — |
| block_41 | BlockNode | B41 | 0x3ed19c | — |
| block_42 | BlockNode | B42 | 0x3ed1a4 | — |
| block_43 | BlockNode | B43 | 0x3ed1a4 | — |
| block_44 | BlockNode | B44 | 0x3ed1ac | — |
| block_45 | BlockNode | B45 | 0x3ed1b0 | — |
| block_46 | BlockNode | B46 | 0x3ed1b4 | — |
| block_47 | BlockNode | B47 | 0x3ed1b8 | — |
| block_48 | BlockNode | B48 | 0x3ed1b8 | — |
| block_49 | BlockNode | B49 | 0x3ed1c0 | — |
| stmt_0 | StmtNode | assignment | 0x3ed060 | 0 |
| expr_1 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ed060 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a2, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3ed064 | 2 |
| expr_5 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ed068 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ed06c | 4 |
| expr_9 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3ed06c | 5 |
| expr_11 | ExprNode | (unique, 0x10000178, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x3ed06c | 6 |
| expr_13 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_14 | StmtNode | store | 0x3ed06c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | call | 0x3ed06c | 8 |
| expr_17 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ed06c | 9 |
| expr_19 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ed06c | 10 |
| expr_21 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000178, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ed070 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3ed070 | 12 |
| expr_25 | ExprNode | None (ram, 0x3ed064, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ed074 | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3ed074 | 14 |
| expr_29 | ExprNode | None (ram, 0x3ed0b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ed078 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ed078 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3ed080 | 17 |
| expr_35 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ed084 | 18 |
| expr_37 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | call | 0x3ed084 | 19 |
| expr_39 | ExprNode | (unique, 0x10000179, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x3ed084 | 20 |
| expr_41 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_42 | StmtNode | store | 0x3ed084 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | call | 0x3ed084 | 22 |
| expr_45 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ed084 | 23 |
| expr_47 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ed084 | 24 |
| expr_49 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000179, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ed088 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x3ed088 | 26 |
| expr_53 | ExprNode | None (ram, 0x3ed080, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ed08c | 27 |
| expr_55 | ExprNode | (unique, 0x1000010a, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3ed090 | 28 |
| expr_57 | ExprNode | None (ram, 0x3ed0b0, 1), (unique, 0x1000010a, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ed090 | 29 |
| expr_59 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_60 | StmtNode | call | 0x3ed098 | 30 |
| expr_61 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3ed09c | 31 |
| expr_63 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ed0a0 | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | call | 0x3ed0a0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000017a, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x3ed0a0 | 34 |
| expr_69 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_70 | StmtNode | store | 0x3ed0a0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | call | 0x3ed0a0 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ed0a0 | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ed0a0 | 38 |
| expr_77 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000017a, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ed0a4 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x3ed0a4 | 40 |
| expr_81 | ExprNode | None (ram, 0x3ed09c, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ed0b0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ed0b0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c2, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3ed0b8 | 43 |
| expr_87 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ed0bc | 44 |
| expr_89 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | call | 0x3ed0bc | 45 |
| expr_91 | ExprNode | (unique, 0x1000017b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x3ed0bc | 46 |
| expr_93 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_94 | StmtNode | store | 0x3ed0bc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | call | 0x3ed0bc | 48 |
| expr_97 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ed0bc | 49 |
| expr_99 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ed0bc | 50 |
| expr_101 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000017b, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ed0c0 | 51 |
| expr_103 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x3ed0c0 | 52 |
| expr_105 | ExprNode | None (ram, 0x3ed0b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ed0c4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000010b, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x3ed0c8 | 54 |
| expr_109 | ExprNode | None (ram, 0x3ed0e8, 1), (unique, 0x1000010b, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ed0c8 | 55 |
| expr_111 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_112 | StmtNode | call | 0x3ed0d0 | 56 |
| expr_113 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3ed0d4 | 57 |
| expr_115 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ed0d8 | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | call | 0x3ed0d8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000017c, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x3ed0d8 | 60 |
| expr_121 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_122 | StmtNode | store | 0x3ed0d8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | call | 0x3ed0d8 | 62 |
| expr_125 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ed0d8 | 63 |
| expr_127 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ed0d8 | 64 |
| expr_129 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000017c, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ed0dc | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x3ed0dc | 66 |
| expr_133 | ExprNode | None (ram, 0x3ed0d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | load | 0x3ed0e8 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ed0e8 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ed0ec | 69 |
| expr_139 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ed0ec | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ed0f0 | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x3ed0f0 | 72 |
| expr_145 | ExprNode | None (ram, 0x3ed104, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x3ed0f4 | 73 |
| expr_147 | ExprNode | None (ram, 0x3ed10c, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | load | 0x3ed0f8 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ed0f8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ed0fc | 76 |
| expr_153 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x3ed100 | 77 |
| expr_155 | ExprNode | None (ram, 0x3ed144, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ed104 | 78 |
| expr_157 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x3ed108 | 79 |
| expr_159 | ExprNode | None (ram, 0x3ed190, 1) | — | — |
| stmt_160 | StmtNode | load | 0x3ed10c | 80 |
| expr_161 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000e2, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ed10c | 81 |
| expr_163 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ed110 | 82 |
| expr_165 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ed114 | 83 |
| expr_167 | ExprNode | (unique, 0x10000170, 4) (unique, 0x7a800, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ed118 | 84 |
| expr_169 | ExprNode | (unique, 0x79a00, 4) (register, 0x4060, 4), (register, 0x4058, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ed118 | 85 |
| expr_171 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x1000008f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ed118 | 86 |
| expr_173 | ExprNode | (register, 0x4060, 4) (unique, 0x10000170, 4), (unique, 0x10000174, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ed11c | 87 |
| expr_175 | ExprNode | (register, 0x107, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x3ed120 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ed120 | 89 |
| expr_179 | ExprNode | (unique, 0x34700, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ed120 | 90 |
| expr_181 | ExprNode | (unique, 0x34700, 4) (unique, 0x79a00, 4), (unique, 0x34700, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ed124 | 91 |
| expr_183 | ExprNode | (unique, 0x8100, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ed124 | 92 |
| expr_185 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (unique, 0x8100, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ed124 | 93 |
| expr_187 | ExprNode | (register, 0x4068, 8) (unique, 0x23d00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ed128 | 94 |
| expr_189 | ExprNode | (unique, 0x67500, 8) (register, 0x4068, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ed128 | 95 |
| expr_191 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000043, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ed128 | 96 |
| expr_193 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ed128 | 97 |
| expr_195 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ed128 | 98 |
| expr_197 | ExprNode | (register, 0x4070, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ed128 | 99 |
| expr_199 | ExprNode | (unique, 0x10000043, 4) (unique, 0x23d00, 4), (const, 0x1f, 8) | — | — |
| stmt_200 | StmtNode | load | 0x3ed12c | 100 |
| expr_201 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ed12c | 101 |
| expr_203 | ExprNode | (unique, 0x10000124, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ed12c | 102 |
| expr_205 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (register, 0x4070, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ed12c | 103 |
| expr_207 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000124, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ed12c | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000185, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ed130 | 105 |
| expr_211 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x3ed134 | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ed134 | 107 |
| expr_215 | ExprNode | (unique, 0x3c500, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ed134 | 108 |
| expr_217 | ExprNode | (unique, 0x1000016c, 4) (register, 0x4060, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ed138 | 109 |
| expr_219 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000016c, 4), (unique, 0x23d00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ed138 | 110 |
| expr_221 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x3c500, 4), (register, 0x4058, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ed140 | 111 |
| expr_223 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000008f, 4), (unique, 0x1000018d, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x3ed140 | 112 |
| expr_225 | ExprNode | None (ram, 0x3ed118, 1), (unique, 0x2800, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ed140 | 113 |
| expr_227 | ExprNode | (unique, 0x10000174, 4) (unique, 0x3b200, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ed140 | 114 |
| expr_229 | ExprNode | (unique, 0x1000018d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ed144 | 115 |
| expr_231 | ExprNode | (unique, 0xb700, 8) (register, 0x4058, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ed144 | 116 |
| expr_233 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ed144 | 117 |
| expr_235 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x1000008f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ed144 | 118 |
| expr_237 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x10... | — | — |
| stmt_238 | StmtNode | load | 0x3ed148 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000013c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ed148 | 120 |
| expr_241 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ed14c | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x3ed150 | 122 |
| expr_245 | ExprNode | None (ram, 0x3ed18c, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ed154 | 123 |
| expr_247 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 4) | — | — |
| stmt_248 | StmtNode | load | 0x3ed15c | 124 |
| expr_249 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ed15c | 125 |
| expr_251 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_252 | StmtNode | assignment | 0x3ed15c | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014c, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ed164 | 127 |
| expr_255 | ExprNode | (unique, 0x2b00, 1) (register, 0x4058, 4), (unique, 0x10000191, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x3ed164 | 128 |
| expr_257 | ExprNode | None (ram, 0x3ed180, 1), (unique, 0x2b00, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ed164 | 129 |
| expr_259 | ExprNode | (unique, 0x10000191, 4) (unique, 0x7a800, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ed168 | 130 |
| expr_261 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ed16c | 131 |
| expr_263 | ExprNode | (unique, 0x79a00, 4) (unique, 0x7a800, 4), (register, 0x4058, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ed16c | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (unique, 0x79a00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ed170 | 133 |
| expr_267 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ed170 | 134 |
| expr_269 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x10... | — | — |
| stmt_270 | StmtNode | assignment | 0x3ed174 | 135 |
| expr_271 | ExprNode | (unique, 0x67500, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ed174 | 136 |
| expr_273 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000063, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ed174 | 137 |
| expr_275 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ed174 | 138 |
| expr_277 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ed174 | 139 |
| expr_279 | ExprNode | (register, 0x4010, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ed174 | 140 |
| expr_281 | ExprNode | (unique, 0x10000063, 4) (unique, 0x79a00, 4), (const, 0x1f, 8) | — | — |
| stmt_282 | StmtNode | call | 0x3ed178 | 141 |
| expr_283 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (registe... | — | — |
| stmt_284 | StmtNode | load | 0x3ed17c | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ed17c | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ed180 | 144 |
| expr_289 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ed180 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_292 | StmtNode | store | 0x3ed184 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ed184 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x3ed188 | 148 |
| expr_297 | ExprNode | None (ram, 0x3ed190, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ed18c | 149 |
| expr_299 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ed190 | 150 |
| expr_301 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_302 | StmtNode | assignment | 0x3ed194 | 151 |
| expr_303 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_304 | StmtNode | call | 0x3ed194 | 152 |
| expr_305 | ExprNode | (unique, 0x10000195, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x3ed194 | 153 |
| expr_307 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_308 | StmtNode | store | 0x3ed194 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | call | 0x3ed194 | 155 |
| expr_311 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ed194 | 156 |
| expr_313 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ed194 | 157 |
| expr_315 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000195, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ed198 | 158 |
| expr_317 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x3ed198 | 159 |
| expr_319 | ExprNode | None (ram, 0x3ed190, 1), (unique, 0x31300, 1) | — | — |
| stmt_320 | StmtNode | load | 0x3ed19c | 160 |
| expr_321 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ed1a0 | 161 |
| expr_323 | ExprNode | (unique, 0x7a800, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ed1a0 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ed1a4 | 163 |
| expr_327 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_328 | StmtNode | call | 0x3ed1a4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000196, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x3ed1a4 | 165 |
| expr_331 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_332 | StmtNode | store | 0x3ed1a4 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | — | — |
| stmt_334 | StmtNode | call | 0x3ed1a4 | 167 |
| expr_335 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ed1a4 | 168 |
| expr_337 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ed1a4 | 169 |
| expr_339 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000196, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ed1a8 | 170 |
| expr_341 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x3ed1a8 | 171 |
| expr_343 | ExprNode | None (ram, 0x3ed19c, 1), (unique, 0x31300, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x3ed1ac | 172 |
| expr_345 | ExprNode | None (ram, 0x3ed1c0, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ed1b0 | 173 |
| expr_347 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ed1b0 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fa, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ed1b8 | 175 |
| expr_351 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_352 | StmtNode | call | 0x3ed1b8 | 176 |
| expr_353 | ExprNode | (unique, 0x10000197, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x3ed1b8 | 177 |
| expr_355 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_356 | StmtNode | store | 0x3ed1b8 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | call | 0x3ed1b8 | 179 |
| expr_359 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ed1b8 | 180 |
| expr_361 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ed1b8 | 181 |
| expr_363 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000197, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ed1bc | 182 |
| expr_365 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x3ed1bc | 183 |
| expr_367 | ExprNode | None (ram, 0x3ed1b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ed1c0 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_370 | StmtNode | return | 0x3ed1d4 | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ed060 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 1 | 0x3ed060 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a2, 8), (const, 0x4, 8) | inferred |
| 2 | 0x3ed064 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 3 | 0x3ed068 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 4 | 0x3ed06c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x3ed06c | (unique, 0x10000178, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000178, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 6 | 0x3ed06c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 7 | 0x3ed06c | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 8 | 0x3ed06c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 9 | 0x3ed06c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 10 | 0x3ed06c | (unique, 0x72200, 1) = cast((unique, 0x10000178, 1)) | (unique, 0x72200, 1) | (unique, 0x10000178, 1) | inferred |
| 11 | 0x3ed070 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 12 | 0x3ed070 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed064, 1) |  | (ram, 0x3ed064, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x3ed074 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3ed074 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed0b0, 1) |  | (ram, 0x3ed0b0, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x3ed078 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 16 | 0x3ed078 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 17 | 0x3ed080 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 18 | 0x3ed084 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x3ed084 | (unique, 0x10000179, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000179, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 20 | 0x3ed084 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 21 | 0x3ed084 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 22 | 0x3ed084 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 23 | 0x3ed084 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 24 | 0x3ed084 | (unique, 0x72200, 1) = cast((unique, 0x10000179, 1)) | (unique, 0x72200, 1) | (unique, 0x10000179, 1) | inferred |
| 25 | 0x3ed088 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 26 | 0x3ed088 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed080, 1) |  | (ram, 0x3ed080, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x3ed08c | (unique, 0x1000010a, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x1000010a, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 28 | 0x3ed090 | if ((unique, 0x1000010a, 1)) goto (ram, 0x3ed0b0, 1) |  | (ram, 0x3ed0b0, 1), (unique, 0x1000010a, 1) | inferred |
| 29 | 0x3ed090 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 30 | 0x3ed098 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 31 | 0x3ed09c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 32 | 0x3ed0a0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x3ed0a0 | (unique, 0x1000017a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000017a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 34 | 0x3ed0a0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 35 | 0x3ed0a0 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 36 | 0x3ed0a0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 37 | 0x3ed0a0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 38 | 0x3ed0a0 | (unique, 0x72200, 1) = cast((unique, 0x1000017a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000017a, 1) | inferred |
| 39 | 0x3ed0a4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 40 | 0x3ed0a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed09c, 1) |  | (ram, 0x3ed09c, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x3ed0b0 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 42 | 0x3ed0b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c2, 8), (const, 0x10, 8) | inferred |
| 43 | 0x3ed0b8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 44 | 0x3ed0bc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x3ed0bc | (unique, 0x1000017b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000017b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 46 | 0x3ed0bc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 47 | 0x3ed0bc | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 48 | 0x3ed0bc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 49 | 0x3ed0bc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 50 | 0x3ed0bc | (unique, 0x72200, 1) = cast((unique, 0x1000017b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000017b, 1) | inferred |
| 51 | 0x3ed0c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 52 | 0x3ed0c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed0b8, 1) |  | (ram, 0x3ed0b8, 1), (unique, 0x31300, 1) | inferred |
| 53 | 0x3ed0c4 | (unique, 0x1000010b, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x1000010b, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 54 | 0x3ed0c8 | if ((unique, 0x1000010b, 1)) goto (ram, 0x3ed0e8, 1) |  | (ram, 0x3ed0e8, 1), (unique, 0x1000010b, 1) | inferred |
| 55 | 0x3ed0c8 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 56 | 0x3ed0d0 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 57 | 0x3ed0d4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 58 | 0x3ed0d8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 59 | 0x3ed0d8 | (unique, 0x1000017c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000017c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 60 | 0x3ed0d8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 61 | 0x3ed0d8 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 62 | 0x3ed0d8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 63 | 0x3ed0d8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 64 | 0x3ed0d8 | (unique, 0x72200, 1) = cast((unique, 0x1000017c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000017c, 1) | inferred |
| 65 | 0x3ed0dc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 66 | 0x3ed0dc | if ((unique, 0x31300, 1)) goto (ram, 0x3ed0d4, 1) |  | (ram, 0x3ed0d4, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x3ed0e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x3ed0e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 69 | 0x3ed0ec | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 70 | 0x3ed0ec | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 71 | 0x3ed0f0 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 72 | 0x3ed0f0 | if ((unique, 0x2400, 1)) goto (ram, 0x3ed104, 1) |  | (ram, 0x3ed104, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x3ed0f4 | if ((register, 0x108, 1)) goto (ram, 0x3ed10c, 1) |  | (ram, 0x3ed10c, 1), (register, 0x108, 1) | inferred |
| 74 | 0x3ed0f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 75 | 0x3ed0f8 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x3ed0fc | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x3ed100 | branch((ram, 0x3ed144, 1)) |  | (ram, 0x3ed144, 1) | inferred |
| 78 | 0x3ed104 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x3ed108 | branch((ram, 0x3ed190, 1)) |  | (ram, 0x3ed190, 1) | inferred |
| 80 | 0x3ed10c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000e2, 8) | exact |
| 81 | 0x3ed10c | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x3ed110 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x3ed114 | (unique, 0x10000170, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000170, 4) | (unique, 0x7a800, 4) | inferred |
| 84 | 0x3ed118 | (unique, 0x79a00, 4) = (register, 0x4060, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (register, 0x4060, 4), (register, 0x4058, 4) | exact |
| 85 | 0x3ed118 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x1000008f, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x1000008f, 4) | inferred |
| 86 | 0x3ed118 | (register, 0x4060, 4) = phi((unique, 0x10000170, 4), (unique, 0x10000174, 4)) | (register, 0x4060, 4) | (unique, 0x10000170, 4), (unique, 0x10000174, 4) | inferred |
| 87 | 0x3ed11c | (register, 0x107, 1) = int_sless((unique, 0x79a00, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 88 | 0x3ed120 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 89 | 0x3ed120 | (unique, 0x34700, 4) = (unique, 0x79a00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | exact |
| 90 | 0x3ed120 | (unique, 0x34700, 4) = phi((unique, 0x79a00, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x79a00, 4), (unique, 0x34700, 4) | inferred |
| 91 | 0x3ed124 | (unique, 0x8100, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x8100, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 92 | 0x3ed124 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (unique, 0x8100, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (unique, 0x8100, 4) | exact |
| 93 | 0x3ed124 | (register, 0x4068, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4068, 8) | (unique, 0x23d00, 4) | inferred |
| 94 | 0x3ed128 | (unique, 0x67500, 8) = int_left((register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 95 | 0x3ed128 | (unique, 0x67600, 8) = int_zext((unique, 0x10000043, 4)) | (unique, 0x67600, 8) | (unique, 0x10000043, 4) | inferred |
| 96 | 0x3ed128 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 97 | 0x3ed128 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 98 | 0x3ed128 | (register, 0x4070, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4070, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 99 | 0x3ed128 | (unique, 0x10000043, 4) = int_right((unique, 0x23d00, 4), (const, 0x1f, 8)) | (unique, 0x10000043, 4) | (unique, 0x23d00, 4), (const, 0x1f, 8) | inferred |
| 100 | 0x3ed12c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 101 | 0x3ed12c | (unique, 0x10000124, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 102 | 0x3ed12c | (unique, 0x10000185, 8) = (unique, 0x1000017d, 8) + (register, 0x4070, 8) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (register, 0x4070, 8) | exact |
| 103 | 0x3ed12c | (unique, 0x1000017d, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000124, 8) | inferred |
| 104 | 0x3ed12c | (unique, 0xe300, 8) = cast((unique, 0x10000185, 8)) | (unique, 0xe300, 8) | (unique, 0x10000185, 8) | inferred |
| 105 | 0x3ed130 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 106 | 0x3ed134 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 107 | 0x3ed134 | (unique, 0x3c500, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 108 | 0x3ed134 | (unique, 0x1000016c, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000016c, 4) | (register, 0x4060, 4) | inferred |
| 109 | 0x3ed138 | (unique, 0x3b200, 4) = phi((unique, 0x1000016c, 4), (unique, 0x23d00, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000016c, 4), (unique, 0x23d00, 4) | inferred |
| 110 | 0x3ed138 | (unique, 0x1000008f, 4) = phi((unique, 0x3c500, 4), (register, 0x4058, 4)) | (unique, 0x1000008f, 4) | (unique, 0x3c500, 4), (register, 0x4058, 4) | inferred |
| 111 | 0x3ed140 | (unique, 0x2800, 1) = int_sless((unique, 0x1000008f, 4), (unique, 0x1000018d, 4)) | (unique, 0x2800, 1) | (unique, 0x1000008f, 4), (unique, 0x1000018d, 4) | inferred |
| 112 | 0x3ed140 | if ((unique, 0x2800, 1)) goto (ram, 0x3ed118, 1) |  | (ram, 0x3ed118, 1), (unique, 0x2800, 1) | inferred |
| 113 | 0x3ed140 | (unique, 0x10000174, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000174, 4) | (unique, 0x3b200, 4) | inferred |
| 114 | 0x3ed140 | (unique, 0x1000018d, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000018d, 4) | (unique, 0x3b200, 4) | inferred |
| 115 | 0x3ed144 | (unique, 0xb700, 8) = int_sext((register, 0x4058, 4)) | (unique, 0xb700, 8) | (register, 0x4058, 4) | inferred |
| 116 | 0x3ed144 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 117 | 0x3ed144 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x1000008f, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x1000008f, 4) | inferred |
| 118 | 0x3ed144 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x10, 8) | inferred |
| 119 | 0x3ed148 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000013c, 8) | exact |
| 120 | 0x3ed148 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 121 | 0x3ed14c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 122 | 0x3ed150 | if ((register, 0x108, 1)) goto (ram, 0x3ed18c, 1) |  | (ram, 0x3ed18c, 1), (register, 0x108, 1) | inferred |
| 123 | 0x3ed154 | (register, 0x4058, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 124 | 0x3ed15c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x3ed15c | (unique, 0x1000014c, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0x1000014c, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 126 | 0x3ed15c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014c, 8), (const, 0x8, 8) | inferred |
| 127 | 0x3ed164 | (unique, 0x2b00, 1) = int_sless((register, 0x4058, 4), (unique, 0x10000191, 4)) | (unique, 0x2b00, 1) | (register, 0x4058, 4), (unique, 0x10000191, 4) | inferred |
| 128 | 0x3ed164 | if ((unique, 0x2b00, 1)) goto (ram, 0x3ed180, 1) |  | (ram, 0x3ed180, 1), (unique, 0x2b00, 1) | inferred |
| 129 | 0x3ed164 | (unique, 0x10000191, 4) = cast((unique, 0x7a800, 4)) | (unique, 0x10000191, 4) | (unique, 0x7a800, 4) | inferred |
| 130 | 0x3ed168 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 131 | 0x3ed16c | (unique, 0x79a00, 4) = (unique, 0x7a800, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (unique, 0x7a800, 4), (register, 0x4058, 4) | exact |
| 132 | 0x3ed16c | (register, 0x4048, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4048, 8) | (unique, 0x79a00, 4) | inferred |
| 133 | 0x3ed170 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 134 | 0x3ed170 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x10, 8) | inferred |
| 135 | 0x3ed174 | (unique, 0x67500, 8) = int_left((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 136 | 0x3ed174 | (unique, 0x67600, 8) = int_zext((unique, 0x10000063, 4)) | (unique, 0x67600, 8) | (unique, 0x10000063, 4) | inferred |
| 137 | 0x3ed174 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 138 | 0x3ed174 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 139 | 0x3ed174 | (register, 0x4010, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4010, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 140 | 0x3ed174 | (unique, 0x10000063, 4) = int_right((unique, 0x79a00, 4), (const, 0x1f, 8)) | (unique, 0x10000063, 4) | (unique, 0x79a00, 4), (const, 0x1f, 8) | inferred |
| 141 | 0x3ed178 | (ram, 0x328e30, 8)((unique, 0x22800, 8), (unique, 0x22800, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (re... | inferred |
| 142 | 0x3ed17c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x3ed17c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 144 | 0x3ed180 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 145 | 0x3ed180 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 146 | 0x3ed184 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 147 | 0x3ed184 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 148 | 0x3ed188 | branch((ram, 0x3ed190, 1)) |  | (ram, 0x3ed190, 1) | inferred |
| 149 | 0x3ed18c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 150 | 0x3ed190 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 151 | 0x3ed194 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 152 | 0x3ed194 | (unique, 0x10000195, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000195, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 153 | 0x3ed194 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 154 | 0x3ed194 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 155 | 0x3ed194 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 156 | 0x3ed194 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 157 | 0x3ed194 | (unique, 0x72200, 1) = cast((unique, 0x10000195, 1)) | (unique, 0x72200, 1) | (unique, 0x10000195, 1) | inferred |
| 158 | 0x3ed198 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 159 | 0x3ed198 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed190, 1) |  | (ram, 0x3ed190, 1), (unique, 0x31300, 1) | inferred |
| 160 | 0x3ed19c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 161 | 0x3ed1a0 | (unique, 0x7a800, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 162 | 0x3ed1a0 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 163 | 0x3ed1a4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 164 | 0x3ed1a4 | (unique, 0x10000196, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000196, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 165 | 0x3ed1a4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 166 | 0x3ed1a4 | *((unique, 0x23700, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | exact |
| 167 | 0x3ed1a4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 168 | 0x3ed1a4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 169 | 0x3ed1a4 | (unique, 0x72200, 1) = cast((unique, 0x10000196, 1)) | (unique, 0x72200, 1) | (unique, 0x10000196, 1) | inferred |
| 170 | 0x3ed1a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 171 | 0x3ed1a8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed19c, 1) |  | (ram, 0x3ed19c, 1), (unique, 0x31300, 1) | inferred |
| 172 | 0x3ed1ac | if ((register, 0x108, 1)) goto (ram, 0x3ed1c0, 1) |  | (ram, 0x3ed1c0, 1), (register, 0x108, 1) | inferred |
| 173 | 0x3ed1b0 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 174 | 0x3ed1b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fa, 8), (const, 0x8, 8) | inferred |
| 175 | 0x3ed1b8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 176 | 0x3ed1b8 | (unique, 0x10000197, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000197, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 177 | 0x3ed1b8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 178 | 0x3ed1b8 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 179 | 0x3ed1b8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 180 | 0x3ed1b8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 181 | 0x3ed1b8 | (unique, 0x72200, 1) = cast((unique, 0x10000197, 1)) | (unique, 0x72200, 1) | (unique, 0x10000197, 1) | inferred |
| 182 | 0x3ed1bc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 183 | 0x3ed1bc | if ((unique, 0x31300, 1)) goto (ram, 0x3ed1b4, 1) |  | (ram, 0x3ed1b4, 1), (unique, 0x31300, 1) | inferred |
| 184 | 0x3ed1c0 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 185 | 0x3ed1d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x3ed044\n0x3ed060"]
    BB1["Block 1\n0x3ed064\n0x3ed06c"]
    BB2["Block 2\n0x3ed06c\n0x3ed06c"]
    BB3["Block 3\n0x3ed06c\n0x3ed070"]
    BB4["Block 4\n0x3ed074\n0x3ed074"]
    BB5["Block 5\n0x3ed078\n0x3ed07c"]
    BB6["Block 6\n0x3ed080\n0x3ed084"]
    BB7["Block 7\n0x3ed084\n0x3ed084"]
    BB8["Block 8\n0x3ed084\n0x3ed088"]
    BB9["Block 9\n0x3ed090\n0x3ed090"]
    BB10["Block 10\n0x3ed098\n0x3ed098"]
    BB11["Block 11\n0x3ed09c\n0x3ed0a0"]
    BB12["Block 12\n0x3ed0a0\n0x3ed0a0"]
    BB13["Block 13\n0x3ed0a0\n0x3ed0a4"]
    BB14["Block 14\n0x3ed0b0\n0x3ed0b4"]
    BB15["Block 15\n0x3ed0b8\n0x3ed0bc"]
    BB16["Block 16\n0x3ed0bc\n0x3ed0bc"]
    BB17["Block 17\n0x3ed0bc\n0x3ed0c0"]
    BB18["Block 18\n0x3ed0c8\n0x3ed0c8"]
    BB19["Block 19\n0x3ed0d0\n0x3ed0d0"]
    BB20["Block 20\n0x3ed0d4\n0x3ed0d8"]
    BB21["Block 21\n0x3ed0d8\n0x3ed0d8"]
    BB22["Block 22\n0x3ed0d8\n0x3ed0dc"]
    BB23["Block 23\n0x3ed0e8\n0x3ed0f0"]
    BB24["Block 24\n0x3ed104\n0x3ed108"]
    BB25["Block 25\n0x3ed0f4\n0x3ed0f4"]
    BB26["Block 26\n0x3ed10c\n0x3ed114"]
    BB27["Block 27\n0x3ed118\n0x3ed120"]
    BB28["Block 28\n0x3ed120\n0x3ed120"]
    BB29["Block 29\n0x3ed120\n0x3ed134"]
    BB30["Block 30\n0x3ed134\n0x3ed134"]
    BB31["Block 31\n0x3ed138\n0x3ed140"]
    BB32["Block 32\n0x3ed0f8\n0x3ed100"]
    BB33["Block 33\n0x3ed144\n0x3ed150"]
    BB34["Block 34\n0x3ed18c\n0x3ed18c"]
    BB35["Block 35\n0x3ed154\n0x3ed164"]
    BB36["Block 36\n0x3ed168\n0x3ed17c"]
    BB37["Block 37\n0x3ed180\n0x3ed188"]
    BB38["Block 38\n0x3ed190\n0x3ed194"]
    BB39["Block 39\n0x3ed194\n0x3ed194"]
    BB40["Block 40\n0x3ed194\n0x3ed198"]
    BB41["Block 41\n0x3ed19c\n0x3ed1a4"]
    BB42["Block 42\n0x3ed1a4\n0x3ed1a4"]
    BB43["Block 43\n0x3ed1a4\n0x3ed1a8"]
    BB44["Block 44\n0x3ed1ac\n0x3ed1ac"]
    BB45["Block 45\n0x3ed1b0\n0x3ed1b0"]
    BB46["Block 46\n0x3ed1b4\n0x3ed1b8"]
    BB47["Block 47\n0x3ed1b8\n0x3ed1b8"]
    BB48["Block 48\n0x3ed1b8\n0x3ed1bc"]
    BB49["Block 49\n0x3ed1c0\n0x3ed1d4"]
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
    BB24 -->|"fallthrough"| BB38
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB32
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB27
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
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
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ed044 | 0x3ed060 | 0 | 1 |
| 1 | 0x3ed064 | 0x3ed06c | 2 | 2 |
| 2 | 0x3ed06c | 0x3ed06c | 1 | 1 |
| 3 | 0x3ed06c | 0x3ed070 | 2 | 2 |
| 4 | 0x3ed074 | 0x3ed074 | 1 | 2 |
| 5 | 0x3ed078 | 0x3ed07c | 1 | 1 |
| 6 | 0x3ed080 | 0x3ed084 | 2 | 2 |
| 7 | 0x3ed084 | 0x3ed084 | 1 | 1 |
| 8 | 0x3ed084 | 0x3ed088 | 2 | 2 |
| 9 | 0x3ed090 | 0x3ed090 | 2 | 2 |
| 10 | 0x3ed098 | 0x3ed098 | 1 | 1 |
| 11 | 0x3ed09c | 0x3ed0a0 | 2 | 2 |
| 12 | 0x3ed0a0 | 0x3ed0a0 | 1 | 1 |
| 13 | 0x3ed0a0 | 0x3ed0a4 | 2 | 2 |
| 14 | 0x3ed0b0 | 0x3ed0b4 | 2 | 1 |
| 15 | 0x3ed0b8 | 0x3ed0bc | 2 | 2 |
| 16 | 0x3ed0bc | 0x3ed0bc | 1 | 1 |
| 17 | 0x3ed0bc | 0x3ed0c0 | 2 | 2 |
| 18 | 0x3ed0c8 | 0x3ed0c8 | 2 | 2 |
| 19 | 0x3ed0d0 | 0x3ed0d0 | 1 | 1 |
| 20 | 0x3ed0d4 | 0x3ed0d8 | 2 | 2 |
| 21 | 0x3ed0d8 | 0x3ed0d8 | 1 | 1 |
| 22 | 0x3ed0d8 | 0x3ed0dc | 2 | 2 |
| 23 | 0x3ed0e8 | 0x3ed0f0 | 1 | 2 |
| 24 | 0x3ed104 | 0x3ed108 | 1 | 1 |
| 25 | 0x3ed0f4 | 0x3ed0f4 | 1 | 2 |
| 26 | 0x3ed10c | 0x3ed114 | 1 | 1 |
| 27 | 0x3ed118 | 0x3ed120 | 2 | 2 |
| 28 | 0x3ed120 | 0x3ed120 | 1 | 1 |
| 29 | 0x3ed120 | 0x3ed134 | 2 | 2 |
| 30 | 0x3ed134 | 0x3ed134 | 1 | 1 |
| 31 | 0x3ed138 | 0x3ed140 | 2 | 2 |
| 32 | 0x3ed0f8 | 0x3ed100 | 1 | 1 |
| 33 | 0x3ed144 | 0x3ed150 | 2 | 2 |
| 34 | 0x3ed18c | 0x3ed18c | 1 | 1 |
| 35 | 0x3ed154 | 0x3ed164 | 1 | 2 |
| 36 | 0x3ed168 | 0x3ed17c | 1 | 1 |
| 37 | 0x3ed180 | 0x3ed188 | 2 | 1 |
| 38 | 0x3ed190 | 0x3ed194 | 4 | 2 |
| 39 | 0x3ed194 | 0x3ed194 | 1 | 1 |
| 40 | 0x3ed194 | 0x3ed198 | 2 | 2 |
| 41 | 0x3ed19c | 0x3ed1a4 | 2 | 2 |
| 42 | 0x3ed1a4 | 0x3ed1a4 | 1 | 1 |
| 43 | 0x3ed1a4 | 0x3ed1a8 | 2 | 2 |
| 44 | 0x3ed1ac | 0x3ed1ac | 1 | 2 |
| 45 | 0x3ed1b0 | 0x3ed1b0 | 1 | 1 |
| 46 | 0x3ed1b4 | 0x3ed1b8 | 2 | 2 |
| 47 | 0x3ed1b8 | 0x3ed1b8 | 1 | 1 |
| 48 | 0x3ed1b8 | 0x3ed1bc | 2 | 2 |
| 49 | 0x3ed1c0 | 0x3ed1d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x3ed044\n0x3ed063"]
    BB1["Block 1\n0x3ed064\n0x3ed073"]
    BB2["Block 2\n0x3ed074\n0x3ed077"]
    BB3["Block 3\n0x3ed078\n0x3ed07f"]
    BB4["Block 4\n0x3ed080\n0x3ed08b"]
    BB5["Block 5\n0x3ed08c\n0x3ed093"]
    BB6["Block 6\n0x3ed094\n0x3ed097"]
    BB7["Block 7\n0x3ed098\n0x3ed09b"]
    BB8["Block 8\n0x3ed09c\n0x3ed0a7"]
    BB9["Block 9\n0x3ed0a8\n0x3ed0af"]
    BB10["Block 10\n0x3ed0b0\n0x3ed0b7"]
    BB11["Block 11\n0x3ed0b8\n0x3ed0c3"]
    BB12["Block 12\n0x3ed0c4\n0x3ed0cb"]
    BB13["Block 13\n0x3ed0cc\n0x3ed0cf"]
    BB14["Block 14\n0x3ed0d0\n0x3ed0d3"]
    BB15["Block 15\n0x3ed0d4\n0x3ed0df"]
    BB16["Block 16\n0x3ed0e0\n0x3ed0e7"]
    BB17["Block 17\n0x3ed0e8\n0x3ed0f3"]
    BB18["Block 18\n0x3ed0f4\n0x3ed0f7"]
    BB19["Block 19\n0x3ed0f8\n0x3ed103"]
    BB20["Block 20\n0x3ed104\n0x3ed10b"]
    BB21["Block 21\n0x3ed10c\n0x3ed117"]
    BB22["Block 22\n0x3ed118\n0x3ed143"]
    BB23["Block 23\n0x3ed144\n0x3ed153"]
    BB24["Block 24\n0x3ed154\n0x3ed167"]
    BB25["Block 25\n0x3ed168\n0x3ed17f"]
    BB26["Block 26\n0x3ed180\n0x3ed18b"]
    BB27["Block 27\n0x3ed18c\n0x3ed18f"]
    BB28["Block 28\n0x3ed190\n0x3ed19b"]
    BB29["Block 29\n0x3ed19c\n0x3ed1ab"]
    BB30["Block 30\n0x3ed1ac\n0x3ed1af"]
    BB31["Block 31\n0x3ed1b0\n0x3ed1b3"]
    BB32["Block 32\n0x3ed1b4\n0x3ed1bf"]
    BB33["Block 33\n0x3ed1c0\n0x3ed1d7"]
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
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"UNCONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ed044 | 0x3ed063 | 8 |
| 1 | 0x3ed064 | 0x3ed073 | 4 |
| 2 | 0x3ed074 | 0x3ed077 | 1 |
| 3 | 0x3ed078 | 0x3ed07f | 2 |
| 4 | 0x3ed080 | 0x3ed08b | 3 |
| 5 | 0x3ed08c | 0x3ed093 | 2 |
| 6 | 0x3ed094 | 0x3ed097 | 1 |
| 7 | 0x3ed098 | 0x3ed09b | 1 |
| 8 | 0x3ed09c | 0x3ed0a7 | 3 |
| 9 | 0x3ed0a8 | 0x3ed0af | 2 |
| 10 | 0x3ed0b0 | 0x3ed0b7 | 2 |
| 11 | 0x3ed0b8 | 0x3ed0c3 | 3 |
| 12 | 0x3ed0c4 | 0x3ed0cb | 2 |
| 13 | 0x3ed0cc | 0x3ed0cf | 1 |
| 14 | 0x3ed0d0 | 0x3ed0d3 | 1 |
| 15 | 0x3ed0d4 | 0x3ed0df | 3 |
| 16 | 0x3ed0e0 | 0x3ed0e7 | 2 |
| 17 | 0x3ed0e8 | 0x3ed0f3 | 3 |
| 18 | 0x3ed0f4 | 0x3ed0f7 | 1 |
| 19 | 0x3ed0f8 | 0x3ed103 | 3 |
| 20 | 0x3ed104 | 0x3ed10b | 2 |
| 21 | 0x3ed10c | 0x3ed117 | 3 |
| 22 | 0x3ed118 | 0x3ed143 | 11 |
| 23 | 0x3ed144 | 0x3ed153 | 4 |
| 24 | 0x3ed154 | 0x3ed167 | 5 |
| 25 | 0x3ed168 | 0x3ed17f | 6 |
| 26 | 0x3ed180 | 0x3ed18b | 3 |
| 27 | 0x3ed18c | 0x3ed18f | 1 |
| 28 | 0x3ed190 | 0x3ed19b | 3 |
| 29 | 0x3ed19c | 0x3ed1ab | 4 |
| 30 | 0x3ed1ac | 0x3ed1af | 1 |
| 31 | 0x3ed1b0 | 0x3ed1b3 | 1 |
| 32 | 0x3ed1b4 | 0x3ed1bf | 3 |
| 33 | 0x3ed1c0 | 0x3ed1d7 | 6 |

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
| 29 | 30 |
| 29 | 31 |
| 25 | 32 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 43 | 44 |
| 44 | 45 |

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
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveUIntMapKey["RemoveUIntMapKey"]
    alDeleteFilters_caller["alDeleteFilters"]
    alDeleteFilters_caller --> RemoveUIntMapKey
    alDeleteBuffers_caller["alDeleteBuffers"]
    alDeleteBuffers_caller --> RemoveUIntMapKey
    alDeleteAuxiliaryEffectSlots_caller["alDeleteAuxiliaryEffectSlots"]
    alDeleteAuxiliaryEffectSlots_caller --> RemoveUIntMapKey
    alDeleteSources_caller["alDeleteSources"]
    alDeleteSources_caller --> RemoveUIntMapKey
    alDeleteEffects_caller["alDeleteEffects"]
    alDeleteEffects_caller --> RemoveUIntMapKey
    None_callee[""]
    RemoveUIntMapKey -->|"call"| None_callee
    None_callee[""]
    RemoveUIntMapKey -->|"call"| None_callee
    None_callee[""]
    RemoveUIntMapKey -->|"call"| None_callee
    None_callee[""]
    RemoveUIntMapKey -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    RemoveUIntMapKey -->|"call"| sched_yield_callee
    None_callee[""]
    RemoveUIntMapKey -->|"call"| None_callee
    None_callee[""]
    RemoveUIntMapKey -->|"call"| None_callee
    None_callee[""]
    RemoveUIntMapKey -->|"call"| None_callee
    None_callee[""]
    RemoveUIntMapKey -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    RemoveUIntMapKey -->|"call"| sched_yield_callee
    None_callee[""]
    RemoveUIntMapKey -->|"call"| None_callee
    None_callee[""]
    RemoveUIntMapKey -->|"call"| None_callee
    memmove_callee["memmove"]
    RemoveUIntMapKey -->|"call"| memmove_callee
    None_callee[""]
    RemoveUIntMapKey -->|"call"| None_callee
    None_callee[""]
    RemoveUIntMapKey -->|"call"| None_callee
    None_callee[""]
    RemoveUIntMapKey -->|"call"| None_callee
    None_callee[""]
    RemoveUIntMapKey -->|"call"| None_callee
    None_callee[""]
    RemoveUIntMapKey -->|"call"| None_callee
    None_callee[""]
    RemoveUIntMapKey -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alDeleteFilters` | `—` | `0x406f68` |
| `alDeleteBuffers` | `—` | `0x3ee554` |
| `alDeleteAuxiliaryEffectSlots` | `—` | `0x3ec85c` |
| `alDeleteSources` | `—` | `0x408fb0` |
| `alDeleteEffects` | `—` | `0x4056e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed06c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed06c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed084` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed084` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ed098` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed0a0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed0a0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed0bc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed0bc` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ed0d0` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed0d8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed0d8` | No | No |  |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x3ed178` | No | Yes | memmove |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed194` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed194` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed1a4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed1a4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed1b8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed1b8` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c148` | — | — | INDIRECTION | No | Yes |
| `0x89d0c8` | — | — | DATA | No | Yes |
| `0x3ec8f0` | alDeleteAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee5f0` | alDeleteBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405778` | alDeleteEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406ffc` | alDeleteFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40903c` | alDeleteSources | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RemoveUIntMapKey | — | WRITE | Yes | Yes |
