# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexFallAndGetUp::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x684a34` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFallAndGetUp` |
| **Class** | `CTaskComplexFallAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x684a34` .. `0x684aef` |

## Function Metadata

**Comment:**

TaskJumpFall.h:182
DWARF DIE: cfae3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x684a34
 * Qualified namespace: CTaskComplexFallAndGetUp
 * Class / struct (namespace): CTaskComplexFallAndGetUp
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFallAndGetUp @ 0x32a020 | CTaskComplexFallAndGetUp
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 */

/* TaskJumpFall.h:182
   DWARF DIE: cfae3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexFallAndGetUp::CreateTask(void)

{
  bool bVar1;
  CTaskComplexFallAndGetUp *this;
  int local_2c;
  AssocGroupId local_28;
  AnimationId AStack_24;
  
                    /* Unresolved local var: AnimationId m_animID@[???]
                       Unresolved local var: AssocGroupId m_animGroup@[???]
                       Unresolved local var: int m_iDownTime@[???]
                       Unresolved local var: CTask * task@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&AStack_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<AnimationId>(AnimationId * pData,
                       int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&AStack_24,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<AssocGroupId>(AssocGroupId * pData,
                       int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_2c,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_2c,4);
  this = CTask::operator_new(0x28);
  CTaskComplexFallAndGetUp(this,AStack_24,local_28,local_2c);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x684a34` | **COPY** | `(unique, 0x10000083, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x684a50` | **CBRANCH** | `` | `(ram, 0x684a68, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x684a54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x684a5c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x684a60` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x684a60` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x684a60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x684a60` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x684a60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x684a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x684a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x684a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x684a68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x684a70` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 14 | `0x684a70` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x684a70` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x684a70` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x684a70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000086, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x684a70` | **COPY** | `(unique, 0x10000084, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 19 | `0x684a70` | **COPY** | `(unique, 0x10000086, 1)` | `(unique, 0x10000083, 1)` | Direct copy/assignment of a value |
| 20 | `0x684a78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x684a78` | **CBRANCH** | `` | `(ram, 0x684a90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x684a7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x684a84` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x684a88` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 25 | `0x684a88` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x684a88` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x684a88` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x684a88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x684a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x684a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x684a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x684a90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x684a98` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 34 | `0x684a98` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x684a98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x684a98` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x684a98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000087, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x684a98` | **COPY** | `(unique, 0x10000085, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 39 | `0x684a98` | **COPY** | `(unique, 0x10000087, 1)` | `(unique, 0x10000084, 1)` | Direct copy/assignment of a value |
| 40 | `0x684aa0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x684aa0` | **CBRANCH** | `` | `(ram, 0x684ab8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x684aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x684aac` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x684ab0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 45 | `0x684ab0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x684ab0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x684ab0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x684ab0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x684ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x684ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x684ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x684ab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x684ac0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 54 | `0x684ac0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x684ac0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x684ac0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x684ac0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000088, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x684ac0` | **COPY** | `(unique, 0x10000088, 1)` | `(unique, 0x10000085, 1)` | Direct copy/assignment of a value |
| 59 | `0x684ac8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 60 | `0x684ac8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x684ac8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x684ac8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x684ac8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x684ad8` | **CALL** | `` | `(ram, 0x32a020, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc...` | Direct function call |
| 65 | `0x684ad8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x684adc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 67 | `0x684aec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000089, 8)` | Return from current function |
| 68 | `0x684aec` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 69 | `0x684aec` | **CAST** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 341 | 351 | 10 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 341 | 351 | 10 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 342 | 351 | 9 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 342 | 350 | 8 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 343 | 350 | 7 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 344 | 350 | 6 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 344 | 349 | 5 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 345 | 349 | 4 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 346 | 349 | 3 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 346 | 347 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 135 | 347 | 212 |
| bVar1 | (unique, 0x10000083, 1) | ? | — | 439 | 442 | 3 |
| bVar1 | (unique, 0x10000084, 1) | ? | — | 440 | 443 | 3 |
| bVar1 | (unique, 0x10000085, 1) | ? | — | 441 | 444 | 3 |
| this | (register, 0x4000, 8) | ? | — | 121 | 136 | 15 |
| AStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 363 | 373 | 10 |
| AStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 363 | 373 | 10 |
| AStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 364 | 373 | 9 |
| AStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 364 | 372 | 8 |
| AStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 365 | 372 | 7 |
| AStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 366 | 372 | 6 |
| AStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 366 | 371 | 5 |
| AStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 367 | 371 | 4 |
| AStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 368 | 371 | 3 |
| AStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 368 | 369 | 1 |
| AStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 135 | 369 | 234 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 352 | 362 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 352 | 362 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 353 | 362 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 353 | 361 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 354 | 361 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 355 | 361 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 355 | 360 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 356 | 360 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 357 | 360 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 357 | 358 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 135 | 358 | 223 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x684a68 | INDIRECT@0x684a70 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x684a90 | INDIRECT@0x684a98 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x684ab8 | INDIRECT@0x684ac0 |
| AStack_24 | (stack, 0xffffffffffffffdc, 4) | 0x684a68 | INDIRECT@0x684a70 |
| AStack_24 | (stack, 0xffffffffffffffdc, 4) | 0x684a90 | INDIRECT@0x684a98 |
| AStack_24 | (stack, 0xffffffffffffffdc, 4) | 0x684ab8 | INDIRECT@0x684ac0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x684a68 | INDIRECT@0x684a70 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x684a90 | INDIRECT@0x684a98 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x684ab8 | INDIRECT@0x684ac0 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 81

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x684a34 | — |
| block_1 | BlockNode | B1 | 0x684a54 | — |
| block_2 | BlockNode | B2 | 0x684a68 | — |
| block_3 | BlockNode | B3 | 0x684a7c | — |
| block_4 | BlockNode | B4 | 0x684a90 | — |
| block_5 | BlockNode | B5 | 0x684aa4 | — |
| block_6 | BlockNode | B6 | 0x684ab8 | — |
| stmt_0 | StmtNode | assignment | 0x684a34 | 0 |
| expr_1 | ExprNode | (unique, 0x10000083, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x684a50 | 1 |
| expr_3 | ExprNode | None (ram, 0x684a68, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x684a54 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x684a5c | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x684a60 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x684a60 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x684a60 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x684a60 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x684a60 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x684a68 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x684a68 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x684a68 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x684a68 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_26 | StmtNode | call | 0x684a70 | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x684a70 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x684a70 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x684a70 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x684a70 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000086, 1), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x684a70 | 18 |
| expr_37 | ExprNode | (unique, 0x10000084, 1) (ram, 0xd88608, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x684a70 | 19 |
| expr_39 | ExprNode | (unique, 0x10000086, 1) (unique, 0x10000083, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x684a78 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x684a78 | 21 |
| expr_43 | ExprNode | None (ram, 0x684a90, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x684a7c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x684a84 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | call | 0x684a88 | 24 |
| expr_49 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x684a88 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x684a88 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x684a88 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x49, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x684a88 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x684a90 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x684a90 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x684a90 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x684a90 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x684a98 | 33 |
| expr_67 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x684a98 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x684a98 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x684a98 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x684a98 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000087, 1), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x684a98 | 38 |
| expr_77 | ExprNode | (unique, 0x10000085, 1) (ram, 0xd88608, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x684a98 | 39 |
| expr_79 | ExprNode | (unique, 0x10000087, 1) (unique, 0x10000084, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x684aa0 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x684aa0 | 41 |
| expr_83 | ExprNode | None (ram, 0x684ab8, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x684aa4 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x684aac | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | call | 0x684ab0 | 44 |
| expr_89 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x684ab0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x69, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x684ab0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x69, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x684ab0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x69, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x684ab0 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x69, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x684ab8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x684ab8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x684ab8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x684ab8 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_106 | StmtNode | call | 0x684ac0 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x684ac0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x76, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x684ac0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x76, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x684ac0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x76, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x684ac0 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000088, 1), (const, 0x76, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x684ac0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000088, 1) (unique, 0x10000085, 1) | — | — |
| stmt_118 | StmtNode | call | 0x684ac8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x684ac8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x79, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x684ac8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x79, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x684ac8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x79, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x684ac8 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_128 | StmtNode | call | 0x684ad8 | 64 |
| expr_129 | ExprNode | None (ram, 0x32a020, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4... | — | — |
| stmt_130 | StmtNode | assignment | 0x684ad8 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x87, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x684adc | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | return | 0x684aec | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (unique, 0x10000089, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x684aec | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x684aec | 69 |
| expr_139 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x684a34 | (unique, 0x10000083, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000083, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x684a50 | if ((ram, 0xd88608, 1)) goto (ram, 0x684a68, 1) |  | (ram, 0x684a68, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x684a54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x684a5c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x684a60 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x684a60 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x29, 4) | inferred |
| 6 | 0x684a60 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | inferred |
| 7 | 0x684a60 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | inferred |
| 8 | 0x684a60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 9 | 0x684a68 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 10 | 0x684a68 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 11 | 0x684a68 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 12 | 0x684a68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 13 | 0x684a70 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 14 | 0x684a70 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x36, 4) | inferred |
| 15 | 0x684a70 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | inferred |
| 16 | 0x684a70 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x36, 4) | inferred |
| 17 | 0x684a70 | (ram, 0xd88608, 1) = indirect((unique, 0x10000086, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000086, 1), (const, 0x36, 4) | inferred |
| 18 | 0x684a70 | (unique, 0x10000084, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000084, 1) | (ram, 0xd88608, 1) | inferred |
| 19 | 0x684a70 | (unique, 0x10000086, 1) = copy((unique, 0x10000083, 1)) | (unique, 0x10000086, 1) | (unique, 0x10000083, 1) | inferred |
| 20 | 0x684a78 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 21 | 0x684a78 | if ((unique, 0x31500, 1)) goto (ram, 0x684a90, 1) |  | (ram, 0x684a90, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x684a7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 23 | 0x684a84 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x684a88 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 25 | 0x684a88 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x49, 4) | inferred |
| 26 | 0x684a88 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x49, 4) | inferred |
| 27 | 0x684a88 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x49, 4) | inferred |
| 28 | 0x684a88 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x49, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x49, 4) | inferred |
| 29 | 0x684a90 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 30 | 0x684a90 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 31 | 0x684a90 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 32 | 0x684a90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 33 | 0x684a98 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 34 | 0x684a98 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x56, 4) | inferred |
| 35 | 0x684a98 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x56, 4) | inferred |
| 36 | 0x684a98 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x56, 4) | inferred |
| 37 | 0x684a98 | (ram, 0xd88608, 1) = indirect((unique, 0x10000087, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000087, 1), (const, 0x56, 4) | inferred |
| 38 | 0x684a98 | (unique, 0x10000085, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000085, 1) | (ram, 0xd88608, 1) | inferred |
| 39 | 0x684a98 | (unique, 0x10000087, 1) = copy((unique, 0x10000084, 1)) | (unique, 0x10000087, 1) | (unique, 0x10000084, 1) | inferred |
| 40 | 0x684aa0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x684aa0 | if ((unique, 0x31500, 1)) goto (ram, 0x684ab8, 1) |  | (ram, 0x684ab8, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x684aa4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 43 | 0x684aac | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x684ab0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 45 | 0x684ab0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x69, 4) | inferred |
| 46 | 0x684ab0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x69, 4) | inferred |
| 47 | 0x684ab0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x69, 4) | inferred |
| 48 | 0x684ab0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x69, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x69, 4) | inferred |
| 49 | 0x684ab8 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 50 | 0x684ab8 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 51 | 0x684ab8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 52 | 0x684ab8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 53 | 0x684ac0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 54 | 0x684ac0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x76, 4) | inferred |
| 55 | 0x684ac0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x76, 4) | inferred |
| 56 | 0x684ac0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x76, 4) | inferred |
| 57 | 0x684ac0 | (ram, 0xd88608, 1) = indirect((unique, 0x10000088, 1), (const, 0x76, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000088, 1), (const, 0x76, 4) | inferred |
| 58 | 0x684ac0 | (unique, 0x10000088, 1) = copy((unique, 0x10000085, 1)) | (unique, 0x10000088, 1) | (unique, 0x10000085, 1) | inferred |
| 59 | 0x684ac8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 60 | 0x684ac8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x79, 4) | inferred |
| 61 | 0x684ac8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x79, 4) | inferred |
| 62 | 0x684ac8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x79, 4) | inferred |
| 63 | 0x684ac8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 64 | 0x684ad8 | (ram, 0x32a020, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd4, 4)) |  | (ram, 0x32a020, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 65 | 0x684ad8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x87, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x87, 4) | inferred |
| 66 | 0x684adc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x684aec | return (unique, 0x10000089, 8) |  | (const, 0x0, 8), (unique, 0x10000089, 8) | inferred |
| 68 | 0x684aec | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 69 | 0x684aec | (unique, 0x10000089, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x684a34\n0x684a50"]
    BB1["Block 1\n0x684a54\n0x684a64"]
    BB2["Block 2\n0x684a68\n0x684a78"]
    BB3["Block 3\n0x684a7c\n0x684a8c"]
    BB4["Block 4\n0x684a90\n0x684aa0"]
    BB5["Block 5\n0x684aa4\n0x684ab4"]
    BB6["Block 6\n0x684ab8\n0x684aec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x684a34 | 0x684a50 | 0 | 2 |
| 1 | 0x684a54 | 0x684a64 | 1 | 1 |
| 2 | 0x684a68 | 0x684a78 | 2 | 2 |
| 3 | 0x684a7c | 0x684a8c | 1 | 1 |
| 4 | 0x684a90 | 0x684aa0 | 2 | 2 |
| 5 | 0x684aa4 | 0x684ab4 | 1 | 1 |
| 6 | 0x684ab8 | 0x684aec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x684a34\n0x684a53"]
    BB1["Block 1\n0x684a54\n0x684a67"]
    BB2["Block 2\n0x684a68\n0x684a7b"]
    BB3["Block 3\n0x684a7c\n0x684a8f"]
    BB4["Block 4\n0x684a90\n0x684aa3"]
    BB5["Block 5\n0x684aa4\n0x684ab7"]
    BB6["Block 6\n0x684ab8\n0x684aef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x684a34 | 0x684a53 | 8 |
| 1 | 0x684a54 | 0x684a67 | 5 |
| 2 | 0x684a68 | 0x684a7b | 5 |
| 3 | 0x684a7c | 0x684a8f | 5 |
| 4 | 0x684a90 | 0x684aa3 | 5 |
| 5 | 0x684aa4 | 0x684ab7 | 5 |
| 6 | 0x684ab8 | 0x684aef | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32a020, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000089 |

## Call Graph

```mermaid
flowchart LR
    CreateTask["CreateTask"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CreateTask
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexFallAndGetUp_callee["CTaskComplexFallAndGetUp"]
    CreateTask -->|"call"| CTaskComplexFallAndGetUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexFallAndGetUp` | `0x326900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684a60` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684a70` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684a88` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684a98` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684ab0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684ac0` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x684ac8` | No | Yes | operator_new |
| `CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x32a020` | `0x684ad8` | No | Yes | CTaskComplexFallAndGetUp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944530` | — | — | DATA | No | Yes |
| `0x32690c` | CTaskComplexFallAndGetUp::CreateTask | CTaskComplexFallAndGetUp | COMPUTED_CALL | Yes | Yes |
| `0x87c310` | — | — | INDIRECTION | No | Yes |
| `0x8dffd8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFallAndGetUp`

```mermaid
classDiagram
    class CTaskComplexFallAndGetUp {
        CTaskComplex super_CTaskComplex
        AnimationId m_animID
        AssocGroupId m_animGroup
        int m_iDownTime
        CreateTask()
        CTaskComplexFallAndGetUp()
        IsFalling()
        CTaskComplexFallAndGetUp()
        SetDownTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a2b8`
