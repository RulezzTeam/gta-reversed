# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x688a54` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Class** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x688a54` .. `0x688b37` |

## Function Metadata

**Comment:**

TaskGoTo.h:589
DWARF DIE: d0310c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x688a54
 * Qualified namespace: CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToPointAndStandStillAndAchieveHeading @ 0x325840 | CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CTaskComplexGoToPointAndStandStillAndAchieveHeading * | CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * TYPE: bool | bool
 */

/* TaskGoTo.h:589
   DWARF DIE: d0310c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateTask(void)

{
  bool bVar1;
  CTaskComplexGoToPointAndStandStillAndAchieveHeading *this;
  float local_34;
  CVector CStack_30;
  int local_24;
  
                    /* Unresolved local var: int m_iMoveState@[???]
                       Unresolved local var: CVector m_vTarget@[???]
                       Unresolved local var: float m_fDesiredHeading@[???]
                       Unresolved local var: CTask * task@[???] */
  bVar1 = UseDataFence;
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
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
  this = CTask::operator_new(0x40);
  CTaskComplexGoToPointAndStandStillAndAchieveHeading(this,local_24,&CStack_30,local_34,0.5,0.5,0.2)
  ;
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x688a54` | **COPY** | `(unique, 0x10000093, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x688a70` | **CBRANCH** | `` | `(ram, 0x688a88, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x688a74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x688a7c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x688a80` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x688a80` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x688a80` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x688a80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x688a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x688a88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x688a88` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x688a90` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 12 | `0x688a90` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x688a90` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x688a90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000096, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x688a90` | **COPY** | `(unique, 0x10000094, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 16 | `0x688a90` | **COPY** | `(unique, 0x10000096, 1)` | `(unique, 0x10000093, 1)` | Direct copy/assignment of a value |
| 17 | `0x688a98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x688a98` | **CBRANCH** | `` | `(ram, 0x688ab0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x688a9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x688aa4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x688aa8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 22 | `0x688aa8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x688aa8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x688aa8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x688ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x688ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x688ab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x688ab8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 29 | `0x688ab8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x688ab8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x688ab8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000097, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x688ab8` | **COPY** | `(unique, 0x10000095, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 33 | `0x688ab8` | **COPY** | `(unique, 0x10000097, 1)` | `(unique, 0x10000094, 1)` | Direct copy/assignment of a value |
| 34 | `0x688ac0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x688ac0` | **CBRANCH** | `` | `(ram, 0x688ad8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x688ac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x688acc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x688ad0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 39 | `0x688ad0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x688ad0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x688ad0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x688ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x688ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x688ad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x688ae0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 46 | `0x688ae0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x688ae0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x688ae0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000098, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x688ae0` | **COPY** | `(unique, 0x10000098, 1)` | `(unique, 0x10000095, 1)` | Direct copy/assignment of a value |
| 50 | `0x688ae8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 51 | `0x688ae8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x688ae8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x688ae8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x688b0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x688b20` | **CALL** | `` | `(ram, 0x325840, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc...` | Direct function call |
| 56 | `0x688b20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x688b24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 58 | `0x688b34` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000099, 8)` | Return from current function |
| 59 | `0x688b34` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 60 | `0x688b34` | **CAST** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 607 | 617 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 607 | 617 | 10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 608 | 617 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 608 | 616 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 609 | 616 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 610 | 616 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 610 | 615 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 611 | 615 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 612 | 615 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 612 | 613 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 163 | 613 | 450 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 618 | 628 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 618 | 628 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 619 | 628 | 9 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 619 | 627 | 8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 620 | 627 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 621 | 627 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 621 | 626 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 622 | 626 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 623 | 626 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 623 | 624 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 163 | 624 | 461 |
| this | (register, 0x4000, 8) | ? | — | 117 | 164 | 47 |
| bVar1 | (unique, 0x10000093, 1) | ? | — | 695 | 698 | 3 |
| bVar1 | (unique, 0x10000094, 1) | ? | — | 696 | 699 | 3 |
| bVar1 | (unique, 0x10000095, 1) | ? | — | 697 | 700 | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x688a88 | INDIRECT@0x688a90 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x688ab0 | INDIRECT@0x688ab8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x688ad8 | INDIRECT@0x688ae0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688a88 | INDIRECT@0x688a90 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688ab0 | INDIRECT@0x688ab8 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x688ad8 | INDIRECT@0x688ae0 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 57

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x688a54 | — |
| block_1 | BlockNode | B1 | 0x688a74 | — |
| block_2 | BlockNode | B2 | 0x688a88 | — |
| block_3 | BlockNode | B3 | 0x688a9c | — |
| block_4 | BlockNode | B4 | 0x688ab0 | — |
| block_5 | BlockNode | B5 | 0x688ac4 | — |
| block_6 | BlockNode | B6 | 0x688ad8 | — |
| stmt_0 | StmtNode | assignment | 0x688a54 | 0 |
| expr_1 | ExprNode | (unique, 0x10000093, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x688a70 | 1 |
| expr_3 | ExprNode | None (ram, 0x688a88, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x688a74 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x688a7c | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x688a80 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x688a80 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x688a80 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x688a80 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x688a88 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x688a88 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x688a88 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_22 | StmtNode | call | 0x688a90 | 11 |
| expr_23 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x688a90 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x688a90 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x688a90 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000096, 1), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x688a90 | 15 |
| expr_31 | ExprNode | (unique, 0x10000094, 1) (ram, 0xd88608, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x688a90 | 16 |
| expr_33 | ExprNode | (unique, 0x10000096, 1) (unique, 0x10000093, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x688a98 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x688a98 | 18 |
| expr_37 | ExprNode | None (ram, 0x688ab0, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x688a9c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x688aa4 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | call | 0x688aa8 | 21 |
| expr_43 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x688aa8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x43, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x688aa8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x43, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x688aa8 | 24 |
| expr_49 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x43, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x688ab0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x688ab0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x688ab0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x688ab8 | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x688ab8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x52, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x688ab8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x52, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x688ab8 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000097, 1), (const, 0x52, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x688ab8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000095, 1) (ram, 0xd88608, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x688ab8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000097, 1) (unique, 0x10000094, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x688ac0 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x688ac0 | 35 |
| expr_71 | ExprNode | None (ram, 0x688ad8, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x688ac4 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x688acc | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | call | 0x688ad0 | 38 |
| expr_77 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x688ad0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x65, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x688ad0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x65, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x688ad0 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x65, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x688ad8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x688ad8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x688ad8 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_90 | StmtNode | call | 0x688ae0 | 45 |
| expr_91 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x688ae0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x72, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x688ae0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x688ae0 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000098, 1), (const, 0x72, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x688ae0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000098, 1) (unique, 0x10000095, 1) | — | — |
| stmt_100 | StmtNode | call | 0x688ae8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x688ae8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x688ae8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x75, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x688ae8 | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x75, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x688b0c | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_110 | StmtNode | call | 0x688b20 | 55 |
| expr_111 | ExprNode | None (ram, 0x325840, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4... | — | — |
| stmt_112 | StmtNode | assignment | 0x688b20 | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x688b24 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | return | 0x688b34 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (unique, 0x10000099, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x688b34 | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x688b34 | 60 |
| expr_121 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x688a54 | (unique, 0x10000093, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000093, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x688a70 | if ((ram, 0xd88608, 1)) goto (ram, 0x688a88, 1) |  | (ram, 0x688a88, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x688a74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 3 | 0x688a7c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x688a80 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x688a80 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x29, 4) | inferred |
| 6 | 0x688a80 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | inferred |
| 7 | 0x688a80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 8 | 0x688a88 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 9 | 0x688a88 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 10 | 0x688a88 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 11 | 0x688a90 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 12 | 0x688a90 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x30, 4) | inferred |
| 13 | 0x688a90 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x30, 4) | inferred |
| 14 | 0x688a90 | (ram, 0xd88608, 1) = indirect((unique, 0x10000096, 1), (const, 0x30, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000096, 1), (const, 0x30, 4) | inferred |
| 15 | 0x688a90 | (unique, 0x10000094, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000094, 1) | (ram, 0xd88608, 1) | inferred |
| 16 | 0x688a90 | (unique, 0x10000096, 1) = copy((unique, 0x10000093, 1)) | (unique, 0x10000096, 1) | (unique, 0x10000093, 1) | inferred |
| 17 | 0x688a98 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 18 | 0x688a98 | if ((unique, 0x31500, 1)) goto (ram, 0x688ab0, 1) |  | (ram, 0x688ab0, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x688a9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 20 | 0x688aa4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x688aa8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 22 | 0x688aa8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x43, 4) | inferred |
| 23 | 0x688aa8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x43, 4) | inferred |
| 24 | 0x688aa8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x43, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x43, 4) | inferred |
| 25 | 0x688ab0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 26 | 0x688ab0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 27 | 0x688ab0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 28 | 0x688ab8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 29 | 0x688ab8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x52, 4) | inferred |
| 30 | 0x688ab8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x52, 4) | inferred |
| 31 | 0x688ab8 | (ram, 0xd88608, 1) = indirect((unique, 0x10000097, 1), (const, 0x52, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000097, 1), (const, 0x52, 4) | inferred |
| 32 | 0x688ab8 | (unique, 0x10000095, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000095, 1) | (ram, 0xd88608, 1) | inferred |
| 33 | 0x688ab8 | (unique, 0x10000097, 1) = copy((unique, 0x10000094, 1)) | (unique, 0x10000097, 1) | (unique, 0x10000094, 1) | inferred |
| 34 | 0x688ac0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 35 | 0x688ac0 | if ((unique, 0x31500, 1)) goto (ram, 0x688ad8, 1) |  | (ram, 0x688ad8, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x688ac4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 37 | 0x688acc | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x688ad0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 39 | 0x688ad0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x65, 4) | inferred |
| 40 | 0x688ad0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x65, 4) | inferred |
| 41 | 0x688ad0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x65, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x65, 4) | inferred |
| 42 | 0x688ad8 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 43 | 0x688ad8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 44 | 0x688ad8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 45 | 0x688ae0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 46 | 0x688ae0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x72, 4) | inferred |
| 47 | 0x688ae0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x72, 4) | inferred |
| 48 | 0x688ae0 | (ram, 0xd88608, 1) = indirect((unique, 0x10000098, 1), (const, 0x72, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000098, 1), (const, 0x72, 4) | inferred |
| 49 | 0x688ae0 | (unique, 0x10000098, 1) = copy((unique, 0x10000095, 1)) | (unique, 0x10000098, 1) | (unique, 0x10000095, 1) | inferred |
| 50 | 0x688ae8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 51 | 0x688ae8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x75, 4) | inferred |
| 52 | 0x688ae8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x75, 4) | inferred |
| 53 | 0x688ae8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x75, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x75, 4) | inferred |
| 54 | 0x688b0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 55 | 0x688b20 | (ram, 0x325840, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffdc, 4), (unique, 0x23700, 8), (stack, 0xffffffffffffffcc, 4), (const, 0x3f000000, 4), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x325840, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 56 | 0x688b20 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa3, 4) | inferred |
| 57 | 0x688b24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x688b34 | return (unique, 0x10000099, 8) |  | (const, 0x0, 8), (unique, 0x10000099, 8) | inferred |
| 59 | 0x688b34 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 60 | 0x688b34 | (unique, 0x10000099, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x688a54\n0x688a70"]
    BB1["Block 1\n0x688a74\n0x688a84"]
    BB2["Block 2\n0x688a88\n0x688a98"]
    BB3["Block 3\n0x688a9c\n0x688aac"]
    BB4["Block 4\n0x688ab0\n0x688ac0"]
    BB5["Block 5\n0x688ac4\n0x688ad4"]
    BB6["Block 6\n0x688ad8\n0x688b34"]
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
| 0 | 0x688a54 | 0x688a70 | 0 | 2 |
| 1 | 0x688a74 | 0x688a84 | 1 | 1 |
| 2 | 0x688a88 | 0x688a98 | 2 | 2 |
| 3 | 0x688a9c | 0x688aac | 1 | 1 |
| 4 | 0x688ab0 | 0x688ac0 | 2 | 2 |
| 5 | 0x688ac4 | 0x688ad4 | 1 | 1 |
| 6 | 0x688ad8 | 0x688b34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x688a54\n0x688a73"]
    BB1["Block 1\n0x688a74\n0x688a87"]
    BB2["Block 2\n0x688a88\n0x688a9b"]
    BB3["Block 3\n0x688a9c\n0x688aaf"]
    BB4["Block 4\n0x688ab0\n0x688ac3"]
    BB5["Block 5\n0x688ac4\n0x688ad7"]
    BB6["Block 6\n0x688ad8\n0x688b37"]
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
| 0 | 0x688a54 | 0x688a73 | 8 |
| 1 | 0x688a74 | 0x688a87 | 5 |
| 2 | 0x688a88 | 0x688a9b | 5 |
| 3 | 0x688a9c | 0x688aaf | 5 |
| 4 | 0x688ab0 | 0x688ac3 | 5 |
| 5 | 0x688ac4 | 0x688ad7 | 5 |
| 6 | 0x688ad8 | 0x688b37 | 24 |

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
| call_arg | callee: (ram, 0x325840, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000099 |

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
    CTaskComplexGoToPointAndStandStillAndAchieveHeading_callee["CTaskComplexGoToPointAndStandStillAndAchieveHeading"]
    CreateTask -->|"call"| CTaskComplexGoToPointAndStandStillAndAchieveHeading_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x31ee20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688a80` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688a90` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688aa8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688ab8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688ad0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x688ae0` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x688ae8` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x325840` | `0x688b20` | No | Yes | CTaskComplexGoToPointAndStandStillAndAchieveHeading |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9407c0` | — | — | DATA | No | Yes |
| `0x31ee2c` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | COMPUTED_CALL | Yes | Yes |
| `0x87c500` | — | — | INDIRECTION | No | Yes |
| `0x8e07b8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStillAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStillAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTarget
        float m_fTargetRadius
        float m_fDesiredHeading
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        virtual ~CTaskComplexGoToPointAndStandStillAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9391a8`
