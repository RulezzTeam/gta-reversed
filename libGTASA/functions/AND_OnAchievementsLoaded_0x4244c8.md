# Function: `AND_OnAchievementsLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4244c8` |
| **Signature** | `void AND_OnAchievementsLoaded(int count, char * * ids, bool * unlockState, int * currentSteps, int * totalSteps)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x4244c8` .. `0x424637` |

## Function Metadata

**Comment:**

ANDGameService.cpp:373
DWARF DIE: 241174
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4244c8
 * Signature: void AND_OnAchievementsLoaded(int count, char * * ids, bool * unlockState, int * currentSteps, int * totalSteps)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: int | int
 * TYPE: char * * | char
 * TYPE: ANDAchievementItem * | ANDAchievementItem
 * TYPE: bool * | bool
 * TYPE: long | long
 * TYPE: ulong | ulong
 */

/* ANDGameService.cpp:373
   DWARF DIE: 241174
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_OnAchievementsLoaded
               (int count,char **ids,bool *unlockState,int *currentSteps,int *totalSteps)

{
  undefined1[16] auVar1 [16];
  ANDAchievementItem *pAVar2;
  size_t sVar3;
  void *pvVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(gameServiceMutex);
  if (achievements == (ANDAchievementItem *)0x0) goto LAB_00424578;
                    /* Begin: inline void AND_ClearAchievementData(bool needMutex)
                       Begin: lexical_block_1_0
                       Unresolved local var: int i@[???] */
  if (achievementCount < 1) {
LAB_0042456c:
    operator_delete__(achievements);
  }
  else {
    lVar7 = 0;
    lVar8 = 0;
    iVar6 = achievementCount;
    do {
      pvVar4 = *(void **)((long)&achievements->id + lVar7);
      if (pvVar4 != (void *)0x0) {
        operator_delete__(pvVar4);
        iVar6 = achievementCount;
      }
      *(undefined8 *)((long)&achievements->id + lVar7) = 0;
      lVar8 = lVar8 + 1;
      lVar7 = lVar7 + 0x18;
    } while (lVar8 < iVar6);
    if (achievements != (ANDAchievementItem *)0x0) goto LAB_0042456c;
  }
  achievements = (ANDAchievementItem *)0x0;
