# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexAvoidOtherPedWhileWandering::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x689d7c` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Class** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x689d7c` .. `0x689e67` |

## Function Metadata

**Comment:**

TaskGoTo.h:1029
DWARF DIE: d05999
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x689d7c
 * Qualified namespace: CTaskComplexAvoidOtherPedWhileWandering
 * Class / struct (namespace): CTaskComplexAvoidOtherPedWhileWandering
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetPed @ 0x31f840 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexAvoidOtherPedWhileWandering @ 0x320100 | CTaskComplexAvoidOtherPedWhileWandering
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexAvoidOtherPedWhileWandering * | CTaskComplexAvoidOtherPedWhileWandering
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:1029
   DWARF DIE: d05999
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexAvoidOtherPedWhileWandering::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CPed *pOtherPed;
  CTaskComplexAvoidOtherPedWhileWandering *this;
  CVector CStack_40;
  int local_28;
  int local_24;
  
  bVar2 = UseDataFence;
                    /* Unresolved local var: int slot@[???]
                       Unresolved local var: int m_iMoveState@[???]
                       Unresolved local var: CVector m_vTarget@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CPed * m_pOtherPed@[???] */
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_40,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
                    /* Begin: inline CPed * GetPoolPed(int slot) */
  if (local_24 == -1) {
    pOtherPed = (CPed *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pOtherPed = CPools::GetPed(local_24);
    cVar1 = UseDataFence;
  }
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_40,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,4);
  bVar2 = UseDataFence;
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
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&CStack_40,0xc);
  this = CTask::operator_new(0x70);
  CTaskComplexAvoidOtherPedWhileWandering(this,pOtherPed,&CStack_40,local_28);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x689d7c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x689d7c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x689d7c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x689d7c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x689d7c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x689d7c` | **COPY** | `(unique, 0x100000ab, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 6 | `0x689d9c` | **CBRANCH** | `` | `(ram, 0x689db4, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 7 | `0x689da8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x689dac` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 9 | `0x689dac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x689dac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x689dac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x689db4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x689db4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x689db4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x689dbc` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 16 | `0x689dbc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x689dbc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x689dbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000ad, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x689dbc` | **COPY** | `(unique, 0x100000ad, 1)` | `(unique, 0x100000ab, 1)` | Direct copy/assignment of a value |
| 20 | `0x689dc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 21 | `0x689dc8` | **CBRANCH** | `` | `(ram, 0x689e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x689dcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 23 | `0x689dcc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x689dcc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x689dd8` | **COPY** | `(unique, 0x100000b1, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 26 | `0x689de4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x689de8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 28 | `0x689de8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000a5, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x689de8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x689df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000a5, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x689df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x689df8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 33 | `0x689df8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x689df8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000ae, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x689df8` | **COPY** | `(unique, 0x100000ac, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 36 | `0x689df8` | **COPY** | `(unique, 0x100000ae, 1)` | `(unique, 0x100000b2, 1)` | Direct copy/assignment of a value |
| 37 | `0x689df8` | **CAST** | `(unique, 0x100000b2, 1)` | `(unique, 0x100000a9, 1)` | Type cast without changing bit representation |
| 38 | `0x689e00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x689e00` | **CBRANCH** | `` | `(ram, 0x689e18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x689e0c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x689e10` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4)` | Direct function call |
| 42 | `0x689e10` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x689e10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x689e18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x689e20` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4)` | Direct function call |
| 46 | `0x689e20` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x689e20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000af, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x689e20` | **COPY** | `(unique, 0x100000af, 1)` | `(unique, 0x100000ac, 1)` | Direct copy/assignment of a value |
| 49 | `0x689e28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 50 | `0x689e28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x689e28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x689e3c` | **CALL** | `` | `(ram, 0x320100, 8), (register, 0x4000, 8), (unique, 0x1000009c, 8), (...` | Direct function call |
| 53 | `0x689e3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x689e40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 55 | `0x689e54` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000b3, 8)` | Return from current function |
| 56 | `0x689e54` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 57 | `0x689e54` | **CAST** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 58 | `0x689e58` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x689e60` | **INT_NOTEQUAL** | `(unique, 0x100000a4, 1)` | `(unique, 0x100000a9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x689e60` | **CBRANCH** | `` | `(ram, 0x689ddc, 1), (unique, 0x100000a4, 1)` | Conditional branch based on boolean condition |
| 61 | `0x689e60` | **MULTIEQUAL** | `(unique, 0x1000009c, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x689e60` | **MULTIEQUAL** | `(unique, 0x100000a5, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x689e60` | **MULTIEQUAL** | `(unique, 0x100000a9, 1)` | `(unique, 0x100000b0, 1), (unique, 0x100000b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x689e60` | **COPY** | `(unique, 0x100000b0, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (unique, 0x100000a5, 4) | ? | — | 437 | 543 | 106 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 434 | 446 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 434 | 446 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 435 | 446 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 435 | 543 | 108 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 436 | 543 | 107 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 437 | 444 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 438 | 444 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 438 | 443 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 439 | 443 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 440 | 443 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 440 | 441 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 122 | 441 | 319 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 447 | 459 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 447 | 459 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 448 | 459 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 53 | 448 | 395 |
| cVar1 | (unique, 0x100000a9, 1) | ? | — | 151 | 553 | 402 |
| cVar1 | (unique, 0x100000b0, 1) | ? | — | 544 | 551 | 7 |
| cVar1 | (unique, 0x100000b1, 1) | ? | — | 544 | 552 | 8 |
| bVar2 | (unique, 0x100000ab, 1) | ? | — | 546 | 548 | 2 |
| bVar2 | (unique, 0x100000ac, 1) | ? | — | 547 | 550 | 3 |
| pOtherPed | (unique, 0x1000009c, 8) | ? | — | 122 | 541 | 419 |
| pOtherPed | (register, 0x4000, 8) | ? | — | 60 | 541 | 481 |
| pOtherPed | (register, 0x4098, 8) | ? | — | 147 | 541 | 394 |
| this | (register, 0x4000, 8) | ? | — | 114 | 123 | 9 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (unique, 0x100000a5, 4) | 0x689e60 | INDIRECT@0x689de8, MULTIEQUAL@0x689df0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x689db4 | INDIRECT@0x689dbc |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x689df0 | INDIRECT@0x689df8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x689e18 | INDIRECT@0x689e20 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x689db4 | INDIRECT@0x689dbc |
| cVar1 | (unique, 0x100000a9, 1) | 0x689e60 | INT_NOTEQUAL@0x689e60, CAST@0x689df8 |
| pOtherPed | (unique, 0x1000009c, 8) | 0x689e60 | CALL@0x689e3c |

### SSA Def-Use Graph

Nodes: 26 | Edges: 58

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x689d7c | — |
| block_1 | BlockNode | B1 | 0x689da0 | — |
| block_2 | BlockNode | B2 | 0x689db4 | — |
| block_3 | BlockNode | B3 | 0x689e58 | — |
| block_4 | BlockNode | B4 | 0x689dcc | — |
| block_5 | BlockNode | B5 | 0x689e60 | — |
| block_6 | BlockNode | B6 | 0x689ddc | — |
| block_7 | BlockNode | B7 | 0x689df0 | — |
| block_8 | BlockNode | B8 | 0x689e04 | — |
| block_9 | BlockNode | B9 | 0x689e18 | — |
| stmt_0 | StmtNode | assignment | 0x689d7c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x689d7c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x689d7c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x689d7c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x689d7c | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x689d7c | 5 |
| expr_11 | ExprNode | (unique, 0x100000ab, 1) (ram, 0xd88608, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x689d9c | 6 |
| expr_13 | ExprNode | None (ram, 0x689db4, 1), (ram, 0xd88608, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x689da8 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | call | 0x689dac | 8 |
| expr_17 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x689dac | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x689dac | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x689dac | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x689db4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x689db4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x689db4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_30 | StmtNode | call | 0x689dbc | 15 |
| expr_31 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x689dbc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x689dbc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x689dbc | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000ad, 1), (const, 0x2c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x689dbc | 19 |
| expr_39 | ExprNode | (unique, 0x100000ad, 1) (unique, 0x100000ab, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x689dc4 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x689dc8 | 21 |
| expr_43 | ExprNode | None (ram, 0x689e58, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | call | 0x689dcc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x689dcc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x689dcc | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x689dd8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b1, 1) (ram, 0xd88608, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x689de4 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | call | 0x689de8 | 27 |
| expr_55 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x689de8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x100000a5, 4), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x689de8 | 29 |
| expr_59 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x689df0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x100000a5, 4), (stack, 0xfffffffffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x689df0 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x689df8 | 32 |
| expr_65 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x689df8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x57, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x689df8 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000ae, 1), (const, 0x57, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x689df8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ac, 1) (ram, 0xd88608, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x689df8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x100000b2, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x689df8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b2, 1) (unique, 0x100000a9, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x689e00 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x689e00 | 39 |
| expr_79 | ExprNode | None (ram, 0x689e18, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x689e0c | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | call | 0x689e10 | 41 |
| expr_83 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x689e10 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x64, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x689e10 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x64, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x689e18 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | call | 0x689e20 | 45 |
| expr_91 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x689e20 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x689e20 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000af, 1), (const, 0x6d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x689e20 | 48 |
| expr_97 | ExprNode | (unique, 0x100000af, 1) (unique, 0x100000ac, 1) | — | — |
| stmt_98 | StmtNode | call | 0x689e28 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x689e28 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x72, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x689e28 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x72, 4) | — | — |
| stmt_104 | StmtNode | call | 0x689e3c | 52 |
| expr_105 | ExprNode | None (ram, 0x320100, 8), (register, 0x4000, 8), (unique, 0x1000009c, 8), (reg... | — | — |
| stmt_106 | StmtNode | assignment | 0x689e3c | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x689e40 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | return | 0x689e54 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (unique, 0x100000b3, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x689e54 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x689e54 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x689e58 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x689e60 | 59 |
| expr_119 | ExprNode | (unique, 0x100000a4, 1) (unique, 0x100000a9, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x689e60 | 60 |
| expr_121 | ExprNode | None (ram, 0x689ddc, 1), (unique, 0x100000a4, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x689e60 | 61 |
| expr_123 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x689e60 | 62 |
| expr_125 | ExprNode | (unique, 0x100000a5, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x689e60 | 63 |
| expr_127 | ExprNode | (unique, 0x100000a9, 1) (unique, 0x100000b0, 1), (unique, 0x100000b1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x689e60 | 64 |
| expr_129 | ExprNode | (unique, 0x100000b0, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x689d7c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x689d7c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x689d7c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x689d7c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 4 | 0x689d7c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 5 | 0x689d7c | (unique, 0x100000ab, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000ab, 1) | (ram, 0xd88608, 1) | inferred |
| 6 | 0x689d9c | if ((ram, 0xd88608, 1)) goto (ram, 0x689db4, 1) |  | (ram, 0x689db4, 1), (ram, 0xd88608, 1) | inferred |
| 7 | 0x689da8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x689dac | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 9 | 0x689dac | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | inferred |
| 10 | 0x689dac | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | inferred |
| 11 | 0x689dac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x25, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x25, 4) | inferred |
| 12 | 0x689db4 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 13 | 0x689db4 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 14 | 0x689db4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 15 | 0x689dbc | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 16 | 0x689dbc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | inferred |
| 17 | 0x689dbc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | inferred |
| 18 | 0x689dbc | (ram, 0xd88608, 1) = indirect((unique, 0x100000ad, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000ad, 1), (const, 0x2c, 4) | inferred |
| 19 | 0x689dbc | (unique, 0x100000ad, 1) = copy((unique, 0x100000ab, 1)) | (unique, 0x100000ad, 1) | (unique, 0x100000ab, 1) | inferred |
| 20 | 0x689dc4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | inferred |
| 21 | 0x689dc8 | if ((register, 0x108, 1)) goto (ram, 0x689e58, 1) |  | (ram, 0x689e58, 1), (register, 0x108, 1) | inferred |
| 22 | 0x689dcc | (register, 0x4000, 8) = (ram, 0x31f840, 8)((stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (stack, 0xffffffffffffffdc, 4) | inferred |
| 23 | 0x689dcc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4) | inferred |
| 24 | 0x689dcc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3c, 4) | inferred |
| 25 | 0x689dd8 | (unique, 0x100000b1, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b1, 1) | (ram, 0xd88608, 1) | inferred |
| 26 | 0x689de4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x689de8 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 28 | 0x689de8 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x100000a5, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x100000a5, 4), (const, 0x4a, 4) | inferred |
| 29 | 0x689de8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4a, 4) | inferred |
| 30 | 0x689df0 | (stack, 0xffffffffffffffd8, 4) = phi((unique, 0x100000a5, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x100000a5, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 31 | 0x689df0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 32 | 0x689df8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 33 | 0x689df8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x57, 4) | inferred |
| 34 | 0x689df8 | (ram, 0xd88608, 1) = indirect((unique, 0x100000ae, 1), (const, 0x57, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000ae, 1), (const, 0x57, 4) | inferred |
| 35 | 0x689df8 | (unique, 0x100000ac, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000ac, 1) | (ram, 0xd88608, 1) | inferred |
| 36 | 0x689df8 | (unique, 0x100000ae, 1) = copy((unique, 0x100000b2, 1)) | (unique, 0x100000ae, 1) | (unique, 0x100000b2, 1) | inferred |
| 37 | 0x689df8 | (unique, 0x100000b2, 1) = cast((unique, 0x100000a9, 1)) | (unique, 0x100000b2, 1) | (unique, 0x100000a9, 1) | inferred |
| 38 | 0x689e00 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 39 | 0x689e00 | if ((unique, 0x31500, 1)) goto (ram, 0x689e18, 1) |  | (ram, 0x689e18, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x689e0c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x689e10 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x2, 4) | inferred |
| 42 | 0x689e10 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x64, 4) | inferred |
| 43 | 0x689e10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x64, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x64, 4) | inferred |
| 44 | 0x689e18 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 45 | 0x689e20 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0xc, 4) | inferred |
| 46 | 0x689e20 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6d, 4) | inferred |
| 47 | 0x689e20 | (ram, 0xd88608, 1) = indirect((unique, 0x100000af, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000af, 1), (const, 0x6d, 4) | inferred |
| 48 | 0x689e20 | (unique, 0x100000af, 1) = copy((unique, 0x100000ac, 1)) | (unique, 0x100000af, 1) | (unique, 0x100000ac, 1) | inferred |
| 49 | 0x689e28 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 50 | 0x689e28 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x72, 4) | inferred |
| 51 | 0x689e28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x72, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x72, 4) | inferred |
| 52 | 0x689e3c | (ram, 0x320100, 8)((register, 0x4000, 8), (unique, 0x1000009c, 8), (register, 0x8, 8), (stack, 0xffffffffffffffd8, 4)) |  | (ram, 0x320100, 8), (register, 0x4000, 8), (unique, 0x1000009c, 8),... | inferred |
| 53 | 0x689e3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7a, 4) | inferred |
| 54 | 0x689e40 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x689e54 | return (unique, 0x100000b3, 8) |  | (const, 0x0, 8), (unique, 0x100000b3, 8) | inferred |
| 56 | 0x689e54 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 57 | 0x689e54 | (unique, 0x100000b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x689e58 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x689e60 | (unique, 0x100000a4, 1) = int_notequal((unique, 0x100000a9, 1), (const, 0x0, 1)) | (unique, 0x100000a4, 1) | (unique, 0x100000a9, 1), (const, 0x0, 1) | inferred |
| 60 | 0x689e60 | if ((unique, 0x100000a4, 1)) goto (ram, 0x689ddc, 1) |  | (ram, 0x689ddc, 1), (unique, 0x100000a4, 1) | inferred |
| 61 | 0x689e60 | (unique, 0x1000009c, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x1000009c, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x689e60 | (unique, 0x100000a5, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x100000a5, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 63 | 0x689e60 | (unique, 0x100000a9, 1) = phi((unique, 0x100000b0, 1), (unique, 0x100000b1, 1)) | (unique, 0x100000a9, 1) | (unique, 0x100000b0, 1), (unique, 0x100000b1, 1) | inferred |
| 64 | 0x689e60 | (unique, 0x100000b0, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b0, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x689d7c\n0x689d9c"]
    BB1["Block 1\n0x689da0\n0x689db0"]
    BB2["Block 2\n0x689db4\n0x689dc8"]
    BB3["Block 3\n0x689e58\n0x689e60"]
    BB4["Block 4\n0x689dcc\n0x689dd8"]
    BB5["Block 5\n0x689e60\n0x689e60"]
    BB6["Block 6\n0x689ddc\n0x689dec"]
    BB7["Block 7\n0x689df0\n0x689e00"]
    BB8["Block 8\n0x689e04\n0x689e14"]
    BB9["Block 9\n0x689e18\n0x689e54"]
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
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x689d7c | 0x689d9c | 0 | 2 |
| 1 | 0x689da0 | 0x689db0 | 1 | 1 |
| 2 | 0x689db4 | 0x689dc8 | 2 | 2 |
| 3 | 0x689e58 | 0x689e60 | 1 | 1 |
| 4 | 0x689dcc | 0x689dd8 | 1 | 1 |
| 5 | 0x689e60 | 0x689e60 | 2 | 2 |
| 6 | 0x689ddc | 0x689dec | 1 | 1 |
| 7 | 0x689df0 | 0x689e00 | 2 | 2 |
| 8 | 0x689e04 | 0x689e14 | 1 | 1 |
| 9 | 0x689e18 | 0x689e54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x689d7c\n0x689d9f"]
    BB1["Block 1\n0x689da0\n0x689db3"]
    BB2["Block 2\n0x689db4\n0x689dcb"]
    BB3["Block 3\n0x689dcc\n0x689ddb"]
    BB4["Block 4\n0x689ddc\n0x689def"]
    BB5["Block 5\n0x689df0\n0x689e03"]
    BB6["Block 6\n0x689e04\n0x689e17"]
    BB7["Block 7\n0x689e18\n0x689e57"]
    BB8["Block 8\n0x689e58\n0x689e63"]
    BB9["Block 9\n0x689e64\n0x689e67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x689d7c | 0x689d9f | 9 |
| 1 | 0x689da0 | 0x689db3 | 5 |
| 2 | 0x689db4 | 0x689dcb | 6 |
| 3 | 0x689dcc | 0x689ddb | 4 |
| 4 | 0x689ddc | 0x689def | 5 |
| 5 | 0x689df0 | 0x689e03 | 5 |
| 6 | 0x689e04 | 0x689e17 | 5 |
| 7 | 0x689e18 | 0x689e57 | 16 |
| 8 | 0x689e58 | 0x689e63 | 3 |
| 9 | 0x689e64 | 0x689e67 | 1 |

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

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31f840, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x320100, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000b3 |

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
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexAvoidOtherPedWhileWandering_callee["CTaskComplexAvoidOtherPedWhileWandering"]
    CreateTask -->|"call"| CTaskComplexAvoidOtherPedWhileWandering_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x321d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689dac` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689dbc` | No | Yes | _LoadDataFromWorkBuffer |
| `GetPed` | `CPools` | `0x31f840` | `0x689dcc` | No | Yes | GetPed |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689de8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689df8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689e10` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x689e20` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x689e28` | No | Yes | operator_new |
| `CTaskComplexAvoidOtherPedWhileWandering` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x320100` | `0x689e3c` | No | Yes | CTaskComplexAvoidOtherPedWhileWandering |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f68` | — | — | DATA | No | Yes |
| `0x321d7c` | CTaskComplexAvoidOtherPedWhileWandering::CreateTask | CTaskComplexAvoidOtherPedWhileWandering | COMPUTED_CALL | Yes | Yes |
| `0x87c560` | — | — | INDIRECTION | No | Yes |
| `0x8e0938` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexAvoidOtherPedWhileWandering`

```mermaid
classDiagram
    class CTaskComplexAvoidOtherPedWhileWandering {
        CTaskComplex super_CTaskComplex
        CPed * m_pOtherPed
        CVector m_vStartPoint
        CVector m_vTarget
        CVector m_vDetourTarget
        CTaskComplexAvoidOtherPedWhileWandering()
        CreateTask()
        CreateTask()
        CTaskComplexAvoidOtherPedWhileWandering()
        virtual ~CTaskComplexAvoidOtherPedWhileWandering()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9393a8`
