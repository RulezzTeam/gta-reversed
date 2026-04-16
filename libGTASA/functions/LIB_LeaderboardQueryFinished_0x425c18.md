# Function: `LIB_LeaderboardQueryFinished`

| Property | Value |
| -------- | ----- |
| **Address** | `0x425c18` |
| **Signature** | `bool LIB_LeaderboardQueryFinished(int queryId, LeaderboardQuerySt * * lbQuery)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x425c18` .. `0x425dd3` |

## Function Metadata

**Comment:**

ANDGameService.cpp:569
DWARF DIE: 242f24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x425c18
 * Signature: bool LIB_LeaderboardQueryFinished(int queryId, LeaderboardQuerySt * * lbQuery)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: LeaderboardQuerySt * * | LeaderboardQuerySt
 * TYPE: int | int
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: float * | float
 */

/* ANDGameService.cpp:569
   DWARF DIE: 242f24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool LIB_LeaderboardQueryFinished(int queryId,LeaderboardQuerySt **lbQuery)

{
  long lVar1;
  undefined1[16] auVar2 [16];
  undefined1[16] auVar3 [16];
  LeaderboardQuerySt *pLVar4;
  float *pfVar5;
  char **ppcVar6;
  char *pcVar7;
  ulong uVar8;
  bool bVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  LeaderboardQuerySt **ppLVar13;
  
                    /* Unresolved local var: bool ret@[???] */
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(gameServiceMutex);
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???]
                       Begin: inline uint n(OSArray<LeaderboardQuerySt_*> * this) */
  if (queries.numEntries != 0) {
    lVar11 = 0;
    uVar12 = 0;
    do {
      if (queries.dataPtr[uVar12]->queryId == queryId) {
        ppLVar13 = queries.dataPtr;
        if (0 < queries.dataPtr[uVar12]->count) {
          pLVar4 = operator_new(0x18);
                    /* Begin: inline void LeaderboardQuerySt(LeaderboardQuerySt * this) */
          *(undefined4 *)((long)&pLVar4->names + 4) = 0;
          *(undefined8 *)((long)&pLVar4->scores + 4) = 0;
          *(undefined8 *)&pLVar4->count = 0;
          *lbQuery = pLVar4;
          ppLVar13 = queries.dataPtr;
          pLVar4->count = queries.dataPtr[uVar12]->count;
          uVar8 = (long)ppLVar13[uVar12]->count << 2;
          auVar2._8_8_ = 0;
          auVar2._0_8_ = (long)ppLVar13[uVar12]->count;
          if (SUB168(auVar2 * ZEXT816(4),8) != 0) {
            uVar8 = 0xffffffffffffffff;
          }
          pfVar5 = operator_new__(uVar8);
          ppLVar13 = queries.dataPtr;
          pLVar4->scores = pfVar5;
          uVar8 = (long)ppLVar13[uVar12]->count << 3;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = (long)ppLVar13[uVar12]->count;
          if (SUB168(auVar3 * ZEXT816(8),8) != 0) {
            uVar8 = 0xffffffffffffffff;
          }
          ppcVar6 = operator_new__(uVar8);
          (*lbQuery)->names = ppcVar6;
                    /* Begin: lexical_block_1_4
                       Unresolved local var: int lbi@[???] */
          pLVar4 = ppLVar13[uVar12];
          if (0 < pLVar4->count) {
            lVar10 = 0;
            do {
              (*lbQuery)->scores[lVar10] = pLVar4->scores[lVar10];
              pcVar7 = strdup(queries.dataPtr[uVar12]->names[lVar10]);
              lVar1 = lVar10 + 1;
              (*lbQuery)->names[lVar10] = pcVar7;
              pLVar4 = queries.dataPtr[uVar12];
              lVar10 = lVar1;
              ppLVar13 = queries.dataPtr;
            } while (lVar1 < pLVar4->count);
          }
        }
                    /* Begin: inline void Remove(OSArray<LeaderboardQuerySt_*> * this, uint index)
                        */
        memmove((void *)((long)ppLVar13 - lVar11),(void *)(((long)ppLVar13 - lVar11) + 8),
                (ulong)((queries.numEntries - 1) - (int)uVar12) << 3);
        bVar9 = true;
        queries.numEntries = queries.numEntries - 1;
        goto LAB_00425db0;
      }
      uVar12 = uVar12 + 1;
      lVar11 = lVar11 + -8;
    } while (uVar12 < queries.numEntries);
  }
  bVar9 = false;
