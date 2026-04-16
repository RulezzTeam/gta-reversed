# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexWalkRoundFire::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x686c64` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundFire` |
| **Class** | `CTaskComplexWalkRoundFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x686c64` .. `0x686d4f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:902
DWARF DIE: cff325
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x686c64
 * Qualified namespace: CTaskComplexWalkRoundFire
 * Class / struct (namespace): CTaskComplexWalkRoundFire
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexWalkRoundFire @ 0x31dc10 | CTaskComplexWalkRoundFire
 * TYPE: bool | bool
 * TYPE: CTaskComplexWalkRoundFire * | CTaskComplexWalkRoundFire
 * TYPE: float | float
 * TYPE: int | int
 */

/* TaskCollisionResponse.h:902
   DWARF DIE: cff325
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexWalkRoundFire::CreateTask(void)

{
  bool bVar1;
  CTaskComplexWalkRoundFire *this;
  CVector CStack_40;
  float local_34;
  CVector CStack_30;
  int local_24;
  
  bVar1 = UseDataFence;
                    /* Unresolved local var: int m_iMoveState@[???]
                       Unresolved local var: CVector m_vFirePos@[???]
                       Unresolved local var: float m_fFireRadius@[???]
                       Unresolved local var: CVector m_vTarget@[???]
                       Unresolved local var: CTask * task@[???] */
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_30,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_30,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_30,0xc);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_40,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_40,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_40,0xc);
  this = CTask::operator_new(0x48);
  CTaskComplexWalkRoundFire(this,local_24,&CStack_30,local_34,&CStack_40);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x686c64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x686c64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x686c64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x686c64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x686c64` | **COPY** | `(unique, 0x100000be, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 5 | `0x686c80` | **CBRANCH** | `` | `(ram, 0x686c98, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 6 | `0x686c84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x686c8c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x686c90` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 9 | `0x686c90` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x686c90` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x686c90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x686c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x686c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x686c98` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x686ca0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 16 | `0x686ca0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x686ca0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x686ca0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000c2, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x686ca0` | **COPY** | `(unique, 0x100000bf, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 20 | `0x686ca0` | **COPY** | `(unique, 0x100000c2, 1)` | `(unique, 0x100000be, 1)` | Direct copy/assignment of a value |
| 21 | `0x686ca8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x686ca8` | **CBRANCH** | `` | `(ram, 0x686cc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x686cac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x686cb4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x686cb8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 26 | `0x686cb8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x686cb8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x686cb8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x686cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x686cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x686cc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x686cc8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 33 | `0x686cc8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x686cc8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x686cc8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000c3, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x686cc8` | **COPY** | `(unique, 0x100000c0, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 37 | `0x686cc8` | **COPY** | `(unique, 0x100000c3, 1)` | `(unique, 0x100000bf, 1)` | Direct copy/assignment of a value |
| 38 | `0x686cd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x686cd0` | **CBRANCH** | `` | `(ram, 0x686ce8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x686cdc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x686ce0` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 42 | `0x686ce0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x686ce0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x686ce0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x686ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x686ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x686ce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x686cf0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 49 | `0x686cf0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x686cf0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x686cf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000c4, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x686cf0` | **COPY** | `(unique, 0x100000c1, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 53 | `0x686cf0` | **COPY** | `(unique, 0x100000c4, 1)` | `(unique, 0x100000c0, 1)` | Direct copy/assignment of a value |
| 54 | `0x686cf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x686cf8` | **CBRANCH** | `` | `(ram, 0x686d10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x686d04` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x686d08` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 58 | `0x686d08` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x686d08` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x686d08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x686d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x686d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x686d18` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4)` | Direct function call |
| 64 | `0x686d18` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x686d18` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x686d18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000c5, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x686d18` | **COPY** | `(unique, 0x100000c5, 1)` | `(unique, 0x100000c1, 1)` | Direct copy/assignment of a value |
| 68 | `0x686d20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 69 | `0x686d20` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x686d20` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x686d20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x686d2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x686d38` | **CALL** | `` | `(ram, 0x31dc10, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc...` | Direct function call |
| 74 | `0x686d38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x686d3c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 76 | `0x686d4c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000c6, 8)` | Return from current function |
| 77 | `0x686d4c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 78 | `0x686d4c` | **CAST** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x100000be, 1) | ? | — | 590 | 594 | 4 |
| bVar1 | (unique, 0x100000bf, 1) | ? | — | 591 | 595 | 4 |
| bVar1 | (unique, 0x100000c0, 1) | ? | — | 592 | 596 | 4 |
| bVar1 | (unique, 0x100000c1, 1) | ? | — | 593 | 597 | 4 |
| this | (register, 0x4000, 8) | ? | — | 133 | 154 | 21 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 473 | 486 | 13 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 473 | 486 | 13 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 474 | 486 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 474 | 485 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 475 | 485 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 476 | 485 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 476 | 484 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 477 | 484 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 478 | 484 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 478 | 483 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 479 | 483 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 480 | 483 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 480 | 481 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 153 | 481 | 328 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 487 | 500 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 487 | 500 | 13 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 488 | 500 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 488 | 499 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 489 | 499 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 490 | 499 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 490 | 498 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 491 | 498 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 492 | 498 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 492 | 497 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 493 | 497 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 494 | 497 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 494 | 495 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 153 | 495 | 342 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x686c98 | INDIRECT@0x686ca0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x686cc0 | INDIRECT@0x686cc8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x686ce8 | INDIRECT@0x686cf0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x686d10 | INDIRECT@0x686d18 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x686c98 | INDIRECT@0x686ca0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x686cc0 | INDIRECT@0x686cc8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x686ce8 | INDIRECT@0x686cf0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x686d10 | INDIRECT@0x686d18 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 73

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x686c64 | — |
| block_1 | BlockNode | B1 | 0x686c84 | — |
| block_2 | BlockNode | B2 | 0x686c98 | — |
| block_3 | BlockNode | B3 | 0x686cac | — |
| block_4 | BlockNode | B4 | 0x686cc0 | — |
| block_5 | BlockNode | B5 | 0x686cd4 | — |
| block_6 | BlockNode | B6 | 0x686ce8 | — |
| block_7 | BlockNode | B7 | 0x686cfc | — |
| block_8 | BlockNode | B8 | 0x686d10 | — |
| stmt_0 | StmtNode | assignment | 0x686c64 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x686c64 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x686c64 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x686c64 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x686c64 | 4 |
| expr_9 | ExprNode | (unique, 0x100000be, 1) (ram, 0xd88608, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x686c80 | 5 |
| expr_11 | ExprNode | None (ram, 0x686c98, 1), (ram, 0xd88608, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x686c84 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x686c8c | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | call | 0x686c90 | 8 |
| expr_17 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x686c90 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x686c90 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x686c90 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x686c98 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x686c98 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x686c98 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_30 | StmtNode | call | 0x686ca0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x686ca0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x686ca0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x686ca0 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000c2, 1), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x686ca0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000bf, 1) (ram, 0xd88608, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x686ca0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c2, 1) (unique, 0x100000be, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x686ca8 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x686ca8 | 22 |
| expr_45 | ExprNode | None (ram, 0x686cc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x686cac | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x686cb4 | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | call | 0x686cb8 | 25 |
| expr_51 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x686cb8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x43, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x686cb8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x43, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x686cb8 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x43, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x686cc0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x686cc0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x686cc0 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x686cc8 | 32 |
| expr_65 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x686cc8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x52, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x686cc8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x686cc8 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000c3, 1), (const, 0x52, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x686cc8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c0, 1) (ram, 0xd88608, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x686cc8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c3, 1) (unique, 0x100000bf, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x686cd0 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x686cd0 | 39 |
| expr_79 | ExprNode | None (ram, 0x686ce8, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x686cdc | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | call | 0x686ce0 | 41 |
| expr_83 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x686ce0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x686ce0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x5f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x686ce0 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x686ce8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x686ce8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x686ce8 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_96 | StmtNode | call | 0x686cf0 | 48 |
| expr_97 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x686cf0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x686cf0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x6c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x686cf0 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000c4, 1), (const, 0x6c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x686cf0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c1, 1) (ram, 0xd88608, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x686cf0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c4, 1) (unique, 0x100000c0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x686cf8 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x686cf8 | 55 |
| expr_111 | ExprNode | None (ram, 0x686d10, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x686d04 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | call | 0x686d08 | 57 |
| expr_115 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x686d08 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x79, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x686d08 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x79, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x686d08 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x686d10 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x686d10 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | call | 0x686d18 | 63 |
| expr_127 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x686d18 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x82, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x686d18 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x82, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x686d18 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000c5, 1), (const, 0x82, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x686d18 | 67 |
| expr_135 | ExprNode | (unique, 0x100000c5, 1) (unique, 0x100000c1, 1) | — | — |
| stmt_136 | StmtNode | call | 0x686d20 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x686d20 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x85, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x686d20 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x85, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x686d20 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x85, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x686d2c | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_146 | StmtNode | call | 0x686d38 | 73 |
| expr_147 | ExprNode | None (ram, 0x31dc10, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4... | — | — |
| stmt_148 | StmtNode | assignment | 0x686d38 | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x99, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x686d3c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | return | 0x686d4c | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (unique, 0x100000c6, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x686d4c | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x686d4c | 78 |
| expr_157 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x686c64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x686c64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x686c64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x686c64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 4 | 0x686c64 | (unique, 0x100000be, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000be, 1) | (ram, 0xd88608, 1) | inferred |
| 5 | 0x686c80 | if ((ram, 0xd88608, 1)) goto (ram, 0x686c98, 1) |  | (ram, 0x686c98, 1), (ram, 0xd88608, 1) | inferred |
| 6 | 0x686c84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 7 | 0x686c8c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x686c90 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 9 | 0x686c90 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | inferred |
| 10 | 0x686c90 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | inferred |
| 11 | 0x686c90 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 12 | 0x686c98 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 13 | 0x686c98 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 14 | 0x686c98 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 15 | 0x686ca0 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 16 | 0x686ca0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x30, 4) | inferred |
| 17 | 0x686ca0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x30, 4) | inferred |
| 18 | 0x686ca0 | (ram, 0xd88608, 1) = indirect((unique, 0x100000c2, 1), (const, 0x30, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000c2, 1), (const, 0x30, 4) | inferred |
| 19 | 0x686ca0 | (unique, 0x100000bf, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000bf, 1) | (ram, 0xd88608, 1) | inferred |
| 20 | 0x686ca0 | (unique, 0x100000c2, 1) = copy((unique, 0x100000be, 1)) | (unique, 0x100000c2, 1) | (unique, 0x100000be, 1) | inferred |
| 21 | 0x686ca8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 22 | 0x686ca8 | if ((unique, 0x31500, 1)) goto (ram, 0x686cc0, 1) |  | (ram, 0x686cc0, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x686cac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 24 | 0x686cb4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x686cb8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 26 | 0x686cb8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x43, 4) | inferred |
| 27 | 0x686cb8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x43, 4) | inferred |
| 28 | 0x686cb8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x43, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x43, 4) | inferred |
| 29 | 0x686cc0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 30 | 0x686cc0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 31 | 0x686cc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 32 | 0x686cc8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 33 | 0x686cc8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x52, 4) | inferred |
| 34 | 0x686cc8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x52, 4) | inferred |
| 35 | 0x686cc8 | (ram, 0xd88608, 1) = indirect((unique, 0x100000c3, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000c3, 1), (const, 0x52, 4) | inferred |
| 36 | 0x686cc8 | (unique, 0x100000c0, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000c0, 1) | (ram, 0xd88608, 1) | inferred |
| 37 | 0x686cc8 | (unique, 0x100000c3, 1) = copy((unique, 0x100000bf, 1)) | (unique, 0x100000c3, 1) | (unique, 0x100000bf, 1) | inferred |
| 38 | 0x686cd0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 39 | 0x686cd0 | if ((unique, 0x31500, 1)) goto (ram, 0x686ce8, 1) |  | (ram, 0x686ce8, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x686cdc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x686ce0 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 42 | 0x686ce0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5f, 4) | inferred |
| 43 | 0x686ce0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x5f, 4) | inferred |
| 44 | 0x686ce0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5f, 4) | inferred |
| 45 | 0x686ce8 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 46 | 0x686ce8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 47 | 0x686ce8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 48 | 0x686cf0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 49 | 0x686cf0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4) | inferred |
| 50 | 0x686cf0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x6c, 4) | inferred |
| 51 | 0x686cf0 | (ram, 0xd88608, 1) = indirect((unique, 0x100000c4, 1), (const, 0x6c, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000c4, 1), (const, 0x6c, 4) | inferred |
| 52 | 0x686cf0 | (unique, 0x100000c1, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000c1, 1) | (ram, 0xd88608, 1) | inferred |
| 53 | 0x686cf0 | (unique, 0x100000c4, 1) = copy((unique, 0x100000c0, 1)) | (unique, 0x100000c4, 1) | (unique, 0x100000c0, 1) | inferred |
| 54 | 0x686cf8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 55 | 0x686cf8 | if ((unique, 0x31500, 1)) goto (ram, 0x686d10, 1) |  | (ram, 0x686d10, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x686d04 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x686d08 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 58 | 0x686d08 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x79, 4) | inferred |
| 59 | 0x686d08 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x79, 4) | inferred |
| 60 | 0x686d08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 61 | 0x686d10 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 62 | 0x686d10 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 63 | 0x686d18 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | inferred |
| 64 | 0x686d18 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x82, 4) | inferred |
| 65 | 0x686d18 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x82, 4) | inferred |
| 66 | 0x686d18 | (ram, 0xd88608, 1) = indirect((unique, 0x100000c5, 1), (const, 0x82, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000c5, 1), (const, 0x82, 4) | inferred |
| 67 | 0x686d18 | (unique, 0x100000c5, 1) = copy((unique, 0x100000c1, 1)) | (unique, 0x100000c5, 1) | (unique, 0x100000c1, 1) | inferred |
| 68 | 0x686d20 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 69 | 0x686d20 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x85, 4) | inferred |
| 70 | 0x686d20 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x85, 4) | inferred |
| 71 | 0x686d20 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x85, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x85, 4) | inferred |
| 72 | 0x686d2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 73 | 0x686d38 | (ram, 0x31dc10, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4), (unique, 0x23700, 8), (stack, 0xffffffffffffffcc, 4), (register, 0x8, 8)) |  | (ram, 0x31dc10, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 74 | 0x686d38 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x99, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x99, 4) | inferred |
| 75 | 0x686d3c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x686d4c | return (unique, 0x100000c6, 8) |  | (const, 0x0, 8), (unique, 0x100000c6, 8) | inferred |
| 77 | 0x686d4c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 78 | 0x686d4c | (unique, 0x100000c6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x686c64\n0x686c80"]
    BB1["Block 1\n0x686c84\n0x686c94"]
    BB2["Block 2\n0x686c98\n0x686ca8"]
    BB3["Block 3\n0x686cac\n0x686cbc"]
    BB4["Block 4\n0x686cc0\n0x686cd0"]
    BB5["Block 5\n0x686cd4\n0x686ce4"]
    BB6["Block 6\n0x686ce8\n0x686cf8"]
    BB7["Block 7\n0x686cfc\n0x686d0c"]
    BB8["Block 8\n0x686d10\n0x686d4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x686c64 | 0x686c80 | 0 | 2 |
| 1 | 0x686c84 | 0x686c94 | 1 | 1 |
| 2 | 0x686c98 | 0x686ca8 | 2 | 2 |
| 3 | 0x686cac | 0x686cbc | 1 | 1 |
| 4 | 0x686cc0 | 0x686cd0 | 2 | 2 |
| 5 | 0x686cd4 | 0x686ce4 | 1 | 1 |
| 6 | 0x686ce8 | 0x686cf8 | 2 | 2 |
| 7 | 0x686cfc | 0x686d0c | 1 | 1 |
| 8 | 0x686d10 | 0x686d4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x686c64\n0x686c83"]
    BB1["Block 1\n0x686c84\n0x686c97"]
    BB2["Block 2\n0x686c98\n0x686cab"]
    BB3["Block 3\n0x686cac\n0x686cbf"]
    BB4["Block 4\n0x686cc0\n0x686cd3"]
    BB5["Block 5\n0x686cd4\n0x686ce7"]
    BB6["Block 6\n0x686ce8\n0x686cfb"]
    BB7["Block 7\n0x686cfc\n0x686d0f"]
    BB8["Block 8\n0x686d10\n0x686d4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x686c64 | 0x686c83 | 8 |
| 1 | 0x686c84 | 0x686c97 | 5 |
| 2 | 0x686c98 | 0x686cab | 5 |
| 3 | 0x686cac | 0x686cbf | 5 |
| 4 | 0x686cc0 | 0x686cd3 | 5 |
| 5 | 0x686cd4 | 0x686ce7 | 5 |
| 6 | 0x686ce8 | 0x686cfb | 5 |
| 7 | 0x686cfc | 0x686d0f | 5 |
| 8 | 0x686d10 | 0x686d4f | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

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
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31dc10, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000c6 |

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
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexWalkRoundFire_callee["CTaskComplexWalkRoundFire"]
    CreateTask -->|"call"| CTaskComplexWalkRoundFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexWalkRoundFire` | `0x330050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686c90` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686ca0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686cb8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686cc8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686ce0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686cf0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686d08` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686d18` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x686d20` | No | Yes | operator_new |
| `CTaskComplexWalkRoundFire` | `CTaskComplexWalkRoundFire` | `0x31dc10` | `0x686d38` | No | Yes | CTaskComplexWalkRoundFire |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9490d8` | — | — | DATA | No | Yes |
| `0x33005c` | CTaskComplexWalkRoundFire::CreateTask | CTaskComplexWalkRoundFire | COMPUTED_CALL | Yes | Yes |
| `0x87c428` | — | — | INDIRECTION | No | Yes |
| `0x8e0438` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundFire`

```mermaid
classDiagram
    class CTaskComplexWalkRoundFire {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vFirePos
        float m_fFireRadius
        CVector m_vTarget
        CTaskComplexWalkRoundFire()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundFire()
        virtual ~CTaskComplexWalkRoundFire()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ec0`
