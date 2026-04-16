# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleAchieveHeading::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6888a8` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleAchieveHeading` |
| **Class** | `CTaskSimpleAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x6888a8` .. `0x688963` |

## Function Metadata

**Comment:**

TaskGoTo.h:221
DWARF DIE: d02daf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6888a8
 * Qualified namespace: CTaskSimpleAchieveHeading
 * Class / struct (namespace): CTaskSimpleAchieveHeading
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * TYPE: float | float
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: bool | bool
 */

/* TaskGoTo.h:221
   DWARF DIE: d02daf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleAchieveHeading::CreateTask(void)

{
  bool bVar1;
  CTaskSimpleAchieveHeading *this;
  float local_2c;
  float local_28;
  float fStack_24;
  
                    /* Unresolved local var: float m_fDesiredHeading@[???]
                       Unresolved local var: float m_fHeadingChangeRateFrac@[???]
                       Unresolved local var: float m_fHeadingTolerance@[???]
                       Unresolved local var: CTask * task@[???] */
  bVar1 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&fStack_24,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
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
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_2c,4);
  this = CTask::operator_new(0x20);
  CTaskSimpleAchieveHeading(this,fStack_24,local_28,local_2c);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6888a8` | **COPY** | `(unique, 0x10000083, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x6888c4` | **CBRANCH** | `` | `(ram, 0x6888dc, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6888c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6888d0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x6888d4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x6888d4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6888d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6888d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6888d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6888dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6888dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6888dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6888dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6888e4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 14 | `0x6888e4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6888e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6888e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6888e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000086, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6888e4` | **COPY** | `(unique, 0x10000084, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 19 | `0x6888e4` | **COPY** | `(unique, 0x10000086, 1)` | `(unique, 0x10000083, 1)` | Direct copy/assignment of a value |
| 20 | `0x6888ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x6888ec` | **CBRANCH** | `` | `(ram, 0x688904, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6888f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6888f8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x6888fc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 25 | `0x6888fc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6888fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6888fc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6888fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x688904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x688904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x688904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x688904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x68890c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 34 | `0x68890c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x68890c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x68890c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x68890c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000087, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x68890c` | **COPY** | `(unique, 0x10000085, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 39 | `0x68890c` | **COPY** | `(unique, 0x10000087, 1)` | `(unique, 0x10000084, 1)` | Direct copy/assignment of a value |
| 40 | `0x688914` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x688914` | **CBRANCH** | `` | `(ram, 0x68892c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x688918` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x688920` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x688924` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 45 | `0x688924` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x688924` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x688924` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x688924` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x68892c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x68892c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x68892c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x68892c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x688934` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 54 | `0x688934` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x688934` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x688934` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x688934` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000088, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x688934` | **COPY** | `(unique, 0x10000088, 1)` | `(unique, 0x10000085, 1)` | Direct copy/assignment of a value |
| 59 | `0x68893c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 60 | `0x68893c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x68893c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x68893c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x68893c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x68894c` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc...` | Direct function call |
| 65 | `0x68894c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x688950` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 67 | `0x688960` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000089, 8)` | Return from current function |
| 68 | `0x688960` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 69 | `0x688960` | **CAST** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 494 | 504 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 494 | 504 | 10 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 495 | 504 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 495 | 503 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 496 | 503 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 497 | 503 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 497 | 502 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 498 | 502 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 499 | 502 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 499 | 500 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 142 | 500 | 358 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 505 | 515 | 10 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 505 | 515 | 10 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 506 | 515 | 9 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 506 | 514 | 8 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 507 | 514 | 7 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 508 | 514 | 6 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 508 | 513 | 5 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 509 | 513 | 4 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 510 | 513 | 3 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 510 | 511 | 1 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 142 | 511 | 369 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 483 | 493 | 10 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 483 | 493 | 10 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 484 | 493 | 9 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 484 | 492 | 8 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 485 | 492 | 7 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 486 | 492 | 6 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 486 | 491 | 5 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 487 | 491 | 4 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 488 | 491 | 3 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 488 | 489 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 142 | 489 | 347 |
| this | (register, 0x4000, 8) | ? | — | 121 | 143 | 22 |
| bVar1 | (unique, 0x10000083, 1) | ? | — | 581 | 584 | 3 |
| bVar1 | (unique, 0x10000084, 1) | ? | — | 582 | 585 | 3 |
| bVar1 | (unique, 0x10000085, 1) | ? | — | 583 | 586 | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6888dc | INDIRECT@0x6888e4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x688904 | INDIRECT@0x68890c |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x68892c | INDIRECT@0x688934 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | 0x6888dc | INDIRECT@0x6888e4 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | 0x688904 | INDIRECT@0x68890c |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | 0x68892c | INDIRECT@0x688934 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x6888dc | INDIRECT@0x6888e4 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x688904 | INDIRECT@0x68890c |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x68892c | INDIRECT@0x688934 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 81

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6888a8 | — |
| block_1 | BlockNode | B1 | 0x6888c8 | — |
| block_2 | BlockNode | B2 | 0x6888dc | — |
| block_3 | BlockNode | B3 | 0x6888f0 | — |
| block_4 | BlockNode | B4 | 0x688904 | — |
| block_5 | BlockNode | B5 | 0x688918 | — |
| block_6 | BlockNode | B6 | 0x68892c | — |
| stmt_0 | StmtNode | assignment | 0x6888a8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000083, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6888c4 | 1 |
| expr_3 | ExprNode | None (ram, 0x6888dc, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6888c8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6888d0 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6888d4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6888d4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6888d4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6888d4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6888d4 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6888dc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x6888dc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x6888dc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x6888dc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6888e4 | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6888e4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6888e4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6888e4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6888e4 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000086, 1), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6888e4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000084, 1) (ram, 0xd88608, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6888e4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000086, 1) (unique, 0x10000083, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6888ec | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6888ec | 21 |
| expr_43 | ExprNode | None (ram, 0x688904, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6888f0 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6888f8 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6888fc | 24 |
| expr_49 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6888fc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6888fc | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6888fc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x49, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6888fc | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x688904 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x688904 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x688904 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x688904 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x68890c | 33 |
| expr_67 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x68890c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x68890c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x68890c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x68890c | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000087, 1), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x68890c | 38 |
| expr_77 | ExprNode | (unique, 0x10000085, 1) (ram, 0xd88608, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x68890c | 39 |
| expr_79 | ExprNode | (unique, 0x10000087, 1) (unique, 0x10000084, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x688914 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x688914 | 41 |
| expr_83 | ExprNode | None (ram, 0x68892c, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x688918 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x688920 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | call | 0x688924 | 44 |
| expr_89 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x688924 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x69, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x688924 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x69, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x688924 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x69, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x688924 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x69, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x68892c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x68892c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x68892c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x68892c | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_106 | StmtNode | call | 0x688934 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x688934 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x76, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x688934 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x76, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x688934 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x76, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x688934 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000088, 1), (const, 0x76, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x688934 | 58 |
| expr_117 | ExprNode | (unique, 0x10000088, 1) (unique, 0x10000085, 1) | — | — |
| stmt_118 | StmtNode | call | 0x68893c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x68893c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x79, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x68893c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x79, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x68893c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x79, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x68893c | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_128 | StmtNode | call | 0x68894c | 64 |
| expr_129 | ExprNode | None (ram, 0x32de50, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4... | — | — |
| stmt_130 | StmtNode | assignment | 0x68894c | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x688950 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | return | 0x688960 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (unique, 0x10000089, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x688960 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x688960 | 69 |
| expr_139 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6888a8 | (unique, 0x10000083, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000083, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x6888c4 | if ((ram, 0xd88608, 1)) goto (ram, 0x6888dc, 1) |  | (ram, 0x6888dc, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x6888c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x6888d0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x6888d4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x6888d4 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x29, 4) | inferred |
| 6 | 0x6888d4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x29, 4) | inferred |
| 7 | 0x6888d4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | inferred |
| 8 | 0x6888d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 9 | 0x6888dc | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 10 | 0x6888dc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 11 | 0x6888dc | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 12 | 0x6888dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 13 | 0x6888e4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 14 | 0x6888e4 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x36, 4) | inferred |
| 15 | 0x6888e4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x36, 4) | inferred |
| 16 | 0x6888e4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x36, 4) | inferred |
| 17 | 0x6888e4 | (ram, 0xd88608, 1) = indirect((unique, 0x10000086, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000086, 1), (const, 0x36, 4) | inferred |
| 18 | 0x6888e4 | (unique, 0x10000084, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000084, 1) | (ram, 0xd88608, 1) | inferred |
| 19 | 0x6888e4 | (unique, 0x10000086, 1) = copy((unique, 0x10000083, 1)) | (unique, 0x10000086, 1) | (unique, 0x10000083, 1) | inferred |
| 20 | 0x6888ec | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 21 | 0x6888ec | if ((unique, 0x31500, 1)) goto (ram, 0x688904, 1) |  | (ram, 0x688904, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x6888f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 23 | 0x6888f8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x6888fc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 25 | 0x6888fc | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x49, 4) | inferred |
| 26 | 0x6888fc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x49, 4) | inferred |
| 27 | 0x6888fc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x49, 4) | inferred |
| 28 | 0x6888fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x49, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x49, 4) | inferred |
| 29 | 0x688904 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 30 | 0x688904 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 31 | 0x688904 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 32 | 0x688904 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 33 | 0x68890c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 34 | 0x68890c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x56, 4) | inferred |
| 35 | 0x68890c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x56, 4) | inferred |
| 36 | 0x68890c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x56, 4) | inferred |
| 37 | 0x68890c | (ram, 0xd88608, 1) = indirect((unique, 0x10000087, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000087, 1), (const, 0x56, 4) | inferred |
| 38 | 0x68890c | (unique, 0x10000085, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000085, 1) | (ram, 0xd88608, 1) | inferred |
| 39 | 0x68890c | (unique, 0x10000087, 1) = copy((unique, 0x10000084, 1)) | (unique, 0x10000087, 1) | (unique, 0x10000084, 1) | inferred |
| 40 | 0x688914 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 41 | 0x688914 | if ((unique, 0x31500, 1)) goto (ram, 0x68892c, 1) |  | (ram, 0x68892c, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x688918 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 43 | 0x688920 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x688924 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 45 | 0x688924 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x69, 4) | inferred |
| 46 | 0x688924 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x69, 4) | inferred |
| 47 | 0x688924 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x69, 4) | inferred |
| 48 | 0x688924 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x69, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x69, 4) | inferred |
| 49 | 0x68892c | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 50 | 0x68892c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 51 | 0x68892c | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 52 | 0x68892c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 53 | 0x688934 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 54 | 0x688934 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x76, 4) | inferred |
| 55 | 0x688934 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x76, 4) | inferred |
| 56 | 0x688934 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x76, 4) | inferred |
| 57 | 0x688934 | (ram, 0xd88608, 1) = indirect((unique, 0x10000088, 1), (const, 0x76, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000088, 1), (const, 0x76, 4) | inferred |
| 58 | 0x688934 | (unique, 0x10000088, 1) = copy((unique, 0x10000085, 1)) | (unique, 0x10000088, 1) | (unique, 0x10000085, 1) | inferred |
| 59 | 0x68893c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 60 | 0x68893c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x79, 4) | inferred |
| 61 | 0x68893c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x79, 4) | inferred |
| 62 | 0x68893c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x79, 4) | inferred |
| 63 | 0x68893c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 64 | 0x68894c | (ram, 0x32de50, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd4, 4)) |  | (ram, 0x32de50, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 65 | 0x68894c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8e, 4) | inferred |
| 66 | 0x688950 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x688960 | return (unique, 0x10000089, 8) |  | (const, 0x0, 8), (unique, 0x10000089, 8) | inferred |
| 68 | 0x688960 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 69 | 0x688960 | (unique, 0x10000089, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x6888a8\n0x6888c4"]
    BB1["Block 1\n0x6888c8\n0x6888d8"]
    BB2["Block 2\n0x6888dc\n0x6888ec"]
    BB3["Block 3\n0x6888f0\n0x688900"]
    BB4["Block 4\n0x688904\n0x688914"]
    BB5["Block 5\n0x688918\n0x688928"]
    BB6["Block 6\n0x68892c\n0x688960"]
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
| 0 | 0x6888a8 | 0x6888c4 | 0 | 2 |
| 1 | 0x6888c8 | 0x6888d8 | 1 | 1 |
| 2 | 0x6888dc | 0x6888ec | 2 | 2 |
| 3 | 0x6888f0 | 0x688900 | 1 | 1 |
| 4 | 0x688904 | 0x688914 | 2 | 2 |
| 5 | 0x688918 | 0x688928 | 1 | 1 |
| 6 | 0x68892c | 0x688960 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6888a8\n0x6888c7"]
    BB1["Block 1\n0x6888c8\n0x6888db"]
    BB2["Block 2\n0x6888dc\n0x6888ef"]
    BB3["Block 3\n0x6888f0\n0x688903"]
    BB4["Block 4\n0x688904\n0x688917"]
    BB5["Block 5\n0x688918\n0x68892b"]
    BB6["Block 6\n0x68892c\n0x688963"]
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
| 0 | 0x6888a8 | 0x6888c7 | 8 |
| 1 | 0x6888c8 | 0x6888db | 5 |
| 2 | 0x6888dc | 0x6888ef | 5 |
| 3 | 0x6888f0 | 0x688903 | 5 |
| 4 | 0x688904 | 0x688917 | 5 |
| 5 | 0x688918 | 0x68892b | 5 |
| 6 | 0x68892c | 0x688963 | 14 |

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
| call_arg | callee: (ram, 0x32de50, 8) |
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
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateTask -->|"call"| CTaskSimpleAchieveHeading_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleAchieveHeading` | `0x323f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6888d4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6888e4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6888fc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68890c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688924` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688934` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x68893c` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x68894c` | No | Yes | CTaskSimpleAchieveHeading |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943030` | — | — | DATA | No | Yes |
| `0x323f0c` | CTaskSimpleAchieveHeading::CreateTask | CTaskSimpleAchieveHeading | COMPUTED_CALL | Yes | Yes |
| `0x87c4f0` | — | — | INDIRECTION | No | Yes |
| `0x8e0778` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleAchieveHeading`

```mermaid
classDiagram
    class CTaskSimpleAchieveHeading {
        CTaskSimple super_CTaskSimple
        float m_fDesiredHeading
        float m_fHeadingChangeRateFrac
        float m_fHeadingTolerance
        uint8:1 m_bDoingIK
        CreateTask()
        CTaskSimpleAchieveHeading()
        CreateTask()
        CTaskSimpleAchieveHeading()
        virtual ~CTaskSimpleAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938fd8`
