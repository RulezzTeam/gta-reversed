# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexWaitForBackup::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x686d50` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWaitForBackup` |
| **Class** | `CTaskComplexWaitForBackup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x686d50` .. `0x686e5f` |

## Function Metadata

**Comment:**

TaskThreatResponse.h:136
DWARF DIE: cff519
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x686d50
 * Qualified namespace: CTaskComplexWaitForBackup
 * Class / struct (namespace): CTaskComplexWaitForBackup
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexWaitForBackup @ 0x31d750 | CTaskComplexWaitForBackup
 * TYPE: CTaskComplexWaitForBackup * | CTaskComplexWaitForBackup
 * TYPE: CPed * | CPed
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.h:136
   DWARF DIE: cff519
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexWaitForBackup::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CPed *pAggressorPed;
  CPed *pBackupPed;
  CTaskComplexWaitForBackup *this;
  float local_34;
  
                    /* Unresolved local var: float m_fWaitDistance@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CPed * m_pBackupPed@[???]
                       Unresolved local var: CPed * m_pAggressorPed@[???] */
  bVar2 = UseDataFence;
                    /* Begin: lexical_block_0
                       Unresolved local var: int pslot@[???] */
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
  if (local_34 == -NAN) {
    pAggressorPed = (CPed *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pAggressorPed = CPools::GetPed((int32)local_34);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int pslot@[???] */
    cVar1 = UseDataFence;
  }
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
  if (local_34 == -NAN) {
    pBackupPed = (CPed *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pBackupPed = CPools::GetPed((int32)local_34);
    cVar1 = UseDataFence;
  }
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
  this = CTask::operator_new(0x40);
  CTaskComplexWaitForBackup(this,pAggressorPed,pBackupPed,local_34);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x686d50` | **COPY** | `(unique, 0x100000b2, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x686d70` | **CBRANCH** | `` | `(ram, 0x686d88, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x686d74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x686d7c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x686d80` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x686d80` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x686d80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x686d88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x686d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x686d90` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 10 | `0x686d90` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x686d90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000b3, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x686d90` | **COPY** | `(unique, 0x100000b3, 1)` | `(unique, 0x100000b2, 1)` | Direct copy/assignment of a value |
| 13 | `0x686d98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 14 | `0x686d9c` | **CBRANCH** | `` | `(ram, 0x686e40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x686da0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (unique, 0x100000ba, 4)` | Direct function call |
| 16 | `0x686da0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x686da0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x686da0` | **CAST** | `(unique, 0x100000ba, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 19 | `0x686dac` | **COPY** | `(unique, 0x100000b7, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 20 | `0x686db0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x686db8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x686dbc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 23 | `0x686dbc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000009e, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x686dbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x686dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000009e, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x686dc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x686dcc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 28 | `0x686dcc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x686dcc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000b4, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x686dcc` | **COPY** | `(unique, 0x100000b4, 1)` | `(unique, 0x100000be, 1)` | Direct copy/assignment of a value |
| 31 | `0x686dcc` | **CAST** | `(unique, 0x100000be, 1)` | `(unique, 0x100000a2, 1)` | Type cast without changing bit representation |
| 32 | `0x686dd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 33 | `0x686dd8` | **CBRANCH** | `` | `(ram, 0x686e50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x686ddc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (unique, 0x100000bf, 4)` | Direct function call |
| 35 | `0x686ddc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x686ddc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x686ddc` | **CAST** | `(unique, 0x100000bf, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 38 | `0x686de8` | **COPY** | `(unique, 0x100000b9, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 39 | `0x686dec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x686df4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x686df8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 42 | `0x686df8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000ac, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x686df8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x686e00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000ac, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x686e00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x686e08` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 47 | `0x686e08` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x686e08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000b5, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x686e08` | **COPY** | `(unique, 0x100000b5, 1)` | `(unique, 0x100000c3, 1)` | Direct copy/assignment of a value |
| 50 | `0x686e08` | **CAST** | `(unique, 0x100000c3, 1)` | `(unique, 0x100000b0, 1)` | Type cast without changing bit representation |
| 51 | `0x686e10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 52 | `0x686e10` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x686e10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x686e24` | **CALL** | `` | `(ram, 0x31d750, 8), (register, 0x4000, 8), (unique, 0x10000095, 8), (...` | Direct function call |
| 55 | `0x686e24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x686e28` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 57 | `0x686e3c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000c4, 8)` | Return from current function |
| 58 | `0x686e3c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 59 | `0x686e3c` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x686e40` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x686e48` | **INT_NOTEQUAL** | `(unique, 0x1000009d, 1)` | `(unique, 0x100000a2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x686e48` | **CBRANCH** | `` | `(ram, 0x686db0, 1), (unique, 0x1000009d, 1)` | Conditional branch based on boolean condition |
| 63 | `0x686e48` | **MULTIEQUAL** | `(unique, 0x10000095, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x686e48` | **MULTIEQUAL** | `(unique, 0x1000009e, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x686e48` | **MULTIEQUAL** | `(unique, 0x100000a2, 1)` | `(unique, 0x100000b6, 1), (unique, 0x100000b7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x686e48` | **COPY** | `(unique, 0x100000b6, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 67 | `0x686e50` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x686e58` | **INT_NOTEQUAL** | `(unique, 0x100000ab, 1)` | `(unique, 0x100000b0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x686e58` | **CBRANCH** | `` | `(ram, 0x686dec, 1), (unique, 0x100000ab, 1)` | Conditional branch based on boolean condition |
| 70 | `0x686e58` | **MULTIEQUAL** | `(unique, 0x100000a3, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x686e58` | **MULTIEQUAL** | `(unique, 0x100000ac, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x686e58` | **MULTIEQUAL** | `(unique, 0x100000b0, 1)` | `(unique, 0x100000b8, 1), (unique, 0x100000b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x686e58` | **COPY** | `(unique, 0x100000b8, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 161 | 173 | 12 |
| pAggressorPed | (unique, 0x10000095, 8) | ? | — | 172 | 724 | 552 |
| pAggressorPed | (register, 0x4000, 8) | ? | — | 76 | 724 | 648 |
| pAggressorPed | (register, 0x4098, 8) | ? | — | 208 | 724 | 516 |
| pBackupPed | (unique, 0x100000a3, 8) | ? | — | 172 | 728 | 556 |
| pBackupPed | (register, 0x4000, 8) | ? | — | 125 | 728 | 603 |
| pBackupPed | (register, 0x40a0, 8) | ? | — | 201 | 728 | 527 |
| cVar1 | (unique, 0x100000a2, 1) | ? | — | 212 | 742 | 530 |
| cVar1 | (unique, 0x100000b0, 1) | ? | — | 205 | 744 | 539 |
| cVar1 | (unique, 0x100000b6, 1) | ? | — | 727 | 737 | 10 |
| cVar1 | (unique, 0x100000b7, 1) | ? | — | 727 | 738 | 11 |
| cVar1 | (unique, 0x100000b8, 1) | ? | — | 731 | 739 | 8 |
| cVar1 | (unique, 0x100000b9, 1) | ? | — | 731 | 740 | 9 |
| bVar2 | (unique, 0x100000b2, 1) | ? | — | 733 | 734 | 1 |
| local_34 | (unique, 0x1000009e, 4) | ? | — | 597 | 726 | 129 |
| local_34 | (unique, 0x100000ac, 4) | ? | — | 600 | 730 | 130 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 594 | 608 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 594 | 608 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 595 | 608 | 13 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 69 | 741 | 672 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 596 | 726 | 130 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 597 | 606 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 598 | 606 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 118 | 743 | 625 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 599 | 730 | 131 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 600 | 604 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 601 | 604 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 601 | 602 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 172 | 602 | 430 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAggressorPed | (unique, 0x10000095, 8) | 0x686e48 | CALL@0x686e24 |
| pBackupPed | (unique, 0x100000a3, 8) | 0x686e58 | CALL@0x686e24 |
| cVar1 | (unique, 0x100000a2, 1) | 0x686e48 | INT_NOTEQUAL@0x686e48, CAST@0x686dcc |
| cVar1 | (unique, 0x100000b0, 1) | 0x686e58 | INT_NOTEQUAL@0x686e58, CAST@0x686e08 |
| local_34 | (unique, 0x1000009e, 4) | 0x686e48 | INDIRECT@0x686dbc, MULTIEQUAL@0x686dc4 |
| local_34 | (unique, 0x100000ac, 4) | 0x686e58 | INDIRECT@0x686df8, MULTIEQUAL@0x686e00 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x686d88 | INDIRECT@0x686d90 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x686dc4 | INDIRECT@0x686dcc |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x686e00 | INDIRECT@0x686e08 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 69

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x686d50 | — |
| block_1 | BlockNode | B1 | 0x686d74 | — |
| block_2 | BlockNode | B2 | 0x686d88 | — |
| block_3 | BlockNode | B3 | 0x686e40 | — |
| block_4 | BlockNode | B4 | 0x686da0 | — |
| block_5 | BlockNode | B5 | 0x686e48 | — |
| block_6 | BlockNode | B6 | 0x686db0 | — |
| block_7 | BlockNode | B7 | 0x686dc4 | — |
| block_8 | BlockNode | B8 | 0x686e50 | — |
| block_9 | BlockNode | B9 | 0x686ddc | — |
| block_10 | BlockNode | B10 | 0x686e58 | — |
| block_11 | BlockNode | B11 | 0x686dec | — |
| block_12 | BlockNode | B12 | 0x686e00 | — |
| stmt_0 | StmtNode | assignment | 0x686d50 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b2, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x686d70 | 1 |
| expr_3 | ExprNode | None (ram, 0x686d88, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x686d74 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x686d7c | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x686d80 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x686d80 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x686d80 | 6 |
| expr_13 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x686d88 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x686d88 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_18 | StmtNode | call | 0x686d90 | 9 |
| expr_19 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x686d90 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x686d90 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000b3, 1), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x686d90 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b3, 1) (unique, 0x100000b2, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x686d98 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x686d9c | 14 |
| expr_29 | ExprNode | None (ram, 0x686e40, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x686da0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (unique, 0x100000ba, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x686da0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x4c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x686da0 | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x686da0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ba, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x686dac | 19 |
| expr_39 | ExprNode | (unique, 0x100000b7, 1) (ram, 0xd88608, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x686db0 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x686db8 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | call | 0x686dbc | 22 |
| expr_45 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x686dbc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x1000009e, 4), (const, 0x60, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x686dbc | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x686dc4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x1000009e, 4), (stack, 0xfffffffffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x686dc4 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_54 | StmtNode | call | 0x686dcc | 27 |
| expr_55 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x686dcc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x6d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x686dcc | 29 |
| expr_59 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000b4, 1), (const, 0x6d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x686dcc | 30 |
| expr_61 | ExprNode | (unique, 0x100000b4, 1) (unique, 0x100000be, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x686dcc | 31 |
| expr_63 | ExprNode | (unique, 0x100000be, 1) (unique, 0x100000a2, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x686dd4 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x686dd8 | 33 |
| expr_67 | ExprNode | None (ram, 0x686e50, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | call | 0x686ddc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (unique, 0x100000bf, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x686ddc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x686ddc | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x686ddc | 37 |
| expr_75 | ExprNode | (unique, 0x100000bf, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x686de8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b9, 1) (ram, 0xd88608, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x686dec | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x686df4 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | call | 0x686df8 | 41 |
| expr_83 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x686df8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100000ac, 4), (const, 0x91, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x686df8 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x91, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x686e00 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100000ac, 4), (stack, 0xfffffffffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x686e00 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_92 | StmtNode | call | 0x686e08 | 46 |
| expr_93 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x686e08 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x9e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x686e08 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000b5, 1), (const, 0x9e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x686e08 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b5, 1) (unique, 0x100000c3, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x686e08 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c3, 1) (unique, 0x100000b0, 1) | — | — |
| stmt_102 | StmtNode | call | 0x686e10 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x686e10 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x686e10 | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa1, 4) | — | — |
| stmt_108 | StmtNode | call | 0x686e24 | 54 |
| expr_109 | ExprNode | None (ram, 0x31d750, 8), (register, 0x4000, 8), (unique, 0x10000095, 8), (uni... | — | — |
| stmt_110 | StmtNode | assignment | 0x686e24 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xac, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x686e28 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | return | 0x686e3c | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x686e3c | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x686e3c | 59 |
| expr_119 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x686e40 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x686e48 | 61 |
| expr_123 | ExprNode | (unique, 0x1000009d, 1) (unique, 0x100000a2, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x686e48 | 62 |
| expr_125 | ExprNode | None (ram, 0x686db0, 1), (unique, 0x1000009d, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x686e48 | 63 |
| expr_127 | ExprNode | (unique, 0x10000095, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x686e48 | 64 |
| expr_129 | ExprNode | (unique, 0x1000009e, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x686e48 | 65 |
| expr_131 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x100000b6, 1), (unique, 0x100000b7, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x686e48 | 66 |
| expr_133 | ExprNode | (unique, 0x100000b6, 1) (ram, 0xd88608, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x686e50 | 67 |
| expr_135 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x686e58 | 68 |
| expr_137 | ExprNode | (unique, 0x100000ab, 1) (unique, 0x100000b0, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x686e58 | 69 |
| expr_139 | ExprNode | None (ram, 0x686dec, 1), (unique, 0x100000ab, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x686e58 | 70 |
| expr_141 | ExprNode | (unique, 0x100000a3, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x686e58 | 71 |
| expr_143 | ExprNode | (unique, 0x100000ac, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x686e58 | 72 |
| expr_145 | ExprNode | (unique, 0x100000b0, 1) (unique, 0x100000b8, 1), (unique, 0x100000b9, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x686e58 | 73 |
| expr_147 | ExprNode | (unique, 0x100000b8, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x686d50 | (unique, 0x100000b2, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b2, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x686d70 | if ((ram, 0xd88608, 1)) goto (ram, 0x686d88, 1) |  | (ram, 0x686d88, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x686d74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 3 | 0x686d7c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x686d80 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x686d80 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2f, 4) | inferred |
| 6 | 0x686d80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2f, 4) | inferred |
| 7 | 0x686d88 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 8 | 0x686d88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 9 | 0x686d90 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 10 | 0x686d90 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3c, 4) | inferred |
| 11 | 0x686d90 | (ram, 0xd88608, 1) = indirect((unique, 0x100000b3, 1), (const, 0x3c, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000b3, 1), (const, 0x3c, 4) | inferred |
| 12 | 0x686d90 | (unique, 0x100000b3, 1) = copy((unique, 0x100000b2, 1)) | (unique, 0x100000b3, 1) | (unique, 0x100000b2, 1) | inferred |
| 13 | 0x686d98 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | inferred |
| 14 | 0x686d9c | if ((register, 0x108, 1)) goto (ram, 0x686e40, 1) |  | (ram, 0x686e40, 1), (register, 0x108, 1) | inferred |
| 15 | 0x686da0 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((unique, 0x100000ba, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (unique, 0x100000ba, 4) | inferred |
| 16 | 0x686da0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x4c, 4) | inferred |
| 17 | 0x686da0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4c, 4) | inferred |
| 18 | 0x686da0 | (unique, 0x100000ba, 4) = cast((stack, 0xffffffffffffffcc, 4)) | (unique, 0x100000ba, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 19 | 0x686dac | (unique, 0x100000b7, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b7, 1) | (ram, 0xd88608, 1) | inferred |
| 20 | 0x686db0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 21 | 0x686db8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x686dbc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 23 | 0x686dbc | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x1000009e, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x1000009e, 4), (const, 0x60, 4) | inferred |
| 24 | 0x686dbc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 25 | 0x686dc4 | (stack, 0xffffffffffffffcc, 4) = phi((unique, 0x1000009e, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x1000009e, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 26 | 0x686dc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 27 | 0x686dcc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 28 | 0x686dcc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6d, 4) | inferred |
| 29 | 0x686dcc | (ram, 0xd88608, 1) = indirect((unique, 0x100000b4, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000b4, 1), (const, 0x6d, 4) | inferred |
| 30 | 0x686dcc | (unique, 0x100000b4, 1) = copy((unique, 0x100000be, 1)) | (unique, 0x100000b4, 1) | (unique, 0x100000be, 1) | inferred |
| 31 | 0x686dcc | (unique, 0x100000be, 1) = cast((unique, 0x100000a2, 1)) | (unique, 0x100000be, 1) | (unique, 0x100000a2, 1) | inferred |
| 32 | 0x686dd4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | inferred |
| 33 | 0x686dd8 | if ((register, 0x108, 1)) goto (ram, 0x686e50, 1) |  | (ram, 0x686e50, 1), (register, 0x108, 1) | inferred |
| 34 | 0x686ddc | (register, 0x4000, 8) = (ram, 0x31f840, 8)((unique, 0x100000bf, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (unique, 0x100000bf, 4) | inferred |
| 35 | 0x686ddc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x7d, 4) | inferred |
| 36 | 0x686ddc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7d, 4) | inferred |
| 37 | 0x686ddc | (unique, 0x100000bf, 4) = cast((stack, 0xffffffffffffffcc, 4)) | (unique, 0x100000bf, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 38 | 0x686de8 | (unique, 0x100000b9, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b9, 1) | (ram, 0xd88608, 1) | inferred |
| 39 | 0x686dec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 40 | 0x686df4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x686df8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 42 | 0x686df8 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x100000ac, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100000ac, 4), (const, 0x91, 4) | inferred |
| 43 | 0x686df8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x91, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x91, 4) | inferred |
| 44 | 0x686e00 | (stack, 0xffffffffffffffcc, 4) = phi((unique, 0x100000ac, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100000ac, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 45 | 0x686e00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 46 | 0x686e08 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 47 | 0x686e08 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x9e, 4) | inferred |
| 48 | 0x686e08 | (ram, 0xd88608, 1) = indirect((unique, 0x100000b5, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000b5, 1), (const, 0x9e, 4) | inferred |
| 49 | 0x686e08 | (unique, 0x100000b5, 1) = copy((unique, 0x100000c3, 1)) | (unique, 0x100000b5, 1) | (unique, 0x100000c3, 1) | inferred |
| 50 | 0x686e08 | (unique, 0x100000c3, 1) = cast((unique, 0x100000b0, 1)) | (unique, 0x100000c3, 1) | (unique, 0x100000b0, 1) | inferred |
| 51 | 0x686e10 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 52 | 0x686e10 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa1, 4) | inferred |
| 53 | 0x686e10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa1, 4) | inferred |
| 54 | 0x686e24 | (ram, 0x31d750, 8)((register, 0x4000, 8), (unique, 0x10000095, 8), (unique, 0x100000a3, 8), (stack, 0xffffffffffffffcc, 4)) |  | (ram, 0x31d750, 8), (register, 0x4000, 8), (unique, 0x10000095, 8),... | inferred |
| 55 | 0x686e24 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xac, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xac, 4) | inferred |
| 56 | 0x686e28 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x686e3c | return (unique, 0x100000c4, 8) |  | (const, 0x0, 8), (unique, 0x100000c4, 8) | inferred |
| 58 | 0x686e3c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 59 | 0x686e3c | (unique, 0x100000c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x686e40 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x686e48 | (unique, 0x1000009d, 1) = int_notequal((unique, 0x100000a2, 1), (const, 0x0, 1)) | (unique, 0x1000009d, 1) | (unique, 0x100000a2, 1), (const, 0x0, 1) | inferred |
| 62 | 0x686e48 | if ((unique, 0x1000009d, 1)) goto (ram, 0x686db0, 1) |  | (ram, 0x686db0, 1), (unique, 0x1000009d, 1) | inferred |
| 63 | 0x686e48 | (unique, 0x10000095, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x10000095, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x686e48 | (unique, 0x1000009e, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x1000009e, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 65 | 0x686e48 | (unique, 0x100000a2, 1) = phi((unique, 0x100000b6, 1), (unique, 0x100000b7, 1)) | (unique, 0x100000a2, 1) | (unique, 0x100000b6, 1), (unique, 0x100000b7, 1) | inferred |
| 66 | 0x686e48 | (unique, 0x100000b6, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b6, 1) | (ram, 0xd88608, 1) | inferred |
| 67 | 0x686e50 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x686e58 | (unique, 0x100000ab, 1) = int_notequal((unique, 0x100000b0, 1), (const, 0x0, 1)) | (unique, 0x100000ab, 1) | (unique, 0x100000b0, 1), (const, 0x0, 1) | inferred |
| 69 | 0x686e58 | if ((unique, 0x100000ab, 1)) goto (ram, 0x686dec, 1) |  | (ram, 0x686dec, 1), (unique, 0x100000ab, 1) | inferred |
| 70 | 0x686e58 | (unique, 0x100000a3, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (unique, 0x100000a3, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x686e58 | (unique, 0x100000ac, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x100000ac, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 72 | 0x686e58 | (unique, 0x100000b0, 1) = phi((unique, 0x100000b8, 1), (unique, 0x100000b9, 1)) | (unique, 0x100000b0, 1) | (unique, 0x100000b8, 1), (unique, 0x100000b9, 1) | inferred |
| 73 | 0x686e58 | (unique, 0x100000b8, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b8, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x686d50\n0x686d70"]
    BB1["Block 1\n0x686d74\n0x686d84"]
    BB2["Block 2\n0x686d88\n0x686d9c"]
    BB3["Block 3\n0x686e40\n0x686e48"]
    BB4["Block 4\n0x686da0\n0x686dac"]
    BB5["Block 5\n0x686e48\n0x686e48"]
    BB6["Block 6\n0x686db0\n0x686dc0"]
    BB7["Block 7\n0x686dc4\n0x686dd8"]
    BB8["Block 8\n0x686e50\n0x686e58"]
    BB9["Block 9\n0x686ddc\n0x686de8"]
    BB10["Block 10\n0x686e58\n0x686e58"]
    BB11["Block 11\n0x686dec\n0x686dfc"]
    BB12["Block 12\n0x686e00\n0x686e3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x686d50 | 0x686d70 | 0 | 2 |
| 1 | 0x686d74 | 0x686d84 | 1 | 1 |
| 2 | 0x686d88 | 0x686d9c | 2 | 2 |
| 3 | 0x686e40 | 0x686e48 | 1 | 1 |
| 4 | 0x686da0 | 0x686dac | 1 | 1 |
| 5 | 0x686e48 | 0x686e48 | 2 | 2 |
| 6 | 0x686db0 | 0x686dc0 | 1 | 1 |
| 7 | 0x686dc4 | 0x686dd8 | 2 | 2 |
| 8 | 0x686e50 | 0x686e58 | 1 | 1 |
| 9 | 0x686ddc | 0x686de8 | 1 | 1 |
| 10 | 0x686e58 | 0x686e58 | 2 | 2 |
| 11 | 0x686dec | 0x686dfc | 1 | 1 |
| 12 | 0x686e00 | 0x686e3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x686d50\n0x686d73"]
    BB1["Block 1\n0x686d74\n0x686d87"]
    BB2["Block 2\n0x686d88\n0x686d9f"]
    BB3["Block 3\n0x686da0\n0x686daf"]
    BB4["Block 4\n0x686db0\n0x686dc3"]
    BB5["Block 5\n0x686dc4\n0x686ddb"]
    BB6["Block 6\n0x686ddc\n0x686deb"]
    BB7["Block 7\n0x686dec\n0x686dff"]
    BB8["Block 8\n0x686e00\n0x686e3f"]
    BB9["Block 9\n0x686e40\n0x686e4b"]
    BB10["Block 10\n0x686e4c\n0x686e4f"]
    BB11["Block 11\n0x686e50\n0x686e5b"]
    BB12["Block 12\n0x686e5c\n0x686e5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB5
    BB11 -->|"CONDITIONAL JUMP"| BB7
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x686d50 | 0x686d73 | 9 |
| 1 | 0x686d74 | 0x686d87 | 5 |
| 2 | 0x686d88 | 0x686d9f | 6 |
| 3 | 0x686da0 | 0x686daf | 4 |
| 4 | 0x686db0 | 0x686dc3 | 5 |
| 5 | 0x686dc4 | 0x686ddb | 6 |
| 6 | 0x686ddc | 0x686deb | 4 |
| 7 | 0x686dec | 0x686dff | 5 |
| 8 | 0x686e00 | 0x686e3f | 16 |
| 9 | 0x686e40 | 0x686e4b | 3 |
| 10 | 0x686e4c | 0x686e4f | 1 |
| 11 | 0x686e50 | 0x686e5b | 3 |
| 12 | 0x686e5c | 0x686e5f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f840, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f840, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31d750, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000c4 |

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
    GetPed_callee["GetPed"]
    CreateTask -->|"call"| GetPed_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    GetPed_callee["GetPed"]
    CreateTask -->|"call"| GetPed_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexWaitForBackup_callee["CTaskComplexWaitForBackup"]
    CreateTask -->|"call"| CTaskComplexWaitForBackup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexWaitForBackup` | `0x330da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686d80` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686d90` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x686da0` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686dbc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686dcc` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x686ddc` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686df8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686e08` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x686e10` | No | Yes | operator_new |
| `CTaskComplexWaitForBackup` | `CTaskComplexWaitForBackup` | `0x31d750` | `0x686e24` | No | Yes | CTaskComplexWaitForBackup |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949780` | — | — | DATA | No | Yes |
| `0x330dac` | CTaskComplexWaitForBackup::CreateTask | CTaskComplexWaitForBackup | COMPUTED_CALL | Yes | Yes |
| `0x87c430` | — | — | INDIRECTION | No | Yes |
| `0x8e0458` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWaitForBackup`

```mermaid
classDiagram
    class CTaskComplexWaitForBackup {
        CTaskComplex super_CTaskComplex
        float m_fWaitDistance
        CPed * m_pAggressorPed
        CPed * m_pBackupPed
        CTaskTimer m_timer
        CTaskComplexWaitForBackup()
        CreateTask()
        CreateTask()
        CTaskComplexWaitForBackup()
        virtual ~CTaskComplexWaitForBackup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b7c8`
