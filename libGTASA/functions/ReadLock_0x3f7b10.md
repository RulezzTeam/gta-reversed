# Function: `ReadLock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f7b10` |
| **Signature** | `void ReadLock(RWLock * lock)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x3f7b10` .. `0x3f7c07` |

## Function Metadata

**Comment:**

helpers.c:516
DWARF DIE: 20f2a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f7b10
 * Signature: void ReadLock(RWLock * lock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: RWLock * | RWLock
 * TYPE: int | int
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 */

/* helpers.c:516
   DWARF DIE: 20f2a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ReadLock(RWLock *lock)

{
  ALenum *pAVar1;
  ALenum *pAVar2;
  ALenum *pAVar3;
  int iVar4;
  RefCount RVar5;
  char cVar6;
  bool bVar7;
  
  pAVar1 = &lock->read_entry_lock;
  do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    iVar4 = *pAVar1;
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar7) {
      *pAVar1 = 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  while (iVar4 == 1) {
    sched_yield();
    do {
      iVar4 = *pAVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar7) {
        *pAVar1 = 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
  }
  pAVar2 = &lock->read_lock;
  do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    iVar4 = *pAVar2;
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar7) {
      *pAVar2 = 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  while (iVar4 == 1) {
    sched_yield();
    do {
      iVar4 = *pAVar2;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar7) {
        *pAVar2 = 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
  }
  do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
    RVar5 = lock->read_count;
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(lock,0x10);
    if (bVar7) {
      lock->read_count = RVar5 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  if (RVar5 == 0) {
    pAVar3 = &lock->write_lock;
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar4 = *pAVar3;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
      if (bVar7) {
        *pAVar3 = 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    while (iVar4 == 1) {
      sched_yield();
      do {
        iVar4 = *pAVar3;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
        if (bVar7) {
          *pAVar3 = 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
    }
  }
  do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar7) {
      *pAVar2 = 0;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar7) {
      *pAVar1 = 0;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f7b24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3f7b2c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2 | `0x3f7b30` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x3f7b30` | **CALLOTHER** | `(unique, 0x1000006b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x3f7b30` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3f7b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 6 | `0x3f7b30` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x3f7b30` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3f7b30` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000006b, 1)` | Type cast without changing bit representation |
| 9 | `0x3f7b34` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x3f7b34` | **CBRANCH** | `` | `(ram, 0x3f7b2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3f7b38` | **INT_EQUAL** | `(unique, 0x10000068, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 12 | `0x3f7b3c` | **CBRANCH** | `` | `(ram, 0x3f7b5c, 1), (unique, 0x10000068, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3f7b3c` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3f7b44` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 15 | `0x3f7b48` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 16 | `0x3f7b4c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x3f7b4c` | **CALLOTHER** | `(unique, 0x1000006c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 18 | `0x3f7b4c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3f7b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 20 | `0x3f7b4c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 21 | `0x3f7b4c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3f7b4c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000006c, 1)` | Type cast without changing bit representation |
| 23 | `0x3f7b50` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x3f7b50` | **CBRANCH** | `` | `(ram, 0x3f7b48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3f7b5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3f7b64` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 27 | `0x3f7b68` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x3f7b68` | **CALLOTHER** | `(unique, 0x1000006d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 29 | `0x3f7b68` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3f7b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 31 | `0x3f7b68` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 32 | `0x3f7b68` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3f7b68` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000006d, 1)` | Type cast without changing bit representation |
| 34 | `0x3f7b6c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x3f7b6c` | **CBRANCH** | `` | `(ram, 0x3f7b64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3f7b70` | **INT_EQUAL** | `(unique, 0x10000069, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 37 | `0x3f7b74` | **CBRANCH** | `` | `(ram, 0x3f7b94, 1), (unique, 0x10000069, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3f7b74` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3f7b7c` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 40 | `0x3f7b80` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 41 | `0x3f7b84` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x3f7b84` | **CALLOTHER** | `(unique, 0x1000006e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x3f7b84` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3f7b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 45 | `0x3f7b84` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x3f7b84` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3f7b84` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000006e, 1)` | Type cast without changing bit representation |
| 48 | `0x3f7b88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x3f7b88` | **CBRANCH** | `` | `(ram, 0x3f7b80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3f7b94` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 51 | `0x3f7b94` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3f7b98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 53 | `0x3f7b9c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x3f7b9c` | **CALLOTHER** | `(unique, 0x1000006f, 1)` | `(const, 0x3f, 4), (register, 0x4000, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x3f7b9c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3f7b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 57 | `0x3f7b9c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 58 | `0x3f7b9c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3f7b9c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3f7b9c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000006f, 1)` | Type cast without changing bit representation |
| 61 | `0x3f7ba0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x3f7ba0` | **CBRANCH** | `` | `(ram, 0x3f7b94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3f7ba4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x3f7ba4` | **CBRANCH** | `` | `(ram, 0x3f7be0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3f7ba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3f7bb0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 67 | `0x3f7bb4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x3f7bb4` | **CALLOTHER** | `(unique, 0x10000070, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 69 | `0x3f7bb4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3f7bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 71 | `0x3f7bb4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 72 | `0x3f7bb4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3f7bb4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000070, 1)` | Type cast without changing bit representation |
| 74 | `0x3f7bb8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 75 | `0x3f7bb8` | **CBRANCH** | `` | `(ram, 0x3f7bb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3f7bbc` | **INT_EQUAL** | `(unique, 0x1000006a, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 77 | `0x3f7bc0` | **CBRANCH** | `` | `(ram, 0x3f7be0, 1), (unique, 0x1000006a, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3f7bc0` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3f7bc8` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 80 | `0x3f7bcc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 81 | `0x3f7bd0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 82 | `0x3f7bd0` | **CALLOTHER** | `(unique, 0x10000071, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x3f7bd0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3f7bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 85 | `0x3f7bd0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 86 | `0x3f7bd0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3f7bd0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000071, 1)` | Type cast without changing bit representation |
| 88 | `0x3f7bd4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x3f7bd4` | **CBRANCH** | `` | `(ram, 0x3f7bcc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3f7be4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 91 | `0x3f7be4` | **CALLOTHER** | `(unique, 0x10000072, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 92 | `0x3f7be4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3f7be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x3f7be4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 95 | `0x3f7be4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3f7be4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000072, 1)` | Type cast without changing bit representation |
| 97 | `0x3f7be8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 98 | `0x3f7be8` | **CBRANCH** | `` | `(ram, 0x3f7be0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3f7bf0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 100 | `0x3f7bf0` | **CALLOTHER** | `(unique, 0x10000073, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 101 | `0x3f7bf0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3f7bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x3f7bf0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 104 | `0x3f7bf0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3f7bf0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000073, 1)` | Type cast without changing bit representation |
| 106 | `0x3f7bf4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 107 | `0x3f7bf4` | **CBRANCH** | `` | `(ram, 0x3f7bec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3f7c04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar7 | (unique, 0x72200, 1) | ? | — | 39 | 644 | 605 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 65 | 645 | 580 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 95 | 646 | 551 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 121 | 647 | 526 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 150 | 648 | 498 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 171 | 649 | 478 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 197 | 650 | 453 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 222 | 651 | 429 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 236 | 652 | 416 |
| lock | (register, 0x4000, 8) | ? | — | 148 | 637 | 489 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 50 | 641 | 591 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 34 | 641 | 607 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 60 | 641 | 581 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 106 | 642 | 536 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 90 | 642 | 552 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 116 | 642 | 526 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 182 | 643 | 461 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 166 | 643 | 477 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 192 | 643 | 451 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 166 | 637 | 471 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 43 | 337 | 294 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 36 | 337 | 301 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 41 | 337 | 296 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 69 | 331 | 262 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 62 | 331 | 269 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 67 | 331 | 264 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 99 | 335 | 236 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 92 | 335 | 243 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 97 | 335 | 238 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 125 | 326 | 201 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 118 | 326 | 208 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 123 | 326 | 203 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 154 | 330 | 176 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 147 | 330 | 183 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 152 | 330 | 178 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 175 | 323 | 148 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 168 | 323 | 155 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 173 | 323 | 150 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 201 | 317 | 116 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 194 | 317 | 123 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 199 | 317 | 118 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 226 | 325 | 99 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 219 | 325 | 106 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 224 | 325 | 101 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 240 | 321 | 81 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 233 | 321 | 88 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 238 | 321 | 83 |
| RVar5 | (unique, 0x46200, 4) | ? | — | 138 | 156 | 18 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 90 | 634 | 544 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 34 | 633 | 599 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| lock | RWLock * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (unique, 0x46200, 4) | 0x3f7b3c | INT_EQUAL@0x3f7b38 |
| iVar4 | (unique, 0x46200, 4) | 0x3f7b74 | INT_EQUAL@0x3f7b70 |
| iVar4 | (unique, 0x46200, 4) | 0x3f7bc0 | INT_EQUAL@0x3f7bbc |
| cVar6 | (unique, 0x71f00, 1) | 0x3f7b30 | INT_NOTEQUAL@0x3f7b34 |
| cVar6 | (unique, 0x71f00, 1) | 0x3f7b4c | INT_NOTEQUAL@0x3f7b50 |
| cVar6 | (unique, 0x71f00, 1) | 0x3f7b68 | INT_NOTEQUAL@0x3f7b6c |
| cVar6 | (unique, 0x71f00, 1) | 0x3f7b84 | INT_NOTEQUAL@0x3f7b88 |
| cVar6 | (unique, 0x71f00, 1) | 0x3f7b9c | INT_NOTEQUAL@0x3f7ba0 |
| cVar6 | (unique, 0x71f00, 1) | 0x3f7bb4 | INT_NOTEQUAL@0x3f7bb8 |
| cVar6 | (unique, 0x71f00, 1) | 0x3f7bd0 | INT_NOTEQUAL@0x3f7bd4 |
| cVar6 | (unique, 0x71f00, 1) | 0x3f7be4 | INT_NOTEQUAL@0x3f7be8 |
| cVar6 | (unique, 0x71f00, 1) | 0x3f7bf0 | INT_NOTEQUAL@0x3f7bf4 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 124

## Decompiler AST

Nodes: 257 | Edges: 256

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f7b10 | — |
| block_1 | BlockNode | B1 | 0x3f7b2c | — |
| block_2 | BlockNode | B2 | 0x3f7b30 | — |
| block_3 | BlockNode | B3 | 0x3f7b30 | — |
| block_4 | BlockNode | B4 | 0x3f7b3c | — |
| block_5 | BlockNode | B5 | 0x3f7b44 | — |
| block_6 | BlockNode | B6 | 0x3f7b48 | — |
| block_7 | BlockNode | B7 | 0x3f7b4c | — |
| block_8 | BlockNode | B8 | 0x3f7b4c | — |
| block_9 | BlockNode | B9 | 0x3f7b5c | — |
| block_10 | BlockNode | B10 | 0x3f7b64 | — |
| block_11 | BlockNode | B11 | 0x3f7b68 | — |
| block_12 | BlockNode | B12 | 0x3f7b68 | — |
| block_13 | BlockNode | B13 | 0x3f7b74 | — |
| block_14 | BlockNode | B14 | 0x3f7b7c | — |
| block_15 | BlockNode | B15 | 0x3f7b80 | — |
| block_16 | BlockNode | B16 | 0x3f7b84 | — |
| block_17 | BlockNode | B17 | 0x3f7b84 | — |
| block_18 | BlockNode | B18 | 0x3f7b94 | — |
| block_19 | BlockNode | B19 | 0x3f7b9c | — |
| block_20 | BlockNode | B20 | 0x3f7b9c | — |
| block_21 | BlockNode | B21 | 0x3f7ba4 | — |
| block_22 | BlockNode | B22 | 0x3f7ba8 | — |
| block_23 | BlockNode | B23 | 0x3f7bb0 | — |
| block_24 | BlockNode | B24 | 0x3f7bb4 | — |
| block_25 | BlockNode | B25 | 0x3f7bb4 | — |
| block_26 | BlockNode | B26 | 0x3f7bc0 | — |
| block_27 | BlockNode | B27 | 0x3f7bc8 | — |
| block_28 | BlockNode | B28 | 0x3f7bcc | — |
| block_29 | BlockNode | B29 | 0x3f7bd0 | — |
| block_30 | BlockNode | B30 | 0x3f7bd0 | — |
| block_31 | BlockNode | B31 | 0x3f7be0 | — |
| block_32 | BlockNode | B32 | 0x3f7be4 | — |
| block_33 | BlockNode | B33 | 0x3f7be4 | — |
| block_34 | BlockNode | B34 | 0x3f7bec | — |
| block_35 | BlockNode | B35 | 0x3f7bf0 | — |
| block_36 | BlockNode | B36 | 0x3f7bf0 | — |
| block_37 | BlockNode | B37 | 0x3f7bf8 | — |
| stmt_0 | StmtNode | assignment | 0x3f7b24 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3f7b2c | 1 |
| expr_3 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f7b30 | 2 |
| expr_5 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x3f7b30 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x3f7b30 | 4 |
| expr_9 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_10 | StmtNode | store | 0x3f7b30 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | call | 0x3f7b30 | 6 |
| expr_13 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3f7b30 | 7 |
| expr_15 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3f7b30 | 8 |
| expr_17 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000006b, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f7b34 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x3f7b34 | 10 |
| expr_21 | ExprNode | None (ram, 0x3f7b2c, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f7b38 | 11 |
| expr_23 | ExprNode | (unique, 0x10000068, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3f7b3c | 12 |
| expr_25 | ExprNode | None (ram, 0x3f7b5c, 1), (unique, 0x10000068, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f7b3c | 13 |
| expr_27 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_28 | StmtNode | call | 0x3f7b44 | 14 |
| expr_29 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3f7b48 | 15 |
| expr_31 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f7b4c | 16 |
| expr_33 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | call | 0x3f7b4c | 17 |
| expr_35 | ExprNode | (unique, 0x1000006c, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x3f7b4c | 18 |
| expr_37 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_38 | StmtNode | store | 0x3f7b4c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | call | 0x3f7b4c | 20 |
| expr_41 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f7b4c | 21 |
| expr_43 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f7b4c | 22 |
| expr_45 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000006c, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3f7b50 | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x3f7b50 | 24 |
| expr_49 | ExprNode | None (ram, 0x3f7b48, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3f7b5c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3f7b64 | 26 |
| expr_53 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f7b68 | 27 |
| expr_55 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | call | 0x3f7b68 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x3f7b68 | 29 |
| expr_59 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_60 | StmtNode | store | 0x3f7b68 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | call | 0x3f7b68 | 31 |
| expr_63 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3f7b68 | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3f7b68 | 33 |
| expr_67 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000006d, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3f7b6c | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x3f7b6c | 35 |
| expr_71 | ExprNode | None (ram, 0x3f7b64, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3f7b70 | 36 |
| expr_73 | ExprNode | (unique, 0x10000069, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3f7b74 | 37 |
| expr_75 | ExprNode | None (ram, 0x3f7b94, 1), (unique, 0x10000069, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3f7b74 | 38 |
| expr_77 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_78 | StmtNode | call | 0x3f7b7c | 39 |
| expr_79 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3f7b80 | 40 |
| expr_81 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f7b84 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | call | 0x3f7b84 | 42 |
| expr_85 | ExprNode | (unique, 0x1000006e, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x3f7b84 | 43 |
| expr_87 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_88 | StmtNode | store | 0x3f7b84 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | call | 0x3f7b84 | 45 |
| expr_91 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3f7b84 | 46 |
| expr_93 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3f7b84 | 47 |
| expr_95 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000006e, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3f7b88 | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x3f7b88 | 49 |
| expr_99 | ExprNode | None (ram, 0x3f7b80, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | load | 0x3f7b94 | 50 |
| expr_101 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3f7b94 | 51 |
| expr_103 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3f7b98 | 52 |
| expr_105 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3f7b9c | 53 |
| expr_107 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | call | 0x3f7b9c | 54 |
| expr_109 | ExprNode | (unique, 0x1000006f, 1) (const, 0x3f, 4), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_110 | StmtNode | branch | 0x3f7b9c | 55 |
| expr_111 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_112 | StmtNode | store | 0x3f7b9c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x22f00, 4) | — | — |
| stmt_114 | StmtNode | call | 0x3f7b9c | 57 |
| expr_115 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3f7b9c | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3f7b9c | 59 |
| expr_119 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3f7b9c | 60 |
| expr_121 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000006f, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3f7ba0 | 61 |
| expr_123 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x3f7ba0 | 62 |
| expr_125 | ExprNode | None (ram, 0x3f7b94, 1), (unique, 0x31300, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3f7ba4 | 63 |
| expr_127 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x3f7ba4 | 64 |
| expr_129 | ExprNode | None (ram, 0x3f7be0, 1), (unique, 0x31300, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3f7ba8 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3f7bb0 | 66 |
| expr_133 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3f7bb4 | 67 |
| expr_135 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | call | 0x3f7bb4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000070, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x3f7bb4 | 69 |
| expr_139 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_140 | StmtNode | store | 0x3f7bb4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | call | 0x3f7bb4 | 71 |
| expr_143 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3f7bb4 | 72 |
| expr_145 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3f7bb4 | 73 |
| expr_147 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000070, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3f7bb8 | 74 |
| expr_149 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x3f7bb8 | 75 |
| expr_151 | ExprNode | None (ram, 0x3f7bb0, 1), (unique, 0x31300, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3f7bbc | 76 |
| expr_153 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x3f7bc0 | 77 |
| expr_155 | ExprNode | None (ram, 0x3f7be0, 1), (unique, 0x1000006a, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3f7bc0 | 78 |
| expr_157 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_158 | StmtNode | call | 0x3f7bc8 | 79 |
| expr_159 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3f7bcc | 80 |
| expr_161 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3f7bd0 | 81 |
| expr_163 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | call | 0x3f7bd0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000071, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x3f7bd0 | 83 |
| expr_167 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_168 | StmtNode | store | 0x3f7bd0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | call | 0x3f7bd0 | 85 |
| expr_171 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3f7bd0 | 86 |
| expr_173 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3f7bd0 | 87 |
| expr_175 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000071, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3f7bd4 | 88 |
| expr_177 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x3f7bd4 | 89 |
| expr_179 | ExprNode | None (ram, 0x3f7bcc, 1), (unique, 0x31300, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3f7be4 | 90 |
| expr_181 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | call | 0x3f7be4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000072, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x3f7be4 | 92 |
| expr_185 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_186 | StmtNode | store | 0x3f7be4 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | call | 0x3f7be4 | 94 |
| expr_189 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3f7be4 | 95 |
| expr_191 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3f7be4 | 96 |
| expr_193 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000072, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3f7be8 | 97 |
| expr_195 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x3f7be8 | 98 |
| expr_197 | ExprNode | None (ram, 0x3f7be0, 1), (unique, 0x31300, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3f7bf0 | 99 |
| expr_199 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | call | 0x3f7bf0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000073, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x3f7bf0 | 101 |
| expr_203 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_204 | StmtNode | store | 0x3f7bf0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | call | 0x3f7bf0 | 103 |
| expr_207 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3f7bf0 | 104 |
| expr_209 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3f7bf0 | 105 |
| expr_211 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000073, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3f7bf4 | 106 |
| expr_213 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x3f7bf4 | 107 |
| expr_215 | ExprNode | None (ram, 0x3f7bec, 1), (unique, 0x31300, 1) | — | — |
| stmt_216 | StmtNode | return | 0x3f7c04 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f7b24 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 1 | 0x3f7b2c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 2 | 0x3f7b30 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x3f7b30 | (unique, 0x1000006b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000006b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 4 | 0x3f7b30 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 5 | 0x3f7b30 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 6 | 0x3f7b30 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 7 | 0x3f7b30 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 8 | 0x3f7b30 | (unique, 0x72200, 1) = cast((unique, 0x1000006b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000006b, 1) | inferred |
| 9 | 0x3f7b34 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 10 | 0x3f7b34 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7b2c, 1) |  | (ram, 0x3f7b2c, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x3f7b38 | (unique, 0x10000068, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000068, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 12 | 0x3f7b3c | if ((unique, 0x10000068, 1)) goto (ram, 0x3f7b5c, 1) |  | (ram, 0x3f7b5c, 1), (unique, 0x10000068, 1) | inferred |
| 13 | 0x3f7b3c | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 14 | 0x3f7b44 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 15 | 0x3f7b48 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 16 | 0x3f7b4c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x3f7b4c | (unique, 0x1000006c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000006c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 18 | 0x3f7b4c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 19 | 0x3f7b4c | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 20 | 0x3f7b4c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 21 | 0x3f7b4c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 22 | 0x3f7b4c | (unique, 0x72200, 1) = cast((unique, 0x1000006c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000006c, 1) | inferred |
| 23 | 0x3f7b50 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 24 | 0x3f7b50 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7b48, 1) |  | (ram, 0x3f7b48, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x3f7b5c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3f7b64 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 27 | 0x3f7b68 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x3f7b68 | (unique, 0x1000006d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000006d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 29 | 0x3f7b68 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 30 | 0x3f7b68 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 31 | 0x3f7b68 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 32 | 0x3f7b68 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 33 | 0x3f7b68 | (unique, 0x72200, 1) = cast((unique, 0x1000006d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000006d, 1) | inferred |
| 34 | 0x3f7b6c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 35 | 0x3f7b6c | if ((unique, 0x31300, 1)) goto (ram, 0x3f7b64, 1) |  | (ram, 0x3f7b64, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x3f7b70 | (unique, 0x10000069, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000069, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 37 | 0x3f7b74 | if ((unique, 0x10000069, 1)) goto (ram, 0x3f7b94, 1) |  | (ram, 0x3f7b94, 1), (unique, 0x10000069, 1) | inferred |
| 38 | 0x3f7b74 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 39 | 0x3f7b7c | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 40 | 0x3f7b80 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 41 | 0x3f7b84 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x3f7b84 | (unique, 0x1000006e, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000006e, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 43 | 0x3f7b84 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 44 | 0x3f7b84 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 45 | 0x3f7b84 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 46 | 0x3f7b84 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 47 | 0x3f7b84 | (unique, 0x72200, 1) = cast((unique, 0x1000006e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000006e, 1) | inferred |
| 48 | 0x3f7b88 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 49 | 0x3f7b88 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7b80, 1) |  | (ram, 0x3f7b80, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x3f7b94 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 51 | 0x3f7b94 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x3f7b98 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 53 | 0x3f7b9c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x3f7b9c | (unique, 0x1000006f, 1) = (const, 0x3f, 4)((register, 0x4000, 8), (const, 0x10, 1)) | (unique, 0x1000006f, 1) | (const, 0x3f, 4), (register, 0x4000, 8), (const, 0x10, 1) | inferred |
| 55 | 0x3f7b9c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 56 | 0x3f7b9c | *((unique, 0x10000058, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x22f00, 4) | exact |
| 57 | 0x3f7b9c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 58 | 0x3f7b9c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 59 | 0x3f7b9c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3f7b9c | (unique, 0x72200, 1) = cast((unique, 0x1000006f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000006f, 1) | inferred |
| 61 | 0x3f7ba0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 62 | 0x3f7ba0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7b94, 1) |  | (ram, 0x3f7b94, 1), (unique, 0x31300, 1) | inferred |
| 63 | 0x3f7ba4 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 64 | 0x3f7ba4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7be0, 1) |  | (ram, 0x3f7be0, 1), (unique, 0x31300, 1) | inferred |
| 65 | 0x3f7ba8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 66 | 0x3f7bb0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 67 | 0x3f7bb4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 68 | 0x3f7bb4 | (unique, 0x10000070, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000070, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 69 | 0x3f7bb4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 70 | 0x3f7bb4 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 71 | 0x3f7bb4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 72 | 0x3f7bb4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 73 | 0x3f7bb4 | (unique, 0x72200, 1) = cast((unique, 0x10000070, 1)) | (unique, 0x72200, 1) | (unique, 0x10000070, 1) | inferred |
| 74 | 0x3f7bb8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 75 | 0x3f7bb8 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7bb0, 1) |  | (ram, 0x3f7bb0, 1), (unique, 0x31300, 1) | inferred |
| 76 | 0x3f7bbc | (unique, 0x1000006a, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x1000006a, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 77 | 0x3f7bc0 | if ((unique, 0x1000006a, 1)) goto (ram, 0x3f7be0, 1) |  | (ram, 0x3f7be0, 1), (unique, 0x1000006a, 1) | inferred |
| 78 | 0x3f7bc0 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 79 | 0x3f7bc8 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 80 | 0x3f7bcc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 81 | 0x3f7bd0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 82 | 0x3f7bd0 | (unique, 0x10000071, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000071, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 83 | 0x3f7bd0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 84 | 0x3f7bd0 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 85 | 0x3f7bd0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 86 | 0x3f7bd0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 87 | 0x3f7bd0 | (unique, 0x72200, 1) = cast((unique, 0x10000071, 1)) | (unique, 0x72200, 1) | (unique, 0x10000071, 1) | inferred |
| 88 | 0x3f7bd4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 89 | 0x3f7bd4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7bcc, 1) |  | (ram, 0x3f7bcc, 1), (unique, 0x31300, 1) | inferred |
| 90 | 0x3f7be4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 91 | 0x3f7be4 | (unique, 0x10000072, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000072, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 92 | 0x3f7be4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 93 | 0x3f7be4 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 94 | 0x3f7be4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 95 | 0x3f7be4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 96 | 0x3f7be4 | (unique, 0x72200, 1) = cast((unique, 0x10000072, 1)) | (unique, 0x72200, 1) | (unique, 0x10000072, 1) | inferred |
| 97 | 0x3f7be8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 98 | 0x3f7be8 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7be0, 1) |  | (ram, 0x3f7be0, 1), (unique, 0x31300, 1) | inferred |
| 99 | 0x3f7bf0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 100 | 0x3f7bf0 | (unique, 0x10000073, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000073, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 101 | 0x3f7bf0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 102 | 0x3f7bf0 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 103 | 0x3f7bf0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 104 | 0x3f7bf0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 105 | 0x3f7bf0 | (unique, 0x72200, 1) = cast((unique, 0x10000073, 1)) | (unique, 0x72200, 1) | (unique, 0x10000073, 1) | inferred |
| 106 | 0x3f7bf4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 107 | 0x3f7bf4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7bec, 1) |  | (ram, 0x3f7bec, 1), (unique, 0x31300, 1) | inferred |
| 108 | 0x3f7c04 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x3f7b10\n0x3f7b28"]
    BB1["Block 1\n0x3f7b2c\n0x3f7b30"]
    BB2["Block 2\n0x3f7b30\n0x3f7b30"]
    BB3["Block 3\n0x3f7b30\n0x3f7b34"]
    BB4["Block 4\n0x3f7b3c\n0x3f7b3c"]
    BB5["Block 5\n0x3f7b44\n0x3f7b44"]
    BB6["Block 6\n0x3f7b48\n0x3f7b4c"]
    BB7["Block 7\n0x3f7b4c\n0x3f7b4c"]
    BB8["Block 8\n0x3f7b4c\n0x3f7b50"]
    BB9["Block 9\n0x3f7b5c\n0x3f7b60"]
    BB10["Block 10\n0x3f7b64\n0x3f7b68"]
    BB11["Block 11\n0x3f7b68\n0x3f7b68"]
    BB12["Block 12\n0x3f7b68\n0x3f7b6c"]
    BB13["Block 13\n0x3f7b74\n0x3f7b74"]
    BB14["Block 14\n0x3f7b7c\n0x3f7b7c"]
    BB15["Block 15\n0x3f7b80\n0x3f7b84"]
    BB16["Block 16\n0x3f7b84\n0x3f7b84"]
    BB17["Block 17\n0x3f7b84\n0x3f7b88"]
    BB18["Block 18\n0x3f7b94\n0x3f7b9c"]
    BB19["Block 19\n0x3f7b9c\n0x3f7b9c"]
    BB20["Block 20\n0x3f7b9c\n0x3f7ba0"]
    BB21["Block 21\n0x3f7ba4\n0x3f7ba4"]
    BB22["Block 22\n0x3f7ba8\n0x3f7bac"]
    BB23["Block 23\n0x3f7bb0\n0x3f7bb4"]
    BB24["Block 24\n0x3f7bb4\n0x3f7bb4"]
    BB25["Block 25\n0x3f7bb4\n0x3f7bb8"]
    BB26["Block 26\n0x3f7bc0\n0x3f7bc0"]
    BB27["Block 27\n0x3f7bc8\n0x3f7bc8"]
    BB28["Block 28\n0x3f7bcc\n0x3f7bd0"]
    BB29["Block 29\n0x3f7bd0\n0x3f7bd0"]
    BB30["Block 30\n0x3f7bd0\n0x3f7bd4"]
    BB31["Block 31\n0x3f7be0\n0x3f7be4"]
    BB32["Block 32\n0x3f7be4\n0x3f7be4"]
    BB33["Block 33\n0x3f7be4\n0x3f7be8"]
    BB34["Block 34\n0x3f7bec\n0x3f7bf0"]
    BB35["Block 35\n0x3f7bf0\n0x3f7bf0"]
    BB36["Block 36\n0x3f7bf0\n0x3f7bf4"]
    BB37["Block 37\n0x3f7bf8\n0x3f7c04"]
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
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB18
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f7b10 | 0x3f7b28 | 0 | 1 |
| 1 | 0x3f7b2c | 0x3f7b30 | 2 | 2 |
| 2 | 0x3f7b30 | 0x3f7b30 | 1 | 1 |
| 3 | 0x3f7b30 | 0x3f7b34 | 2 | 2 |
| 4 | 0x3f7b3c | 0x3f7b3c | 2 | 2 |
| 5 | 0x3f7b44 | 0x3f7b44 | 1 | 1 |
| 6 | 0x3f7b48 | 0x3f7b4c | 2 | 2 |
| 7 | 0x3f7b4c | 0x3f7b4c | 1 | 1 |
| 8 | 0x3f7b4c | 0x3f7b50 | 2 | 2 |
| 9 | 0x3f7b5c | 0x3f7b60 | 1 | 1 |
| 10 | 0x3f7b64 | 0x3f7b68 | 2 | 2 |
| 11 | 0x3f7b68 | 0x3f7b68 | 1 | 1 |
| 12 | 0x3f7b68 | 0x3f7b6c | 2 | 2 |
| 13 | 0x3f7b74 | 0x3f7b74 | 2 | 2 |
| 14 | 0x3f7b7c | 0x3f7b7c | 1 | 1 |
| 15 | 0x3f7b80 | 0x3f7b84 | 2 | 2 |
| 16 | 0x3f7b84 | 0x3f7b84 | 1 | 1 |
| 17 | 0x3f7b84 | 0x3f7b88 | 2 | 2 |
| 18 | 0x3f7b94 | 0x3f7b9c | 2 | 2 |
| 19 | 0x3f7b9c | 0x3f7b9c | 1 | 1 |
| 20 | 0x3f7b9c | 0x3f7ba0 | 2 | 2 |
| 21 | 0x3f7ba4 | 0x3f7ba4 | 1 | 2 |
| 22 | 0x3f7ba8 | 0x3f7bac | 1 | 1 |
| 23 | 0x3f7bb0 | 0x3f7bb4 | 2 | 2 |
| 24 | 0x3f7bb4 | 0x3f7bb4 | 1 | 1 |
| 25 | 0x3f7bb4 | 0x3f7bb8 | 2 | 2 |
| 26 | 0x3f7bc0 | 0x3f7bc0 | 2 | 2 |
| 27 | 0x3f7bc8 | 0x3f7bc8 | 1 | 1 |
| 28 | 0x3f7bcc | 0x3f7bd0 | 2 | 2 |
| 29 | 0x3f7bd0 | 0x3f7bd0 | 1 | 1 |
| 30 | 0x3f7bd0 | 0x3f7bd4 | 2 | 2 |
| 31 | 0x3f7be0 | 0x3f7be4 | 3 | 2 |
| 32 | 0x3f7be4 | 0x3f7be4 | 1 | 1 |
| 33 | 0x3f7be4 | 0x3f7be8 | 2 | 2 |
| 34 | 0x3f7bec | 0x3f7bf0 | 2 | 2 |
| 35 | 0x3f7bf0 | 0x3f7bf0 | 1 | 1 |
| 36 | 0x3f7bf0 | 0x3f7bf4 | 2 | 2 |
| 37 | 0x3f7bf8 | 0x3f7c04 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x3f7b10\n0x3f7b2b"]
    BB1["Block 1\n0x3f7b2c\n0x3f7b37"]
    BB2["Block 2\n0x3f7b38\n0x3f7b3f"]
    BB3["Block 3\n0x3f7b40\n0x3f7b43"]
    BB4["Block 4\n0x3f7b44\n0x3f7b47"]
    BB5["Block 5\n0x3f7b48\n0x3f7b53"]
    BB6["Block 6\n0x3f7b54\n0x3f7b5b"]
    BB7["Block 7\n0x3f7b5c\n0x3f7b63"]
    BB8["Block 8\n0x3f7b64\n0x3f7b6f"]
    BB9["Block 9\n0x3f7b70\n0x3f7b77"]
    BB10["Block 10\n0x3f7b78\n0x3f7b7b"]
    BB11["Block 11\n0x3f7b7c\n0x3f7b7f"]
    BB12["Block 12\n0x3f7b80\n0x3f7b8b"]
    BB13["Block 13\n0x3f7b8c\n0x3f7b93"]
    BB14["Block 14\n0x3f7b94\n0x3f7ba3"]
    BB15["Block 15\n0x3f7ba4\n0x3f7ba7"]
    BB16["Block 16\n0x3f7ba8\n0x3f7baf"]
    BB17["Block 17\n0x3f7bb0\n0x3f7bbb"]
    BB18["Block 18\n0x3f7bbc\n0x3f7bc3"]
    BB19["Block 19\n0x3f7bc4\n0x3f7bc7"]
    BB20["Block 20\n0x3f7bc8\n0x3f7bcb"]
    BB21["Block 21\n0x3f7bcc\n0x3f7bd7"]
    BB22["Block 22\n0x3f7bd8\n0x3f7bdf"]
    BB23["Block 23\n0x3f7be0\n0x3f7beb"]
    BB24["Block 24\n0x3f7bec\n0x3f7bf7"]
    BB25["Block 25\n0x3f7bf8\n0x3f7c07"]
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
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB20
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f7b10 | 0x3f7b2b | 7 |
| 1 | 0x3f7b2c | 0x3f7b37 | 3 |
| 2 | 0x3f7b38 | 0x3f7b3f | 2 |
| 3 | 0x3f7b40 | 0x3f7b43 | 1 |
| 4 | 0x3f7b44 | 0x3f7b47 | 1 |
| 5 | 0x3f7b48 | 0x3f7b53 | 3 |
| 6 | 0x3f7b54 | 0x3f7b5b | 2 |
| 7 | 0x3f7b5c | 0x3f7b63 | 2 |
| 8 | 0x3f7b64 | 0x3f7b6f | 3 |
| 9 | 0x3f7b70 | 0x3f7b77 | 2 |
| 10 | 0x3f7b78 | 0x3f7b7b | 1 |
| 11 | 0x3f7b7c | 0x3f7b7f | 1 |
| 12 | 0x3f7b80 | 0x3f7b8b | 3 |
| 13 | 0x3f7b8c | 0x3f7b93 | 2 |
| 14 | 0x3f7b94 | 0x3f7ba3 | 4 |
| 15 | 0x3f7ba4 | 0x3f7ba7 | 1 |
| 16 | 0x3f7ba8 | 0x3f7baf | 2 |
| 17 | 0x3f7bb0 | 0x3f7bbb | 3 |
| 18 | 0x3f7bbc | 0x3f7bc3 | 2 |
| 19 | 0x3f7bc4 | 0x3f7bc7 | 1 |
| 20 | 0x3f7bc8 | 0x3f7bcb | 1 |
| 21 | 0x3f7bcc | 0x3f7bd7 | 3 |
| 22 | 0x3f7bd8 | 0x3f7bdf | 2 |
| 23 | 0x3f7be0 | 0x3f7beb | 3 |
| 24 | 0x3f7bec | 0x3f7bf7 | 3 |
| 25 | 0x3f7bf8 | 0x3f7c07 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 9 |
| 13 | 14 |
| 20 | 21 |
| 21 | 22 |
| 26 | 27 |
| 36 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | lock | RWLock * |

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
| global_write | addr: (unique, 0x10000058, 8) |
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
    ReadLock["ReadLock"]
    None_callee[""]
    ReadLock -->|"call"| None_callee
    None_callee[""]
    ReadLock -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ReadLock -->|"call"| sched_yield_callee
    None_callee[""]
    ReadLock -->|"call"| None_callee
    None_callee[""]
    ReadLock -->|"call"| None_callee
    None_callee[""]
    ReadLock -->|"call"| None_callee
    None_callee[""]
    ReadLock -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ReadLock -->|"call"| sched_yield_callee
    None_callee[""]
    ReadLock -->|"call"| None_callee
    None_callee[""]
    ReadLock -->|"call"| None_callee
    None_callee[""]
    ReadLock -->|"call"| None_callee
    None_callee[""]
    ReadLock -->|"call"| None_callee
    None_callee[""]
    ReadLock -->|"call"| None_callee
    None_callee[""]
    ReadLock -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ReadLock -->|"call"| sched_yield_callee
    None_callee[""]
    ReadLock -->|"call"| None_callee
    None_callee[""]
    ReadLock -->|"call"| None_callee
    None_callee[""]
    ReadLock -->|"call"| None_callee
    None_callee[""]
    ReadLock -->|"call"| None_callee
    None_callee[""]
    ReadLock -->|"call"| None_callee
    None_callee[""]
    ReadLock -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7b30` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7b30` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f7b44` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7b4c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7b4c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7b68` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7b68` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f7b7c` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7b84` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7b84` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7b9c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7b9c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7bb4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7bb4` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f7bc8` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7bd0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7bd0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7be4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7be4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7bf0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7bf0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c288` | — | — | INDIRECTION | No | Yes |
| `0x89d648` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ReadLock | — | WRITE | Yes | Yes |
