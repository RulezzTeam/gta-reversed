# Function: `AND_ClearAchievementData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42344c` |
| **Signature** | `void AND_ClearAchievementData(bool needMutex)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x42344c` .. `0x42351b` |

## Function Metadata

**Comment:**

ANDGameService.cpp:85
DWARF DIE: 23fe78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42344c
 * Signature: void AND_ClearAchievementData(bool needMutex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: bool | bool
 */

/* ANDGameService.cpp:85
   DWARF DIE: 23fe78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_ClearAchievementData(bool needMutex)

{
  void *pvVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  if (needMutex) {
    pthread_mutex_lock(gameServiceMutex);
  }
  if (achievements == (ANDAchievementItem *)0x0) goto LAB_004234e4;
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???] */
  if (achievementCount < 1) {
LAB_004234d8:
    operator_delete__(achievements);
  }
  else {
    lVar3 = 0;
    lVar4 = 0;
    iVar2 = achievementCount;
    do {
      pvVar1 = *(void **)((long)&achievements->id + lVar3);
      if (pvVar1 != (void *)0x0) {
        operator_delete__(pvVar1);
        iVar2 = achievementCount;
      }
      *(undefined8 *)((long)&achievements->id + lVar3) = 0;
      lVar4 = lVar4 + 1;
      lVar3 = lVar3 + 0x18;
    } while (lVar4 < iVar2);
    if (achievements != (ANDAchievementItem *)0x0) goto LAB_004234d8;
  }
  achievements = (ANDAchievementItem *)0x0;
  achievementCount = 0;
LAB_004234e4:
  if (needMutex) {
                    /* Begin: inline void OS_MutexRelease(OSMutex fromMutex)
                       Begin: inline void Release(ANDMutex * this) */
    pthread_mutex_unlock(gameServiceMutex);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x423464` | **CBRANCH** | `` | `(ram, 0x423478, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1 | `0x423474` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 2 | `0x423474` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x423474` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x423474` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x423478` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x423478` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x423478` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x423484` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4fa0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x423484` | **CBRANCH** | `` | `(ram, 0x4234e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x423498` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0x9b4fa8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 11 | `0x423498` | **CBRANCH** | `` | `(ram, 0x4234d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x42349c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x4234a0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x4234a0` | **COPY** | `(unique, 0x1000005e, 4)` | `(ram, 0x9b4fa8, 4)` | Direct copy/assignment of a value |
| 15 | `0x4234a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x4234a4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4234a4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4234a4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000005e, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4234a4` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4234a4` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4234a4` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4234a4` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4234a4` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (register, 0x40b0, 8)` | Integer addition |
| 24 | `0x4234a4` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 25 | `0x4234a4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 26 | `0x4234a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x4234a8` | **CBRANCH** | `` | `(ram, 0x4234bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4234a8` | **COPY** | `(unique, 0x10000062, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 29 | `0x4234b0` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4040, 8)` | Direct function call |
| 30 | `0x4234b0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4234b0` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4234b0` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4234b8` | **COPY** | `(unique, 0x10000066, 4)` | `(ram, 0x9b4fa8, 4)` | Direct copy/assignment of a value |
| 34 | `0x4234bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x4234bc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000066, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4234bc` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4234bc` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4234bc` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4234bc` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4234bc` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4234bc` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4234bc` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4234bc` | **INT_ADD** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (register, 0x40b0, 8)` | Integer addition |
| 44 | `0x4234bc` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 45 | `0x4234bc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 46 | `0x4234c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x4234c8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x4234cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Integer addition |
| 49 | `0x4234d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 50 | `0x4234d0` | **CBRANCH** | `` | `(ram, 0x4234a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4234d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4fa0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x4234d4` | **CBRANCH** | `` | `(ram, 0x4234dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4234d8` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0x9b4fa0, 8)` | Direct function call |
| 54 | `0x4234d8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4234d8` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4234d8` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4234d8` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4234d8` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4234d8` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4234dc` | **COPY** | `(ram, 0x9b4fa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x4234dc` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4234e0` | **COPY** | `(ram, 0x9b4fa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x4234e4` | **CBRANCH** | `` | `(ram, 0x423508, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4234e4` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4234e4` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4234e4` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x423504` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 68 | `0x423504` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x423504` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x423504` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 71 | `0x423504` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x423504` | **COPY** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8)` | Direct copy/assignment of a value |
| 73 | `0x423504` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x423504` | **COPY** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4)` | Direct copy/assignment of a value |
| 75 | `0x423518` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x423518` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 77 | `0x423518` | **COPY** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8)` | Direct copy/assignment of a value |
| 78 | `0x423518` | **COPY** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 114 | 401 | 287 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 114 | 540 | 426 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 66 | 401 | 335 |
| iVar2 | (unique, 0x1000005e, 4) | ? | — | 417 | 541 | 124 |
| iVar2 | (unique, 0x10000062, 4) | ? | — | 418 | 542 | 124 |
| iVar2 | (unique, 0x10000066, 4) | ? | — | 418 | 543 | 125 |
| iVar2 | (register, 0x4048, 4) | ? | — | 417 | 542 | 125 |
| iVar2 | (register, 0x4048, 4) | ? | — | 99 | 418 | 319 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 95 | 405 | 310 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 95 | 405 | 310 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 67 | 405 | 338 |
| pvVar1 | (register, 0x4040, 8) | ? | — | 72 | 77 | 5 |
| needMutex | (register, 0x4000, 1) | ? | — | 33 | 134 | 101 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| needMutex | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | 0x4234a4 | INT_ADD@0x4234a4, INT_ADD@0x4234bc, INT_ADD@0x4234cc |
| iVar2 | (register, 0x4048, 4) | 0x4234a4 | COPY@0x4234a8 |
| iVar2 | (register, 0x4048, 4) | 0x4234bc | MULTIEQUAL@0x4234a4, INT_SEXT@0x4234c8 |
| lVar4 | (register, 0x40b8, 8) | 0x4234a4 | INT_ADD@0x4234c4 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 31

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42344c | — |
| block_1 | BlockNode | B1 | 0x423468 | — |
| block_2 | BlockNode | B2 | 0x423478 | — |
| block_3 | BlockNode | B3 | 0x423488 | — |
| block_4 | BlockNode | B4 | 0x42349c | — |
| block_5 | BlockNode | B5 | 0x4234a4 | — |
| block_6 | BlockNode | B6 | 0x4234ac | — |
| block_7 | BlockNode | B7 | 0x4234bc | — |
| block_8 | BlockNode | B8 | 0x4234d4 | — |
| block_9 | BlockNode | B9 | 0x4234d8 | — |
| block_10 | BlockNode | B10 | 0x4234dc | — |
| block_11 | BlockNode | B11 | 0x4234e4 | — |
| block_12 | BlockNode | B12 | 0x423508 | — |
| block_13 | BlockNode | B13 | 0x4234e8 | — |
| stmt_0 | StmtNode | branch | 0x423464 | 0 |
| expr_1 | ExprNode | None (ram, 0x423478, 1), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | call | 0x423474 | 1 |
| expr_3 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x423474 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x28, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x423474 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x28, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x423474 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x423478 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x423478 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x423478 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x423484 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4fa0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x423484 | 9 |
| expr_19 | ExprNode | None (ram, 0x4234e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x423498 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (ram, 0x9b4fa8, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x423498 | 11 |
| expr_23 | ExprNode | None (ram, 0x4234d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x42349c | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4234a0 | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4234a0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005e, 4) (ram, 0x9b4fa8, 4) | — | — |
| stmt_30 | StmtNode | load | 0x4234a4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4234a4 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4234a4 | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4234a4 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (unique, 0x1000005e, 4), (register, 0x4048, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4234a4 | 19 |
| expr_39 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4234a4 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4234a4 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4234a4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003e, 8) (ram, 0x9b4fa0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4234a4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (register, 0x40b0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4234a4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4234a4 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000072, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4234a8 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4234a8 | 27 |
| expr_55 | ExprNode | None (ram, 0x4234bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4234a8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000062, 4) (register, 0x4048, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4234b0 | 29 |
| expr_59 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4234b0 | 30 |
| expr_61 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x4d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4234b0 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x4d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4234b0 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x4d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4234b8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000066, 4) (ram, 0x9b4fa8, 4) | — | — |
| stmt_68 | StmtNode | store | 0x4234bc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4234bc | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (unique, 0x10000062, 4), (unique, 0x10000066, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4234bc | 36 |
| expr_73 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x59, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4234bc | 37 |
| expr_75 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4234bc | 38 |
| expr_77 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x59, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4234bc | 39 |
| expr_79 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4234bc | 40 |
| expr_81 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4234bc | 41 |
| expr_83 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4234bc | 42 |
| expr_85 | ExprNode | (unique, 0x1000004e, 8) (ram, 0x9b4fa0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4234bc | 43 |
| expr_87 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (register, 0x40b0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4234bc | 44 |
| expr_89 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4234bc | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000082, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4234c4 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4234c8 | 47 |
| expr_95 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4234cc | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4234d0 | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x4234d0 | 50 |
| expr_101 | ExprNode | None (ram, 0x4234a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4234d4 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4fa0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x4234d4 | 52 |
| expr_105 | ExprNode | None (ram, 0x4234dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | call | 0x4234d8 | 53 |
| expr_107 | ExprNode | None (ram, 0x31de60, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4234d8 | 54 |
| expr_109 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x7b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4234d8 | 55 |
| expr_111 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4234d8 | 56 |
| expr_113 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x7b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4234d8 | 57 |
| expr_115 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4234d8 | 58 |
| expr_117 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x7b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4234d8 | 59 |
| expr_119 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4234dc | 60 |
| expr_121 | ExprNode | (ram, 0x9b4fa0, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4234dc | 61 |
| expr_123 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4234e0 | 62 |
| expr_125 | ExprNode | (ram, 0x9b4fa8, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x4234e4 | 63 |
| expr_127 | ExprNode | None (ram, 0x423508, 1), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4234e4 | 64 |
| expr_129 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4234e4 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4234e4 | 66 |
| expr_133 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_134 | StmtNode | call | 0x423504 | 67 |
| expr_135 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_136 | StmtNode | return | 0x423504 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x423504 | 69 |
| expr_139 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xa1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x423504 | 70 |
| expr_141 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x423504 | 71 |
| expr_143 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0xa1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x423504 | 72 |
| expr_145 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x423504 | 73 |
| expr_147 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0xa1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x423504 | 74 |
| expr_149 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4) | — | — |
| stmt_150 | StmtNode | return | 0x423518 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x423518 | 76 |
| expr_153 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x423518 | 77 |
| expr_155 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x423518 | 78 |
| expr_157 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x423464 | if ((register, 0x4000, 1)) goto (ram, 0x423478, 1) |  | (ram, 0x423478, 1), (register, 0x4000, 1) | inferred |
| 1 | 0x423474 | (ram, 0x326d00, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | inferred |
| 2 | 0x423474 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x28, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x28, 4) | inferred |
| 3 | 0x423474 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x28, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x28, 4) | inferred |
| 4 | 0x423474 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x28, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x28, 4) | inferred |
| 5 | 0x423478 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 6 | 0x423478 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 7 | 0x423478 | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 8 | 0x423484 | (unique, 0x31600, 1) = int_equal((ram, 0x9b4fa0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4fa0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x423484 | if ((unique, 0x31600, 1)) goto (ram, 0x4234e4, 1) |  | (ram, 0x4234e4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x423498 | (unique, 0x2400, 1) = int_sless((ram, 0x9b4fa8, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0x9b4fa8, 4), (const, 0x1, 4) | inferred |
| 11 | 0x423498 | if ((unique, 0x2400, 1)) goto (ram, 0x4234d8, 1) |  | (ram, 0x4234d8, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x42349c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x4234a0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x4234a0 | (unique, 0x1000005e, 4) = copy((ram, 0x9b4fa8, 4)) | (unique, 0x1000005e, 4) | (ram, 0x9b4fa8, 4) | inferred |
| 15 | 0x4234a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x4234a4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x4234a4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x4234a4 | (register, 0x4048, 4) = phi((unique, 0x1000005e, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x1000005e, 4), (register, 0x4048, 4) | inferred |
| 19 | 0x4234a4 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 20 | 0x4234a4 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 21 | 0x4234a4 | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 22 | 0x4234a4 | (unique, 0x1000003e, 8) = ptrsub((ram, 0x9b4fa0, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (ram, 0x9b4fa0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4234a4 | (unique, 0x10000072, 8) = (unique, 0x1000006a, 8) + (register, 0x40b0, 8) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (register, 0x40b0, 8) | exact |
| 24 | 0x4234a4 | (unique, 0x1000006a, 8) = cast((unique, 0x1000003e, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000003e, 8) | inferred |
| 25 | 0x4234a4 | (unique, 0xe300, 8) = cast((unique, 0x10000072, 8)) | (unique, 0xe300, 8) | (unique, 0x10000072, 8) | inferred |
| 26 | 0x4234a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4234a8 | if ((unique, 0x31600, 1)) goto (ram, 0x4234bc, 1) |  | (ram, 0x4234bc, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x4234a8 | (unique, 0x10000062, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000062, 4) | (register, 0x4048, 4) | inferred |
| 29 | 0x4234b0 | (ram, 0x31de60, 8)((register, 0x4040, 8)) |  | (ram, 0x31de60, 8), (register, 0x4040, 8) | inferred |
| 30 | 0x4234b0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x4d, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x4d, 4) | inferred |
| 31 | 0x4234b0 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x4d, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x4d, 4) | inferred |
| 32 | 0x4234b0 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x4d, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x4d, 4) | inferred |
| 33 | 0x4234b8 | (unique, 0x10000066, 4) = copy((ram, 0x9b4fa8, 4)) | (unique, 0x10000066, 4) | (ram, 0x9b4fa8, 4) | inferred |
| 34 | 0x4234bc | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 35 | 0x4234bc | (register, 0x4048, 4) = phi((unique, 0x10000062, 4), (unique, 0x10000066, 4)) | (register, 0x4048, 4) | (unique, 0x10000062, 4), (unique, 0x10000066, 4) | inferred |
| 36 | 0x4234bc | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x59, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x59, 4) | inferred |
| 37 | 0x4234bc | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 38 | 0x4234bc | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x59, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x59, 4) | inferred |
| 39 | 0x4234bc | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 40 | 0x4234bc | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x59, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x59, 4) | inferred |
| 41 | 0x4234bc | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 42 | 0x4234bc | (unique, 0x1000004e, 8) = ptrsub((ram, 0x9b4fa0, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (ram, 0x9b4fa0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4234bc | (unique, 0x10000082, 8) = (unique, 0x1000007a, 8) + (register, 0x40b0, 8) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (register, 0x40b0, 8) | exact |
| 44 | 0x4234bc | (unique, 0x1000007a, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000004e, 8) | inferred |
| 45 | 0x4234bc | (unique, 0xe300, 8) = cast((unique, 0x10000082, 8)) | (unique, 0xe300, 8) | (unique, 0x10000082, 8) | inferred |
| 46 | 0x4234c4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 47 | 0x4234c8 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 48 | 0x4234cc | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | exact |
| 49 | 0x4234d0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 50 | 0x4234d0 | if ((unique, 0x2400, 1)) goto (ram, 0x4234a4, 1) |  | (ram, 0x4234a4, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x4234d4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b4fa0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4fa0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4234d4 | if ((unique, 0x31600, 1)) goto (ram, 0x4234dc, 1) |  | (ram, 0x4234dc, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x4234d8 | (ram, 0x31de60, 8)((ram, 0x9b4fa0, 8)) |  | (ram, 0x31de60, 8), (ram, 0x9b4fa0, 8) | inferred |
| 54 | 0x4234d8 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x7b, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x7b, 4) | inferred |
| 55 | 0x4234d8 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 56 | 0x4234d8 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x7b, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x7b, 4) | inferred |
| 57 | 0x4234d8 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 58 | 0x4234d8 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x7b, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x7b, 4) | inferred |
| 59 | 0x4234d8 | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 60 | 0x4234dc | (ram, 0x9b4fa0, 8) = copy((const, 0x0, 8)) | (ram, 0x9b4fa0, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x4234dc | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 62 | 0x4234e0 | (ram, 0x9b4fa8, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4fa8, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x4234e4 | if ((register, 0x4000, 1)) goto (ram, 0x423508, 1) |  | (ram, 0x423508, 1), (register, 0x4000, 1) | inferred |
| 64 | 0x4234e4 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 65 | 0x4234e4 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 66 | 0x4234e4 | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 67 | 0x423504 | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 68 | 0x423504 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x423504 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xa1, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xa1, 4) | inferred |
| 70 | 0x423504 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |
| 71 | 0x423504 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0xa1, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0xa1, 4) | inferred |
| 72 | 0x423504 | (ram, 0x9b4fa0, 8) = copy((ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8) | inferred |
| 73 | 0x423504 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0xa1, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0xa1, 4) | inferred |
| 74 | 0x423504 | (ram, 0x9b4fa8, 4) = copy((ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4) | inferred |
| 75 | 0x423518 | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x423518 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |
| 77 | 0x423518 | (ram, 0x9b4fa0, 8) = copy((ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8) | inferred |
| 78 | 0x423518 | (ram, 0x9b4fa8, 4) = copy((ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x42344c\n0x423464"]
    BB1["Block 1\n0x423468\n0x423474"]
    BB2["Block 2\n0x423478\n0x423484"]
    BB3["Block 3\n0x423488\n0x423498"]
    BB4["Block 4\n0x42349c\n0x4234a0"]
    BB5["Block 5\n0x4234a4\n0x4234a8"]
    BB6["Block 6\n0x4234ac\n0x4234b8"]
    BB7["Block 7\n0x4234bc\n0x4234d0"]
    BB8["Block 8\n0x4234d4\n0x4234d4"]
    BB9["Block 9\n0x4234d8\n0x4234d8"]
    BB10["Block 10\n0x4234dc\n0x4234e0"]
    BB11["Block 11\n0x4234e4\n0x4234e4"]
    BB12["Block 12\n0x423508\n0x423518"]
    BB13["Block 13\n0x4234e8\n0x423504"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42344c | 0x423464 | 0 | 2 |
| 1 | 0x423468 | 0x423474 | 1 | 1 |
| 2 | 0x423478 | 0x423484 | 2 | 2 |
| 3 | 0x423488 | 0x423498 | 1 | 2 |
| 4 | 0x42349c | 0x4234a0 | 1 | 1 |
| 5 | 0x4234a4 | 0x4234a8 | 2 | 2 |
| 6 | 0x4234ac | 0x4234b8 | 1 | 1 |
| 7 | 0x4234bc | 0x4234d0 | 2 | 2 |
| 8 | 0x4234d4 | 0x4234d4 | 1 | 2 |
| 9 | 0x4234d8 | 0x4234d8 | 2 | 1 |
| 10 | 0x4234dc | 0x4234e0 | 2 | 1 |
| 11 | 0x4234e4 | 0x4234e4 | 2 | 2 |
| 12 | 0x423508 | 0x423518 | 1 | 0 |
| 13 | 0x4234e8 | 0x423504 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x42344c\n0x423467"]
    BB1["Block 1\n0x423468\n0x423477"]
    BB2["Block 2\n0x423478\n0x423487"]
    BB3["Block 3\n0x423488\n0x42349b"]
    BB4["Block 4\n0x42349c\n0x4234a3"]
    BB5["Block 5\n0x4234a4\n0x4234ab"]
    BB6["Block 6\n0x4234ac\n0x4234bb"]
    BB7["Block 7\n0x4234bc\n0x4234d3"]
    BB8["Block 8\n0x4234d4\n0x4234d7"]
    BB9["Block 9\n0x4234d8\n0x4234db"]
    BB10["Block 10\n0x4234dc\n0x4234e3"]
    BB11["Block 11\n0x4234e4\n0x4234e7"]
    BB12["Block 12\n0x4234e8\n0x423507"]
    BB13["Block 13\n0x423508\n0x42351b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42344c | 0x423467 | 7 |
| 1 | 0x423468 | 0x423477 | 4 |
| 2 | 0x423478 | 0x423487 | 4 |
| 3 | 0x423488 | 0x42349b | 5 |
| 4 | 0x42349c | 0x4234a3 | 2 |
| 5 | 0x4234a4 | 0x4234ab | 2 |
| 6 | 0x4234ac | 0x4234bb | 4 |
| 7 | 0x4234bc | 0x4234d3 | 6 |
| 8 | 0x4234d4 | 0x4234d7 | 1 |
| 9 | 0x4234d8 | 0x4234db | 1 |
| 10 | 0x4234dc | 0x4234e3 | 2 |
| 11 | 0x4234e4 | 0x4234e7 | 1 |
| 12 | 0x4234e8 | 0x423507 | 8 |
| 13 | 0x423508 | 0x42351b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 3 | 9 |
| 3 | 10 |
| 2 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | needMutex | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_ClearAchievementData["AND_ClearAchievementData"]
    AND_GameServiceShutdown_caller["AND_GameServiceShutdown"]
    AND_GameServiceShutdown_caller --> AND_ClearAchievementData
    LIB_GameServiceSignOut_caller["LIB_GameServiceSignOut"]
    LIB_GameServiceSignOut_caller --> AND_ClearAchievementData
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> AND_ClearAchievementData
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    AND_ClearAchievementData -->|"call"| pthread_mutex_lock_callee
    operator_delete___callee["operator.delete[]"]
    AND_ClearAchievementData -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    AND_ClearAchievementData -->|"call"| operator_delete___callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    AND_ClearAchievementData -->|"call"| pthread_mutex_unlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AND_GameServiceShutdown` | `—` | `0x41fca8` |
| `LIB_GameServiceSignOut` | `—` | `0x423984` |
| `NVEventAppMain` | `—` | `0x41ef78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x423474` | No | Yes | pthread_mutex_lock |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x4234b0` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x4234d8` | No | Yes | operator.delete[] |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x423504` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d498` | — | — | INDIRECTION | No | Yes |
| `0x8a2378` | — | — | DATA | No | Yes |
| `0x41f4b0` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fcb8` | AND_GameServiceShutdown | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423998` | LIB_GameServiceSignOut | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | AND_ClearAchievementData | — | WRITE | Yes | Yes |