LAB_00424578:
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (long)count;
  uVar5 = ((long)count + (long)count * 2) * 8;
  if (SUB168(auVar1 * ZEXT816(0x18),8) != 0) {
    uVar5 = 0xffffffffffffffff;
  }
  achievementCount = count;
  pAVar2 = operator_new__(uVar5);
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int i@[???] */
  achievements = pAVar2;
  if (0 < count) {
    uVar5 = (ulong)(uint)count;
    lVar8 = 0;
    do {
      sVar3 = strlen(*ids);
      pvVar4 = operator_new__(sVar3 + 1);
      *(void **)((long)&pAVar2->id + lVar8) = pvVar4;
      strcpy(*(char **)((long)&achievements->id + lVar8),*ids);
      pAVar2 = achievements;
      uVar5 = uVar5 - 1;
      (&achievements->unlockState)[lVar8] = *unlockState;
      *(int *)((long)&pAVar2->currentSteps + lVar8) = *currentSteps;
      *(int *)((long)&pAVar2->totalSteps + lVar8) = *totalSteps;
      totalSteps = totalSteps + 1;
      currentSteps = currentSteps + 1;
      unlockState = unlockState + 1;
      ids = ids + 1;
      lVar8 = lVar8 + 0x18;
    } while (uVar5 != 0);
  }
  s_isPendingAchievementsReadyNotification = 1;
                    /* Begin: inline void OS_MutexRelease(OSMutex fromMutex)
                       Begin: inline void Release(ANDMutex * this) */
  pthread_mutex_unlock(gameServiceMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x424508` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 1 | `0x424508` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x424508` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x424508` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x424508` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x424518` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4fa0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x424518` | **CBRANCH** | `` | `(ram, 0x424578, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x42452c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0x9b4fa8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 8 | `0x42452c` | **CBRANCH** | `` | `(ram, 0x42456c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x424530` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x424534` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x424534` | **COPY** | `(unique, 0x1000017c, 4)` | `(ram, 0x9b4fa8, 4)` | Direct copy/assignment of a value |
| 12 | `0x424538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x424538` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x424538` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x424538` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000017c, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x424538` | **MULTIEQUAL** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x424538` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x424538` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x424538` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x424538` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x424538` | **INT_ADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (register, 0x40d8, 8)` | Integer addition |
| 22 | `0x424538` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 23 | `0x424538` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 24 | `0x42453c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x42453c` | **CBRANCH** | `` | `(ram, 0x424550, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x42453c` | **COPY** | `(unique, 0x10000180, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 27 | `0x424544` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4040, 8)` | Direct function call |
| 28 | `0x424544` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x424544` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x424544` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x424544` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x42454c` | **COPY** | `(unique, 0x10000184, 4)` | `(ram, 0x9b4fa8, 4)` | Direct copy/assignment of a value |
| 33 | `0x424550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x424550` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000180, 4), (unique, 0x10000184, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x424550` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x424550` | **MULTIEQUAL** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x424550` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x424550` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x424550` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x424550` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x424550` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x424550` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x424550` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x424550` | **INT_ADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (register, 0x40d8, 8)` | Integer addition |
| 45 | `0x424550` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 46 | `0x424550` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 47 | `0x424558` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 48 | `0x42455c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x424560` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x18, 8)` | Integer addition |
| 50 | `0x424564` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 51 | `0x424564` | **CBRANCH** | `` | `(ram, 0x424538, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x424568` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4fa0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x424568` | **CBRANCH** | `` | `(ram, 0x424570, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x42456c` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0x9b4fa0, 8)` | Direct function call |
| 55 | `0x42456c` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x42456c` | **MULTIEQUAL** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x42456c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x42456c` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x42456c` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x42456c` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x42456c` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x42456c` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x424570` | **COPY** | `(ram, 0x9b4fa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x424570` | **MULTIEQUAL** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x424570` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x424578` | **MULTIEQUAL** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x424578` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x424578` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x424580` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x42458c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x42458c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 72 | `0x42458c` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb900, 8)` | Integer addition |
| 73 | `0x424590` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 74 | `0x424590` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x18, 8)` | Zero-extend integer to a larger bit-width |
| 75 | `0x424590` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 76 | `0x424590` | **SUBPIECE** | `(register, 0x4048, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x424590` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x424590` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 79 | `0x424594` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Integer multiplication |
| 80 | `0x424598` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x42459c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x42459c` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 83 | `0x42459c` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4040, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4245a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 85 | `0x4245a0` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4245a0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4245a0` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4245a0` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(unique, 0x10000198, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4245a0` | **COPY** | `(unique, 0x10000198, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 90 | `0x4245b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 91 | `0x4245b0` | **CBRANCH** | `` | `(ram, 0x42460c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x4245b0` | **COPY** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 93 | `0x4245b4` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x4245b8` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x100001bc, 4)` | Zero-extend integer to a larger bit-width |
| 95 | `0x4245b8` | **COPY** | `(unique, 0x1000012c, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 96 | `0x4245b8` | **COPY** | `(unique, 0x1000013c, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 97 | `0x4245b8` | **COPY** | `(unique, 0x1000014c, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 98 | `0x4245b8` | **COPY** | `(unique, 0x1000015c, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 99 | `0x4245b8` | **COPY** | `(unique, 0x1000016c, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 100 | `0x4245b8` | **CAST** | `(unique, 0x100001bc, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 101 | `0x4245bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 102 | `0x4245bc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000012c, 8), (unique, 0x10000134, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4245bc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000013c, 8), (unique, 0x10000144, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4245bc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000014c, 8), (unique, 0x10000154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4245bc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000015c, 8), (unique, 0x10000164, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4245bc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4245bc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (unique, 0x10000124, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4245bc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x1000016c, 8), (unique, 0x10000174, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4245bc` | **MULTIEQUAL** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4245bc` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4245bc` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(unique, 0x10000188, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4245bc` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4245c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 114 | `0x4245c0` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4245c0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4245c0` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4245c0` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4245c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 119 | `0x4245c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 120 | `0x4245c8` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4245c8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4245c8` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4245c8` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4245cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 125 | `0x4245cc` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4245cc` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4245cc` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4245cc` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4245cc` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4245cc` | **INT_ADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (register, 0x40d8, 8)` | Integer addition |
| 131 | `0x4245cc` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 132 | `0x4245cc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 133 | `0x4245d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 134 | `0x4245d4` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4245d4` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (register, 0x40d8, 8)` | Integer addition |
| 136 | `0x4245d4` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 137 | `0x4245d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 138 | `0x4245d8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 139 | `0x4245d8` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x4245dc` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 141 | `0x4245dc` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4245dc` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4245dc` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4245dc` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4245dc` | **COPY** | `(unique, 0x10000124, 8)` | `(ram, 0x9b4fa0, 8)` | Direct copy/assignment of a value |
| 146 | `0x4245e0` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x4245e0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 148 | `0x4245e8` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer subtraction |
| 149 | `0x4245f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 150 | `0x4245f0` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4245f0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4245f0` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4245f0` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4245f0` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4245f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d4, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x4245f4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 157 | `0x4245f4` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x4245f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x18, 8)` | Integer addition |
| 159 | `0x4245fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 160 | `0x4245fc` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4245fc` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4245fc` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4245fc` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4245fc` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000124, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4245fc` | **INT_ADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (register, 0x40d8, 8)` | Integer addition |
| 166 | `0x4245fc` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 167 | `0x4245fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 168 | `0x424600` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 169 | `0x424600` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x424604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 171 | `0x424604` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x424604` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x424604` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x424604` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x424604` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x10000124, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x424604` | **INT_ADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (register, 0x40d8, 8)` | Integer addition |
| 177 | `0x424604` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 178 | `0x424604` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 179 | `0x424608` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 180 | `0x424608` | **CBRANCH** | `` | `(ram, 0x4245bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 181 | `0x424608` | **COPY** | `(unique, 0x10000134, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 182 | `0x424608` | **COPY** | `(unique, 0x10000144, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 183 | `0x424608` | **COPY** | `(unique, 0x10000154, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 184 | `0x424608` | **COPY** | `(unique, 0x10000164, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 185 | `0x424608` | **COPY** | `(unique, 0x10000174, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 186 | `0x42460c` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x42460c` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(unique, 0x10000188, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x42460c` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x424614` | **COPY** | `(ram, 0x9b4fbb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 190 | `0x424634` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 191 | `0x424634` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 192 | `0x424634` | **INDIRECT** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x424634` | **COPY** | `(ram, 0x9b4fbb, 1)` | `(ram, 0x9b4fbb, 1)` | Direct copy/assignment of a value |
| 194 | `0x424634` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x424634` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 196 | `0x424634` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x424634` | **COPY** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8)` | Direct copy/assignment of a value |
| 198 | `0x424634` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x424634` | **COPY** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar3 | (register, 0x4000, 8) | ? | — | 207 | 211 | 4 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 216 | 222 | 6 |
| pvVar4 | (register, 0x4040, 8) | ? | — | 87 | 92 | 5 |
| auVar1 | (unique, 0x84a00, 16) | ? | — | 164 | 166 | 2 |
| count | (register, 0x4000, 4) | ? | — | 148 | 1065 | 917 |
| ids | (unique, 0x1000015c, 8) | ? | — | 699 | 1051 | 352 |
| ids | (unique, 0x10000164, 8) | ? | — | 699 | 1052 | 353 |
| ids | (register, 0x4008, 8) | ? | — | 1051 | 1051 | 0 |
| ids | (register, 0x40b0, 8) | ? | — | 205 | 1027 | 822 |
| pAVar2 | (unique, 0x10000124, 8) | ? | — | 710 | 1044 | 334 |
| pAVar2 | (register, 0x4000, 8) | ? | — | 186 | 1058 | 872 |
| pAVar2 | (register, 0x40c0, 8) | ? | — | 710 | 1023 | 313 |
| unlockState | (unique, 0x1000014c, 8) | ? | — | 697 | 1049 | 352 |
| unlockState | (unique, 0x10000154, 8) | ? | — | 697 | 1050 | 353 |
| unlockState | (register, 0x4010, 8) | ? | — | 1049 | 1049 | 0 |
| unlockState | (register, 0x40a8, 8) | ? | — | 236 | 697 | 461 |
| currentSteps | (unique, 0x1000013c, 8) | ? | — | 695 | 1047 | 352 |
| currentSteps | (unique, 0x10000144, 8) | ? | — | 695 | 1048 | 353 |
| currentSteps | (register, 0x4018, 8) | ? | — | 1047 | 1047 | 0 |
| currentSteps | (register, 0x40a0, 8) | ? | — | 254 | 1034 | 780 |
| totalSteps | (unique, 0x1000012c, 8) | ? | — | 693 | 1045 | 352 |
| totalSteps | (unique, 0x10000134, 8) | ? | — | 693 | 1046 | 353 |
| totalSteps | (register, 0x4020, 8) | ? | — | 1045 | 1045 | 0 |
| totalSteps | (register, 0x4098, 8) | ? | — | 267 | 1038 | 771 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 129 | 714 | 585 |
| lVar7 | (register, 0x40d8, 8) | ? | — | 129 | 1022 | 893 |
| lVar7 | (register, 0x40d8, 8) | ? | — | 81 | 714 | 633 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 110 | 718 | 608 |
| lVar8 | (unique, 0x1000016c, 8) | ? | — | 713 | 1053 | 340 |
| lVar8 | (unique, 0x10000174, 8) | ? | — | 713 | 1054 | 341 |
| lVar8 | (register, 0x40d8, 8) | ? | — | 259 | 1041 | 782 |
| lVar8 | (register, 0x40e0, 8) | ? | — | 110 | 718 | 608 |
| lVar8 | (register, 0x40e0, 8) | ? | — | 82 | 718 | 636 |
| uVar5 | (unique, 0x3d000, 8) | ? | — | 186 | 420 | 234 |
| uVar5 | (unique, 0x3d000, 8) | ? | — | 183 | 420 | 237 |
| uVar5 | (register, 0x4040, 8) | ? | — | 168 | 420 | 252 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 241 | 708 | 467 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 203 | 708 | 505 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 241 | 708 | 467 |
| iVar6 | (unique, 0x1000017c, 4) | ? | — | 731 | 1055 | 324 |
| iVar6 | (unique, 0x10000180, 4) | ? | — | 732 | 1056 | 324 |
| iVar6 | (unique, 0x10000184, 4) | ? | — | 732 | 1057 | 325 |
| iVar6 | (register, 0x4048, 4) | ? | — | 731 | 1056 | 325 |
| iVar6 | (register, 0x4048, 4) | ? | — | 114 | 732 | 618 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| count | int | 1 |
| ids | char * * | 4 |
| unlockState | bool * | 4 |
| currentSteps | int * | 4 |
| totalSteps | int * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ids | (register, 0x40b0, 8) | 0x4245bc | LOAD@0x4245bc, PTRADD@0x4245d8, LOAD@0x4245d8 |
| pAVar2 | (register, 0x40c0, 8) | 0x4245bc | PTRSUB@0x4245cc |
| unlockState | (register, 0x40a8, 8) | 0x4245bc | PTRADD@0x4245e0, LOAD@0x4245e0 |
| currentSteps | (register, 0x40a0, 8) | 0x4245bc | PTRADD@0x4245f4, LOAD@0x4245f4 |
| totalSteps | (register, 0x4098, 8) | 0x4245bc | PTRADD@0x424600, LOAD@0x424600 |
| lVar7 | (register, 0x40d8, 8) | 0x424538 | INT_ADD@0x424538, INT_ADD@0x424550, INT_ADD@0x424560 |
| lVar8 | (register, 0x40d8, 8) | 0x4245bc | INT_ADD@0x4245cc, INT_ADD@0x4245d4, PTRADD@0x4245f0, INT_ADD@0x4245f8, INT_ADD@0x4245fc... |
| lVar8 | (register, 0x40e0, 8) | 0x424538 | INT_ADD@0x424558 |
| uVar5 | (unique, 0x3d000, 8) | 0x42459c | CALL@0x4245a0 |
| uVar5 | (register, 0x40b8, 8) | 0x4245bc | INT_SUB@0x4245e8 |
| iVar6 | (register, 0x4048, 4) | 0x424538 | COPY@0x42453c |
| iVar6 | (register, 0x4048, 4) | 0x424550 | MULTIEQUAL@0x424538, INT_SEXT@0x42455c |

### SSA Def-Use Graph

Nodes: 44 | Edges: 106

## Decompiler AST

Nodes: 416 | Edges: 415

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4244c8 | — |
| block_1 | BlockNode | B1 | 0x42451c | — |
| block_2 | BlockNode | B2 | 0x424530 | — |
| block_3 | BlockNode | B3 | 0x424538 | — |
| block_4 | BlockNode | B4 | 0x424540 | — |
| block_5 | BlockNode | B5 | 0x424550 | — |
| block_6 | BlockNode | B6 | 0x424568 | — |
| block_7 | BlockNode | B7 | 0x42456c | — |
| block_8 | BlockNode | B8 | 0x424570 | — |
| block_9 | BlockNode | B9 | 0x424578 | — |
| block_10 | BlockNode | B10 | 0x42459c | — |
| block_11 | BlockNode | B11 | 0x42459c | — |
| block_12 | BlockNode | B12 | 0x4245b4 | — |
| block_13 | BlockNode | B13 | 0x4245bc | — |
| block_14 | BlockNode | B14 | 0x42460c | — |
| stmt_0 | StmtNode | call | 0x424508 | 0 |
| expr_1 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x424508 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0x37, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x424508 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x37, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x424508 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x37, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x424508 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x37, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x424518 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4fa0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x424518 | 6 |
| expr_13 | ExprNode | None (ram, 0x424578, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x42452c | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (ram, 0x9b4fa8, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x42452c | 8 |
| expr_17 | ExprNode | None (ram, 0x42456c, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x424530 | 9 |
| expr_19 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x424534 | 10 |
| expr_21 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x424534 | 11 |
| expr_23 | ExprNode | (unique, 0x1000017c, 4) (ram, 0x9b4fa8, 4) | — | — |
| stmt_24 | StmtNode | load | 0x424538 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x424538 | 13 |
| expr_27 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x424538 | 14 |
| expr_29 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x424538 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (unique, 0x1000017c, 4), (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x424538 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x424538 | 17 |
| expr_35 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x424538 | 18 |
| expr_37 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x424538 | 19 |
| expr_39 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x424538 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006c, 8) (ram, 0x9b4fa0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x424538 | 21 |
| expr_43 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (register, 0x40d8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x424538 | 22 |
| expr_45 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x424538 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x42453c | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x42453c | 25 |
| expr_51 | ExprNode | None (ram, 0x424550, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x42453c | 26 |
| expr_53 | ExprNode | (unique, 0x10000180, 4) (register, 0x4048, 4) | — | — |
| stmt_54 | StmtNode | call | 0x424544 | 27 |
| expr_55 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x424544 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0x5c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x424544 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x5c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x424544 | 30 |
| expr_61 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x5c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x424544 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x5c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x42454c | 32 |
| expr_65 | ExprNode | (unique, 0x10000184, 4) (ram, 0x9b4fa8, 4) | — | — |
| stmt_66 | StmtNode | store | 0x424550 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x424550 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (unique, 0x10000180, 4), (unique, 0x10000184, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x424550 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0x68, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x424550 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x424550 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x68, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x424550 | 38 |
| expr_77 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x424550 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x68, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x424550 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x424550 | 41 |
| expr_83 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x68, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x424550 | 42 |
| expr_85 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x424550 | 43 |
| expr_87 | ExprNode | (unique, 0x1000007c, 8) (ram, 0x9b4fa0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x424550 | 44 |
| expr_89 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (register, 0x40d8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x424550 | 45 |
| expr_91 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x424550 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x424558 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x42455c | 48 |
| expr_97 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x424560 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x424564 | 50 |
| expr_101 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x424564 | 51 |
| expr_103 | ExprNode | None (ram, 0x424538, 1), (unique, 0x2400, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x424568 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4fa0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x424568 | 53 |
| expr_107 | ExprNode | None (ram, 0x424570, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | call | 0x42456c | 54 |
| expr_109 | ExprNode | None (ram, 0x31de60, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x42456c | 55 |
| expr_111 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0x8a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x42456c | 56 |
| expr_113 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x42456c | 57 |
| expr_115 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x8a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x42456c | 58 |
| expr_117 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x42456c | 59 |
| expr_119 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x8a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x42456c | 60 |
| expr_121 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x42456c | 61 |
| expr_123 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x8a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x42456c | 62 |
| expr_125 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x424570 | 63 |
| expr_127 | ExprNode | (ram, 0x9b4fa0, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x424570 | 64 |
| expr_129 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x424570 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x424578 | 66 |
| expr_133 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x424578 | 67 |
| expr_135 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x424578 | 68 |
| expr_137 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x424580 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x42458c | 70 |
| expr_141 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x42458c | 71 |
| expr_143 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x42458c | 72 |
| expr_145 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xb900, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x424590 | 73 |
| expr_147 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x424590 | 74 |
| expr_149 | ExprNode | (unique, 0x84b00, 16) (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x424590 | 75 |
| expr_151 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_152 | StmtNode | assignment | 0x424590 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x424590 | 77 |
| expr_155 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x424590 | 78 |
| expr_157 | ExprNode | (unique, 0x84a00, 8) (register, 0x4048, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x424594 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (unique, 0x22800, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x424598 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x42459c | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x42459c | 82 |
| expr_165 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x42459c | 83 |
| expr_167 | ExprNode | (unique, 0x3d000, 8) (register, 0x4040, 8), (unique, 0x3d000, 8) | — | — |
| stmt_168 | StmtNode | call | 0x4245a0 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4245a0 | 85 |
| expr_171 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0xba, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4245a0 | 86 |
| expr_173 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xba, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4245a0 | 87 |
| expr_175 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0xba, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4245a0 | 88 |
| expr_177 | ExprNode | (ram, 0x9b4fa8, 4) (unique, 0x10000198, 4), (const, 0xba, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4245a0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000198, 4) (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4245b0 | 90 |
| expr_181 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x4245b0 | 91 |
| expr_183 | ExprNode | None (ram, 0x42460c, 1), (unique, 0x2400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4245b0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4245b4 | 93 |
| expr_187 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4245b8 | 94 |
| expr_189 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001bc, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4245b8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4020, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4245b8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4018, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4245b8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4010, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4245b8 | 98 |
| expr_197 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4245b8 | 99 |
| expr_199 | ExprNode | (unique, 0x1000016c, 8) (register, 0x40d8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4245b8 | 100 |
| expr_201 | ExprNode | (unique, 0x100001bc, 4) (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | load | 0x4245bc | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4245bc | 102 |
| expr_205 | ExprNode | (register, 0x4098, 8) (unique, 0x1000012c, 8), (unique, 0x10000134, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4245bc | 103 |
| expr_207 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000013c, 8), (unique, 0x10000144, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4245bc | 104 |
| expr_209 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000014c, 8), (unique, 0x10000154, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4245bc | 105 |
| expr_211 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000015c, 8), (unique, 0x10000164, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4245bc | 106 |
| expr_213 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4245bc | 107 |
| expr_215 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (unique, 0x10000124, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4245bc | 108 |
| expr_217 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000016c, 8), (unique, 0x10000174, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4245bc | 109 |
| expr_219 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4245bc | 110 |
| expr_221 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4245bc | 111 |
| expr_223 | ExprNode | (ram, 0x9b4fa0, 8) (unique, 0x10000188, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4245bc | 112 |
| expr_225 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_226 | StmtNode | call | 0x4245c0 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4245c0 | 114 |
| expr_229 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0xcf, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4245c0 | 115 |
| expr_231 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xcf, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4245c0 | 116 |
| expr_233 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0xcf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4245c0 | 117 |
| expr_235 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0xcf, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4245c4 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | call | 0x4245c8 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4245c8 | 120 |
| expr_241 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0xd8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4245c8 | 121 |
| expr_243 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xd8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4245c8 | 122 |
| expr_245 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0xd8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4245c8 | 123 |
| expr_247 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0xd8, 4) | — | — |
| stmt_248 | StmtNode | store | 0x4245cc | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4245cc | 125 |
| expr_251 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0xde, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4245cc | 126 |
| expr_253 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xde, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4245cc | 127 |
| expr_255 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0xde, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4245cc | 128 |
| expr_257 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0xde, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4245cc | 129 |
| expr_259 | ExprNode | (unique, 0x1000008c, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4245cc | 130 |
| expr_261 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (register, 0x40d8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4245cc | 131 |
| expr_263 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4245cc | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x4245d4 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4245d4 | 134 |
| expr_269 | ExprNode | (unique, 0x1000009c, 8) (ram, 0x9b4fa0, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4245d4 | 135 |
| expr_271 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (register, 0x40d8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4245d4 | 136 |
| expr_273 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4245d4 | 137 |
| expr_275 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_276 | StmtNode | load | 0x4245d8 | 138 |
| expr_277 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4245d8 | 139 |
| expr_279 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | call | 0x4245dc | 140 |
| expr_281 | ExprNode | None (ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4245dc | 141 |
| expr_283 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0xea, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4245dc | 142 |
| expr_285 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xea, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4245dc | 143 |
| expr_287 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0xea, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4245dc | 144 |
| expr_289 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0xea, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4245dc | 145 |
| expr_291 | ExprNode | (unique, 0x10000124, 8) (ram, 0x9b4fa0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4245e0 | 146 |
| expr_293 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | load | 0x4245e0 | 147 |
| expr_295 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4245e8 | 148 |
| expr_297 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | store | 0x4245f0 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4245f0 | 150 |
| expr_301 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0xfb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4245f0 | 151 |
| expr_303 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xfb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4245f0 | 152 |
| expr_305 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0xfb, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4245f0 | 153 |
| expr_307 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0xfb, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4245f0 | 154 |
| expr_309 | ExprNode | (unique, 0x100000d4, 8) (ram, 0x9b4fa0, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4245f0 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d4, 8), (register, 0x40d8, 8), (const, 0... | — | — |
| stmt_312 | StmtNode | load | 0x4245f4 | 156 |
| expr_313 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4245f4 | 157 |
| expr_315 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4245f8 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | store | 0x4245fc | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4245fc | 160 |
| expr_321 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0x108, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4245fc | 161 |
| expr_323 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x108, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4245fc | 162 |
| expr_325 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x108, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4245fc | 163 |
| expr_327 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x108, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4245fc | 164 |
| expr_329 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x10000124, 8), (const, 0xc, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4245fc | 165 |
| expr_331 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (register, 0x40d8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4245fc | 166 |
| expr_333 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4245fc | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_336 | StmtNode | load | 0x424600 | 168 |
| expr_337 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x424600 | 169 |
| expr_339 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | store | 0x424604 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x424604 | 171 |
| expr_343 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0x10e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x424604 | 172 |
| expr_345 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x10e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x424604 | 173 |
| expr_347 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x10e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x424604 | 174 |
| expr_349 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x10e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x424604 | 175 |
| expr_351 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000124, 8), (const, 0x10, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x424604 | 176 |
| expr_353 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (register, 0x40d8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x424604 | 177 |
| expr_355 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000114, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x424604 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x424608 | 179 |
| expr_359 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x424608 | 180 |
| expr_361 | ExprNode | None (ram, 0x4245bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x424608 | 181 |
| expr_363 | ExprNode | (unique, 0x10000134, 8) (register, 0x4098, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x424608 | 182 |
| expr_365 | ExprNode | (unique, 0x10000144, 8) (register, 0x40a0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x424608 | 183 |
| expr_367 | ExprNode | (unique, 0x10000154, 8) (register, 0x40a8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x424608 | 184 |
| expr_369 | ExprNode | (unique, 0x10000164, 8) (register, 0x40b0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x424608 | 185 |
| expr_371 | ExprNode | (unique, 0x10000174, 8) (unique, 0x23700, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x42460c | 186 |
| expr_373 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x42460c | 187 |
| expr_375 | ExprNode | (ram, 0x9b4fa0, 8) (unique, 0x10000188, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x42460c | 188 |
| expr_377 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x424614 | 189 |
| expr_379 | ExprNode | (ram, 0x9b4fbb, 1) (const, 0x1, 1) | — | — |
| stmt_380 | StmtNode | call | 0x424634 | 190 |
| expr_381 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_382 | StmtNode | return | 0x424634 | 191 |
| expr_383 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x424634 | 192 |
| expr_385 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1), (const, 0x13d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x424634 | 193 |
| expr_387 | ExprNode | (ram, 0x9b4fbb, 1) (ram, 0x9b4fbb, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x424634 | 194 |
| expr_389 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x13d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x424634 | 195 |
| expr_391 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x424634 | 196 |
| expr_393 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x13d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x424634 | 197 |
| expr_395 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x424634 | 198 |
| expr_397 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x13d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x424634 | 199 |
| expr_399 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x424508 | (ram, 0x326d00, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | inferred |
| 1 | 0x424508 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x37, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x37, 4) | inferred |
| 2 | 0x424508 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x37, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x37, 4) | inferred |
| 3 | 0x424508 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x37, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x37, 4) | inferred |
| 4 | 0x424508 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x37, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x37, 4) | inferred |
| 5 | 0x424518 | (unique, 0x31600, 1) = int_equal((ram, 0x9b4fa0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4fa0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x424518 | if ((unique, 0x31600, 1)) goto (ram, 0x424578, 1) |  | (ram, 0x424578, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x42452c | (unique, 0x2400, 1) = int_sless((ram, 0x9b4fa8, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0x9b4fa8, 4), (const, 0x1, 4) | inferred |
| 8 | 0x42452c | if ((unique, 0x2400, 1)) goto (ram, 0x42456c, 1) |  | (ram, 0x42456c, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x424530 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x424534 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x424534 | (unique, 0x1000017c, 4) = copy((ram, 0x9b4fa8, 4)) | (unique, 0x1000017c, 4) | (ram, 0x9b4fa8, 4) | inferred |
| 12 | 0x424538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x424538 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x424538 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x424538 | (register, 0x4048, 4) = phi((unique, 0x1000017c, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x1000017c, 4), (register, 0x4048, 4) | inferred |
| 16 | 0x424538 | (ram, 0x9b4fbb, 1) = phi((ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | inferred |
| 17 | 0x424538 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 18 | 0x424538 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 19 | 0x424538 | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 20 | 0x424538 | (unique, 0x1000006c, 8) = ptrsub((ram, 0x9b4fa0, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (ram, 0x9b4fa0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x424538 | (unique, 0x100001a4, 8) = (unique, 0x1000019c, 8) + (register, 0x40d8, 8) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (register, 0x40d8, 8) | exact |
| 22 | 0x424538 | (unique, 0x1000019c, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000006c, 8) | inferred |
| 23 | 0x424538 | (unique, 0xe300, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a4, 8) | inferred |
| 24 | 0x42453c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x42453c | if ((unique, 0x31600, 1)) goto (ram, 0x424550, 1) |  | (ram, 0x424550, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x42453c | (unique, 0x10000180, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000180, 4) | (register, 0x4048, 4) | inferred |
| 27 | 0x424544 | (ram, 0x31de60, 8)((register, 0x4040, 8)) |  | (ram, 0x31de60, 8), (register, 0x4040, 8) | inferred |
| 28 | 0x424544 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x5c, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x5c, 4) | inferred |
| 29 | 0x424544 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x5c, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x5c, 4) | inferred |
| 30 | 0x424544 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x5c, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x5c, 4) | inferred |
| 31 | 0x424544 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x5c, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x5c, 4) | inferred |
| 32 | 0x42454c | (unique, 0x10000184, 4) = copy((ram, 0x9b4fa8, 4)) | (unique, 0x10000184, 4) | (ram, 0x9b4fa8, 4) | inferred |
| 33 | 0x424550 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 34 | 0x424550 | (register, 0x4048, 4) = phi((unique, 0x10000180, 4), (unique, 0x10000184, 4)) | (register, 0x4048, 4) | (unique, 0x10000180, 4), (unique, 0x10000184, 4) | inferred |
| 35 | 0x424550 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x68, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x68, 4) | inferred |
| 36 | 0x424550 | (ram, 0x9b4fbb, 1) = phi((ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | inferred |
| 37 | 0x424550 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x68, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x68, 4) | inferred |
| 38 | 0x424550 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 39 | 0x424550 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x68, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x68, 4) | inferred |
| 40 | 0x424550 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 41 | 0x424550 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x68, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x68, 4) | inferred |
| 42 | 0x424550 | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 43 | 0x424550 | (unique, 0x1000007c, 8) = ptrsub((ram, 0x9b4fa0, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (ram, 0x9b4fa0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x424550 | (unique, 0x100001b4, 8) = (unique, 0x100001ac, 8) + (register, 0x40d8, 8) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (register, 0x40d8, 8) | exact |
| 45 | 0x424550 | (unique, 0x100001ac, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000007c, 8) | inferred |
| 46 | 0x424550 | (unique, 0xe300, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b4, 8) | inferred |
| 47 | 0x424558 | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 48 | 0x42455c | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 49 | 0x424560 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x18, 8) | exact |
| 50 | 0x424564 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 51 | 0x424564 | if ((unique, 0x2400, 1)) goto (ram, 0x424538, 1) |  | (ram, 0x424538, 1), (unique, 0x2400, 1) | inferred |
| 52 | 0x424568 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b4fa0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4fa0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x424568 | if ((unique, 0x31600, 1)) goto (ram, 0x424570, 1) |  | (ram, 0x424570, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x42456c | (ram, 0x31de60, 8)((ram, 0x9b4fa0, 8)) |  | (ram, 0x31de60, 8), (ram, 0x9b4fa0, 8) | inferred |
| 55 | 0x42456c | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x8a, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x8a, 4) | inferred |
| 56 | 0x42456c | (ram, 0x9b4fbb, 1) = phi((ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | inferred |
| 57 | 0x42456c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x8a, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x8a, 4) | inferred |
| 58 | 0x42456c | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 59 | 0x42456c | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x8a, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x8a, 4) | inferred |
| 60 | 0x42456c | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 61 | 0x42456c | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x8a, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x8a, 4) | inferred |
| 62 | 0x42456c | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 63 | 0x424570 | (ram, 0x9b4fa0, 8) = copy((const, 0x0, 8)) | (ram, 0x9b4fa0, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x424570 | (ram, 0x9b4fbb, 1) = phi((ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | inferred |
| 65 | 0x424570 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 66 | 0x424578 | (ram, 0x9b4fbb, 1) = phi((ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | inferred |
| 67 | 0x424578 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 68 | 0x424578 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 69 | 0x424580 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 70 | 0x42458c | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 71 | 0x42458c | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 72 | 0x42458c | (unique, 0x22800, 8) = (register, 0x4048, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xb900, 8) | exact |
| 73 | 0x424590 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 74 | 0x424590 | (unique, 0x84b00, 16) = int_zext((const, 0x18, 8)) | (unique, 0x84b00, 16) | (const, 0x18, 8) | inferred |
| 75 | 0x424590 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 76 | 0x424590 | (register, 0x4048, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4048, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 77 | 0x424590 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x424590 | (unique, 0x84a00, 8) = copy((register, 0x4048, 8)) | (unique, 0x84a00, 8) | (register, 0x4048, 8) | inferred |
| 79 | 0x424594 | (register, 0x4040, 8) = int_mult((unique, 0x22800, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 80 | 0x424598 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 81 | 0x42459c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x42459c | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 83 | 0x42459c | (unique, 0x3d000, 8) = phi((register, 0x4040, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4040, 8), (unique, 0x3d000, 8) | inferred |
| 84 | 0x4245a0 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 85 | 0x4245a0 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0xba, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0xba, 4) | inferred |
| 86 | 0x4245a0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xba, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xba, 4) | inferred |
| 87 | 0x4245a0 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0xba, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0xba, 4) | inferred |
| 88 | 0x4245a0 | (ram, 0x9b4fa8, 4) = indirect((unique, 0x10000198, 4), (const, 0xba, 4)) | (ram, 0x9b4fa8, 4) | (unique, 0x10000198, 4), (const, 0xba, 4) | inferred |
| 89 | 0x4245a0 | (unique, 0x10000198, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000198, 4) | (register, 0x4000, 4) | inferred |
| 90 | 0x4245b0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 91 | 0x4245b0 | if ((unique, 0x2400, 1)) goto (ram, 0x42460c, 1) |  | (ram, 0x42460c, 1), (unique, 0x2400, 1) | inferred |
| 92 | 0x4245b0 | (unique, 0x10000188, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x4245b4 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x4245b8 | (register, 0x40b8, 8) = int_zext((unique, 0x100001bc, 4)) | (register, 0x40b8, 8) | (unique, 0x100001bc, 4) | inferred |
| 95 | 0x4245b8 | (unique, 0x1000012c, 8) = copy((register, 0x4020, 8)) | (unique, 0x1000012c, 8) | (register, 0x4020, 8) | inferred |
| 96 | 0x4245b8 | (unique, 0x1000013c, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000013c, 8) | (register, 0x4018, 8) | inferred |
| 97 | 0x4245b8 | (unique, 0x1000014c, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000014c, 8) | (register, 0x4010, 8) | inferred |
| 98 | 0x4245b8 | (unique, 0x1000015c, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000015c, 8) | (register, 0x4008, 8) | inferred |
| 99 | 0x4245b8 | (unique, 0x1000016c, 8) = copy((register, 0x40d8, 8)) | (unique, 0x1000016c, 8) | (register, 0x40d8, 8) | inferred |
| 100 | 0x4245b8 | (unique, 0x100001bc, 4) = cast((register, 0x4000, 4)) | (unique, 0x100001bc, 4) | (register, 0x4000, 4) | inferred |
| 101 | 0x4245bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 102 | 0x4245bc | (register, 0x4098, 8) = phi((unique, 0x1000012c, 8), (unique, 0x10000134, 8)) | (register, 0x4098, 8) | (unique, 0x1000012c, 8), (unique, 0x10000134, 8) | inferred |
| 103 | 0x4245bc | (register, 0x40a0, 8) = phi((unique, 0x1000013c, 8), (unique, 0x10000144, 8)) | (register, 0x40a0, 8) | (unique, 0x1000013c, 8), (unique, 0x10000144, 8) | inferred |
| 104 | 0x4245bc | (register, 0x40a8, 8) = phi((unique, 0x1000014c, 8), (unique, 0x10000154, 8)) | (register, 0x40a8, 8) | (unique, 0x1000014c, 8), (unique, 0x10000154, 8) | inferred |
| 105 | 0x4245bc | (register, 0x40b0, 8) = phi((unique, 0x1000015c, 8), (unique, 0x10000164, 8)) | (register, 0x40b0, 8) | (unique, 0x1000015c, 8), (unique, 0x10000164, 8) | inferred |
| 106 | 0x4245bc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 107 | 0x4245bc | (register, 0x40c0, 8) = phi((register, 0x4000, 8), (unique, 0x10000124, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (unique, 0x10000124, 8) | inferred |
| 108 | 0x4245bc | (register, 0x40d8, 8) = phi((unique, 0x1000016c, 8), (unique, 0x10000174, 8)) | (register, 0x40d8, 8) | (unique, 0x1000016c, 8), (unique, 0x10000174, 8) | inferred |
| 109 | 0x4245bc | (ram, 0x9b4fbb, 1) = phi((ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (ram, 0x9b4fbb, 1) | inferred |
| 110 | 0x4245bc | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 111 | 0x4245bc | (ram, 0x9b4fa0, 8) = phi((unique, 0x10000188, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (unique, 0x10000188, 8), (ram, 0x9b4fa0, 8) | inferred |
| 112 | 0x4245bc | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 113 | 0x4245c0 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x4245c0 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0xcf, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0xcf, 4) | inferred |
| 115 | 0x4245c0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xcf, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xcf, 4) | inferred |
| 116 | 0x4245c0 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0xcf, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0xcf, 4) | inferred |
| 117 | 0x4245c0 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0xcf, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0xcf, 4) | inferred |
| 118 | 0x4245c4 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 119 | 0x4245c8 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x4245c8 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0xd8, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0xd8, 4) | inferred |
| 121 | 0x4245c8 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xd8, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xd8, 4) | inferred |
| 122 | 0x4245c8 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0xd8, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0xd8, 4) | inferred |
| 123 | 0x4245c8 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0xd8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0xd8, 4) | inferred |
| 124 | 0x4245cc | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 125 | 0x4245cc | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0xde, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0xde, 4) | inferred |
| 126 | 0x4245cc | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xde, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xde, 4) | inferred |
| 127 | 0x4245cc | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0xde, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0xde, 4) | inferred |
| 128 | 0x4245cc | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0xde, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0xde, 4) | inferred |
| 129 | 0x4245cc | (unique, 0x1000008c, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4245cc | (unique, 0x100001c8, 8) = (unique, 0x100001c0, 8) + (register, 0x40d8, 8) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (register, 0x40d8, 8) | exact |
| 131 | 0x4245cc | (unique, 0x100001c0, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x100001c0, 8) | (unique, 0x1000008c, 8) | inferred |
| 132 | 0x4245cc | (unique, 0xe300, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c8, 8) | inferred |
| 133 | 0x4245d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 134 | 0x4245d4 | (unique, 0x1000009c, 8) = ptrsub((ram, 0x9b4fa0, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (ram, 0x9b4fa0, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4245d4 | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (register, 0x40d8, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (register, 0x40d8, 8) | exact |
| 136 | 0x4245d4 | (unique, 0x100001d0, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x100001d0, 8) | (unique, 0x1000009c, 8) | inferred |
| 137 | 0x4245d4 | (unique, 0xe300, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d8, 8) | inferred |
| 138 | 0x4245d8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 139 | 0x4245d8 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 140 | 0x4245dc | (ram, 0x32b850, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 141 | 0x4245dc | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0xea, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0xea, 4) | inferred |
| 142 | 0x4245dc | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xea, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xea, 4) | inferred |
| 143 | 0x4245dc | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0xea, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0xea, 4) | inferred |
| 144 | 0x4245dc | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0xea, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0xea, 4) | inferred |
| 145 | 0x4245dc | (unique, 0x10000124, 8) = copy((ram, 0x9b4fa0, 8)) | (unique, 0x10000124, 8) | (ram, 0x9b4fa0, 8) | inferred |
| 146 | 0x4245e0 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 147 | 0x4245e0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 148 | 0x4245e8 | (register, 0x40b8, 8) = (register, 0x40b8, 8) - (const, 0x1, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 149 | 0x4245f0 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 150 | 0x4245f0 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0xfb, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0xfb, 4) | inferred |
| 151 | 0x4245f0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xfb, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xfb, 4) | inferred |
| 152 | 0x4245f0 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0xfb, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0xfb, 4) | inferred |
| 153 | 0x4245f0 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0xfb, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0xfb, 4) | inferred |
| 154 | 0x4245f0 | (unique, 0x100000d4, 8) = ptrsub((ram, 0x9b4fa0, 8), (const, 0x8, 8)) | (unique, 0x100000d4, 8) | (ram, 0x9b4fa0, 8), (const, 0x8, 8) | inferred |
| 155 | 0x4245f0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000d4, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d4, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 156 | 0x4245f4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 157 | 0x4245f4 | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 158 | 0x4245f8 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x18, 8) | exact |
| 159 | 0x4245fc | *((unique, 0xc000, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | exact |
| 160 | 0x4245fc | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x108, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x108, 4) | inferred |
| 161 | 0x4245fc | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x108, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x108, 4) | inferred |
| 162 | 0x4245fc | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x108, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x108, 4) | inferred |
| 163 | 0x4245fc | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x108, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x108, 4) | inferred |
| 164 | 0x4245fc | (unique, 0x100000f4, 8) = ptrsub((unique, 0x10000124, 8), (const, 0xc, 8)) | (unique, 0x100000f4, 8) | (unique, 0x10000124, 8), (const, 0xc, 8) | inferred |
| 165 | 0x4245fc | (unique, 0x100001e8, 8) = (unique, 0x100001e0, 8) + (register, 0x40d8, 8) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (register, 0x40d8, 8) | exact |
| 166 | 0x4245fc | (unique, 0x100001e0, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100000f4, 8) | inferred |
| 167 | 0x4245fc | (unique, 0xc000, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e8, 8) | inferred |
| 168 | 0x424600 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 169 | 0x424600 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 170 | 0x424604 | *((unique, 0xc000, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | exact |
| 171 | 0x424604 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x10e, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x10e, 4) | inferred |
| 172 | 0x424604 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x10e, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x10e, 4) | inferred |
| 173 | 0x424604 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x10e, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x10e, 4) | inferred |
| 174 | 0x424604 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x10e, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x10e, 4) | inferred |
| 175 | 0x424604 | (unique, 0x10000114, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x10, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000124, 8), (const, 0x10, 8) | inferred |
| 176 | 0x424604 | (unique, 0x100001f8, 8) = (unique, 0x100001f0, 8) + (register, 0x40d8, 8) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (register, 0x40d8, 8) | exact |
| 177 | 0x424604 | (unique, 0x100001f0, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000114, 8) | inferred |
| 178 | 0x424604 | (unique, 0xc000, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f8, 8) | inferred |
| 179 | 0x424608 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 180 | 0x424608 | if ((unique, 0x31400, 1)) goto (ram, 0x4245bc, 1) |  | (ram, 0x4245bc, 1), (unique, 0x31400, 1) | inferred |
| 181 | 0x424608 | (unique, 0x10000134, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000134, 8) | (register, 0x4098, 8) | inferred |
| 182 | 0x424608 | (unique, 0x10000144, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000144, 8) | (register, 0x40a0, 8) | inferred |
| 183 | 0x424608 | (unique, 0x10000154, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000154, 8) | (register, 0x40a8, 8) | inferred |
| 184 | 0x424608 | (unique, 0x10000164, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000164, 8) | (register, 0x40b0, 8) | inferred |
| 185 | 0x424608 | (unique, 0x10000174, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000174, 8) | (unique, 0x23700, 8) | inferred |
| 186 | 0x42460c | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 187 | 0x42460c | (ram, 0x9b4fa0, 8) = phi((unique, 0x10000188, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (unique, 0x10000188, 8), (ram, 0x9b4fa0, 8) | inferred |
| 188 | 0x42460c | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 189 | 0x424614 | (ram, 0x9b4fbb, 1) = copy((const, 0x1, 1)) | (ram, 0x9b4fbb, 1) | (const, 0x1, 1) | inferred |
| 190 | 0x424634 | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 191 | 0x424634 | return  |  | (const, 0x0, 8) | inferred |
| 192 | 0x424634 | (ram, 0x9b4fbb, 1) = indirect((ram, 0x9b4fbb, 1), (const, 0x13d, 4)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1), (const, 0x13d, 4) | inferred |
| 193 | 0x424634 | (ram, 0x9b4fbb, 1) = copy((ram, 0x9b4fbb, 1)) | (ram, 0x9b4fbb, 1) | (ram, 0x9b4fbb, 1) | inferred |
| 194 | 0x424634 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x13d, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x13d, 4) | inferred |
| 195 | 0x424634 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |
| 196 | 0x424634 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x13d, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x13d, 4) | inferred |
| 197 | 0x424634 | (ram, 0x9b4fa0, 8) = copy((ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8) | inferred |
| 198 | 0x424634 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x13d, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x13d, 4) | inferred |
| 199 | 0x424634 | (ram, 0x9b4fa8, 4) = copy((ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4) | inferred |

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

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4244c8\n0x424518"]
    BB1["Block 1\n0x42451c\n0x42452c"]
    BB2["Block 2\n0x424530\n0x424534"]
    BB3["Block 3\n0x424538\n0x42453c"]
    BB4["Block 4\n0x424540\n0x42454c"]
    BB5["Block 5\n0x424550\n0x424564"]
    BB6["Block 6\n0x424568\n0x424568"]
    BB7["Block 7\n0x42456c\n0x42456c"]
    BB8["Block 8\n0x424570\n0x424574"]
    BB9["Block 9\n0x424578\n0x42459c"]
    BB10["Block 10\n0x42459c\n0x42459c"]
    BB11["Block 11\n0x42459c\n0x4245b0"]
    BB12["Block 12\n0x4245b4\n0x4245b8"]
    BB13["Block 13\n0x4245bc\n0x424608"]
    BB14["Block 14\n0x42460c\n0x424634"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4244c8 | 0x424518 | 0 | 2 |
| 1 | 0x42451c | 0x42452c | 1 | 2 |
| 2 | 0x424530 | 0x424534 | 1 | 1 |
| 3 | 0x424538 | 0x42453c | 2 | 2 |
| 4 | 0x424540 | 0x42454c | 1 | 1 |
| 5 | 0x424550 | 0x424564 | 2 | 2 |
| 6 | 0x424568 | 0x424568 | 1 | 2 |
| 7 | 0x42456c | 0x42456c | 2 | 1 |
| 8 | 0x424570 | 0x424574 | 2 | 1 |
| 9 | 0x424578 | 0x42459c | 2 | 2 |
| 10 | 0x42459c | 0x42459c | 1 | 1 |
| 11 | 0x42459c | 0x4245b0 | 2 | 2 |
| 12 | 0x4245b4 | 0x4245b8 | 1 | 1 |
| 13 | 0x4245bc | 0x424608 | 2 | 2 |
| 14 | 0x42460c | 0x424634 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4244c8\n0x42451b"]
    BB1["Block 1\n0x42451c\n0x42452f"]
    BB2["Block 2\n0x424530\n0x424537"]
    BB3["Block 3\n0x424538\n0x42453f"]
    BB4["Block 4\n0x424540\n0x42454f"]
    BB5["Block 5\n0x424550\n0x424567"]
    BB6["Block 6\n0x424568\n0x42456b"]
    BB7["Block 7\n0x42456c\n0x42456f"]
    BB8["Block 8\n0x424570\n0x424577"]
    BB9["Block 9\n0x424578\n0x4245b3"]
    BB10["Block 10\n0x4245b4\n0x4245bb"]
    BB11["Block 11\n0x4245bc\n0x42460b"]
    BB12["Block 12\n0x42460c\n0x424637"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4244c8 | 0x42451b | 21 |
| 1 | 0x42451c | 0x42452f | 5 |
| 2 | 0x424530 | 0x424537 | 2 |
| 3 | 0x424538 | 0x42453f | 2 |
| 4 | 0x424540 | 0x42454f | 4 |
| 5 | 0x424550 | 0x424567 | 6 |
| 6 | 0x424568 | 0x42456b | 1 |
| 7 | 0x42456c | 0x42456f | 1 |
| 8 | 0x424570 | 0x424577 | 2 |
| 9 | 0x424578 | 0x4245b3 | 15 |
| 10 | 0x4245b4 | 0x4245bb | 2 |
| 11 | 0x4245bc | 0x42460b | 20 |
| 12 | 0x42460c | 0x424637 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 1 | 7 |
| 1 | 8 |
| 0 | 9 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | count | int |
| parameter | ids | char * * |
| parameter | unlockState | bool * |
| parameter | currentSteps | int * |
| parameter | totalSteps | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_OnAchievementsLoaded["AND_OnAchievementsLoaded"]
    WarGameService_notifyAchievementsLoaded_caller["WarGameService_notifyAchievementsLoaded"]
    WarGameService_notifyAchievementsLoaded_caller --> AND_OnAchievementsLoaded
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    AND_OnAchievementsLoaded -->|"call"| pthread_mutex_lock_callee
    operator_delete___callee["operator.delete[]"]
    AND_OnAchievementsLoaded -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    AND_OnAchievementsLoaded -->|"call"| operator_delete___callee
    operator_new___callee["operator.new[]"]
    AND_OnAchievementsLoaded -->|"call"| operator_new___callee
    strlen_callee["strlen"]
    AND_OnAchievementsLoaded -->|"call"| strlen_callee
    operator_new___callee["operator.new[]"]
    AND_OnAchievementsLoaded -->|"call"| operator_new___callee
    strcpy_callee["strcpy"]
    AND_OnAchievementsLoaded -->|"call"| strcpy_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    AND_OnAchievementsLoaded -->|"call"| pthread_mutex_unlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WarGameService_notifyAchievementsLoaded` | `—` | `0x434244` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x424508` | No | Yes | pthread_mutex_lock |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x424544` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x42456c` | No | Yes | operator.delete[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x4245a0` | No | Yes | operator.new[] |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x4245c0` | No | Yes | strlen |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x4245c8` | No | Yes | operator.new[] |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x4245dc` | No | Yes | strcpy |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x424634` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d560` | — | — | INDIRECTION | No | Yes |
| `0x8a26a8` | — | — | DATA | No | Yes |
| `0x4343ac` | WarGameService_notifyAchievementsLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | AND_OnAchievementsLoaded | — | WRITE | Yes | Yes |