LAB_00425db0:
  pthread_mutex_unlock(gameServiceMutex);
  return bVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x425c48` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 1 | `0x425c48` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x425c48` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x425c48` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x425c54` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x9b4ffc, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x425c58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4ffc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x425c58` | **CBRANCH** | `` | `(ram, 0x425c88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x425c60` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x425c64` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x425c68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x425c68` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x425c68` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x425c68` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9b5000, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x425c6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 14 | `0x425c6c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x425c70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 16 | `0x425c74` | **CBRANCH** | `` | `(ram, 0x425c90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x425c78` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x425c7c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 19 | `0x425c80` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 20 | `0x425c84` | **CBRANCH** | `` | `(ram, 0x425c68, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x425c88` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x425c8c` | **BRANCH** | `` | `(ram, 0x425db0, 1)` | Unconditional jump to target address |
| 23 | `0x425c90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x425c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x425c98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 26 | `0x425c98` | **CBRANCH** | `` | `(ram, 0x425d84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x425c98` | **COPY** | `(unique, 0x10000194, 8)` | `(ram, 0x9b5000, 8)` | Direct copy/assignment of a value |
| 28 | `0x425ca0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x18, 8)` | Direct function call |
| 29 | `0x425ca0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x425ca0` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x425ca0` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x425ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x425ca8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x425ca8` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x425ca8` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x425ca8` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x425ca8` | **INT_ADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x425ca8` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 39 | `0x425ca8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 40 | `0x425cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x425cac` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x425cac` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x425cac` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x425cac` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x425cac` | **INT_ADD** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x4, 8)` | Integer addition |
| 46 | `0x425cac` | **CAST** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 47 | `0x425cac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 48 | `0x425cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x425cb0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x425cb0` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x425cb0` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x425cb0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x425cb0` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 54 | `0x425cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 55 | `0x425cb4` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x425cb4` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x425cb4` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x425cb4` | **COPY** | `(unique, 0x10000174, 8)` | `(ram, 0x9b5000, 8)` | Direct copy/assignment of a value |
| 59 | `0x425cc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x425cc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9b5000, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x425cc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x425cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x425cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 64 | `0x425cc8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x425cc8` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x425cc8` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x425cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x425ccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x425ccc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000174, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x425cd4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x425cd4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x425cd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x425cd8` | **INT_LEFT** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 74 | `0x425cdc` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 75 | `0x425cdc` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x4, 8)` | Zero-extend integer to a larger bit-width |
| 76 | `0x425cdc` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 77 | `0x425cdc` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x425cdc` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x425cdc` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 80 | `0x425ce0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x425ce4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x425ce4` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 83 | `0x425ce4` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4050, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x425ce8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 85 | `0x425ce8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x425ce8` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x425ce8` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x425ce8` | **COPY** | `(unique, 0x1000017c, 8)` | `(ram, 0x9b5000, 8)` | Direct copy/assignment of a value |
| 89 | `0x425cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 90 | `0x425cf0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x425cf0` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x425cf0` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x425cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x425cf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 95 | `0x425cf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000017c, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x425cfc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x425cfc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 98 | `0x425cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x425d00` | **INT_LEFT** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 100 | `0x425d04` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 101 | `0x425d04` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x8, 8)` | Zero-extend integer to a larger bit-width |
| 102 | `0x425d04` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 103 | `0x425d04` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x425d04` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x425d04` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 106 | `0x425d08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x425d0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x425d0c` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 109 | `0x425d0c` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4050, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x425d10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 111 | `0x425d10` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x425d10` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x425d10` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x425d14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 115 | `0x425d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 116 | `0x425d18` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x425d18` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x425d18` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x425d18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x425d1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 121 | `0x425d1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000017c, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x425d20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x425d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x425d28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 125 | `0x425d28` | **CBRANCH** | `` | `(ram, 0x425d84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 126 | `0x425d28` | **COPY** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000017c, 8)` | Direct copy/assignment of a value |
| 127 | `0x425d2c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 128 | `0x425d2c` | **COPY** | `(unique, 0x10000184, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 129 | `0x425d30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x425d30` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x425d30` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000184, 8), (unique, 0x1000018c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x425d30` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x425d30` | **MULTIEQUAL** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x425d30` | **MULTIEQUAL** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (ram, 0x9b5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x425d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x425d34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 137 | `0x425d40` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 138 | `0x425d40` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x425d44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x425d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x425d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 142 | `0x425d48` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x425d48` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x425d48` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x425d48` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x425d50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 147 | `0x425d50` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9b5000, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x425d54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x425d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x425d58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 151 | `0x425d58` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x425d5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 153 | `0x425d5c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x425d5c` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x425d5c` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x425d60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 157 | `0x425d64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 158 | `0x425d68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x425d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x425d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 161 | `0x425d6c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x425d6c` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x425d6c` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x425d6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x425d74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 166 | `0x425d74` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9b5000, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x425d78` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x425d78` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 169 | `0x425d78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x425d80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 171 | `0x425d80` | **CBRANCH** | `` | `(ram, 0x425d30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 172 | `0x425d80` | **COPY** | `(unique, 0x1000018c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 173 | `0x425d80` | **COPY** | `(unique, 0x100001a4, 8)` | `(ram, 0x9b5000, 8)` | Direct copy/assignment of a value |
| 174 | `0x425d84` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000194, 8), (unique, 0x1000019c, 8), (unique, 0x100001a4...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x425d84` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x425d84` | **MULTIEQUAL** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x425d84` | **MULTIEQUAL** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (ram, 0x9b5000, 8), (ram, 0x9b5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x425d88` | **INT_SUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (register, 0x40b8, 8)` | Integer subtraction |
| 179 | `0x425d88` | **CAST** | `(unique, 0x100001d4, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 180 | `0x425d88` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 181 | `0x425d8c` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x8, 8)` | Integer addition |
| 182 | `0x425d8c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 183 | `0x425d90` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x1, 4)` | Integer subtraction |
| 184 | `0x425d94` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x40c0, 4)` | Integer subtraction |
| 185 | `0x425d94` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 186 | `0x425d94` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x425d98` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 188 | `0x425d9c` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 189 | `0x425d9c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x425d9c` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x425d9c` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x425da4` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 193 | `0x425da8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x1, 4)` | Integer subtraction |
| 194 | `0x425db0` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x425db0` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x425db0` | **MULTIEQUAL** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x425db0` | **MULTIEQUAL** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (ram, 0x9b5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x425db4` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 199 | `0x425db4` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x425db4` | **INDIRECT** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x425db4` | **INDIRECT** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x425dd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 203 | `0x425dd0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4098, 1)` | Direct copy/assignment of a value |
| 204 | `0x425dd0` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 205 | `0x425dd0` | **COPY** | `(ram, 0x9b4ffc, 4)` | `(ram, 0x9b4ffc, 4)` | Direct copy/assignment of a value |
| 206 | `0x425dd0` | **COPY** | `(ram, 0x9b5000, 8)` | `(ram, 0x9b5000, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (unique, 0x3d000, 8) | ? | — | 215 | 461 | 246 |
| uVar8 | (unique, 0x3d000, 8) | ? | — | 212 | 461 | 249 |
| uVar8 | (unique, 0x3d000, 8) | ? | — | 251 | 459 | 208 |
| uVar8 | (unique, 0x3d000, 8) | ? | — | 248 | 459 | 211 |
| uVar8 | (register, 0x4050, 8) | ? | — | 193 | 461 | 268 |
| uVar8 | (register, 0x4050, 8) | ? | — | 229 | 459 | 230 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 312 | 329 | 17 |
| lVar10 | (unique, 0x10000184, 8) | ? | — | 691 | 937 | 246 |
| lVar10 | (unique, 0x1000018c, 8) | ? | — | 691 | 938 | 247 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 318 | 928 | 610 |
| bVar9 | (register, 0x4098, 1) | ? | — | 602 | 840 | 238 |
| bVar9 | (register, 0x4098, 1) | ? | — | 838 | 840 | 2 |
| bVar9 | (register, 0x4098, 1) | ? | — | 839 | 840 | 1 |
| uVar12 | (unique, 0x23700, 8) | ? | — | 80 | 698 | 618 |
| uVar12 | (register, 0x40c0, 8) | ? | — | 80 | 929 | 849 |
| uVar12 | (register, 0x40c0, 8) | ? | — | 58 | 698 | 640 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 93 | 694 | 601 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 57 | 694 | 637 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 93 | 694 | 601 |
| ppLVar13 | (unique, 0x10000174, 8) | ? | — | 912 | 935 | 23 |
| ppLVar13 | (unique, 0x1000017c, 8) | ? | — | 915 | 940 | 25 |
| ppLVar13 | (unique, 0x10000194, 8) | ? | — | 702 | 939 | 237 |
| ppLVar13 | (unique, 0x1000019c, 8) | ? | — | 702 | 940 | 238 |
| ppLVar13 | (unique, 0x100001a4, 8) | ? | — | 702 | 941 | 239 |
| ppLVar13 | (register, 0x40d0, 8) | ? | — | 702 | 947 | 245 |
| queryId | (register, 0x4000, 4) | ? | — | 71 | 71 | 0 |
| lbQuery | (register, 0x4008, 8) | ? | — | 170 | 314 | 144 |
| auVar2 | (unique, 0x84a00, 16) | ? | — | 194 | 196 | 2 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 318 | 938 | 620 |
| pLVar4 | (register, 0x4000, 8) | ? | — | 156 | 914 | 758 |
| pLVar4 | (register, 0x4040, 8) | ? | — | 652 | 920 | 268 |
| pLVar4 | (register, 0x4040, 8) | ? | — | 260 | 919 | 659 |
| pLVar4 | (register, 0x4040, 8) | ? | — | 336 | 930 | 594 |
| auVar3 | (unique, 0x84a00, 16) | ? | — | 230 | 232 | 2 |
| ppcVar6 | (register, 0x4000, 8) | ? | — | 251 | 255 | 4 |
| pfVar5 | (register, 0x4000, 8) | ? | — | 215 | 219 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| queryId | int | 1 |
| lbQuery | LeaderboardQuerySt * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (unique, 0x3d000, 8) | 0x425ce4 | CALL@0x425ce8 |
| uVar8 | (unique, 0x3d000, 8) | 0x425d0c | CALL@0x425d10 |
| lVar10 | (register, 0x40a0, 8) | 0x425d30 | PTRADD@0x425d40, PTRADD@0x425d48, PTRADD@0x425d58, INT_ADD@0x425d64, PTRADD@0x425d6c |
| bVar9 | (register, 0x4098, 1) | 0x425db0 | COPY@0x425dd0 |
| uVar12 | (register, 0x40c0, 8) | 0x425c68 | PTRADD@0x425c68, PTRADD@0x425cc0, PTRADD@0x425ccc, PTRADD@0x425cf8, PTRADD@0x425d1c, PT... |
| lVar11 | (register, 0x40b8, 8) | 0x425c68 | INT_SUB@0x425d88, INT_ADD@0x425c80 |
| ppLVar13 | (register, 0x40d0, 8) | 0x425d84 | CAST@0x425d88 |
| pLVar4 | (register, 0x4040, 8) | 0x425d30 | PTRSUB@0x425d30 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 97

## Decompiler AST

Nodes: 430 | Edges: 429

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x425c18 | — |
| block_1 | BlockNode | B1 | 0x425c5c | — |
| block_2 | BlockNode | B2 | 0x425c68 | — |
| block_3 | BlockNode | B3 | 0x425c90 | — |
| block_4 | BlockNode | B4 | 0x425c9c | — |
| block_5 | BlockNode | B5 | 0x425ce4 | — |
| block_6 | BlockNode | B6 | 0x425ce4 | — |
| block_7 | BlockNode | B7 | 0x425d0c | — |
| block_8 | BlockNode | B8 | 0x425d0c | — |
| block_9 | BlockNode | B9 | 0x425d2c | — |
| block_10 | BlockNode | B10 | 0x425d30 | — |
| block_11 | BlockNode | B11 | 0x425d84 | — |
| block_12 | BlockNode | B12 | 0x425c78 | — |
| block_13 | BlockNode | B13 | 0x425c88 | — |
| block_14 | BlockNode | B14 | 0x425db0 | — |
| stmt_0 | StmtNode | call | 0x425c48 | 0 |
| expr_1 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x425c48 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x2e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x425c48 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x2e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x425c48 | 3 |
| expr_7 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x2e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x425c54 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0x9b4ffc, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x425c58 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4ffc, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x425c58 | 6 |
| expr_13 | ExprNode | None (ram, 0x425c88, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x425c60 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x425c64 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x425c68 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x425c68 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x425c68 | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x425c68 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (ram, 0x9b5000, 8), (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x425c6c | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x425c6c | 14 |
| expr_29 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x425c70 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x425c74 | 16 |
| expr_33 | ExprNode | None (ram, 0x425c90, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x425c78 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x425c7c | 18 |
| expr_37 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x425c80 | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x425c84 | 20 |
| expr_41 | ExprNode | None (ram, 0x425c68, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x425c88 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x425c8c | 22 |
| expr_45 | ExprNode | None (ram, 0x425db0, 1) | — | — |
| stmt_46 | StmtNode | load | 0x425c90 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x425c90 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x425c98 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x425c98 | 26 |
| expr_53 | ExprNode | None (ram, 0x425d84, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x425c98 | 27 |
| expr_55 | ExprNode | (unique, 0x10000194, 8) (ram, 0x9b5000, 8) | — | — |
| stmt_56 | StmtNode | call | 0x425ca0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x425ca0 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x9c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x425ca0 | 30 |
| expr_61 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x9c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x425ca0 | 31 |
| expr_63 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x9c, 4) | — | — |
| stmt_64 | StmtNode | store | 0x425ca8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x425ca8 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xa0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x425ca8 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0xa0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x425ca8 | 35 |
| expr_71 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0xa0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x425ca8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x425ca8 | 37 |
| expr_75 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x425ca8 | 38 |
| expr_77 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x425ca8 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_80 | StmtNode | store | 0x425cac | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x425cac | 41 |
| expr_83 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xa4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x425cac | 42 |
| expr_85 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0xa4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x425cac | 43 |
| expr_87 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0xa4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x425cac | 44 |
| expr_89 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x425cac | 45 |
| expr_91 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x425cac | 46 |
| expr_93 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x425cac | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_96 | StmtNode | store | 0x425cb0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x425cb0 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xa8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x425cb0 | 50 |
| expr_101 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0xa8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x425cb0 | 51 |
| expr_103 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0xa8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x425cb0 | 52 |
| expr_105 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x425cb0 | 53 |
| expr_107 | ExprNode | (unique, 0x100001cc, 8) (unique, 0xcb00, 8) | — | — |
| stmt_108 | StmtNode | store | 0x425cb4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x425cb4 | 55 |
| expr_111 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xaa, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x425cb4 | 56 |
| expr_113 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0xaa, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x425cb4 | 57 |
| expr_115 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0xaa, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x425cb4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000174, 8) (ram, 0x9b5000, 8) | — | — |
| stmt_118 | StmtNode | load | 0x425cc0 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x425cc0 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (ram, 0x9b5000, 8), (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x425cc4 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x425cc4 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | store | 0x425cc8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x425cc8 | 64 |
| expr_129 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xb7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x425cc8 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0xb7, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x425cc8 | 66 |
| expr_133 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0xb7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x425cc8 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | load | 0x425ccc | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x425ccc | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000174, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | load | 0x425cd4 | 70 |
| expr_141 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x425cd4 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x425cd4 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x425cd8 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x425cdc | 74 |
| expr_149 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x425cdc | 75 |
| expr_151 | ExprNode | (unique, 0x84b00, 16) (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x425cdc | 76 |
| expr_153 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_154 | StmtNode | assignment | 0x425cdc | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x425cdc | 78 |
| expr_157 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x425cdc | 79 |
| expr_159 | ExprNode | (unique, 0x84a00, 8) (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x425ce0 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x425ce4 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x425ce4 | 82 |
| expr_165 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x425ce4 | 83 |
| expr_167 | ExprNode | (unique, 0x3d000, 8) (register, 0x4050, 8), (unique, 0x3d000, 8) | — | — |
| stmt_168 | StmtNode | call | 0x425ce8 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x425ce8 | 85 |
| expr_171 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xd7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x425ce8 | 86 |
| expr_173 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0xd7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x425ce8 | 87 |
| expr_175 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0xd7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x425ce8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000017c, 8) (ram, 0x9b5000, 8) | — | — |
| stmt_178 | StmtNode | store | 0x425cf0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x425cf0 | 90 |
| expr_181 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xdb, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x425cf0 | 91 |
| expr_183 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0xdb, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x425cf0 | 92 |
| expr_185 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0xdb, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x425cf0 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | load | 0x425cf8 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x425cf8 | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017c, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_192 | StmtNode | load | 0x425cfc | 96 |
| expr_193 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x425cfc | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x425cfc | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x425d00 | 99 |
| expr_199 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x425d04 | 100 |
| expr_201 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x425d04 | 101 |
| expr_203 | ExprNode | (unique, 0x84b00, 16) (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x425d04 | 102 |
| expr_205 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_206 | StmtNode | assignment | 0x425d04 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x425d04 | 104 |
| expr_209 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x425d04 | 105 |
| expr_211 | ExprNode | (unique, 0x84a00, 8) (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x425d08 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x425d0c | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x425d0c | 108 |
| expr_217 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x425d0c | 109 |
| expr_219 | ExprNode | (unique, 0x3d000, 8) (register, 0x4050, 8), (unique, 0x3d000, 8) | — | — |
| stmt_220 | StmtNode | call | 0x425d10 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x425d10 | 111 |
| expr_223 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xfb, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x425d10 | 112 |
| expr_225 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0xfb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x425d10 | 113 |
| expr_227 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0xfb, 4) | — | — |
| stmt_228 | StmtNode | load | 0x425d14 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_230 | StmtNode | store | 0x425d18 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x425d18 | 116 |
| expr_233 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xff, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x425d18 | 117 |
| expr_235 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0xff, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x425d18 | 118 |
| expr_237 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0xff, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x425d18 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | load | 0x425d1c | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x425d1c | 121 |
| expr_243 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017c, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_244 | StmtNode | load | 0x425d20 | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x425d20 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x425d28 | 124 |
| expr_249 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x425d28 | 125 |
| expr_251 | ExprNode | None (ram, 0x425d84, 1), (unique, 0x2400, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x425d28 | 126 |
| expr_253 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x425d2c | 127 |
| expr_255 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x425d2c | 128 |
| expr_257 | ExprNode | (unique, 0x10000184, 8) (register, 0x40a0, 8) | — | — |
| stmt_258 | StmtNode | load | 0x425d30 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x425d30 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x425d30 | 131 |
| expr_263 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000184, 8), (unique, 0x1000018c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x425d30 | 132 |
| expr_265 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x425d30 | 133 |
| expr_267 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x425d30 | 134 |
| expr_269 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (ram, 0x9b5000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x425d30 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | load | 0x425d34 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_274 | StmtNode | load | 0x425d40 | 137 |
| expr_275 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x425d40 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x4... | — | — |
| stmt_278 | StmtNode | load | 0x425d44 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x425d44 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | store | 0x425d48 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x425d48 | 142 |
| expr_285 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x128, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x425d48 | 143 |
| expr_287 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x128, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x425d48 | 144 |
| expr_289 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x128, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x425d48 | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x4... | — | — |
| stmt_292 | StmtNode | load | 0x425d50 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x425d50 | 147 |
| expr_295 | ExprNode | (unique, 0xe300, 8) (ram, 0x9b5000, 8), (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | load | 0x425d54 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x425d54 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | load | 0x425d58 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x425d58 | 151 |
| expr_303 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8... | — | — |
| stmt_304 | StmtNode | call | 0x425d5c | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x425d5c | 153 |
| expr_307 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x138, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x425d5c | 154 |
| expr_309 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x138, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x425d5c | 155 |
| expr_311 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x138, 4) | — | — |
| stmt_312 | StmtNode | load | 0x425d60 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x425d64 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | load | 0x425d68 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x425d68 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_320 | StmtNode | store | 0x425d6c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x425d6c | 161 |
| expr_323 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x149, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x425d6c | 162 |
| expr_325 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x149, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x425d6c | 163 |
| expr_327 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x149, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x425d6c | 164 |
| expr_329 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8... | — | — |
| stmt_330 | StmtNode | load | 0x425d74 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x425d74 | 166 |
| expr_333 | ExprNode | (unique, 0xe300, 8) (ram, 0x9b5000, 8), (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | load | 0x425d78 | 167 |
| expr_335 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x425d78 | 168 |
| expr_337 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x425d78 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x425d80 | 170 |
| expr_341 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x425d80 | 171 |
| expr_343 | ExprNode | None (ram, 0x425d30, 1), (unique, 0x2400, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x425d80 | 172 |
| expr_345 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x425d80 | 173 |
| expr_347 | ExprNode | (unique, 0x100001a4, 8) (ram, 0x9b5000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x425d84 | 174 |
| expr_349 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000194, 8), (unique, 0x1000019c, 8), (uniq... | — | — |
| stmt_350 | StmtNode | assignment | 0x425d84 | 175 |
| expr_351 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x425d84 | 176 |
| expr_353 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x425d84 | 177 |
| expr_355 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (ram, 0x9b5000, 8), (ram, 0x9b5000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x425d88 | 178 |
| expr_357 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (register, 0x40b8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x425d88 | 179 |
| expr_359 | ExprNode | (unique, 0x100001d4, 8) (register, 0x40d0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x425d88 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x425d8c | 181 |
| expr_363 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x425d8c | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x425d90 | 183 |
| expr_367 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9b4ffc, 4), (const, 0x1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x425d94 | 184 |
| expr_369 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x40c0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x425d94 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x425d94 | 186 |
| expr_373 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x425d98 | 187 |
| expr_375 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_376 | StmtNode | call | 0x425d9c | 188 |
| expr_377 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_378 | StmtNode | assignment | 0x425d9c | 189 |
| expr_379 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x170, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x425d9c | 190 |
| expr_381 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x170, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x425d9c | 191 |
| expr_383 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x170, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x425da4 | 192 |
| expr_385 | ExprNode | (register, 0x4098, 1) (const, 0x1, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x425da8 | 193 |
| expr_387 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9b4ffc, 4), (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x425db0 | 194 |
| expr_389 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x4098, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x425db0 | 195 |
| expr_391 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x425db0 | 196 |
| expr_393 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (unique, 0x78c00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x425db0 | 197 |
| expr_395 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (ram, 0x9b5000, 8) | — | — |
| stmt_396 | StmtNode | call | 0x425db4 | 198 |
| expr_397 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x425db4 | 199 |
| expr_399 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x66, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x425db4 | 200 |
| expr_401 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4), (const, 0x66, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x425db4 | 201 |
| expr_403 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8), (const, 0x66, 4) | — | — |
| stmt_404 | StmtNode | return | 0x425dd0 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x425dd0 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 1) (register, 0x4098, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x425dd0 | 204 |
| expr_409 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x425dd0 | 205 |
| expr_411 | ExprNode | (ram, 0x9b4ffc, 4) (ram, 0x9b4ffc, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x425dd0 | 206 |
| expr_413 | ExprNode | (ram, 0x9b5000, 8) (ram, 0x9b5000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x425c48 | (ram, 0x326d00, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | inferred |
| 1 | 0x425c48 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x2e, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x2e, 4) | inferred |
| 2 | 0x425c48 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x2e, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x2e, 4) | inferred |
| 3 | 0x425c48 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x2e, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x2e, 4) | inferred |
| 4 | 0x425c54 | (register, 0x4040, 8) = int_zext((ram, 0x9b4ffc, 4)) | (register, 0x4040, 8) | (ram, 0x9b4ffc, 4) | inferred |
| 5 | 0x425c58 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4ffc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9b4ffc, 4), (const, 0x0, 4) | inferred |
| 6 | 0x425c58 | if ((unique, 0x31500, 1)) goto (ram, 0x425c88, 1) |  | (ram, 0x425c88, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x425c60 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x425c64 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x425c68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x425c68 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 11 | 0x425c68 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x425c68 | (unique, 0xe300, 8) = ptradd((ram, 0x9b5000, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9b5000, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 13 | 0x425c6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 14 | 0x425c6c | (unique, 0x1000008c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x425c70 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 16 | 0x425c74 | if ((register, 0x108, 1)) goto (ram, 0x425c90, 1) |  | (ram, 0x425c90, 1), (register, 0x108, 1) | inferred |
| 17 | 0x425c78 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 18 | 0x425c7c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 19 | 0x425c80 | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 20 | 0x425c84 | if ((register, 0x105, 1)) goto (ram, 0x425c68, 1) |  | (ram, 0x425c68, 1), (register, 0x105, 1) | inferred |
| 21 | 0x425c88 | (register, 0x4098, 1) = copy((const, 0x0, 1)) | (register, 0x4098, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x425c8c | branch((ram, 0x425db0, 1)) |  | (ram, 0x425db0, 1) | inferred |
| 23 | 0x425c90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x425c90 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 25 | 0x425c98 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x425c98 | if ((unique, 0x2400, 1)) goto (ram, 0x425d84, 1) |  | (ram, 0x425d84, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x425c98 | (unique, 0x10000194, 8) = copy((ram, 0x9b5000, 8)) | (unique, 0x10000194, 8) | (ram, 0x9b5000, 8) | inferred |
| 28 | 0x425ca0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x18, 8) | inferred |
| 29 | 0x425ca0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x9c, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x9c, 4) | inferred |
| 30 | 0x425ca0 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x9c, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x9c, 4) | inferred |
| 31 | 0x425ca0 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x9c, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x9c, 4) | inferred |
| 32 | 0x425ca8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 33 | 0x425ca8 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xa0, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xa0, 4) | inferred |
| 34 | 0x425ca8 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0xa0, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0xa0, 4) | inferred |
| 35 | 0x425ca8 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0xa0, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0xa0, 4) | inferred |
| 36 | 0x425ca8 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 37 | 0x425ca8 | (unique, 0x100001b4, 8) = (unique, 0x100001ac, 8) + (const, 0x4, 8) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x4, 8) | exact |
| 38 | 0x425ca8 | (unique, 0x100001ac, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000009c, 8) | inferred |
| 39 | 0x425ca8 | (unique, 0xc000, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b4, 8) | inferred |
| 40 | 0x425cac | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 41 | 0x425cac | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xa4, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xa4, 4) | inferred |
| 42 | 0x425cac | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0xa4, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0xa4, 4) | inferred |
| 43 | 0x425cac | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0xa4, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0xa4, 4) | inferred |
| 44 | 0x425cac | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 45 | 0x425cac | (unique, 0x100001c4, 8) = (unique, 0x100001bc, 8) + (const, 0x4, 8) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x4, 8) | exact |
| 46 | 0x425cac | (unique, 0x100001bc, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000ac, 8) | inferred |
| 47 | 0x425cac | (unique, 0xcb00, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001c4, 8) | inferred |
| 48 | 0x425cb0 | *((unique, 0x100001cc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001cc, 8), (const, 0x0, 8) | exact |
| 49 | 0x425cb0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xa8, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xa8, 4) | inferred |
| 50 | 0x425cb0 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0xa8, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0xa8, 4) | inferred |
| 51 | 0x425cb0 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0xa8, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0xa8, 4) | inferred |
| 52 | 0x425cb0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 53 | 0x425cb0 | (unique, 0x100001cc, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001cc, 8) | (unique, 0xcb00, 8) | inferred |
| 54 | 0x425cb4 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 55 | 0x425cb4 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xaa, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xaa, 4) | inferred |
| 56 | 0x425cb4 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0xaa, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0xaa, 4) | inferred |
| 57 | 0x425cb4 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0xaa, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0xaa, 4) | inferred |
| 58 | 0x425cb4 | (unique, 0x10000174, 8) = copy((ram, 0x9b5000, 8)) | (unique, 0x10000174, 8) | (ram, 0x9b5000, 8) | inferred |
| 59 | 0x425cc0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x425cc0 | (unique, 0xe300, 8) = ptradd((ram, 0x9b5000, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9b5000, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 61 | 0x425cc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x425cc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 63 | 0x425cc8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 64 | 0x425cc8 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xb7, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xb7, 4) | inferred |
| 65 | 0x425cc8 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0xb7, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0xb7, 4) | inferred |
| 66 | 0x425cc8 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0xb7, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0xb7, 4) | inferred |
| 67 | 0x425cc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 68 | 0x425ccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x425ccc | (unique, 0xe300, 8) = ptradd((unique, 0x10000174, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000174, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 70 | 0x425cd4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x425cd4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 72 | 0x425cd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 73 | 0x425cd8 | (register, 0x4050, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 74 | 0x425cdc | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 75 | 0x425cdc | (unique, 0x84b00, 16) = int_zext((const, 0x4, 8)) | (unique, 0x84b00, 16) | (const, 0x4, 8) | inferred |
| 76 | 0x425cdc | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 77 | 0x425cdc | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 78 | 0x425cdc | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x425cdc | (unique, 0x84a00, 8) = copy((register, 0x4040, 8)) | (unique, 0x84a00, 8) | (register, 0x4040, 8) | inferred |
| 80 | 0x425ce0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x425ce4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x425ce4 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 83 | 0x425ce4 | (unique, 0x3d000, 8) = phi((register, 0x4050, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4050, 8), (unique, 0x3d000, 8) | inferred |
| 84 | 0x425ce8 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 85 | 0x425ce8 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xd7, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xd7, 4) | inferred |
| 86 | 0x425ce8 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0xd7, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0xd7, 4) | inferred |
| 87 | 0x425ce8 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0xd7, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0xd7, 4) | inferred |
| 88 | 0x425ce8 | (unique, 0x1000017c, 8) = copy((ram, 0x9b5000, 8)) | (unique, 0x1000017c, 8) | (ram, 0x9b5000, 8) | inferred |
| 89 | 0x425cf0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 90 | 0x425cf0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xdb, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xdb, 4) | inferred |
| 91 | 0x425cf0 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0xdb, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0xdb, 4) | inferred |
| 92 | 0x425cf0 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0xdb, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0xdb, 4) | inferred |
| 93 | 0x425cf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 94 | 0x425cf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 95 | 0x425cf8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000017c, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017c, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 96 | 0x425cfc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x425cfc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 98 | 0x425cfc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 99 | 0x425d00 | (register, 0x4050, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 100 | 0x425d04 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 101 | 0x425d04 | (unique, 0x84b00, 16) = int_zext((const, 0x8, 8)) | (unique, 0x84b00, 16) | (const, 0x8, 8) | inferred |
| 102 | 0x425d04 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 103 | 0x425d04 | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 104 | 0x425d04 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x425d04 | (unique, 0x84a00, 8) = copy((register, 0x4040, 8)) | (unique, 0x84a00, 8) | (register, 0x4040, 8) | inferred |
| 106 | 0x425d08 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x425d0c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 108 | 0x425d0c | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 109 | 0x425d0c | (unique, 0x3d000, 8) = phi((register, 0x4050, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4050, 8), (unique, 0x3d000, 8) | inferred |
| 110 | 0x425d10 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 111 | 0x425d10 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xfb, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xfb, 4) | inferred |
| 112 | 0x425d10 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0xfb, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0xfb, 4) | inferred |
| 113 | 0x425d10 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0xfb, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0xfb, 4) | inferred |
| 114 | 0x425d14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 115 | 0x425d18 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 116 | 0x425d18 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xff, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xff, 4) | inferred |
| 117 | 0x425d18 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0xff, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0xff, 4) | inferred |
| 118 | 0x425d18 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0xff, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0xff, 4) | inferred |
| 119 | 0x425d18 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 120 | 0x425d1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 121 | 0x425d1c | (unique, 0xe300, 8) = ptradd((unique, 0x1000017c, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017c, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 122 | 0x425d20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x425d20 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 124 | 0x425d28 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 125 | 0x425d28 | if ((unique, 0x2400, 1)) goto (ram, 0x425d84, 1) |  | (ram, 0x425d84, 1), (unique, 0x2400, 1) | inferred |
| 126 | 0x425d28 | (unique, 0x1000019c, 8) = copy((unique, 0x1000017c, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000017c, 8) | inferred |
| 127 | 0x425d2c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 128 | 0x425d2c | (unique, 0x10000184, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000184, 8) | (register, 0x40a0, 8) | inferred |
| 129 | 0x425d30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x425d30 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 131 | 0x425d30 | (register, 0x40a0, 8) = phi((unique, 0x10000184, 8), (unique, 0x1000018c, 8)) | (register, 0x40a0, 8) | (unique, 0x10000184, 8), (unique, 0x1000018c, 8) | inferred |
| 132 | 0x425d30 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 133 | 0x425d30 | (ram, 0x9b4ffc, 4) = phi((ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4) | inferred |
| 134 | 0x425d30 | (ram, 0x9b5000, 8) = phi((ram, 0x9b5000, 8), (ram, 0x9b5000, 8)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (ram, 0x9b5000, 8) | inferred |
| 135 | 0x425d30 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 136 | 0x425d34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 137 | 0x425d40 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 138 | 0x425d40 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 139 | 0x425d44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x425d44 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 141 | 0x425d48 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 142 | 0x425d48 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x128, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x128, 4) | inferred |
| 143 | 0x425d48 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x128, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x128, 4) | inferred |
| 144 | 0x425d48 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x128, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x128, 4) | inferred |
| 145 | 0x425d48 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 146 | 0x425d50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 147 | 0x425d50 | (unique, 0xe300, 8) = ptradd((ram, 0x9b5000, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9b5000, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 148 | 0x425d54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x425d54 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 150 | 0x425d58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 151 | 0x425d58 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 152 | 0x425d5c | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x425d5c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x138, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x138, 4) | inferred |
| 154 | 0x425d5c | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x138, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x138, 4) | inferred |
| 155 | 0x425d5c | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x138, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x138, 4) | inferred |
| 156 | 0x425d60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 157 | 0x425d64 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 158 | 0x425d68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x425d68 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 160 | 0x425d6c | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 161 | 0x425d6c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x149, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x149, 4) | inferred |
| 162 | 0x425d6c | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x149, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x149, 4) | inferred |
| 163 | 0x425d6c | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x149, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x149, 4) | inferred |
| 164 | 0x425d6c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 165 | 0x425d74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 166 | 0x425d74 | (unique, 0xe300, 8) = ptradd((ram, 0x9b5000, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9b5000, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 167 | 0x425d78 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x425d78 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 169 | 0x425d78 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 170 | 0x425d80 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 171 | 0x425d80 | if ((unique, 0x2400, 1)) goto (ram, 0x425d30, 1) |  | (ram, 0x425d30, 1), (unique, 0x2400, 1) | inferred |
| 172 | 0x425d80 | (unique, 0x1000018c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000018c, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x425d80 | (unique, 0x100001a4, 8) = copy((ram, 0x9b5000, 8)) | (unique, 0x100001a4, 8) | (ram, 0x9b5000, 8) | inferred |
| 174 | 0x425d84 | (register, 0x40d0, 8) = phi((unique, 0x10000194, 8), (unique, 0x1000019c, 8), (unique, 0x100001a4, 8)) | (register, 0x40d0, 8) | (unique, 0x10000194, 8), (unique, 0x1000019c, 8), (unique, 0x100001... | inferred |
| 175 | 0x425d84 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 176 | 0x425d84 | (ram, 0x9b4ffc, 4) = phi((ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4), (ram, 0x9b4ffc, 4) | inferred |
| 177 | 0x425d84 | (ram, 0x9b5000, 8) = phi((ram, 0x9b5000, 8), (ram, 0x9b5000, 8), (ram, 0x9b5000, 8)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (ram, 0x9b5000, 8), (ram, 0x9b5000, 8) | inferred |
| 178 | 0x425d88 | (unique, 0x100001dc, 8) = (unique, 0x100001d4, 8) - (register, 0x40b8, 8) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (register, 0x40b8, 8) | exact |
| 179 | 0x425d88 | (unique, 0x100001d4, 8) = cast((register, 0x40d0, 8)) | (unique, 0x100001d4, 8) | (register, 0x40d0, 8) | inferred |
| 180 | 0x425d88 | (register, 0x4000, 8) = cast((unique, 0x100001dc, 8)) | (register, 0x4000, 8) | (unique, 0x100001dc, 8) | inferred |
| 181 | 0x425d8c | (unique, 0x100001e4, 8) = (unique, 0x100001dc, 8) + (const, 0x8, 8) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x8, 8) | exact |
| 182 | 0x425d8c | (unique, 0x23700, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e4, 8) | inferred |
| 183 | 0x425d90 | (unique, 0x78c00, 4) = (ram, 0x9b4ffc, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9b4ffc, 4), (const, 0x1, 4) | exact |
| 184 | 0x425d94 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x40c0, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x40c0, 4) | exact |
| 185 | 0x425d94 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 186 | 0x425d94 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 187 | 0x425d98 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 188 | 0x425d9c | (ram, 0x328e30, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 189 | 0x425d9c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x170, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x170, 4) | inferred |
| 190 | 0x425d9c | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x170, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x170, 4) | inferred |
| 191 | 0x425d9c | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x170, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x170, 4) | inferred |
| 192 | 0x425da4 | (register, 0x4098, 1) = copy((const, 0x1, 1)) | (register, 0x4098, 1) | (const, 0x1, 1) | inferred |
| 193 | 0x425da8 | (unique, 0x78c00, 4) = (ram, 0x9b4ffc, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9b4ffc, 4), (const, 0x1, 4) | exact |
| 194 | 0x425db0 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4098, 1) | inferred |
| 195 | 0x425db0 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 196 | 0x425db0 | (ram, 0x9b4ffc, 4) = phi((ram, 0x9b4ffc, 4), (unique, 0x78c00, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (unique, 0x78c00, 4) | inferred |
| 197 | 0x425db0 | (ram, 0x9b5000, 8) = phi((ram, 0x9b5000, 8), (ram, 0x9b5000, 8)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (ram, 0x9b5000, 8) | inferred |
| 198 | 0x425db4 | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 199 | 0x425db4 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x66, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x66, 4) | inferred |
| 200 | 0x425db4 | (ram, 0x9b4ffc, 4) = indirect((ram, 0x9b4ffc, 4), (const, 0x66, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4), (const, 0x66, 4) | inferred |
| 201 | 0x425db4 | (ram, 0x9b5000, 8) = indirect((ram, 0x9b5000, 8), (const, 0x66, 4)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8), (const, 0x66, 4) | inferred |
| 202 | 0x425dd0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 203 | 0x425dd0 | (register, 0x4000, 1) = copy((register, 0x4098, 1)) | (register, 0x4000, 1) | (register, 0x4098, 1) | inferred |
| 204 | 0x425dd0 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |
| 205 | 0x425dd0 | (ram, 0x9b4ffc, 4) = copy((ram, 0x9b4ffc, 4)) | (ram, 0x9b4ffc, 4) | (ram, 0x9b4ffc, 4) | inferred |
| 206 | 0x425dd0 | (ram, 0x9b5000, 8) = copy((ram, 0x9b5000, 8)) | (ram, 0x9b5000, 8) | (ram, 0x9b5000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x425c18\n0x425c58"]
    BB1["Block 1\n0x425c5c\n0x425c64"]
    BB2["Block 2\n0x425c68\n0x425c74"]
    BB3["Block 3\n0x425c90\n0x425c98"]
    BB4["Block 4\n0x425c9c\n0x425ce4"]
    BB5["Block 5\n0x425ce4\n0x425ce4"]
    BB6["Block 6\n0x425ce4\n0x425d0c"]
    BB7["Block 7\n0x425d0c\n0x425d0c"]
    BB8["Block 8\n0x425d0c\n0x425d28"]
    BB9["Block 9\n0x425d2c\n0x425d2c"]
    BB10["Block 10\n0x425d30\n0x425d80"]
    BB11["Block 11\n0x425d84\n0x425dac"]
    BB12["Block 12\n0x425c78\n0x425c84"]
    BB13["Block 13\n0x425c88\n0x425c8c"]
    BB14["Block 14\n0x425db0\n0x425dd0"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x425c18 | 0x425c58 | 0 | 2 |
| 1 | 0x425c5c | 0x425c64 | 1 | 1 |
| 2 | 0x425c68 | 0x425c74 | 2 | 2 |
| 3 | 0x425c90 | 0x425c98 | 1 | 2 |
| 4 | 0x425c9c | 0x425ce4 | 1 | 2 |
| 5 | 0x425ce4 | 0x425ce4 | 1 | 1 |
| 6 | 0x425ce4 | 0x425d0c | 2 | 2 |
| 7 | 0x425d0c | 0x425d0c | 1 | 1 |
| 8 | 0x425d0c | 0x425d28 | 2 | 2 |
| 9 | 0x425d2c | 0x425d2c | 1 | 1 |
| 10 | 0x425d30 | 0x425d80 | 2 | 2 |
| 11 | 0x425d84 | 0x425dac | 3 | 1 |
| 12 | 0x425c78 | 0x425c84 | 1 | 2 |
| 13 | 0x425c88 | 0x425c8c | 2 | 1 |
| 14 | 0x425db0 | 0x425dd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x425c18\n0x425c5b"]
    BB1["Block 1\n0x425c5c\n0x425c67"]
    BB2["Block 2\n0x425c68\n0x425c77"]
    BB3["Block 3\n0x425c78\n0x425c87"]
    BB4["Block 4\n0x425c88\n0x425c8f"]
    BB5["Block 5\n0x425c90\n0x425c9b"]
    BB6["Block 6\n0x425c9c\n0x425d2b"]
    BB7["Block 7\n0x425d2c\n0x425d2f"]
    BB8["Block 8\n0x425d30\n0x425d83"]
    BB9["Block 9\n0x425d84\n0x425daf"]
    BB10["Block 10\n0x425db0\n0x425dd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x425c18 | 0x425c5b | 17 |
| 1 | 0x425c5c | 0x425c67 | 3 |
| 2 | 0x425c68 | 0x425c77 | 4 |
| 3 | 0x425c78 | 0x425c87 | 4 |
| 4 | 0x425c88 | 0x425c8f | 2 |
| 5 | 0x425c90 | 0x425c9b | 3 |
| 6 | 0x425c9c | 0x425d2b | 36 |
| 7 | 0x425d2c | 0x425d2f | 1 |
| 8 | 0x425d30 | 0x425d83 | 21 |
| 9 | 0x425d84 | 0x425daf | 11 |
| 10 | 0x425db0 | 0x425dd3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 8 | 9 |
| 9 | 10 |
| 2 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | queryId | int |
| parameter | lbQuery | LeaderboardQuerySt * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001cc, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LIB_LeaderboardQueryFinished["LIB_LeaderboardQueryFinished"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    LIB_LeaderboardQueryFinished -->|"call"| pthread_mutex_lock_callee
    operator_new_callee["operator.new"]
    LIB_LeaderboardQueryFinished -->|"call"| operator_new_callee
    operator_new___callee["operator.new[]"]
    LIB_LeaderboardQueryFinished -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    LIB_LeaderboardQueryFinished -->|"call"| operator_new___callee
    strdup_callee["strdup"]
    LIB_LeaderboardQueryFinished -->|"call"| strdup_callee
    memmove_callee["memmove"]
    LIB_LeaderboardQueryFinished -->|"call"| memmove_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    LIB_LeaderboardQueryFinished -->|"call"| pthread_mutex_unlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x425c48` | No | Yes | pthread_mutex_lock |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x425ca0` | No | Yes | operator.new |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x425ce8` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x425d10` | No | Yes | operator.new[] |
| `strdup` | `—` | `0x31a9a0` | `0x425d5c` | No | Yes | strdup |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x425d9c` | No | Yes | memmove |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x425db4` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d680` | — | — | INDIRECTION | No | Yes |
| `0x8a2b18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | LIB_LeaderboardQueryFinished | — | WRITE | Yes | Yes |
