# Function: `ResetUIntMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415794` |
| **Signature** | `void ResetUIntMap(UIntMap * map)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x415794` .. `0x41587b` |

## Function Metadata

**Comment:**

helpers.c:556
DWARF DIE: 2252d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x415794
 * Signature: void ResetUIntMap(UIntMap * map)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: RefCount * | RefCount
 * TYPE: ALenum * | ALenum
 * TYPE: UIntMap * | UIntMap
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: int | int
 */

/* helpers.c:556
   DWARF DIE: 2252d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ResetUIntMap(UIntMap *map)

{
  RefCount *pRVar1;
  ALenum *pAVar2;
  RefCount RVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  
                    /* Begin: inline void WriteLock(RWLock * lock) */
  pRVar1 = &(map->lock).write_count;
  do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
    RVar3 = *pRVar1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(pRVar1,0x10);
    if (bVar6) {
      *pRVar1 = RVar3 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (RVar3 == 0) {
    pAVar2 = &(map->lock).read_lock;
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar4 = *pAVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar6) {
        *pAVar2 = 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    while (iVar4 == 1) {
      sched_yield();
      do {
        iVar4 = *pAVar2;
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
    iVar4 = *pAVar2;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar6) {
      *pAVar2 = 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  while (iVar4 == 1) {
    sched_yield();
    do {
      iVar4 = *pAVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar6) {
        *pAVar2 = 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  free(map->array);
  map->array = (anon_struct_16_2_d986389b *)0x0;
  map->size = 0;
  map->maxsize = 0;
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
    RVar3 = *pRVar1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(pRVar1,0x10);
    if (bVar6) {
      *pRVar1 = RVar3 - 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (RVar3 - 1 == 0) {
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4157a8` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4157a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000003b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4157ac` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 3 | `0x4157b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 4 | `0x4157b4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x4157b4` | **CALLOTHER** | `(unique, 0x100000c5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6 | `0x4157b4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4157b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 8 | `0x4157b4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9 | `0x4157b4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4157b4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000c5, 1)` | Type cast without changing bit representation |
| 11 | `0x4157b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x4157b8` | **CBRANCH** | `` | `(ram, 0x4157ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4157bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x4157bc` | **CBRANCH** | `` | `(ram, 0x4157f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4157c0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4157c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4157c8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 18 | `0x4157cc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x4157cc` | **CALLOTHER** | `(unique, 0x100000c6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 20 | `0x4157cc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4157cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 22 | `0x4157cc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 23 | `0x4157cc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4157cc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000c6, 1)` | Type cast without changing bit representation |
| 25 | `0x4157d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x4157d0` | **CBRANCH** | `` | `(ram, 0x4157c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4157d4` | **INT_EQUAL** | `(unique, 0x10000093, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 28 | `0x4157d8` | **CBRANCH** | `` | `(ram, 0x4157f8, 1), (unique, 0x10000093, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4157d8` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4157e0` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 31 | `0x4157e4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 32 | `0x4157e8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x4157e8` | **CALLOTHER** | `(unique, 0x100000c7, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x4157e8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4157e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 36 | `0x4157e8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x4157e8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4157e8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000c7, 1)` | Type cast without changing bit representation |
| 39 | `0x4157ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x4157ec` | **CBRANCH** | `` | `(ram, 0x4157e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4157f8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4157f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000005b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x415800` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 44 | `0x415804` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x415804` | **CALLOTHER** | `(unique, 0x100000c8, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x415804` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 47 | `0x415804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 48 | `0x415804` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x415804` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x415804` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000c8, 1)` | Type cast without changing bit representation |
| 51 | `0x415808` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x415808` | **CBRANCH** | `` | `(ram, 0x415800, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 53 | `0x41580c` | **INT_EQUAL** | `(unique, 0x10000094, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 54 | `0x415810` | **CBRANCH** | `` | `(ram, 0x415830, 1), (unique, 0x10000094, 1)` | Conditional branch based on boolean condition |
| 55 | `0x415810` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x415818` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 57 | `0x41581c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 58 | `0x415820` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 59 | `0x415820` | **CALLOTHER** | `(unique, 0x100000c9, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x415820` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 61 | `0x415820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 62 | `0x415820` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x415820` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x415820` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000c9, 1)` | Type cast without changing bit representation |
| 65 | `0x415824` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x415824` | **CBRANCH** | `` | `(ram, 0x41581c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x415830` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 68 | `0x415830` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x415834` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x415838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 8)` | Store value to memory address |
| 71 | `0x415838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x415838` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x415838` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x415838` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x415838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x415840` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 77 | `0x415840` | **CALLOTHER** | `(unique, 0x100000ca, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 78 | `0x415840` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 79 | `0x415840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x415840` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 81 | `0x415840` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x415840` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000ca, 1)` | Type cast without changing bit representation |
| 83 | `0x415844` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x415844` | **CBRANCH** | `` | `(ram, 0x41583c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x415848` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 86 | `0x41584c` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 87 | `0x41584c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x415850` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 89 | `0x415850` | **CALLOTHER** | `(unique, 0x100000cb, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 90 | `0x415850` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 91 | `0x415850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 92 | `0x415850` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 93 | `0x415850` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x415850` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000cb, 1)` | Type cast without changing bit representation |
| 95 | `0x415854` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 96 | `0x415854` | **CBRANCH** | `` | `(ram, 0x415848, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x415858` | **CBRANCH** | `` | `(ram, 0x41586c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x41585c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x41585c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000083, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x415864` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 101 | `0x415864` | **CALLOTHER** | `(unique, 0x100000cc, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 102 | `0x415864` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 103 | `0x415864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x415864` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 105 | `0x415864` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x415864` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000cc, 1)` | Type cast without changing bit representation |
| 107 | `0x415868` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 108 | `0x415868` | **CBRANCH** | `` | `(ram, 0x415860, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 109 | `0x415878` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 33 | 613 | 580 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 61 | 614 | 553 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 117 | 615 | 498 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 228 | 616 | 388 |
| map | (register, 0x4000, 8) | ? | — | 598 | 618 | 20 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 49 | 331 | 282 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 42 | 331 | 289 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 47 | 331 | 284 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 70 | 329 | 259 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 63 | 329 | 266 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 68 | 329 | 261 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 96 | 321 | 225 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 89 | 321 | 232 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 94 | 321 | 227 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 126 | 327 | 201 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 119 | 327 | 208 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 124 | 327 | 203 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 152 | 317 | 165 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 145 | 317 | 172 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 150 | 317 | 167 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 189 | 325 | 136 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 182 | 325 | 143 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 187 | 325 | 138 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 211 | 315 | 104 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 204 | 315 | 111 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 209 | 315 | 106 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 234 | 312 | 78 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 227 | 312 | 85 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 232 | 312 | 80 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 45 | 620 | 575 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 66 | 621 | 555 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 92 | 622 | 530 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 122 | 623 | 501 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 148 | 624 | 476 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 185 | 625 | 440 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 207 | 626 | 419 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 230 | 627 | 397 |
| RVar3 | (unique, 0x46200, 4) | ? | — | 33 | 51 | 18 |
| RVar3 | (unique, 0x46200, 4) | ? | — | 191 | 196 | 5 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 77 | 611 | 534 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 61 | 611 | 550 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 87 | 611 | 524 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 133 | 612 | 479 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 117 | 612 | 495 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 143 | 612 | 469 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| map | UIntMap * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar5 | (unique, 0x71f00, 1) | 0x4157b4 | INT_NOTEQUAL@0x4157b8 |
| cVar5 | (unique, 0x71f00, 1) | 0x4157cc | INT_NOTEQUAL@0x4157d0 |
| cVar5 | (unique, 0x71f00, 1) | 0x4157e8 | INT_NOTEQUAL@0x4157ec |
| cVar5 | (unique, 0x71f00, 1) | 0x415804 | INT_NOTEQUAL@0x415808 |
| cVar5 | (unique, 0x71f00, 1) | 0x415820 | INT_NOTEQUAL@0x415824 |
| cVar5 | (unique, 0x71f00, 1) | 0x415840 | INT_NOTEQUAL@0x415844 |
| cVar5 | (unique, 0x71f00, 1) | 0x415850 | INT_NOTEQUAL@0x415854 |
| cVar5 | (unique, 0x71f00, 1) | 0x415864 | INT_NOTEQUAL@0x415868 |
| iVar4 | (unique, 0x46200, 4) | 0x4157d8 | INT_EQUAL@0x4157d4 |
| iVar4 | (unique, 0x46200, 4) | 0x415810 | INT_EQUAL@0x41580c |

### SSA Def-Use Graph

Nodes: 45 | Edges: 115

## Decompiler AST

Nodes: 257 | Edges: 256

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x415794 | — |
| block_1 | BlockNode | B1 | 0x4157ac | — |
| block_2 | BlockNode | B2 | 0x4157b4 | — |
| block_3 | BlockNode | B3 | 0x4157b4 | — |
| block_4 | BlockNode | B4 | 0x4157bc | — |
| block_5 | BlockNode | B5 | 0x4157c0 | — |
| block_6 | BlockNode | B6 | 0x4157c8 | — |
| block_7 | BlockNode | B7 | 0x4157cc | — |
| block_8 | BlockNode | B8 | 0x4157cc | — |
| block_9 | BlockNode | B9 | 0x4157d8 | — |
| block_10 | BlockNode | B10 | 0x4157e0 | — |
| block_11 | BlockNode | B11 | 0x4157e4 | — |
| block_12 | BlockNode | B12 | 0x4157e8 | — |
| block_13 | BlockNode | B13 | 0x4157e8 | — |
| block_14 | BlockNode | B14 | 0x4157f8 | — |
| block_15 | BlockNode | B15 | 0x415800 | — |
| block_16 | BlockNode | B16 | 0x415804 | — |
| block_17 | BlockNode | B17 | 0x415804 | — |
| block_18 | BlockNode | B18 | 0x415810 | — |
| block_19 | BlockNode | B19 | 0x415818 | — |
| block_20 | BlockNode | B20 | 0x41581c | — |
| block_21 | BlockNode | B21 | 0x415820 | — |
| block_22 | BlockNode | B22 | 0x415820 | — |
| block_23 | BlockNode | B23 | 0x415830 | — |
| block_24 | BlockNode | B24 | 0x41583c | — |
| block_25 | BlockNode | B25 | 0x415840 | — |
| block_26 | BlockNode | B26 | 0x415840 | — |
| block_27 | BlockNode | B27 | 0x415848 | — |
| block_28 | BlockNode | B28 | 0x415850 | — |
| block_29 | BlockNode | B29 | 0x415850 | — |
| block_30 | BlockNode | B30 | 0x415858 | — |
| block_31 | BlockNode | B31 | 0x41585c | — |
| block_32 | BlockNode | B32 | 0x415860 | — |
| block_33 | BlockNode | B33 | 0x415864 | — |
| block_34 | BlockNode | B34 | 0x415864 | — |
| block_35 | BlockNode | B35 | 0x41586c | — |
| stmt_0 | StmtNode | assignment | 0x4157a8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4157a8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003b, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4157ac | 2 |
| expr_5 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4157b0 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4157b4 | 4 |
| expr_9 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x4157b4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c5, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x4157b4 | 6 |
| expr_13 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_14 | StmtNode | store | 0x4157b4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | call | 0x4157b4 | 8 |
| expr_17 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4157b4 | 9 |
| expr_19 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4157b4 | 10 |
| expr_21 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000c5, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4157b8 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x4157b8 | 12 |
| expr_25 | ExprNode | None (ram, 0x4157ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4157bc | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4157bc | 14 |
| expr_29 | ExprNode | None (ram, 0x4157f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4157c0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4157c0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004b, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4157c8 | 17 |
| expr_35 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4157cc | 18 |
| expr_37 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | call | 0x4157cc | 19 |
| expr_39 | ExprNode | (unique, 0x100000c6, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x4157cc | 20 |
| expr_41 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_42 | StmtNode | store | 0x4157cc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | call | 0x4157cc | 22 |
| expr_45 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4157cc | 23 |
| expr_47 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4157cc | 24 |
| expr_49 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000c6, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4157d0 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x4157d0 | 26 |
| expr_53 | ExprNode | None (ram, 0x4157c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4157d4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000093, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4157d8 | 28 |
| expr_57 | ExprNode | None (ram, 0x4157f8, 1), (unique, 0x10000093, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4157d8 | 29 |
| expr_59 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_60 | StmtNode | call | 0x4157e0 | 30 |
| expr_61 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4157e4 | 31 |
| expr_63 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4157e8 | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | call | 0x4157e8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c7, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x4157e8 | 34 |
| expr_69 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_70 | StmtNode | store | 0x4157e8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | call | 0x4157e8 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4157e8 | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4157e8 | 38 |
| expr_77 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000c7, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4157ec | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x4157ec | 40 |
| expr_81 | ExprNode | None (ram, 0x4157e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4157f8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4157f8 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005b, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | load | 0x415800 | 43 |
| expr_87 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x415804 | 44 |
| expr_89 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | call | 0x415804 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c8, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x415804 | 46 |
| expr_93 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_94 | StmtNode | store | 0x415804 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | call | 0x415804 | 48 |
| expr_97 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x415804 | 49 |
| expr_99 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x415804 | 50 |
| expr_101 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000c8, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x415808 | 51 |
| expr_103 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x415808 | 52 |
| expr_105 | ExprNode | None (ram, 0x415800, 1), (unique, 0x31300, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x41580c | 53 |
| expr_107 | ExprNode | (unique, 0x10000094, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x415810 | 54 |
| expr_109 | ExprNode | None (ram, 0x415830, 1), (unique, 0x10000094, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x415810 | 55 |
| expr_111 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_112 | StmtNode | call | 0x415818 | 56 |
| expr_113 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_114 | StmtNode | load | 0x41581c | 57 |
| expr_115 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x415820 | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | call | 0x415820 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c9, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x415820 | 60 |
| expr_121 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_122 | StmtNode | store | 0x415820 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | call | 0x415820 | 62 |
| expr_125 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x415820 | 63 |
| expr_127 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x415820 | 64 |
| expr_129 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000c9, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x415824 | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x415824 | 66 |
| expr_133 | ExprNode | None (ram, 0x41581c, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | load | 0x415830 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x415830 | 68 |
| expr_137 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | call | 0x415834 | 69 |
| expr_139 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | store | 0x415838 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | store | 0x415838 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x415838 | 72 |
| expr_145 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x415838 | 73 |
| expr_147 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x415838 | 74 |
| expr_149 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_150 | StmtNode | store | 0x415838 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x415840 | 76 |
| expr_153 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | call | 0x415840 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ca, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x415840 | 78 |
| expr_157 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_158 | StmtNode | store | 0x415840 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | call | 0x415840 | 80 |
| expr_161 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x415840 | 81 |
| expr_163 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x415840 | 82 |
| expr_165 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000ca, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x415844 | 83 |
| expr_167 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x415844 | 84 |
| expr_169 | ExprNode | None (ram, 0x41583c, 1), (unique, 0x31300, 1) | — | — |
| stmt_170 | StmtNode | load | 0x415848 | 85 |
| expr_171 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x41584c | 86 |
| expr_173 | ExprNode | (unique, 0x7a800, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x41584c | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x415850 | 88 |
| expr_177 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | call | 0x415850 | 89 |
| expr_179 | ExprNode | (unique, 0x100000cb, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x415850 | 90 |
| expr_181 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_182 | StmtNode | store | 0x415850 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | — | — |
| stmt_184 | StmtNode | call | 0x415850 | 92 |
| expr_185 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x415850 | 93 |
| expr_187 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x415850 | 94 |
| expr_189 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000cb, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x415854 | 95 |
| expr_191 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x415854 | 96 |
| expr_193 | ExprNode | None (ram, 0x415848, 1), (unique, 0x31300, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x415858 | 97 |
| expr_195 | ExprNode | None (ram, 0x41586c, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x41585c | 98 |
| expr_197 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x41585c | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000083, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x415864 | 100 |
| expr_201 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | call | 0x415864 | 101 |
| expr_203 | ExprNode | (unique, 0x100000cc, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x415864 | 102 |
| expr_205 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_206 | StmtNode | store | 0x415864 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | call | 0x415864 | 104 |
| expr_209 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x415864 | 105 |
| expr_211 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x415864 | 106 |
| expr_213 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000cc, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x415868 | 107 |
| expr_215 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x415868 | 108 |
| expr_217 | ExprNode | None (ram, 0x415860, 1), (unique, 0x31300, 1) | — | — |
| stmt_218 | StmtNode | return | 0x415878 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4157a8 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 1 | 0x4157a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003b, 8), (const, 0x4, 8) | inferred |
| 2 | 0x4157ac | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 3 | 0x4157b0 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 4 | 0x4157b4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x4157b4 | (unique, 0x100000c5, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000c5, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 6 | 0x4157b4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 7 | 0x4157b4 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 8 | 0x4157b4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 9 | 0x4157b4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 10 | 0x4157b4 | (unique, 0x72200, 1) = cast((unique, 0x100000c5, 1)) | (unique, 0x72200, 1) | (unique, 0x100000c5, 1) | inferred |
| 11 | 0x4157b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 12 | 0x4157b8 | if ((unique, 0x31300, 1)) goto (ram, 0x4157ac, 1) |  | (ram, 0x4157ac, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x4157bc | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 14 | 0x4157bc | if ((unique, 0x31300, 1)) goto (ram, 0x4157f8, 1) |  | (ram, 0x4157f8, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x4157c0 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 16 | 0x4157c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004b, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4157c8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 18 | 0x4157cc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x4157cc | (unique, 0x100000c6, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000c6, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 20 | 0x4157cc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 21 | 0x4157cc | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 22 | 0x4157cc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 23 | 0x4157cc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 24 | 0x4157cc | (unique, 0x72200, 1) = cast((unique, 0x100000c6, 1)) | (unique, 0x72200, 1) | (unique, 0x100000c6, 1) | inferred |
| 25 | 0x4157d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 26 | 0x4157d0 | if ((unique, 0x31300, 1)) goto (ram, 0x4157c8, 1) |  | (ram, 0x4157c8, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x4157d4 | (unique, 0x10000093, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000093, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 28 | 0x4157d8 | if ((unique, 0x10000093, 1)) goto (ram, 0x4157f8, 1) |  | (ram, 0x4157f8, 1), (unique, 0x10000093, 1) | inferred |
| 29 | 0x4157d8 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 30 | 0x4157e0 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 31 | 0x4157e4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 32 | 0x4157e8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x4157e8 | (unique, 0x100000c7, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000c7, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 34 | 0x4157e8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 35 | 0x4157e8 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 36 | 0x4157e8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 37 | 0x4157e8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 38 | 0x4157e8 | (unique, 0x72200, 1) = cast((unique, 0x100000c7, 1)) | (unique, 0x72200, 1) | (unique, 0x100000c7, 1) | inferred |
| 39 | 0x4157ec | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 40 | 0x4157ec | if ((unique, 0x31300, 1)) goto (ram, 0x4157e4, 1) |  | (ram, 0x4157e4, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x4157f8 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 42 | 0x4157f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005b, 8), (const, 0x10, 8) | inferred |
| 43 | 0x415800 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 44 | 0x415804 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x415804 | (unique, 0x100000c8, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000c8, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 46 | 0x415804 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 47 | 0x415804 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 48 | 0x415804 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 49 | 0x415804 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 50 | 0x415804 | (unique, 0x72200, 1) = cast((unique, 0x100000c8, 1)) | (unique, 0x72200, 1) | (unique, 0x100000c8, 1) | inferred |
| 51 | 0x415808 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 52 | 0x415808 | if ((unique, 0x31300, 1)) goto (ram, 0x415800, 1) |  | (ram, 0x415800, 1), (unique, 0x31300, 1) | inferred |
| 53 | 0x41580c | (unique, 0x10000094, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000094, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 54 | 0x415810 | if ((unique, 0x10000094, 1)) goto (ram, 0x415830, 1) |  | (ram, 0x415830, 1), (unique, 0x10000094, 1) | inferred |
| 55 | 0x415810 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 56 | 0x415818 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 57 | 0x41581c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 58 | 0x415820 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 59 | 0x415820 | (unique, 0x100000c9, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000c9, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 60 | 0x415820 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 61 | 0x415820 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 62 | 0x415820 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 63 | 0x415820 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 64 | 0x415820 | (unique, 0x72200, 1) = cast((unique, 0x100000c9, 1)) | (unique, 0x72200, 1) | (unique, 0x100000c9, 1) | inferred |
| 65 | 0x415824 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 66 | 0x415824 | if ((unique, 0x31300, 1)) goto (ram, 0x41581c, 1) |  | (ram, 0x41581c, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x415830 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 68 | 0x415830 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x415834 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x415838 | *((unique, 0x10000073, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x0, 8) | exact |
| 71 | 0x415838 | *((unique, 0x100000b5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 4) | exact |
| 72 | 0x415838 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x415838 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 74 | 0x415838 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 75 | 0x415838 | *((unique, 0x100000bd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x0, 4) | exact |
| 76 | 0x415840 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 77 | 0x415840 | (unique, 0x100000ca, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000ca, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 78 | 0x415840 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 79 | 0x415840 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 80 | 0x415840 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 81 | 0x415840 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 82 | 0x415840 | (unique, 0x72200, 1) = cast((unique, 0x100000ca, 1)) | (unique, 0x72200, 1) | (unique, 0x100000ca, 1) | inferred |
| 83 | 0x415844 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 84 | 0x415844 | if ((unique, 0x31300, 1)) goto (ram, 0x41583c, 1) |  | (ram, 0x41583c, 1), (unique, 0x31300, 1) | inferred |
| 85 | 0x415848 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 86 | 0x41584c | (unique, 0x7a800, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 87 | 0x41584c | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 88 | 0x415850 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 89 | 0x415850 | (unique, 0x100000cb, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000cb, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 90 | 0x415850 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 91 | 0x415850 | *((unique, 0x23700, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | exact |
| 92 | 0x415850 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 93 | 0x415850 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 94 | 0x415850 | (unique, 0x72200, 1) = cast((unique, 0x100000cb, 1)) | (unique, 0x72200, 1) | (unique, 0x100000cb, 1) | inferred |
| 95 | 0x415854 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 96 | 0x415854 | if ((unique, 0x31300, 1)) goto (ram, 0x415848, 1) |  | (ram, 0x415848, 1), (unique, 0x31300, 1) | inferred |
| 97 | 0x415858 | if ((register, 0x108, 1)) goto (ram, 0x41586c, 1) |  | (ram, 0x41586c, 1), (register, 0x108, 1) | inferred |
| 98 | 0x41585c | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 99 | 0x41585c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000083, 8), (const, 0x8, 8) | inferred |
| 100 | 0x415864 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 101 | 0x415864 | (unique, 0x100000cc, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000cc, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 102 | 0x415864 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 103 | 0x415864 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 104 | 0x415864 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 105 | 0x415864 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 106 | 0x415864 | (unique, 0x72200, 1) = cast((unique, 0x100000cc, 1)) | (unique, 0x72200, 1) | (unique, 0x100000cc, 1) | inferred |
| 107 | 0x415868 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 108 | 0x415868 | if ((unique, 0x31300, 1)) goto (ram, 0x415860, 1) |  | (ram, 0x415860, 1), (unique, 0x31300, 1) | inferred |
| 109 | 0x415878 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x415794\n0x4157a8"]
    BB1["Block 1\n0x4157ac\n0x4157b4"]
    BB2["Block 2\n0x4157b4\n0x4157b4"]
    BB3["Block 3\n0x4157b4\n0x4157b8"]
    BB4["Block 4\n0x4157bc\n0x4157bc"]
    BB5["Block 5\n0x4157c0\n0x4157c4"]
    BB6["Block 6\n0x4157c8\n0x4157cc"]
    BB7["Block 7\n0x4157cc\n0x4157cc"]
    BB8["Block 8\n0x4157cc\n0x4157d0"]
    BB9["Block 9\n0x4157d8\n0x4157d8"]
    BB10["Block 10\n0x4157e0\n0x4157e0"]
    BB11["Block 11\n0x4157e4\n0x4157e8"]
    BB12["Block 12\n0x4157e8\n0x4157e8"]
    BB13["Block 13\n0x4157e8\n0x4157ec"]
    BB14["Block 14\n0x4157f8\n0x4157fc"]
    BB15["Block 15\n0x415800\n0x415804"]
    BB16["Block 16\n0x415804\n0x415804"]
    BB17["Block 17\n0x415804\n0x415808"]
    BB18["Block 18\n0x415810\n0x415810"]
    BB19["Block 19\n0x415818\n0x415818"]
    BB20["Block 20\n0x41581c\n0x415820"]
    BB21["Block 21\n0x415820\n0x415820"]
    BB22["Block 22\n0x415820\n0x415824"]
    BB23["Block 23\n0x415830\n0x415838"]
    BB24["Block 24\n0x41583c\n0x415840"]
    BB25["Block 25\n0x415840\n0x415840"]
    BB26["Block 26\n0x415840\n0x415844"]
    BB27["Block 27\n0x415848\n0x415850"]
    BB28["Block 28\n0x415850\n0x415850"]
    BB29["Block 29\n0x415850\n0x415854"]
    BB30["Block 30\n0x415858\n0x415858"]
    BB31["Block 31\n0x41585c\n0x41585c"]
    BB32["Block 32\n0x415860\n0x415864"]
    BB33["Block 33\n0x415864\n0x415864"]
    BB34["Block 34\n0x415864\n0x415868"]
    BB35["Block 35\n0x41586c\n0x415878"]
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
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB24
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
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415794 | 0x4157a8 | 0 | 1 |
| 1 | 0x4157ac | 0x4157b4 | 2 | 2 |
| 2 | 0x4157b4 | 0x4157b4 | 1 | 1 |
| 3 | 0x4157b4 | 0x4157b8 | 2 | 2 |
| 4 | 0x4157bc | 0x4157bc | 1 | 2 |
| 5 | 0x4157c0 | 0x4157c4 | 1 | 1 |
| 6 | 0x4157c8 | 0x4157cc | 2 | 2 |
| 7 | 0x4157cc | 0x4157cc | 1 | 1 |
| 8 | 0x4157cc | 0x4157d0 | 2 | 2 |
| 9 | 0x4157d8 | 0x4157d8 | 2 | 2 |
| 10 | 0x4157e0 | 0x4157e0 | 1 | 1 |
| 11 | 0x4157e4 | 0x4157e8 | 2 | 2 |
| 12 | 0x4157e8 | 0x4157e8 | 1 | 1 |
| 13 | 0x4157e8 | 0x4157ec | 2 | 2 |
| 14 | 0x4157f8 | 0x4157fc | 2 | 1 |
| 15 | 0x415800 | 0x415804 | 2 | 2 |
| 16 | 0x415804 | 0x415804 | 1 | 1 |
| 17 | 0x415804 | 0x415808 | 2 | 2 |
| 18 | 0x415810 | 0x415810 | 2 | 2 |
| 19 | 0x415818 | 0x415818 | 1 | 1 |
| 20 | 0x41581c | 0x415820 | 2 | 2 |
| 21 | 0x415820 | 0x415820 | 1 | 1 |
| 22 | 0x415820 | 0x415824 | 2 | 2 |
| 23 | 0x415830 | 0x415838 | 1 | 1 |
| 24 | 0x41583c | 0x415840 | 2 | 2 |
| 25 | 0x415840 | 0x415840 | 1 | 1 |
| 26 | 0x415840 | 0x415844 | 2 | 2 |
| 27 | 0x415848 | 0x415850 | 2 | 2 |
| 28 | 0x415850 | 0x415850 | 1 | 1 |
| 29 | 0x415850 | 0x415854 | 2 | 2 |
| 30 | 0x415858 | 0x415858 | 1 | 2 |
| 31 | 0x41585c | 0x41585c | 1 | 1 |
| 32 | 0x415860 | 0x415864 | 2 | 2 |
| 33 | 0x415864 | 0x415864 | 1 | 1 |
| 34 | 0x415864 | 0x415868 | 2 | 2 |
| 35 | 0x41586c | 0x415878 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x415794\n0x4157ab"]
    BB1["Block 1\n0x4157ac\n0x4157bb"]
    BB2["Block 2\n0x4157bc\n0x4157bf"]
    BB3["Block 3\n0x4157c0\n0x4157c7"]
    BB4["Block 4\n0x4157c8\n0x4157d3"]
    BB5["Block 5\n0x4157d4\n0x4157db"]
    BB6["Block 6\n0x4157dc\n0x4157df"]
    BB7["Block 7\n0x4157e0\n0x4157e3"]
    BB8["Block 8\n0x4157e4\n0x4157ef"]
    BB9["Block 9\n0x4157f0\n0x4157f7"]
    BB10["Block 10\n0x4157f8\n0x4157ff"]
    BB11["Block 11\n0x415800\n0x41580b"]
    BB12["Block 12\n0x41580c\n0x415813"]
    BB13["Block 13\n0x415814\n0x415817"]
    BB14["Block 14\n0x415818\n0x41581b"]
    BB15["Block 15\n0x41581c\n0x415827"]
    BB16["Block 16\n0x415828\n0x41582f"]
    BB17["Block 17\n0x415830\n0x41583b"]
    BB18["Block 18\n0x41583c\n0x415847"]
    BB19["Block 19\n0x415848\n0x415857"]
    BB20["Block 20\n0x415858\n0x41585b"]
    BB21["Block 21\n0x41585c\n0x41585f"]
    BB22["Block 22\n0x415860\n0x41586b"]
    BB23["Block 23\n0x41586c\n0x41587b"]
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
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x415794 | 0x4157ab | 6 |
| 1 | 0x4157ac | 0x4157bb | 4 |
| 2 | 0x4157bc | 0x4157bf | 1 |
| 3 | 0x4157c0 | 0x4157c7 | 2 |
| 4 | 0x4157c8 | 0x4157d3 | 3 |
| 5 | 0x4157d4 | 0x4157db | 2 |
| 6 | 0x4157dc | 0x4157df | 1 |
| 7 | 0x4157e0 | 0x4157e3 | 1 |
| 8 | 0x4157e4 | 0x4157ef | 3 |
| 9 | 0x4157f0 | 0x4157f7 | 2 |
| 10 | 0x4157f8 | 0x4157ff | 2 |
| 11 | 0x415800 | 0x41580b | 3 |
| 12 | 0x41580c | 0x415813 | 2 |
| 13 | 0x415814 | 0x415817 | 1 |
| 14 | 0x415818 | 0x41581b | 1 |
| 15 | 0x41581c | 0x415827 | 3 |
| 16 | 0x415828 | 0x41582f | 2 |
| 17 | 0x415830 | 0x41583b | 3 |
| 18 | 0x41583c | 0x415847 | 3 |
| 19 | 0x415848 | 0x415857 | 4 |
| 20 | 0x415858 | 0x41585b | 1 |
| 21 | 0x41585c | 0x41585f | 1 |
| 22 | 0x415860 | 0x41586b | 3 |
| 23 | 0x41586c | 0x41587b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 4 | 5 |
| 9 | 10 |
| 18 | 19 |
| 18 | 23 |
| 29 | 30 |
| 30 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | map | UIntMap * |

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
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (unique, 0x100000b5, 8) |
| global_write | addr: (unique, 0x100000bd, 8) |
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
    ResetUIntMap["ResetUIntMap"]
    None_callee[""]
    ResetUIntMap -->|"call"| None_callee
    None_callee[""]
    ResetUIntMap -->|"call"| None_callee
    None_callee[""]
    ResetUIntMap -->|"call"| None_callee
    None_callee[""]
    ResetUIntMap -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ResetUIntMap -->|"call"| sched_yield_callee
    None_callee[""]
    ResetUIntMap -->|"call"| None_callee
    None_callee[""]
    ResetUIntMap -->|"call"| None_callee
    None_callee[""]
    ResetUIntMap -->|"call"| None_callee
    None_callee[""]
    ResetUIntMap -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ResetUIntMap -->|"call"| sched_yield_callee
    None_callee[""]
    ResetUIntMap -->|"call"| None_callee
    None_callee[""]
    ResetUIntMap -->|"call"| None_callee
    free_callee["free"]
    ResetUIntMap -->|"call"| free_callee
    None_callee[""]
    ResetUIntMap -->|"call"| None_callee
    None_callee[""]
    ResetUIntMap -->|"call"| None_callee
    None_callee[""]
    ResetUIntMap -->|"call"| None_callee
    None_callee[""]
    ResetUIntMap -->|"call"| None_callee
    None_callee[""]
    ResetUIntMap -->|"call"| None_callee
    None_callee[""]
    ResetUIntMap -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4157b4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4157b4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4157cc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4157cc` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x4157e0` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4157e8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4157e8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x415804` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x415804` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x415818` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x415820` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x415820` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x415834` | No | Yes | free |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x415840` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x415840` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x415850` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x415850` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x415864` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x415864` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cab8` | — | — | INDIRECTION | No | Yes |
| `0x89fad0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ResetUIntMap | — | WRITE | Yes | Yes |
