# Function: `AND_OnLeaderboardQuery`

| Property | Value |
| -------- | ----- |
| **Address** | `0x425798` |
| **Signature** | `void AND_OnLeaderboardQuery(int queryId, int count, float * scores, char * * names)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x425798` .. `0x425923` |

## Function Metadata

**Comment:**

ANDGameService.cpp:543
DWARF DIE: 2429a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x425798
 * Signature: void AND_OnLeaderboardQuery(int queryId, int count, float * scores, char * * names)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: ulong | ulong
 * TYPE: LeaderboardQuerySt * * | LeaderboardQuerySt
 * TYPE: int | int
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: float * | float
 * TYPE: uint | uint
 */

/* ANDGameService.cpp:543
   DWARF DIE: 2429a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_OnLeaderboardQuery(int queryId,int count,float *scores,char **names)

{
  uint uVar1;
  ulong uVar2;
  undefined1[16] auVar3 [16];
  undefined1[16] auVar4 [16];
  LeaderboardQuerySt **__ptr;
  LeaderboardQuerySt *pLVar5;
  float *pfVar6;
  char **ppcVar7;
  char *pcVar8;
  LeaderboardQuerySt **__dest;
  ulong uVar9;
  
                    /* Unresolved local var: LeaderboardQuerySt * q@[???] */
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(gameServiceMutex);
  pLVar5 = operator_new(0x18);
  pLVar5->scores = (float *)0x0;
  pLVar5->names = (char **)0x0;
  pLVar5->queryId = queryId;
  pLVar5->count = count;
  if (0 < count) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (long)count;
    uVar9 = -(ulong)((uint)count >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)count << 2;
    if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    pfVar6 = operator_new__(uVar9);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (long)count;
    uVar9 = -(ulong)((uint)count >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)count << 3;
    if (SUB168(auVar4 * ZEXT816(8),8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    pLVar5->scores = pfVar6;
    ppcVar7 = operator_new__(uVar9);
    pLVar5->names = ppcVar7;
                    /* Begin: lexical_block_2
                       Unresolved local var: int i@[???] */
    *pfVar6 = *scores;
    pcVar8 = strdup(*names);
    *pLVar5->names = pcVar8;
    if (count != 1) {
      uVar9 = 1;
      do {
        pLVar5->scores[uVar9] = scores[uVar9];
        pcVar8 = strdup(names[uVar9]);
        uVar2 = uVar9 + 1;
        pLVar5->names[uVar9] = pcVar8;
        uVar9 = uVar2;
      } while ((uint)count != uVar2);
    }
  }
                    /* Begin: inline uint Add(OSArray<LeaderboardQuerySt_*> * this,
                       LeaderboardQuerySt * * Item) */
  uVar9 = (ulong)queries.numEntries;
                    /* Begin: inline void CheckSize(OSArray<LeaderboardQuerySt_*> * this, uint
                       neededSize) */
  uVar1 = queries.numAlloced;
  __dest = queries.dataPtr;
  if (queries.numAlloced < queries.numEntries + 1) {
    uVar1 = ((queries.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<LeaderboardQuerySt_*> * this, uint
                       newSize)
                       Unresolved local var: LeaderboardQuerySt * * newPtr@[???] */
    __dest = malloc((ulong)uVar1 << 3);
    __ptr = queries.dataPtr;
    if (queries.dataPtr != (LeaderboardQuerySt **)0x0) {
      memcpy(__dest,queries.dataPtr,uVar9 << 3);
      free(__ptr);
      uVar9 = (ulong)queries.numEntries;
    }
  }
  queries.dataPtr = __dest;
  queries.numAlloced = uVar1;
  queries.dataPtr[uVar9] = pLVar5;
  queries.numEntries = queries.numEntries + 1;
                    /* Begin: inline void OS_MutexRelease(OSMutex fromMutex)
                       Begin: inline void Release(ANDMutex * this) */
  pthread_mutex_unlock(gameServiceMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4257c8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000017c, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4257c8` | **CAST** | `(unique, 0x1000017c, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x4257d0` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 3 | `0x4257d0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4257d0` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4257d0` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4257d0` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4257d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x18, 8)` | Direct function call |
| 8 | `0x4257d8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4257d8` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4257d8` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4257d8` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4257e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x4257e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x4257e4` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4257e4` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4257e4` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4257e4` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4257e4` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4257e4` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4257e4` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4257e4` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4257e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4257e4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4257e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (register, 0x4000, 4)` | Store value to memory address |
| 25 | `0x4257e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 26 | `0x4257e8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4257e8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4257e8` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4257e8` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4257e8` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4257e8` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4257e8` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4257e8` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4257e8` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4257e8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4257ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 37 | `0x4257ec` | **CBRANCH** | `` | `(ram, 0x425888, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4257f0` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x4257f8` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 40 | `0x4257f8` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x4, 8)` | Zero-extend integer to a larger bit-width |
| 41 | `0x4257f8` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 42 | `0x4257f8` | **SUBPIECE** | `(register, 0x4048, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x4257f8` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x4257f8` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 45 | `0x4257fc` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Left bit shift |
| 46 | `0x4257fc` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000006a, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x4257fc` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 48 | `0x4257fc` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 49 | `0x4257fc` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 50 | `0x4257fc` | **INT_RIGHT** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000180, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 51 | `0x4257fc` | **CAST** | `(unique, 0x10000180, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 52 | `0x425800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x425804` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x425804` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 55 | `0x425804` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4040, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x425808` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 57 | `0x425808` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x425808` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x425808` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x425808` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x425810` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 62 | `0x425810` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x8, 8)` | Zero-extend integer to a larger bit-width |
| 63 | `0x425810` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 64 | `0x425810` | **SUBPIECE** | `(register, 0x4048, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x425810` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x425810` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 67 | `0x425814` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8)` | Left bit shift |
| 68 | `0x425814` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000082, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x425814` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 70 | `0x425814` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 71 | `0x425814` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 72 | `0x425814` | **INT_RIGHT** | `(unique, 0x10000082, 4)` | `(unique, 0x10000184, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 73 | `0x425814` | **CAST** | `(unique, 0x10000184, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 74 | `0x425818` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x425820` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x425820` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 77 | `0x425820` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4040, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x425824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 79 | `0x425824` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x425824` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x425824` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x425824` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x425824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x425828` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 85 | `0x425828` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x425828` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x425828` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x425828` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x42582c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 90 | `0x42582c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x42582c` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x42582c` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x42582c` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x42582c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x425830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 96 | `0x425834` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 97 | `0x425834` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x425834` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x425834` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x425834` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x425838` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 102 | `0x42583c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 103 | `0x42583c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x42583c` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x42583c` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x42583c` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x425840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x425840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x425844` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 110 | `0x425848` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8)` | Store value to memory address |
| 111 | `0x425848` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x425848` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x425848` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x425848` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x42584c` | **CBRANCH** | `` | `(ram, 0x425888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x425850` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x10000188, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x425850` | **CAST** | `(unique, 0x10000188, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 118 | `0x425854` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 119 | `0x425854` | **COPY** | `(unique, 0x1000013c, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 120 | `0x425858` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000013c, 8), (unique, 0x10000144, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x425858` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x425858` | **MULTIEQUAL** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (ram, 0x9b4ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x425858` | **MULTIEQUAL** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x425858` | **MULTIEQUAL** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (ram, 0x9b5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x42585c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x42585c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x425860` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 128 | `0x425860` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x425868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 130 | `0x425868` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x425868` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x425868` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x425868` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x425868` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x42586c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 136 | `0x42586c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x425870` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 138 | `0x425870` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x425870` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x425870` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x425870` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x425874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x425874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x425878` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 145 | `0x42587c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 146 | `0x425880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 147 | `0x425880` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x425880` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x425880` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x425880` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x425880` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x425884` | **CBRANCH** | `` | `(ram, 0x425858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x425884` | **COPY** | `(unique, 0x10000144, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 154 | `0x425888` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x425888` | **MULTIEQUAL** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (ram, 0x9b4ff8, 4), (ram, 0x9b4ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x425888` | **MULTIEQUAL** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x425888` | **MULTIEQUAL** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (ram, 0x9b5000, 8), (ram, 0x9b5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x425890` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x9b4ffc, 4)` | Zero-extend integer to a larger bit-width |
| 159 | `0x425894` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x1, 4)` | Integer addition |
| 160 | `0x425898` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9b4ff8, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 161 | `0x42589c` | **CBRANCH** | `` | `(ram, 0x4258f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 162 | `0x42589c` | **COPY** | `(unique, 0x1000014c, 4)` | `(ram, 0x9b4ff8, 4)` | Direct copy/assignment of a value |
| 163 | `0x42589c` | **COPY** | `(unique, 0x1000015c, 8)` | `(ram, 0x9b5000, 8)` | Direct copy/assignment of a value |
| 164 | `0x4258a4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 165 | `0x4258b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 166 | `0x4258b4` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 167 | `0x4258b4` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 168 | `0x4258b8` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 169 | `0x4258bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 170 | `0x4258bc` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4258bc` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4258bc` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4258bc` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4258bc` | **COPY** | `(unique, 0x10000134, 8)` | `(ram, 0x9b5000, 8)` | Direct copy/assignment of a value |
| 175 | `0x4258c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b5000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 176 | `0x4258c8` | **CBRANCH** | `` | `(ram, 0x4258e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 177 | `0x4258c8` | **COPY** | `(unique, 0x10000150, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 178 | `0x4258c8` | **COPY** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 179 | `0x4258cc` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 180 | `0x4258d8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9b5000, 8), (regis...` | Direct function call |
| 181 | `0x4258d8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4258d8` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4258d8` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4258d8` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4258e0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000134, 8)` | Direct function call |
| 186 | `0x4258e0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4258e0` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4258e0` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4258e0` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4258e4` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(ram, 0x9b4ffc, 4)` | Zero-extend integer to a larger bit-width |
| 191 | `0x4258e4` | **COPY** | `(unique, 0x10000154, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 192 | `0x4258e4` | **COPY** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 193 | `0x4258f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 194 | `0x4258f8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4258f8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4258f8` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4258f8` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4258f8` | **MULTIEQUAL** | `(unique, 0x10000158, 4)` | `(unique, 0x1000014c, 4), (unique, 0x10000150, 4), (unique, 0x10000154...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4258f8` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4258f8` | **MULTIEQUAL** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4258f8` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4258f8` | **MULTIEQUAL** | `(unique, 0x10000174, 8)` | `(unique, 0x1000015c, 8), (unique, 0x10000164, 8), (unique, 0x1000016c...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4258f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9b5000, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x4258f8` | **COPY** | `(ram, 0x9b4ff8, 4)` | `(unique, 0x10000158, 4)` | Direct copy/assignment of a value |
| 205 | `0x4258f8` | **COPY** | `(ram, 0x9b5000, 8)` | `(unique, 0x10000174, 8)` | Direct copy/assignment of a value |
| 206 | `0x425904` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x1, 4)` | Integer addition |
| 207 | `0x425920` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 208 | `0x425920` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 209 | `0x425920` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x425920` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 211 | `0x425920` | **INDIRECT** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x425920` | **COPY** | `(ram, 0x9b4ff8, 4)` | `(ram, 0x9b4ff8, 4)` | Direct copy/assignment of a value |
| 213 | `0x425920` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(unique, 0x22f00, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x425920` | **COPY** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4)` | Direct copy/assignment of a value |
| 215 | `0x425920` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x425920` | **COPY** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar8 | (register, 0x4000, 8) | ? | — | 168 | 182 | 14 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 208 | 232 | 24 |
| ppcVar7 | (register, 0x4000, 8) | ? | — | 157 | 159 | 2 |
| uVar9 | (unique, 0x3d000, 8) | ? | — | 116 | 408 | 292 |
| uVar9 | (unique, 0x3d000, 8) | ? | — | 113 | 408 | 295 |
| uVar9 | (unique, 0x3d000, 8) | ? | — | 157 | 406 | 249 |
| uVar9 | (unique, 0x3d000, 8) | ? | — | 152 | 406 | 254 |
| uVar9 | (unique, 0x48200, 8) | ? | — | 243 | 693 | 450 |
| uVar9 | (unique, 0x1000013c, 8) | ? | — | 691 | 984 | 293 |
| uVar9 | (unique, 0x10000144, 8) | ? | — | 691 | 985 | 294 |
| uVar9 | (register, 0x4040, 8) | ? | — | 98 | 408 | 310 |
| uVar9 | (register, 0x4040, 8) | ? | — | 136 | 406 | 270 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 214 | 976 | 762 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 693 | 977 | 284 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 298 | 693 | 395 |
| __dest | (unique, 0x1000015c, 8) | ? | — | 963 | 990 | 27 |
| __dest | (unique, 0x10000164, 8) | ? | — | 963 | 991 | 28 |
| __dest | (unique, 0x1000016c, 8) | ? | — | 963 | 992 | 29 |
| __dest | (unique, 0x10000174, 8) | ? | — | 963 | 993 | 30 |
| __dest | (register, 0x4000, 8) | ? | — | 282 | 992 | 710 |
| __ptr | (unique, 0x10000134, 8) | ? | — | 295 | 983 | 688 |
| queryId | (register, 0x4000, 4) | ? | — | 73 | 73 | 0 |
| auVar4 | (unique, 0x84a00, 16) | ? | — | 118 | 120 | 2 |
| count | (register, 0x4008, 4) | ? | — | 75 | 997 | 922 |
| pfVar6 | (register, 0x4000, 8) | ? | — | 116 | 164 | 48 |
| scores | (register, 0x4010, 8) | ? | — | 161 | 972 | 811 |
| names | (register, 0x4018, 8) | ? | — | 166 | 974 | 808 |
| pLVar5 | (register, 0x4000, 8) | ? | — | 50 | 975 | 925 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 276 | 988 | 712 |
| uVar1 | (unique, 0x1000014c, 4) | ? | — | 911 | 986 | 75 |
| uVar1 | (unique, 0x10000150, 4) | ? | — | 911 | 987 | 76 |
| uVar1 | (unique, 0x10000154, 4) | ? | — | 911 | 988 | 77 |
| uVar1 | (unique, 0x10000158, 4) | ? | — | 911 | 989 | 78 |
| auVar3 | (unique, 0x84a00, 16) | ? | — | 80 | 82 | 2 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 214 | 985 | 771 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| queryId | int | 1 |
| count | int | 1 |
| scores | float * | 1 |
| names | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar9 | (unique, 0x3d000, 8) | 0x425804 | CALL@0x425808 |
| uVar9 | (unique, 0x3d000, 8) | 0x425820 | CALL@0x425828 |
| uVar9 | (register, 0x40b8, 8) | 0x425858 | PTRADD@0x425860, PTRADD@0x425868, PTRADD@0x42586c, INT_ADD@0x425878, PTRADD@0x425880 |
| uVar9 | (register, 0x40b8, 8) | 0x4258f8 | PTRADD@0x4258f8 |
| __dest | (unique, 0x10000174, 8) | 0x4258f8 | COPY@0x4258f8 |
| uVar1 | (unique, 0x10000158, 4) | 0x4258f8 | COPY@0x4258f8 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 96

## Decompiler AST

Nodes: 447 | Edges: 446

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x425798 | — |
| block_1 | BlockNode | B1 | 0x4257f0 | — |
| block_2 | BlockNode | B2 | 0x425804 | — |
| block_3 | BlockNode | B3 | 0x425804 | — |
| block_4 | BlockNode | B4 | 0x425820 | — |
| block_5 | BlockNode | B5 | 0x425820 | — |
| block_6 | BlockNode | B6 | 0x425850 | — |
| block_7 | BlockNode | B7 | 0x425858 | — |
| block_8 | BlockNode | B8 | 0x425888 | — |
| block_9 | BlockNode | B9 | 0x4258a0 | — |
| block_10 | BlockNode | B10 | 0x4258cc | — |
| block_11 | BlockNode | B11 | 0x4258f8 | — |
| stmt_0 | StmtNode | assignment | 0x4257c8 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000017c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4257c8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000017c, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4257d0 | 2 |
| expr_5 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4257d0 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x2d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4257d0 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0x2d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4257d0 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4257d0 | 6 |
| expr_13 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | call | 0x4257d8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4257d8 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4257d8 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4257d8 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4257d8 | 11 |
| expr_23 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | store | 0x4257e4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x4257e4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4257e4 | 14 |
| expr_29 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x43, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4257e4 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4257e4 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0x43, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4257e4 | 17 |
| expr_35 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4257e4 | 18 |
| expr_37 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x43, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4257e4 | 19 |
| expr_39 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4257e4 | 20 |
| expr_41 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x43, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4257e4 | 21 |
| expr_43 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4257e4 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4257e4 | 23 |
| expr_47 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | store | 0x4257e8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x4257e8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4257e8 | 26 |
| expr_53 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4257e8 | 27 |
| expr_55 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x4b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4257e8 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4257e8 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4257e8 | 30 |
| expr_61 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x49, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4257e8 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x4b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4257e8 | 32 |
| expr_65 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4257e8 | 33 |
| expr_67 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x4b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4257e8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4257e8 | 35 |
| expr_71 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4257ec | 36 |
| expr_73 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x4257ec | 37 |
| expr_75 | ExprNode | None (ram, 0x425888, 1), (unique, 0x2400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4257f0 | 38 |
| expr_77 | ExprNode | (register, 0x40c8, 8) (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4257f8 | 39 |
| expr_79 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4257f8 | 40 |
| expr_81 | ExprNode | (unique, 0x84b00, 16) (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4257f8 | 41 |
| expr_83 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_84 | StmtNode | assignment | 0x4257f8 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4257f8 | 43 |
| expr_87 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4257f8 | 44 |
| expr_89 | ExprNode | (unique, 0x84a00, 8) (register, 0x40c8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4257fc | 45 |
| expr_91 | ExprNode | (unique, 0x67500, 8) (register, 0x40b0, 8), (const, 0x2, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4257fc | 46 |
| expr_93 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000006a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4257fc | 47 |
| expr_95 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4257fc | 48 |
| expr_97 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4257fc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4257fc | 50 |
| expr_101 | ExprNode | (unique, 0x1000006a, 4) (unique, 0x10000180, 4), (const, 0x1f, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4257fc | 51 |
| expr_103 | ExprNode | (unique, 0x10000180, 4) (register, 0x4008, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x425800 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x425804 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x425804 | 54 |
| expr_109 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x425804 | 55 |
| expr_111 | ExprNode | (unique, 0x3d000, 8) (register, 0x4040, 8), (unique, 0x3d000, 8) | — | — |
| stmt_112 | StmtNode | call | 0x425808 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x425808 | 57 |
| expr_115 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x74, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x425808 | 58 |
| expr_117 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0x74, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x425808 | 59 |
| expr_119 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x74, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x425808 | 60 |
| expr_121 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x74, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x425810 | 61 |
| expr_123 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x425810 | 62 |
| expr_125 | ExprNode | (unique, 0x84b00, 16) (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x425810 | 63 |
| expr_127 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_128 | StmtNode | assignment | 0x425810 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x425810 | 65 |
| expr_131 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x425810 | 66 |
| expr_133 | ExprNode | (unique, 0x84a00, 8) (register, 0x40c8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x425814 | 67 |
| expr_135 | ExprNode | (unique, 0x67500, 8) (register, 0x40b0, 8), (const, 0x3, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x425814 | 68 |
| expr_137 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000082, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x425814 | 69 |
| expr_139 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x425814 | 70 |
| expr_141 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x425814 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x425814 | 72 |
| expr_145 | ExprNode | (unique, 0x10000082, 4) (unique, 0x10000184, 4), (const, 0x1f, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x425814 | 73 |
| expr_147 | ExprNode | (unique, 0x10000184, 4) (register, 0x4008, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x425818 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x425820 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x425820 | 76 |
| expr_153 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x425820 | 77 |
| expr_155 | ExprNode | (unique, 0x3d000, 8) (register, 0x4040, 8), (unique, 0x3d000, 8) | — | — |
| stmt_156 | StmtNode | store | 0x425824 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x425824 | 79 |
| expr_159 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x9b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x425824 | 80 |
| expr_161 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0x9b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x425824 | 81 |
| expr_163 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x9b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x425824 | 82 |
| expr_165 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x9b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x425824 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | call | 0x425828 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x425828 | 85 |
| expr_171 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x9d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x425828 | 86 |
| expr_173 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0x9d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x425828 | 87 |
| expr_175 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x9d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x425828 | 88 |
| expr_177 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x9d, 4) | — | — |
| stmt_178 | StmtNode | store | 0x42582c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x42582c | 90 |
| expr_181 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x9f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x42582c | 91 |
| expr_183 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0x9f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x42582c | 92 |
| expr_185 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x9f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x42582c | 93 |
| expr_187 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x9f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x42582c | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | load | 0x425830 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_192 | StmtNode | store | 0x425834 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x425834 | 97 |
| expr_195 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xa4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x425834 | 98 |
| expr_197 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0xa4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x425834 | 99 |
| expr_199 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0xa4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x425834 | 100 |
| expr_201 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0xa4, 4) | — | — |
| stmt_202 | StmtNode | load | 0x425838 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_204 | StmtNode | call | 0x42583c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x42583c | 103 |
| expr_207 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xa8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x42583c | 104 |
| expr_209 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0xa8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x42583c | 105 |
| expr_211 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0xa8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x42583c | 106 |
| expr_213 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0xa8, 4) | — | — |
| stmt_214 | StmtNode | load | 0x425840 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x425840 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x425844 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | store | 0x425848 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x425848 | 111 |
| expr_223 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xb6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x425848 | 112 |
| expr_225 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0xb6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x425848 | 113 |
| expr_227 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0xb6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x425848 | 114 |
| expr_229 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0xb6, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x42584c | 115 |
| expr_231 | ExprNode | None (ram, 0x425888, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x425850 | 116 |
| expr_233 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000188, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x425850 | 117 |
| expr_235 | ExprNode | (unique, 0x10000188, 4) (register, 0x4008, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x425854 | 118 |
| expr_237 | ExprNode | (register, 0x40b8, 8) (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x425854 | 119 |
| expr_239 | ExprNode | (unique, 0x1000013c, 8) (register, 0x40b8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x425858 | 120 |
| expr_241 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000013c, 8), (unique, 0x10000144, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x425858 | 121 |
| expr_243 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x425858 | 122 |
| expr_245 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (ram, 0x9b4ff8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x425858 | 123 |
| expr_247 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x425858 | 124 |
| expr_249 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (ram, 0x9b5000, 8) | — | — |
| stmt_250 | StmtNode | load | 0x42585c | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x42585c | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | load | 0x425860 | 127 |
| expr_255 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x425860 | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_258 | StmtNode | store | 0x425868 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x425868 | 130 |
| expr_261 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xc9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x425868 | 131 |
| expr_263 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0xc9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x425868 | 132 |
| expr_265 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0xc9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x425868 | 133 |
| expr_267 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0xc9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x425868 | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_270 | StmtNode | load | 0x42586c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x42586c | 136 |
| expr_273 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_274 | StmtNode | call | 0x425870 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x425870 | 138 |
| expr_277 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xd0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x425870 | 139 |
| expr_279 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0xd0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x425870 | 140 |
| expr_281 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0xd0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x425870 | 141 |
| expr_283 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0xd0, 4) | — | — |
| stmt_284 | StmtNode | load | 0x425874 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x425874 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x425878 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x42587c | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | store | 0x425880 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x425880 | 147 |
| expr_295 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xe8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x425880 | 148 |
| expr_297 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0xe8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x425880 | 149 |
| expr_299 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0xe8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x425880 | 150 |
| expr_301 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0xe8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x425880 | 151 |
| expr_303 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_304 | StmtNode | branch | 0x425884 | 152 |
| expr_305 | ExprNode | None (ram, 0x425858, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x425884 | 153 |
| expr_307 | ExprNode | (unique, 0x10000144, 8) (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x425888 | 154 |
| expr_309 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x425888 | 155 |
| expr_311 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (ram, 0x9b4ff8, 4), (ram, 0x9b4ff8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x425888 | 156 |
| expr_313 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x425888 | 157 |
| expr_315 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (ram, 0x9b5000, 8), (ram, 0x9b5000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x425890 | 158 |
| expr_317 | ExprNode | (unique, 0x48200, 8) (ram, 0x9b4ffc, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x425894 | 159 |
| expr_319 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b4ffc, 4), (const, 0x1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x425898 | 160 |
| expr_321 | ExprNode | (register, 0x105, 1) (ram, 0x9b4ff8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x42589c | 161 |
| expr_323 | ExprNode | None (ram, 0x4258f4, 1), (register, 0x105, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x42589c | 162 |
| expr_325 | ExprNode | (unique, 0x1000014c, 4) (ram, 0x9b4ff8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x42589c | 163 |
| expr_327 | ExprNode | (unique, 0x1000015c, 8) (ram, 0x9b5000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4258a4 | 164 |
| expr_329 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4258b4 | 165 |
| expr_331 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4258b4 | 166 |
| expr_333 | ExprNode | (register, 0x40c8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4258b4 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4258b8 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (register, 0x40c8, 8), (const, 0x3, 8) | — | — |
| stmt_338 | StmtNode | call | 0x4258bc | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4258bc | 170 |
| expr_341 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x11a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4258bc | 171 |
| expr_343 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0x11a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4258bc | 172 |
| expr_345 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x11a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4258bc | 173 |
| expr_347 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x11a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4258bc | 174 |
| expr_349 | ExprNode | (unique, 0x10000134, 8) (ram, 0x9b5000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4258c8 | 175 |
| expr_351 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b5000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x4258c8 | 176 |
| expr_353 | ExprNode | None (ram, 0x4258e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4258c8 | 177 |
| expr_355 | ExprNode | (unique, 0x10000150, 4) (unique, 0x22f00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4258c8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4258cc | 179 |
| expr_359 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_360 | StmtNode | call | 0x4258d8 | 180 |
| expr_361 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9b5000, 8), (register... | — | — |
| stmt_362 | StmtNode | assignment | 0x4258d8 | 181 |
| expr_363 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x124, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4258d8 | 182 |
| expr_365 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0x124, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4258d8 | 183 |
| expr_367 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x124, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4258d8 | 184 |
| expr_369 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x124, 4) | — | — |
| stmt_370 | StmtNode | call | 0x4258e0 | 185 |
| expr_371 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x10000134, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4258e0 | 186 |
| expr_373 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x127, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4258e0 | 187 |
| expr_375 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0x127, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4258e0 | 188 |
| expr_377 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x127, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4258e0 | 189 |
| expr_379 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x127, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4258e4 | 190 |
| expr_381 | ExprNode | (register, 0x40b8, 8) (ram, 0x9b4ffc, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4258e4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000154, 4) (unique, 0x22f00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4258e4 | 192 |
| expr_385 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | store | 0x4258f8 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4258f8 | 194 |
| expr_389 | ExprNode | (register, 0x40b8, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_390 | StmtNode | assignment | 0x4258f8 | 195 |
| expr_391 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x135, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4258f8 | 196 |
| expr_393 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4258f8 | 197 |
| expr_395 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0x135, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4258f8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000158, 4) (unique, 0x1000014c, 4), (unique, 0x10000150, 4), (un... | — | — |
| stmt_398 | StmtNode | assignment | 0x4258f8 | 199 |
| expr_399 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x135, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4258f8 | 200 |
| expr_401 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4258f8 | 201 |
| expr_403 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x135, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4258f8 | 202 |
| expr_405 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000015c, 8), (unique, 0x10000164, 8), (un... | — | — |
| stmt_406 | StmtNode | assignment | 0x4258f8 | 203 |
| expr_407 | ExprNode | (unique, 0xe300, 8) (ram, 0x9b5000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4258f8 | 204 |
| expr_409 | ExprNode | (ram, 0x9b4ff8, 4) (unique, 0x10000158, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4258f8 | 205 |
| expr_411 | ExprNode | (ram, 0x9b5000, 8) (unique, 0x10000174, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x425904 | 206 |
| expr_413 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b4ffc, 4), (const, 0x1, 4) | — | — |
| stmt_414 | StmtNode | call | 0x425920 | 207 |
| expr_415 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_416 | StmtNode | return | 0x425920 | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x425920 | 209 |
| expr_419 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x15f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x425920 | 210 |
| expr_421 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x425920 | 211 |
| expr_423 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4), (const, 0x15f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x425920 | 212 |
| expr_425 | ExprNode | (ram, 0x9b4ff8, 4) (ram, 0x9b4ff8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x425920 | 213 |
| expr_427 | ExprNode | (ram, 0x9b4ffc, 4) (unique, 0x22f00, 4), (const, 0x15f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x425920 | 214 |
| expr_429 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x425920 | 215 |
| expr_431 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x15f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x425920 | 216 |
| expr_433 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4257c8 | (register, 0x40b0, 8) = int_zext((unique, 0x1000017c, 4)) | (register, 0x40b0, 8) | (unique, 0x1000017c, 4) | inferred |
| 1 | 0x4257c8 | (unique, 0x1000017c, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000017c, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x4257d0 | (ram, 0x326d00, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | inferred |
| 3 | 0x4257d0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x2d, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x2d, 4) | inferred |
| 4 | 0x4257d0 | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0x2d, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0x2d, 4) | inferred |
| 5 | 0x4257d0 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x2d, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x2d, 4) | inferred |
| 6 | 0x4257d0 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x2d, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x2d, 4) | inferred |
| 7 | 0x4257d8 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x18, 8) | inferred |
| 8 | 0x4257d8 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x32, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x32, 4) | inferred |
| 9 | 0x4257d8 | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0x32, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0x32, 4) | inferred |
| 10 | 0x4257d8 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x32, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x32, 4) | inferred |
| 11 | 0x4257d8 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x32, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x32, 4) | inferred |
| 12 | 0x4257e4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 13 | 0x4257e4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 14 | 0x4257e4 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x43, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x43, 4) | inferred |
| 15 | 0x4257e4 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x45, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x45, 4) | inferred |
| 16 | 0x4257e4 | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0x43, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0x43, 4) | inferred |
| 17 | 0x4257e4 | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0x45, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0x45, 4) | inferred |
| 18 | 0x4257e4 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x43, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x43, 4) | inferred |
| 19 | 0x4257e4 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x45, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x45, 4) | inferred |
| 20 | 0x4257e4 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x43, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x43, 4) | inferred |
| 21 | 0x4257e4 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x45, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x45, 4) | inferred |
| 22 | 0x4257e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x4257e4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x4257e8 | *((unique, 0x100000d3, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (register, 0x4000, 4) | exact |
| 25 | 0x4257e8 | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 26 | 0x4257e8 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x49, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x49, 4) | inferred |
| 27 | 0x4257e8 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x4b, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x4b, 4) | inferred |
| 28 | 0x4257e8 | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0x49, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0x49, 4) | inferred |
| 29 | 0x4257e8 | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0x4b, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0x4b, 4) | inferred |
| 30 | 0x4257e8 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x49, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x49, 4) | inferred |
| 31 | 0x4257e8 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x4b, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x4b, 4) | inferred |
| 32 | 0x4257e8 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x49, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x49, 4) | inferred |
| 33 | 0x4257e8 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x4b, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x4b, 4) | inferred |
| 34 | 0x4257e8 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4257e8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 36 | 0x4257ec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 37 | 0x4257ec | if ((unique, 0x2400, 1)) goto (ram, 0x425888, 1) |  | (ram, 0x425888, 1), (unique, 0x2400, 1) | inferred |
| 38 | 0x4257f0 | (register, 0x40c8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 39 | 0x4257f8 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 40 | 0x4257f8 | (unique, 0x84b00, 16) = int_zext((const, 0x4, 8)) | (unique, 0x84b00, 16) | (const, 0x4, 8) | inferred |
| 41 | 0x4257f8 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 42 | 0x4257f8 | (register, 0x4048, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4048, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 43 | 0x4257f8 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x4257f8 | (unique, 0x84a00, 8) = copy((register, 0x40c8, 8)) | (unique, 0x84a00, 8) | (register, 0x40c8, 8) | inferred |
| 45 | 0x4257fc | (unique, 0x67500, 8) = int_left((register, 0x40b0, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x40b0, 8), (const, 0x2, 8) | inferred |
| 46 | 0x4257fc | (unique, 0x67600, 8) = int_zext((unique, 0x1000006a, 4)) | (unique, 0x67600, 8) | (unique, 0x1000006a, 4) | inferred |
| 47 | 0x4257fc | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 48 | 0x4257fc | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 49 | 0x4257fc | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 50 | 0x4257fc | (unique, 0x1000006a, 4) = int_right((unique, 0x10000180, 4), (const, 0x1f, 8)) | (unique, 0x1000006a, 4) | (unique, 0x10000180, 4), (const, 0x1f, 8) | inferred |
| 51 | 0x4257fc | (unique, 0x10000180, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000180, 4) | (register, 0x4008, 4) | inferred |
| 52 | 0x425800 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 53 | 0x425804 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 54 | 0x425804 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 55 | 0x425804 | (unique, 0x3d000, 8) = phi((register, 0x4040, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4040, 8), (unique, 0x3d000, 8) | inferred |
| 56 | 0x425808 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 57 | 0x425808 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x74, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x74, 4) | inferred |
| 58 | 0x425808 | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0x74, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0x74, 4) | inferred |
| 59 | 0x425808 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x74, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x74, 4) | inferred |
| 60 | 0x425808 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x74, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x74, 4) | inferred |
| 61 | 0x425810 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 62 | 0x425810 | (unique, 0x84b00, 16) = int_zext((const, 0x8, 8)) | (unique, 0x84b00, 16) | (const, 0x8, 8) | inferred |
| 63 | 0x425810 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 64 | 0x425810 | (register, 0x4048, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4048, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 65 | 0x425810 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x425810 | (unique, 0x84a00, 8) = copy((register, 0x40c8, 8)) | (unique, 0x84a00, 8) | (register, 0x40c8, 8) | inferred |
| 67 | 0x425814 | (unique, 0x67500, 8) = int_left((register, 0x40b0, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40b0, 8), (const, 0x3, 8) | inferred |
| 68 | 0x425814 | (unique, 0x67600, 8) = int_zext((unique, 0x10000082, 4)) | (unique, 0x67600, 8) | (unique, 0x10000082, 4) | inferred |
| 69 | 0x425814 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 70 | 0x425814 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 71 | 0x425814 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 72 | 0x425814 | (unique, 0x10000082, 4) = int_right((unique, 0x10000184, 4), (const, 0x1f, 8)) | (unique, 0x10000082, 4) | (unique, 0x10000184, 4), (const, 0x1f, 8) | inferred |
| 73 | 0x425814 | (unique, 0x10000184, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000184, 4) | (register, 0x4008, 4) | inferred |
| 74 | 0x425818 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 75 | 0x425820 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 76 | 0x425820 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 77 | 0x425820 | (unique, 0x3d000, 8) = phi((register, 0x4040, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4040, 8), (unique, 0x3d000, 8) | inferred |
| 78 | 0x425824 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 79 | 0x425824 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x9b, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x9b, 4) | inferred |
| 80 | 0x425824 | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0x9b, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0x9b, 4) | inferred |
| 81 | 0x425824 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x9b, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x9b, 4) | inferred |
| 82 | 0x425824 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x9b, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x9b, 4) | inferred |
| 83 | 0x425824 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 84 | 0x425828 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 85 | 0x425828 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x9d, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x9d, 4) | inferred |
| 86 | 0x425828 | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0x9d, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0x9d, 4) | inferred |
| 87 | 0x425828 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x9d, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x9d, 4) | inferred |
| 88 | 0x425828 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x9d, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x9d, 4) | inferred |
| 89 | 0x42582c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 90 | 0x42582c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x9f, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x9f, 4) | inferred |
| 91 | 0x42582c | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0x9f, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0x9f, 4) | inferred |
| 92 | 0x42582c | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x9f, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x9f, 4) | inferred |
| 93 | 0x42582c | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x9f, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x9f, 4) | inferred |
| 94 | 0x42582c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 95 | 0x425830 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 96 | 0x425834 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 97 | 0x425834 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xa4, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xa4, 4) | inferred |
| 98 | 0x425834 | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0xa4, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0xa4, 4) | inferred |
| 99 | 0x425834 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0xa4, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0xa4, 4) | inferred |
| 100 | 0x425834 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0xa4, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0xa4, 4) | inferred |
| 101 | 0x425838 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 102 | 0x42583c | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x42583c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xa8, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xa8, 4) | inferred |
| 104 | 0x42583c | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0xa8, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0xa8, 4) | inferred |
| 105 | 0x42583c | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0xa8, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0xa8, 4) | inferred |
| 106 | 0x42583c | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0xa8, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0xa8, 4) | inferred |
| 107 | 0x425840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x425840 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 109 | 0x425844 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 110 | 0x425848 | *((register, 0x4040, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 111 | 0x425848 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xb6, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xb6, 4) | inferred |
| 112 | 0x425848 | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0xb6, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0xb6, 4) | inferred |
| 113 | 0x425848 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0xb6, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0xb6, 4) | inferred |
| 114 | 0x425848 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0xb6, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0xb6, 4) | inferred |
| 115 | 0x42584c | if ((register, 0x108, 1)) goto (ram, 0x425888, 1) |  | (ram, 0x425888, 1), (register, 0x108, 1) | inferred |
| 116 | 0x425850 | (register, 0x40b0, 8) = int_zext((unique, 0x10000188, 4)) | (register, 0x40b0, 8) | (unique, 0x10000188, 4) | inferred |
| 117 | 0x425850 | (unique, 0x10000188, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000188, 4) | (register, 0x4008, 4) | inferred |
| 118 | 0x425854 | (register, 0x40b8, 8) = copy((const, 0x1, 8)) | (register, 0x40b8, 8) | (const, 0x1, 8) | inferred |
| 119 | 0x425854 | (unique, 0x1000013c, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000013c, 8) | (register, 0x40b8, 8) | inferred |
| 120 | 0x425858 | (register, 0x40b8, 8) = phi((unique, 0x1000013c, 8), (unique, 0x10000144, 8)) | (register, 0x40b8, 8) | (unique, 0x1000013c, 8), (unique, 0x10000144, 8) | inferred |
| 121 | 0x425858 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 122 | 0x425858 | (ram, 0x9b4ff8, 4) = phi((ram, 0x9b4ff8, 4), (ram, 0x9b4ff8, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (ram, 0x9b4ff8, 4) | inferred |
| 123 | 0x425858 | (ram, 0x9b4ffc, 4) = phi((ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4) | inferred |
| 124 | 0x425858 | (ram, 0x9b5000, 8) = phi((ram, 0x9b5000, 8), (ram, 0x9b5000, 8)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (ram, 0x9b5000, 8) | inferred |
| 125 | 0x42585c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x42585c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 127 | 0x425860 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 128 | 0x425860 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 129 | 0x425868 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 130 | 0x425868 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xc9, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xc9, 4) | inferred |
| 131 | 0x425868 | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0xc9, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0xc9, 4) | inferred |
| 132 | 0x425868 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0xc9, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0xc9, 4) | inferred |
| 133 | 0x425868 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0xc9, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0xc9, 4) | inferred |
| 134 | 0x425868 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 135 | 0x42586c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 136 | 0x42586c | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 137 | 0x425870 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x425870 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xd0, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xd0, 4) | inferred |
| 139 | 0x425870 | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0xd0, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0xd0, 4) | inferred |
| 140 | 0x425870 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0xd0, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0xd0, 4) | inferred |
| 141 | 0x425870 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0xd0, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0xd0, 4) | inferred |
| 142 | 0x425874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x425874 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 144 | 0x425878 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 145 | 0x42587c | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x425880 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 147 | 0x425880 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xe8, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xe8, 4) | inferred |
| 148 | 0x425880 | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0xe8, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0xe8, 4) | inferred |
| 149 | 0x425880 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0xe8, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0xe8, 4) | inferred |
| 150 | 0x425880 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0xe8, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0xe8, 4) | inferred |
| 151 | 0x425880 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 152 | 0x425884 | if ((register, 0x108, 1)) goto (ram, 0x425858, 1) |  | (ram, 0x425858, 1), (register, 0x108, 1) | inferred |
| 153 | 0x425884 | (unique, 0x10000144, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000144, 8) | (unique, 0x23700, 8) | inferred |
| 154 | 0x425888 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 155 | 0x425888 | (ram, 0x9b4ff8, 4) = phi((ram, 0x9b4ff8, 4), (ram, 0x9b4ff8, 4), (ram, 0x9b4ff8, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (ram, 0x9b4ff8, 4), (ram, 0x9b4ff8, 4) | inferred |
| 156 | 0x425888 | (ram, 0x9b4ffc, 4) = phi((ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4) | inferred |
| 157 | 0x425888 | (ram, 0x9b5000, 8) = phi((ram, 0x9b5000, 8), (ram, 0x9b5000, 8), (ram, 0x9b5000, 8)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (ram, 0x9b5000, 8), (ram, 0x9b5000, 8) | inferred |
| 158 | 0x425890 | (unique, 0x48200, 8) = int_zext((ram, 0x9b4ffc, 4)) | (unique, 0x48200, 8) | (ram, 0x9b4ffc, 4) | inferred |
| 159 | 0x425894 | (unique, 0x22f00, 4) = (ram, 0x9b4ffc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b4ffc, 4), (const, 0x1, 4) | exact |
| 160 | 0x425898 | (register, 0x105, 1) = int_less((ram, 0x9b4ff8, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x9b4ff8, 4), (unique, 0x22f00, 4) | inferred |
| 161 | 0x42589c | if ((register, 0x105, 1)) goto (ram, 0x4258f4, 1) |  | (ram, 0x4258f4, 1), (register, 0x105, 1) | inferred |
| 162 | 0x42589c | (unique, 0x1000014c, 4) = copy((ram, 0x9b4ff8, 4)) | (unique, 0x1000014c, 4) | (ram, 0x9b4ff8, 4) | inferred |
| 163 | 0x42589c | (unique, 0x1000015c, 8) = copy((ram, 0x9b5000, 8)) | (unique, 0x1000015c, 8) | (ram, 0x9b5000, 8) | inferred |
| 164 | 0x4258a4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 165 | 0x4258b4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 166 | 0x4258b4 | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 167 | 0x4258b4 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 168 | 0x4258b8 | (register, 0x4000, 8) = int_left((register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x3, 8) | inferred |
| 169 | 0x4258bc | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x4258bc | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x11a, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x11a, 4) | inferred |
| 171 | 0x4258bc | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0x11a, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0x11a, 4) | inferred |
| 172 | 0x4258bc | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x11a, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x11a, 4) | inferred |
| 173 | 0x4258bc | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x11a, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x11a, 4) | inferred |
| 174 | 0x4258bc | (unique, 0x10000134, 8) = copy((ram, 0x9b5000, 8)) | (unique, 0x10000134, 8) | (ram, 0x9b5000, 8) | inferred |
| 175 | 0x4258c8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b5000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b5000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4258c8 | if ((unique, 0x31600, 1)) goto (ram, 0x4258e8, 1) |  | (ram, 0x4258e8, 1), (unique, 0x31600, 1) | inferred |
| 177 | 0x4258c8 | (unique, 0x10000150, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000150, 4) | (unique, 0x22f00, 4) | inferred |
| 178 | 0x4258c8 | (unique, 0x10000164, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8) | inferred |
| 179 | 0x4258cc | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 180 | 0x4258d8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9b5000, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9b5000, 8), (reg... | inferred |
| 181 | 0x4258d8 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x124, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x124, 4) | inferred |
| 182 | 0x4258d8 | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0x124, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0x124, 4) | inferred |
| 183 | 0x4258d8 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x124, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x124, 4) | inferred |
| 184 | 0x4258d8 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x124, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x124, 4) | inferred |
| 185 | 0x4258e0 | (ram, 0x32dd10, 8)((unique, 0x10000134, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10000134, 8) | inferred |
| 186 | 0x4258e0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x127, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x127, 4) | inferred |
| 187 | 0x4258e0 | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0x127, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0x127, 4) | inferred |
| 188 | 0x4258e0 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x127, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x127, 4) | inferred |
| 189 | 0x4258e0 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x127, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x127, 4) | inferred |
| 190 | 0x4258e4 | (register, 0x40b8, 8) = int_zext((ram, 0x9b4ffc, 4)) | (register, 0x40b8, 8) | (ram, 0x9b4ffc, 4) | inferred |
| 191 | 0x4258e4 | (unique, 0x10000154, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000154, 4) | (unique, 0x22f00, 4) | inferred |
| 192 | 0x4258e4 | (unique, 0x1000016c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8) | inferred |
| 193 | 0x4258f8 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 194 | 0x4258f8 | (register, 0x40b8, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40b8, 8) | inferred |
| 195 | 0x4258f8 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x135, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x135, 4) | inferred |
| 196 | 0x4258f8 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 197 | 0x4258f8 | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0x135, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0x135, 4) | inferred |
| 198 | 0x4258f8 | (unique, 0x10000158, 4) = phi((unique, 0x1000014c, 4), (unique, 0x10000150, 4), (unique, 0x10000154, 4)) | (unique, 0x10000158, 4) | (unique, 0x1000014c, 4), (unique, 0x10000150, 4), (unique, 0x100001... | inferred |
| 199 | 0x4258f8 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x135, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x135, 4) | inferred |
| 200 | 0x4258f8 | (ram, 0x9b4ffc, 4) = phi((ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4) | inferred |
| 201 | 0x4258f8 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x135, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x135, 4) | inferred |
| 202 | 0x4258f8 | (unique, 0x10000174, 8) = phi((unique, 0x1000015c, 8), (unique, 0x10000164, 8), (unique, 0x1000016c, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000015c, 8), (unique, 0x10000164, 8), (unique, 0x100001... | inferred |
| 203 | 0x4258f8 | (unique, 0xe300, 8) = ptradd((ram, 0x9b5000, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9b5000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 204 | 0x4258f8 | (ram, 0x9b4ff8, 4) = copy((unique, 0x10000158, 4)) | (ram, 0x9b4ff8, 4) | (unique, 0x10000158, 4) | inferred |
| 205 | 0x4258f8 | (ram, 0x9b5000, 8) = copy((unique, 0x10000174, 8)) | (ram, 0x9b5000, 8) | (unique, 0x10000174, 8) | inferred |
| 206 | 0x425904 | (unique, 0x22f00, 4) = (ram, 0x9b4ffc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b4ffc, 4), (const, 0x1, 4) | exact |
| 207 | 0x425920 | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 208 | 0x425920 | return  |  | (const, 0x0, 8) | inferred |
| 209 | 0x425920 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x15f, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x15f, 4) | inferred |
| 210 | 0x425920 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |
| 211 | 0x425920 | (ram, 0x9b4ff8, 4) = indirect((ram, 0x9b4ff8, 4), (const, 0x15f, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4), (const, 0x15f, 4) | inferred |
| 212 | 0x425920 | (ram, 0x9b4ff8, 4) = copy((ram, 0x9b4ff8, 4)) | (ram, 0x9b4ff8, 4) | (ram, 0x9b4ff8, 4) | inferred |
| 213 | 0x425920 | (ram, 0x9b4ffc, 4) = indirect((unique, 0x22f00, 4), (const, 0x15f, 4)) | (ram, 0x9b4ffc, 4) | (unique, 0x22f00, 4), (const, 0x15f, 4) | inferred |
| 214 | 0x425920 | (ram, 0x9b4ffc, 4) = copy((ram, 0x9b4ffc, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4) | inferred |
| 215 | 0x425920 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x15f, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x15f, 4) | inferred |
| 216 | 0x425920 | (ram, 0x9b5000, 8) = copy((ram, 0x9b5000, 8)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x425798\n0x4257ec"]
    BB1["Block 1\n0x4257f0\n0x425804"]
    BB2["Block 2\n0x425804\n0x425804"]
    BB3["Block 3\n0x425804\n0x425820"]
    BB4["Block 4\n0x425820\n0x425820"]
    BB5["Block 5\n0x425820\n0x42584c"]
    BB6["Block 6\n0x425850\n0x425854"]
    BB7["Block 7\n0x425858\n0x425884"]
    BB8["Block 8\n0x425888\n0x42589c"]
    BB9["Block 9\n0x4258a0\n0x4258c8"]
    BB10["Block 10\n0x4258cc\n0x4258e4"]
    BB11["Block 11\n0x4258f8\n0x425920"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x425798 | 0x4257ec | 0 | 2 |
| 1 | 0x4257f0 | 0x425804 | 1 | 2 |
| 2 | 0x425804 | 0x425804 | 1 | 1 |
| 3 | 0x425804 | 0x425820 | 2 | 2 |
| 4 | 0x425820 | 0x425820 | 1 | 1 |
| 5 | 0x425820 | 0x42584c | 2 | 2 |
| 6 | 0x425850 | 0x425854 | 1 | 1 |
| 7 | 0x425858 | 0x425884 | 2 | 2 |
| 8 | 0x425888 | 0x42589c | 3 | 2 |
| 9 | 0x4258a0 | 0x4258c8 | 1 | 2 |
| 10 | 0x4258cc | 0x4258e4 | 1 | 1 |
| 11 | 0x4258f8 | 0x425920 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x425798\n0x4257ef"]
    BB1["Block 1\n0x4257f0\n0x42584f"]
    BB2["Block 2\n0x425850\n0x425857"]
    BB3["Block 3\n0x425858\n0x425887"]
    BB4["Block 4\n0x425888\n0x42589f"]
    BB5["Block 5\n0x4258a0\n0x4258cb"]
    BB6["Block 6\n0x4258cc\n0x4258e7"]
    BB7["Block 7\n0x4258e8\n0x4258f3"]
    BB8["Block 8\n0x4258f4\n0x4258f7"]
    BB9["Block 9\n0x4258f8\n0x425923"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x425798 | 0x4257ef | 22 |
| 1 | 0x4257f0 | 0x42584f | 24 |
| 2 | 0x425850 | 0x425857 | 2 |
| 3 | 0x425858 | 0x425887 | 12 |
| 4 | 0x425888 | 0x42589f | 6 |
| 5 | 0x4258a0 | 0x4258cb | 11 |
| 6 | 0x4258cc | 0x4258e7 | 7 |
| 7 | 0x4258e8 | 0x4258f3 | 3 |
| 8 | 0x4258f4 | 0x4258f7 | 1 |
| 9 | 0x4258f8 | 0x425923 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |
| 6 | 7 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | queryId | int |
| parameter | count | int |
| parameter | scores | float * |
| parameter | names | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_OnLeaderboardQuery["AND_OnLeaderboardQuery"]
    WarGameService_notifyLeaderboardQuery_caller["WarGameService_notifyLeaderboardQuery"]
    WarGameService_notifyLeaderboardQuery_caller --> AND_OnLeaderboardQuery
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    AND_OnLeaderboardQuery -->|"call"| pthread_mutex_lock_callee
    operator_new_callee["operator.new"]
    AND_OnLeaderboardQuery -->|"call"| operator_new_callee
    operator_new___callee["operator.new[]"]
    AND_OnLeaderboardQuery -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    AND_OnLeaderboardQuery -->|"call"| operator_new___callee
    strdup_callee["strdup"]
    AND_OnLeaderboardQuery -->|"call"| strdup_callee
    strdup_callee["strdup"]
    AND_OnLeaderboardQuery -->|"call"| strdup_callee
    malloc_callee["malloc"]
    AND_OnLeaderboardQuery -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    AND_OnLeaderboardQuery -->|"call"| memcpy_callee
    free_callee["free"]
    AND_OnLeaderboardQuery -->|"call"| free_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    AND_OnLeaderboardQuery -->|"call"| pthread_mutex_unlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WarGameService_notifyLeaderboardQuery` | `—` | `0x434ab4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x4257d0` | No | Yes | pthread_mutex_lock |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4257d8` | No | Yes | operator.new |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x425808` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x425828` | No | Yes | operator.new[] |
| `strdup` | `—` | `0x31a9a0` | `0x42583c` | No | Yes | strdup |
| `strdup` | `—` | `0x31a9a0` | `0x425870` | No | Yes | strdup |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4258bc` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4258d8` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4258e0` | No | Yes | free |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x425920` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d658` | — | — | INDIRECTION | No | Yes |
| `0x8a2a70` | — | — | DATA | No | Yes |
| `0x434bd0` | WarGameService_notifyLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434c2c` | WarGameService_notifyLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | AND_OnLeaderboardQuery | — | WRITE | Yes | Yes |
