# Function: `WriteLock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ef6b0` |
| **Signature** | `void WriteLock(RWLock * lock)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x3ef6b0` .. `0x3ef75b` |

## Function Metadata

**Comment:**

helpers.c:532
DWARF DIE: 204a62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ef6b0
 * Signature: void WriteLock(RWLock * lock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: RWLock * | RWLock
 * TYPE: ALenum * | ALenum
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: RefCount * | RefCount
 */

/* helpers.c:532
   DWARF DIE: 204a62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WriteLock(RWLock *lock)

{
  RefCount *pRVar1;
  ALenum *pAVar2;
  RefCount RVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  
  pRVar1 = &lock->write_count;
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
    pAVar2 = &lock->read_lock;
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
  pAVar2 = &lock->write_lock;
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ef6c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3ef6c8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2 | `0x3ef6cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 3 | `0x3ef6d0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x3ef6d0` | **CALLOTHER** | `(unique, 0x10000044, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x3ef6d0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3ef6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 7 | `0x3ef6d0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 8 | `0x3ef6d0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3ef6d0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000044, 1)` | Type cast without changing bit representation |
| 10 | `0x3ef6d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x3ef6d4` | **CBRANCH** | `` | `(ram, 0x3ef6c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3ef6d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x3ef6d8` | **CBRANCH** | `` | `(ram, 0x3ef714, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3ef6dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3ef6e4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 16 | `0x3ef6e8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x3ef6e8` | **CALLOTHER** | `(unique, 0x10000045, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 18 | `0x3ef6e8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3ef6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 20 | `0x3ef6e8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 21 | `0x3ef6e8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3ef6e8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000045, 1)` | Type cast without changing bit representation |
| 23 | `0x3ef6ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x3ef6ec` | **CBRANCH** | `` | `(ram, 0x3ef6e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3ef6f0` | **INT_EQUAL** | `(unique, 0x10000042, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 26 | `0x3ef6f4` | **CBRANCH** | `` | `(ram, 0x3ef714, 1), (unique, 0x10000042, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3ef6f4` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3ef6fc` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 29 | `0x3ef700` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 30 | `0x3ef704` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 31 | `0x3ef704` | **CALLOTHER** | `(unique, 0x10000046, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 32 | `0x3ef704` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3ef704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 34 | `0x3ef704` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 35 | `0x3ef704` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3ef704` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000046, 1)` | Type cast without changing bit representation |
| 37 | `0x3ef708` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x3ef708` | **CBRANCH** | `` | `(ram, 0x3ef700, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3ef714` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3ef71c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 41 | `0x3ef720` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x3ef720` | **CALLOTHER** | `(unique, 0x10000047, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x3ef720` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3ef720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 45 | `0x3ef720` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x3ef720` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3ef720` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000047, 1)` | Type cast without changing bit representation |
| 48 | `0x3ef724` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x3ef724` | **CBRANCH** | `` | `(ram, 0x3ef71c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3ef728` | **INT_EQUAL** | `(unique, 0x10000043, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 51 | `0x3ef72c` | **CBRANCH** | `` | `(ram, 0x3ef74c, 1), (unique, 0x10000043, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3ef72c` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3ef734` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 54 | `0x3ef738` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 55 | `0x3ef73c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x3ef73c` | **CALLOTHER** | `(unique, 0x10000048, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x3ef73c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3ef73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 59 | `0x3ef73c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x3ef73c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3ef73c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000048, 1)` | Type cast without changing bit representation |
| 62 | `0x3ef740` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x3ef740` | **CBRANCH** | `` | `(ram, 0x3ef738, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3ef758` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar6 | (unique, 0x72200, 1) | ? | — | 42 | 441 | 399 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 63 | 442 | 379 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 89 | 443 | 354 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 119 | 444 | 325 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 145 | 445 | 300 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 74 | 439 | 365 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 58 | 439 | 381 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 84 | 439 | 355 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 130 | 440 | 310 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 114 | 440 | 326 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 140 | 440 | 300 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 46 | 228 | 182 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 39 | 228 | 189 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 44 | 228 | 184 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 67 | 226 | 159 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 60 | 226 | 166 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 65 | 226 | 161 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 93 | 220 | 127 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 86 | 220 | 134 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 91 | 220 | 129 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 123 | 224 | 101 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 116 | 224 | 108 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 121 | 224 | 103 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 149 | 216 | 67 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 142 | 216 | 74 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 147 | 216 | 69 |
| lock | (register, 0x4000, 8) | ? | — | 434 | 436 | 2 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 58 | 435 | 377 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 114 | 436 | 322 |
| RVar3 | (unique, 0x46200, 4) | ? | — | 30 | 48 | 18 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 30 | 434 | 404 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| lock | RWLock * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (unique, 0x46200, 4) | 0x3ef6f4 | INT_EQUAL@0x3ef6f0 |
| iVar4 | (unique, 0x46200, 4) | 0x3ef72c | INT_EQUAL@0x3ef728 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ef6d0 | INT_NOTEQUAL@0x3ef6d4 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ef6e8 | INT_NOTEQUAL@0x3ef6ec |
| cVar5 | (unique, 0x71f00, 1) | 0x3ef704 | INT_NOTEQUAL@0x3ef708 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ef720 | INT_NOTEQUAL@0x3ef724 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ef73c | INT_NOTEQUAL@0x3ef740 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 76

## Decompiler AST

Nodes: 155 | Edges: 154

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ef6b0 | — |
| block_1 | BlockNode | B1 | 0x3ef6c8 | — |
| block_2 | BlockNode | B2 | 0x3ef6d0 | — |
| block_3 | BlockNode | B3 | 0x3ef6d0 | — |
| block_4 | BlockNode | B4 | 0x3ef6d8 | — |
| block_5 | BlockNode | B5 | 0x3ef6dc | — |
| block_6 | BlockNode | B6 | 0x3ef6e4 | — |
| block_7 | BlockNode | B7 | 0x3ef6e8 | — |
| block_8 | BlockNode | B8 | 0x3ef6e8 | — |
| block_9 | BlockNode | B9 | 0x3ef6f4 | — |
| block_10 | BlockNode | B10 | 0x3ef6fc | — |
| block_11 | BlockNode | B11 | 0x3ef700 | — |
| block_12 | BlockNode | B12 | 0x3ef704 | — |
| block_13 | BlockNode | B13 | 0x3ef704 | — |
| block_14 | BlockNode | B14 | 0x3ef714 | — |
| block_15 | BlockNode | B15 | 0x3ef71c | — |
| block_16 | BlockNode | B16 | 0x3ef720 | — |
| block_17 | BlockNode | B17 | 0x3ef720 | — |
| block_18 | BlockNode | B18 | 0x3ef72c | — |
| block_19 | BlockNode | B19 | 0x3ef734 | — |
| block_20 | BlockNode | B20 | 0x3ef738 | — |
| block_21 | BlockNode | B21 | 0x3ef73c | — |
| block_22 | BlockNode | B22 | 0x3ef73c | — |
| block_23 | BlockNode | B23 | 0x3ef74c | — |
| stmt_0 | StmtNode | assignment | 0x3ef6c4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3ef6c8 | 1 |
| expr_3 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ef6cc | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ef6d0 | 3 |
| expr_7 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | call | 0x3ef6d0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000044, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x3ef6d0 | 5 |
| expr_11 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_12 | StmtNode | store | 0x3ef6d0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | — | — |
| stmt_14 | StmtNode | call | 0x3ef6d0 | 7 |
| expr_15 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ef6d0 | 8 |
| expr_17 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ef6d0 | 9 |
| expr_19 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000044, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ef6d4 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x3ef6d4 | 11 |
| expr_23 | ExprNode | None (ram, 0x3ef6c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ef6d8 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3ef6d8 | 13 |
| expr_27 | ExprNode | None (ram, 0x3ef714, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ef6dc | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3ef6e4 | 15 |
| expr_31 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ef6e8 | 16 |
| expr_33 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | call | 0x3ef6e8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000045, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x3ef6e8 | 18 |
| expr_37 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_38 | StmtNode | store | 0x3ef6e8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | call | 0x3ef6e8 | 20 |
| expr_41 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ef6e8 | 21 |
| expr_43 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ef6e8 | 22 |
| expr_45 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000045, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ef6ec | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x3ef6ec | 24 |
| expr_49 | ExprNode | None (ram, 0x3ef6e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ef6f0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000042, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3ef6f4 | 26 |
| expr_53 | ExprNode | None (ram, 0x3ef714, 1), (unique, 0x10000042, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ef6f4 | 27 |
| expr_55 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_56 | StmtNode | call | 0x3ef6fc | 28 |
| expr_57 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3ef700 | 29 |
| expr_59 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ef704 | 30 |
| expr_61 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | call | 0x3ef704 | 31 |
| expr_63 | ExprNode | (unique, 0x10000046, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x3ef704 | 32 |
| expr_65 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_66 | StmtNode | store | 0x3ef704 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | call | 0x3ef704 | 34 |
| expr_69 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ef704 | 35 |
| expr_71 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ef704 | 36 |
| expr_73 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000046, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ef708 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x3ef708 | 38 |
| expr_77 | ExprNode | None (ram, 0x3ef700, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ef714 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3ef71c | 40 |
| expr_81 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ef720 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | call | 0x3ef720 | 42 |
| expr_85 | ExprNode | (unique, 0x10000047, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x3ef720 | 43 |
| expr_87 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_88 | StmtNode | store | 0x3ef720 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | call | 0x3ef720 | 45 |
| expr_91 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ef720 | 46 |
| expr_93 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ef720 | 47 |
| expr_95 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000047, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ef724 | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x3ef724 | 49 |
| expr_99 | ExprNode | None (ram, 0x3ef71c, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ef728 | 50 |
| expr_101 | ExprNode | (unique, 0x10000043, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3ef72c | 51 |
| expr_103 | ExprNode | None (ram, 0x3ef74c, 1), (unique, 0x10000043, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ef72c | 52 |
| expr_105 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_106 | StmtNode | call | 0x3ef734 | 53 |
| expr_107 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3ef738 | 54 |
| expr_109 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ef73c | 55 |
| expr_111 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | call | 0x3ef73c | 56 |
| expr_113 | ExprNode | (unique, 0x10000048, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x3ef73c | 57 |
| expr_115 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_116 | StmtNode | store | 0x3ef73c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | call | 0x3ef73c | 59 |
| expr_119 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ef73c | 60 |
| expr_121 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ef73c | 61 |
| expr_123 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000048, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ef740 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x3ef740 | 63 |
| expr_127 | ExprNode | None (ram, 0x3ef738, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | return | 0x3ef758 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ef6c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 1 | 0x3ef6c8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 2 | 0x3ef6cc | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 3 | 0x3ef6d0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x3ef6d0 | (unique, 0x10000044, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000044, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 5 | 0x3ef6d0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 6 | 0x3ef6d0 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 7 | 0x3ef6d0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 8 | 0x3ef6d0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 9 | 0x3ef6d0 | (unique, 0x72200, 1) = cast((unique, 0x10000044, 1)) | (unique, 0x72200, 1) | (unique, 0x10000044, 1) | inferred |
| 10 | 0x3ef6d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 11 | 0x3ef6d4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef6c8, 1) |  | (ram, 0x3ef6c8, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x3ef6d8 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3ef6d8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef714, 1) |  | (ram, 0x3ef714, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x3ef6dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x3ef6e4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 16 | 0x3ef6e8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x3ef6e8 | (unique, 0x10000045, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000045, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 18 | 0x3ef6e8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 19 | 0x3ef6e8 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 20 | 0x3ef6e8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 21 | 0x3ef6e8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 22 | 0x3ef6e8 | (unique, 0x72200, 1) = cast((unique, 0x10000045, 1)) | (unique, 0x72200, 1) | (unique, 0x10000045, 1) | inferred |
| 23 | 0x3ef6ec | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 24 | 0x3ef6ec | if ((unique, 0x31300, 1)) goto (ram, 0x3ef6e4, 1) |  | (ram, 0x3ef6e4, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x3ef6f0 | (unique, 0x10000042, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000042, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 26 | 0x3ef6f4 | if ((unique, 0x10000042, 1)) goto (ram, 0x3ef714, 1) |  | (ram, 0x3ef714, 1), (unique, 0x10000042, 1) | inferred |
| 27 | 0x3ef6f4 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 28 | 0x3ef6fc | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 29 | 0x3ef700 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 30 | 0x3ef704 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 31 | 0x3ef704 | (unique, 0x10000046, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000046, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 32 | 0x3ef704 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 33 | 0x3ef704 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 34 | 0x3ef704 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 35 | 0x3ef704 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 36 | 0x3ef704 | (unique, 0x72200, 1) = cast((unique, 0x10000046, 1)) | (unique, 0x72200, 1) | (unique, 0x10000046, 1) | inferred |
| 37 | 0x3ef708 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 38 | 0x3ef708 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef700, 1) |  | (ram, 0x3ef700, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x3ef714 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x3ef71c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 41 | 0x3ef720 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x3ef720 | (unique, 0x10000047, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000047, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 43 | 0x3ef720 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 44 | 0x3ef720 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 45 | 0x3ef720 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 46 | 0x3ef720 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 47 | 0x3ef720 | (unique, 0x72200, 1) = cast((unique, 0x10000047, 1)) | (unique, 0x72200, 1) | (unique, 0x10000047, 1) | inferred |
| 48 | 0x3ef724 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 49 | 0x3ef724 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef71c, 1) |  | (ram, 0x3ef71c, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x3ef728 | (unique, 0x10000043, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000043, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 51 | 0x3ef72c | if ((unique, 0x10000043, 1)) goto (ram, 0x3ef74c, 1) |  | (ram, 0x3ef74c, 1), (unique, 0x10000043, 1) | inferred |
| 52 | 0x3ef72c | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 53 | 0x3ef734 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 54 | 0x3ef738 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 55 | 0x3ef73c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 56 | 0x3ef73c | (unique, 0x10000048, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000048, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 57 | 0x3ef73c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 58 | 0x3ef73c | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 59 | 0x3ef73c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 60 | 0x3ef73c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 61 | 0x3ef73c | (unique, 0x72200, 1) = cast((unique, 0x10000048, 1)) | (unique, 0x72200, 1) | (unique, 0x10000048, 1) | inferred |
| 62 | 0x3ef740 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 63 | 0x3ef740 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef738, 1) |  | (ram, 0x3ef738, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x3ef758 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x3ef6b0\n0x3ef6c4"]
    BB1["Block 1\n0x3ef6c8\n0x3ef6d0"]
    BB2["Block 2\n0x3ef6d0\n0x3ef6d0"]
    BB3["Block 3\n0x3ef6d0\n0x3ef6d4"]
    BB4["Block 4\n0x3ef6d8\n0x3ef6d8"]
    BB5["Block 5\n0x3ef6dc\n0x3ef6e0"]
    BB6["Block 6\n0x3ef6e4\n0x3ef6e8"]
    BB7["Block 7\n0x3ef6e8\n0x3ef6e8"]
    BB8["Block 8\n0x3ef6e8\n0x3ef6ec"]
    BB9["Block 9\n0x3ef6f4\n0x3ef6f4"]
    BB10["Block 10\n0x3ef6fc\n0x3ef6fc"]
    BB11["Block 11\n0x3ef700\n0x3ef704"]
    BB12["Block 12\n0x3ef704\n0x3ef704"]
    BB13["Block 13\n0x3ef704\n0x3ef708"]
    BB14["Block 14\n0x3ef714\n0x3ef718"]
    BB15["Block 15\n0x3ef71c\n0x3ef720"]
    BB16["Block 16\n0x3ef720\n0x3ef720"]
    BB17["Block 17\n0x3ef720\n0x3ef724"]
    BB18["Block 18\n0x3ef72c\n0x3ef72c"]
    BB19["Block 19\n0x3ef734\n0x3ef734"]
    BB20["Block 20\n0x3ef738\n0x3ef73c"]
    BB21["Block 21\n0x3ef73c\n0x3ef73c"]
    BB22["Block 22\n0x3ef73c\n0x3ef740"]
    BB23["Block 23\n0x3ef74c\n0x3ef758"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ef6b0 | 0x3ef6c4 | 0 | 1 |
| 1 | 0x3ef6c8 | 0x3ef6d0 | 2 | 2 |
| 2 | 0x3ef6d0 | 0x3ef6d0 | 1 | 1 |
| 3 | 0x3ef6d0 | 0x3ef6d4 | 2 | 2 |
| 4 | 0x3ef6d8 | 0x3ef6d8 | 1 | 2 |
| 5 | 0x3ef6dc | 0x3ef6e0 | 1 | 1 |
| 6 | 0x3ef6e4 | 0x3ef6e8 | 2 | 2 |
| 7 | 0x3ef6e8 | 0x3ef6e8 | 1 | 1 |
| 8 | 0x3ef6e8 | 0x3ef6ec | 2 | 2 |
| 9 | 0x3ef6f4 | 0x3ef6f4 | 2 | 2 |
| 10 | 0x3ef6fc | 0x3ef6fc | 1 | 1 |
| 11 | 0x3ef700 | 0x3ef704 | 2 | 2 |
| 12 | 0x3ef704 | 0x3ef704 | 1 | 1 |
| 13 | 0x3ef704 | 0x3ef708 | 2 | 2 |
| 14 | 0x3ef714 | 0x3ef718 | 2 | 1 |
| 15 | 0x3ef71c | 0x3ef720 | 2 | 2 |
| 16 | 0x3ef720 | 0x3ef720 | 1 | 1 |
| 17 | 0x3ef720 | 0x3ef724 | 2 | 2 |
| 18 | 0x3ef72c | 0x3ef72c | 2 | 2 |
| 19 | 0x3ef734 | 0x3ef734 | 1 | 1 |
| 20 | 0x3ef738 | 0x3ef73c | 2 | 2 |
| 21 | 0x3ef73c | 0x3ef73c | 1 | 1 |
| 22 | 0x3ef73c | 0x3ef740 | 2 | 2 |
| 23 | 0x3ef74c | 0x3ef758 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3ef6b0\n0x3ef6c7"]
    BB1["Block 1\n0x3ef6c8\n0x3ef6d7"]
    BB2["Block 2\n0x3ef6d8\n0x3ef6db"]
    BB3["Block 3\n0x3ef6dc\n0x3ef6e3"]
    BB4["Block 4\n0x3ef6e4\n0x3ef6ef"]
    BB5["Block 5\n0x3ef6f0\n0x3ef6f7"]
    BB6["Block 6\n0x3ef6f8\n0x3ef6fb"]
    BB7["Block 7\n0x3ef6fc\n0x3ef6ff"]
    BB8["Block 8\n0x3ef700\n0x3ef70b"]
    BB9["Block 9\n0x3ef70c\n0x3ef713"]
    BB10["Block 10\n0x3ef714\n0x3ef71b"]
    BB11["Block 11\n0x3ef71c\n0x3ef727"]
    BB12["Block 12\n0x3ef728\n0x3ef72f"]
    BB13["Block 13\n0x3ef730\n0x3ef733"]
    BB14["Block 14\n0x3ef734\n0x3ef737"]
    BB15["Block 15\n0x3ef738\n0x3ef743"]
    BB16["Block 16\n0x3ef744\n0x3ef74b"]
    BB17["Block 17\n0x3ef74c\n0x3ef75b"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ef6b0 | 0x3ef6c7 | 6 |
| 1 | 0x3ef6c8 | 0x3ef6d7 | 4 |
| 2 | 0x3ef6d8 | 0x3ef6db | 1 |
| 3 | 0x3ef6dc | 0x3ef6e3 | 2 |
| 4 | 0x3ef6e4 | 0x3ef6ef | 3 |
| 5 | 0x3ef6f0 | 0x3ef6f7 | 2 |
| 6 | 0x3ef6f8 | 0x3ef6fb | 1 |
| 7 | 0x3ef6fc | 0x3ef6ff | 1 |
| 8 | 0x3ef700 | 0x3ef70b | 3 |
| 9 | 0x3ef70c | 0x3ef713 | 2 |
| 10 | 0x3ef714 | 0x3ef71b | 2 |
| 11 | 0x3ef71c | 0x3ef727 | 3 |
| 12 | 0x3ef728 | 0x3ef72f | 2 |
| 13 | 0x3ef730 | 0x3ef733 | 1 |
| 14 | 0x3ef734 | 0x3ef737 | 1 |
| 15 | 0x3ef738 | 0x3ef743 | 3 |
| 16 | 0x3ef744 | 0x3ef74b | 2 |
| 17 | 0x3ef74c | 0x3ef75b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 4 | 5 |
| 9 | 10 |
| 18 | 19 |
| 18 | 23 |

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
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WriteLock["WriteLock"]
    None_callee[""]
    WriteLock -->|"call"| None_callee
    None_callee[""]
    WriteLock -->|"call"| None_callee
    None_callee[""]
    WriteLock -->|"call"| None_callee
    None_callee[""]
    WriteLock -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    WriteLock -->|"call"| sched_yield_callee
    None_callee[""]
    WriteLock -->|"call"| None_callee
    None_callee[""]
    WriteLock -->|"call"| None_callee
    None_callee[""]
    WriteLock -->|"call"| None_callee
    None_callee[""]
    WriteLock -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    WriteLock -->|"call"| sched_yield_callee
    None_callee[""]
    WriteLock -->|"call"| None_callee
    None_callee[""]
    WriteLock -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef6d0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef6d0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef6e8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef6e8` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ef6fc` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef704` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef704` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef720` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef720` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ef734` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef73c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef73c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c240` | — | — | INDIRECTION | No | Yes |
| `0x89d4f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WriteLock | — | WRITE | Yes | Yes |
