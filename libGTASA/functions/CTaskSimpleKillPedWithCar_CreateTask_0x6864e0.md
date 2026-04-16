# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleKillPedWithCar::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6864e0` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleKillPedWithCar` |
| **Class** | `CTaskSimpleKillPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x6864e0` .. `0x68659f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:356
DWARF DIE: cfe479
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6864e0
 * Qualified namespace: CTaskSimpleKillPedWithCar
 * Class / struct (namespace): CTaskSimpleKillPedWithCar
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleKillPedWithCar @ 0x327fa0 | CTaskSimpleKillPedWithCar
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleKillPedWithCar * | CTaskSimpleKillPedWithCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:356
   DWARF DIE: cfe479
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleKillPedWithCar::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pVehicle;
  CTaskSimpleKillPedWithCar *this;
  float local_38;
  int local_34;
  undefined1[4] auStack_28 [4];
  undefined1[4] auStack_24 [4];
  
                    /* Unresolved local var: int cslot@[???]
                       Unresolved local var: float m_fImpulseMagnitude@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CVehicle * m_pVehicle@[???] */
  bVar2 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_34,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
  if (local_34 == -1) {
    pVehicle = (CVehicle *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pVehicle = CPools::GetVehicle(local_34);
    cVar1 = UseDataFence;
  }
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,4);
  this = CTask::operator_new(0x20);
  CTaskSimpleKillPedWithCar(this,pVehicle,local_38);
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6864e0` | **COPY** | `(unique, 0x10000080, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x686500` | **CBRANCH** | `` | `(ram, 0x686518, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x686504` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x68650c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x686510` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x686510` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x686510` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x686510` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x686518` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x686518` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x686518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x686520` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 12 | `0x686520` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x686520` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x686520` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000081, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x686520` | **COPY** | `(unique, 0x10000081, 1)` | `(unique, 0x10000080, 1)` | Direct copy/assignment of a value |
| 16 | `0x686528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 17 | `0x68652c` | **CBRANCH** | `` | `(ram, 0x686590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x686530` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 19 | `0x686530` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x686530` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x68653c` | **COPY** | `(unique, 0x10000084, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 22 | `0x686540` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x686548` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x68654c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 25 | `0x68654c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000007a, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x68654c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x686554` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000007a, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x686554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x68655c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 30 | `0x68655c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x68655c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000082, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x68655c` | **COPY** | `(unique, 0x10000082, 1)` | `(unique, 0x10000085, 1)` | Direct copy/assignment of a value |
| 33 | `0x68655c` | **CAST** | `(unique, 0x10000085, 1)` | `(unique, 0x1000007e, 1)` | Type cast without changing bit representation |
| 34 | `0x686564` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 35 | `0x686564` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x686564` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x686574` | **CALL** | `` | `(ram, 0x327fa0, 8), (register, 0x4000, 8), (unique, 0x10000071, 8), (...` | Direct function call |
| 38 | `0x686574` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x686578` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x68658c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000086, 8)` | Return from current function |
| 41 | `0x68658c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 42 | `0x68658c` | **CAST** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 43 | `0x686590` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x686598` | **INT_NOTEQUAL** | `(unique, 0x10000079, 1)` | `(unique, 0x1000007e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x686598` | **CBRANCH** | `` | `(ram, 0x686540, 1), (unique, 0x10000079, 1)` | Conditional branch based on boolean condition |
| 46 | `0x686598` | **MULTIEQUAL** | `(unique, 0x10000071, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x686598` | **MULTIEQUAL** | `(unique, 0x1000007a, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x686598` | **MULTIEQUAL** | `(unique, 0x1000007e, 1)` | `(unique, 0x10000083, 1), (unique, 0x10000084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x686598` | **COPY** | `(unique, 0x10000083, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| local_38 | (unique, 0x1000007a, 4) | ? | — | 382 | 468 | 86 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 379 | 388 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 379 | 388 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 380 | 388 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 380 | 468 | 88 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 381 | 468 | 87 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 382 | 386 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 383 | 386 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 383 | 384 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 112 | 384 | 272 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 389 | 398 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 389 | 398 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 390 | 398 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 65 | 390 | 325 |
| cVar1 | (unique, 0x1000007e, 1) | ? | — | 141 | 476 | 335 |
| cVar1 | (unique, 0x10000083, 1) | ? | — | 469 | 474 | 5 |
| cVar1 | (unique, 0x10000084, 1) | ? | — | 469 | 475 | 6 |
| bVar2 | (unique, 0x10000080, 1) | ? | — | 471 | 472 | 1 |
| pVehicle | (unique, 0x10000071, 8) | ? | — | 112 | 466 | 354 |
| pVehicle | (register, 0x4000, 8) | ? | — | 72 | 466 | 394 |
| pVehicle | (register, 0x4098, 8) | ? | — | 137 | 466 | 329 |
| this | (register, 0x4000, 8) | ? | — | 102 | 113 | 11 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (unique, 0x1000007a, 4) | 0x686598 | INDIRECT@0x68654c, MULTIEQUAL@0x686554 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x686518 | INDIRECT@0x686520 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x686554 | INDIRECT@0x68655c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x686518 | INDIRECT@0x686520 |
| cVar1 | (unique, 0x1000007e, 1) | 0x686598 | INT_NOTEQUAL@0x686598, CAST@0x68655c |
| pVehicle | (unique, 0x10000071, 8) | 0x686598 | CALL@0x686574 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 49

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6864e0 | — |
| block_1 | BlockNode | B1 | 0x686504 | — |
| block_2 | BlockNode | B2 | 0x686518 | — |
| block_3 | BlockNode | B3 | 0x686590 | — |
| block_4 | BlockNode | B4 | 0x686530 | — |
| block_5 | BlockNode | B5 | 0x686598 | — |
| block_6 | BlockNode | B6 | 0x686540 | — |
| block_7 | BlockNode | B7 | 0x686554 | — |
| stmt_0 | StmtNode | assignment | 0x6864e0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000080, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x686500 | 1 |
| expr_3 | ExprNode | None (ram, 0x686518, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x686504 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x68650c | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x686510 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x686510 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x686510 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x686510 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x686518 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x686518 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x686518 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_22 | StmtNode | call | 0x686520 | 11 |
| expr_23 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x686520 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x686520 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x686520 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000081, 1), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x686520 | 15 |
| expr_31 | ExprNode | (unique, 0x10000081, 1) (unique, 0x10000080, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x686528 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x68652c | 17 |
| expr_35 | ExprNode | None (ram, 0x686590, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x686530 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x686530 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x686530 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x68653c | 21 |
| expr_43 | ExprNode | (unique, 0x10000084, 1) (ram, 0xd88608, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x686540 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x686548 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | call | 0x68654c | 24 |
| expr_49 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x68654c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x1000007a, 4), (const, 0x56, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x68654c | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x686554 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x1000007a, 4), (stack, 0xfffffffffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x686554 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x68655c | 29 |
| expr_59 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x68655c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x63, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x68655c | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000082, 1), (const, 0x63, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x68655c | 32 |
| expr_65 | ExprNode | (unique, 0x10000082, 1) (unique, 0x10000085, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x68655c | 33 |
| expr_67 | ExprNode | (unique, 0x10000085, 1) (unique, 0x1000007e, 1) | — | — |
| stmt_68 | StmtNode | call | 0x686564 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x686564 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x66, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x686564 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x66, 4) | — | — |
| stmt_74 | StmtNode | call | 0x686574 | 37 |
| expr_75 | ExprNode | None (ram, 0x327fa0, 8), (register, 0x4000, 8), (unique, 0x10000071, 8), (sta... | — | — |
| stmt_76 | StmtNode | assignment | 0x686574 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x686578 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | return | 0x68658c | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (unique, 0x10000086, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x68658c | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x68658c | 42 |
| expr_85 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x686590 | 43 |
| expr_87 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x686598 | 44 |
| expr_89 | ExprNode | (unique, 0x10000079, 1) (unique, 0x1000007e, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x686598 | 45 |
| expr_91 | ExprNode | None (ram, 0x686540, 1), (unique, 0x10000079, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x686598 | 46 |
| expr_93 | ExprNode | (unique, 0x10000071, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x686598 | 47 |
| expr_95 | ExprNode | (unique, 0x1000007a, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x686598 | 48 |
| expr_97 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x10000083, 1), (unique, 0x10000084, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x686598 | 49 |
| expr_99 | ExprNode | (unique, 0x10000083, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6864e0 | (unique, 0x10000080, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000080, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x686500 | if ((ram, 0xd88608, 1)) goto (ram, 0x686518, 1) |  | (ram, 0x686518, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x686504 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 3 | 0x68650c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x686510 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x686510 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x686510 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x686510 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 8 | 0x686518 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 9 | 0x686518 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 10 | 0x686518 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 11 | 0x686520 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 12 | 0x686520 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x38, 4) | inferred |
| 13 | 0x686520 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x38, 4) | inferred |
| 14 | 0x686520 | (ram, 0xd88608, 1) = indirect((unique, 0x10000081, 1), (const, 0x38, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000081, 1), (const, 0x38, 4) | inferred |
| 15 | 0x686520 | (unique, 0x10000081, 1) = copy((unique, 0x10000080, 1)) | (unique, 0x10000081, 1) | (unique, 0x10000080, 1) | inferred |
| 16 | 0x686528 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x68652c | if ((register, 0x108, 1)) goto (ram, 0x686590, 1) |  | (ram, 0x686590, 1), (register, 0x108, 1) | inferred |
| 18 | 0x686530 | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffcc, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffcc, 4) | inferred |
| 19 | 0x686530 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | inferred |
| 20 | 0x686530 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x48, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x48, 4) | inferred |
| 21 | 0x68653c | (unique, 0x10000084, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000084, 1) | (ram, 0xd88608, 1) | inferred |
| 22 | 0x686540 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 23 | 0x686548 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x68654c | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 25 | 0x68654c | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x1000007a, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x1000007a, 4), (const, 0x56, 4) | inferred |
| 26 | 0x68654c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x56, 4) | inferred |
| 27 | 0x686554 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x1000007a, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x1000007a, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 28 | 0x686554 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 29 | 0x68655c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 30 | 0x68655c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x63, 4) | inferred |
| 31 | 0x68655c | (ram, 0xd88608, 1) = indirect((unique, 0x10000082, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000082, 1), (const, 0x63, 4) | inferred |
| 32 | 0x68655c | (unique, 0x10000082, 1) = copy((unique, 0x10000085, 1)) | (unique, 0x10000082, 1) | (unique, 0x10000085, 1) | inferred |
| 33 | 0x68655c | (unique, 0x10000085, 1) = cast((unique, 0x1000007e, 1)) | (unique, 0x10000085, 1) | (unique, 0x1000007e, 1) | inferred |
| 34 | 0x686564 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 35 | 0x686564 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x66, 4) | inferred |
| 36 | 0x686564 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x66, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x66, 4) | inferred |
| 37 | 0x686574 | (ram, 0x327fa0, 8)((register, 0x4000, 8), (unique, 0x10000071, 8), (stack, 0xffffffffffffffc8, 4)) |  | (ram, 0x327fa0, 8), (register, 0x4000, 8), (unique, 0x10000071, 8),... | inferred |
| 38 | 0x686574 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 39 | 0x686578 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x68658c | return (unique, 0x10000086, 8) |  | (const, 0x0, 8), (unique, 0x10000086, 8) | inferred |
| 41 | 0x68658c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 42 | 0x68658c | (unique, 0x10000086, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x686590 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x686598 | (unique, 0x10000079, 1) = int_notequal((unique, 0x1000007e, 1), (const, 0x0, 1)) | (unique, 0x10000079, 1) | (unique, 0x1000007e, 1), (const, 0x0, 1) | inferred |
| 45 | 0x686598 | if ((unique, 0x10000079, 1)) goto (ram, 0x686540, 1) |  | (ram, 0x686540, 1), (unique, 0x10000079, 1) | inferred |
| 46 | 0x686598 | (unique, 0x10000071, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x10000071, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x686598 | (unique, 0x1000007a, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x1000007a, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 48 | 0x686598 | (unique, 0x1000007e, 1) = phi((unique, 0x10000083, 1), (unique, 0x10000084, 1)) | (unique, 0x1000007e, 1) | (unique, 0x10000083, 1), (unique, 0x10000084, 1) | inferred |
| 49 | 0x686598 | (unique, 0x10000083, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000083, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6864e0\n0x686500"]
    BB1["Block 1\n0x686504\n0x686514"]
    BB2["Block 2\n0x686518\n0x68652c"]
    BB3["Block 3\n0x686590\n0x686598"]
    BB4["Block 4\n0x686530\n0x68653c"]
    BB5["Block 5\n0x686598\n0x686598"]
    BB6["Block 6\n0x686540\n0x686550"]
    BB7["Block 7\n0x686554\n0x68658c"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6864e0 | 0x686500 | 0 | 2 |
| 1 | 0x686504 | 0x686514 | 1 | 1 |
| 2 | 0x686518 | 0x68652c | 2 | 2 |
| 3 | 0x686590 | 0x686598 | 1 | 1 |
| 4 | 0x686530 | 0x68653c | 1 | 1 |
| 5 | 0x686598 | 0x686598 | 2 | 2 |
| 6 | 0x686540 | 0x686550 | 1 | 1 |
| 7 | 0x686554 | 0x68658c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6864e0\n0x686503"]
    BB1["Block 1\n0x686504\n0x686517"]
    BB2["Block 2\n0x686518\n0x68652f"]
    BB3["Block 3\n0x686530\n0x68653f"]
    BB4["Block 4\n0x686540\n0x686553"]
    BB5["Block 5\n0x686554\n0x68658f"]
    BB6["Block 6\n0x686590\n0x68659b"]
    BB7["Block 7\n0x68659c\n0x68659f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6864e0 | 0x686503 | 9 |
| 1 | 0x686504 | 0x686517 | 5 |
| 2 | 0x686518 | 0x68652f | 6 |
| 3 | 0x686530 | 0x68653f | 4 |
| 4 | 0x686540 | 0x686553 | 5 |
| 5 | 0x686554 | 0x68658f | 15 |
| 6 | 0x686590 | 0x68659b | 3 |
| 7 | 0x68659c | 0x68659f | 1 |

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

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x31fc40, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327fa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000086 |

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
    GetVehicle_callee["GetVehicle"]
    CreateTask -->|"call"| GetVehicle_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskSimpleKillPedWithCar_callee["CTaskSimpleKillPedWithCar"]
    CreateTask -->|"call"| CTaskSimpleKillPedWithCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleKillPedWithCar` | `0x319650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686510` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x686520` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x686530` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68654c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68655c` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x686564` | No | Yes | operator_new |
| `CTaskSimpleKillPedWithCar` | `CTaskSimpleKillPedWithCar` | `0x327fa0` | `0x686574` | No | Yes | CTaskSimpleKillPedWithCar |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dbd8` | — | — | DATA | No | Yes |
| `0x31965c` | CTaskSimpleKillPedWithCar::CreateTask | CTaskSimpleKillPedWithCar | COMPUTED_CALL | Yes | Yes |
| `0x87c3f8` | — | — | INDIRECTION | No | Yes |
| `0x8e0378` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleKillPedWithCar`

```mermaid
classDiagram
    class CTaskSimpleKillPedWithCar {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskSimpleKillPedWithCar()
        CreateTask()
        CTaskSimpleKillPedWithCar()
        virtual ~CTaskSimpleKillPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937b98`
