# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexOpenPassengerDoor::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68825c` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexOpenPassengerDoor` |
| **Class** | `CTaskComplexOpenPassengerDoor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x68825c` .. `0x68831b` |

## Function Metadata

**Comment:**

TaskCar.h:430
DWARF DIE: d02031
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68825c
 * Qualified namespace: CTaskComplexOpenPassengerDoor
 * Class / struct (namespace): CTaskComplexOpenPassengerDoor
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexOpenPassengerDoor @ 0x31d770 | CTaskComplexOpenPassengerDoor
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:430
   DWARF DIE: d02031
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexOpenPassengerDoor::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pTargetVehicle;
  CTask *this;
  int local_38;
  int local_34;
  undefined1[4] auStack_28 [4];
  undefined1[4] auStack_24 [4];
  
                    /* Unresolved local var: int cslot@[???]
                       Unresolved local var: int m_iTargetSeat@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CVehicle * m_pTargetVehicle@[???] */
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
    pTargetVehicle = (CVehicle *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pTargetVehicle = CPools::GetVehicle(local_34);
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
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = (bool)cVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_38,4);
  this = CTask::operator_new(0x70);
  CTaskComplexOpenPassengerDoor((CTaskComplexOpenPassengerDoor *)this,pTargetVehicle,local_38);
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68825c` | **COPY** | `(unique, 0x10000080, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x68827c` | **CBRANCH** | `` | `(ram, 0x688294, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x688280` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x688288` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x68828c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x68828c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x68828c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x68828c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x688294` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x688294` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x688294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x68829c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 12 | `0x68829c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x68829c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x68829c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000081, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x68829c` | **COPY** | `(unique, 0x10000081, 1)` | `(unique, 0x10000080, 1)` | Direct copy/assignment of a value |
| 16 | `0x6882a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 17 | `0x6882a8` | **CBRANCH** | `` | `(ram, 0x68830c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6882ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 19 | `0x6882ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6882ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6882b8` | **COPY** | `(unique, 0x10000084, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 22 | `0x6882bc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6882c4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x6882c8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 25 | `0x6882c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000007a, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6882c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6882d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000007a, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6882d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6882d8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 30 | `0x6882d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6882d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000082, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6882d8` | **COPY** | `(unique, 0x10000082, 1)` | `(unique, 0x10000085, 1)` | Direct copy/assignment of a value |
| 33 | `0x6882d8` | **CAST** | `(unique, 0x10000085, 1)` | `(unique, 0x1000007e, 1)` | Type cast without changing bit representation |
| 34 | `0x6882e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 35 | `0x6882e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6882e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6882f0` | **CALL** | `` | `(ram, 0x31d770, 8), (unique, 0x10000086, 8), (unique, 0x10000071, 8),...` | Direct function call |
| 38 | `0x6882f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6882f0` | **CAST** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x6882f4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 41 | `0x688308` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 42 | `0x688308` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 43 | `0x68830c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x688314` | **INT_NOTEQUAL** | `(unique, 0x10000079, 1)` | `(unique, 0x1000007e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x688314` | **CBRANCH** | `` | `(ram, 0x6882bc, 1), (unique, 0x10000079, 1)` | Conditional branch based on boolean condition |
| 46 | `0x688314` | **MULTIEQUAL** | `(unique, 0x10000071, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x688314` | **MULTIEQUAL** | `(unique, 0x1000007a, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x688314` | **MULTIEQUAL** | `(unique, 0x1000007e, 1)` | `(unique, 0x10000083, 1), (unique, 0x10000084, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x688314` | **COPY** | `(unique, 0x10000083, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| local_38 | (unique, 0x1000007a, 4) | ? | — | 343 | 429 | 86 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 340 | 349 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 340 | 349 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 341 | 349 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 341 | 429 | 88 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 342 | 429 | 87 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 343 | 347 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 344 | 347 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 344 | 345 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 111 | 345 | 234 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 350 | 359 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 350 | 359 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 351 | 359 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 65 | 351 | 286 |
| bVar2 | (unique, 0x10000080, 1) | ? | — | 432 | 433 | 1 |
| cVar1 | (unique, 0x1000007e, 1) | ? | — | 140 | 437 | 297 |
| cVar1 | (unique, 0x10000083, 1) | ? | — | 430 | 435 | 5 |
| cVar1 | (unique, 0x10000084, 1) | ? | — | 430 | 436 | 6 |
| this | (register, 0x4000, 8) | ? | — | 104 | 438 | 334 |
| pTargetVehicle | (unique, 0x10000071, 8) | ? | — | 111 | 427 | 316 |
| pTargetVehicle | (register, 0x4000, 8) | ? | — | 72 | 427 | 355 |
| pTargetVehicle | (register, 0x4098, 8) | ? | — | 136 | 427 | 291 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTask * | (register, 0x4000, 8) |
| pTargetVehicle | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (unique, 0x1000007a, 4) | 0x688314 | INDIRECT@0x6882c8, MULTIEQUAL@0x6882d0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x688294 | INDIRECT@0x68829c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x6882d0 | INDIRECT@0x6882d8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x688294 | INDIRECT@0x68829c |
| cVar1 | (unique, 0x1000007e, 1) | 0x688314 | INT_NOTEQUAL@0x688314, CAST@0x6882d8 |
| pTargetVehicle | (unique, 0x10000071, 8) | 0x688314 | CALL@0x6882f0 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 49

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68825c | — |
| block_1 | BlockNode | B1 | 0x688280 | — |
| block_2 | BlockNode | B2 | 0x688294 | — |
| block_3 | BlockNode | B3 | 0x68830c | — |
| block_4 | BlockNode | B4 | 0x6882ac | — |
| block_5 | BlockNode | B5 | 0x688314 | — |
| block_6 | BlockNode | B6 | 0x6882bc | — |
| block_7 | BlockNode | B7 | 0x6882d0 | — |
| stmt_0 | StmtNode | assignment | 0x68825c | 0 |
| expr_1 | ExprNode | (unique, 0x10000080, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x68827c | 1 |
| expr_3 | ExprNode | None (ram, 0x688294, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x688280 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x688288 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x68828c | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x68828c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x68828c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x68828c | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x688294 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x688294 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x688294 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_22 | StmtNode | call | 0x68829c | 11 |
| expr_23 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x68829c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x68829c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x68829c | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000081, 1), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x68829c | 15 |
| expr_31 | ExprNode | (unique, 0x10000081, 1) (unique, 0x10000080, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6882a4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6882a8 | 17 |
| expr_35 | ExprNode | None (ram, 0x68830c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6882ac | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6882ac | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6882ac | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6882b8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000084, 1) (ram, 0xd88608, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6882bc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6882c4 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6882c8 | 24 |
| expr_49 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6882c8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x1000007a, 4), (const, 0x56, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6882c8 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6882d0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x1000007a, 4), (stack, 0xfffffffffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x6882d0 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6882d8 | 29 |
| expr_59 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6882d8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x63, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6882d8 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000082, 1), (const, 0x63, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6882d8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000082, 1) (unique, 0x10000085, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6882d8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000085, 1) (unique, 0x1000007e, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6882e0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6882e0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x68, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6882e0 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x68, 4) | — | — |
| stmt_74 | StmtNode | call | 0x6882f0 | 37 |
| expr_75 | ExprNode | None (ram, 0x31d770, 8), (unique, 0x10000086, 8), (unique, 0x10000071, 8), (s... | — | — |
| stmt_76 | StmtNode | assignment | 0x6882f0 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6882f0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6882f4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | return | 0x688308 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x688308 | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x68830c | 43 |
| expr_87 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x688314 | 44 |
| expr_89 | ExprNode | (unique, 0x10000079, 1) (unique, 0x1000007e, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x688314 | 45 |
| expr_91 | ExprNode | None (ram, 0x6882bc, 1), (unique, 0x10000079, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x688314 | 46 |
| expr_93 | ExprNode | (unique, 0x10000071, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x688314 | 47 |
| expr_95 | ExprNode | (unique, 0x1000007a, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x688314 | 48 |
| expr_97 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x10000083, 1), (unique, 0x10000084, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x688314 | 49 |
| expr_99 | ExprNode | (unique, 0x10000083, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68825c | (unique, 0x10000080, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000080, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x68827c | if ((ram, 0xd88608, 1)) goto (ram, 0x688294, 1) |  | (ram, 0x688294, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x688280 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 3 | 0x688288 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x68828c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 5 | 0x68828c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x68828c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4) | inferred |
| 7 | 0x68828c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 8 | 0x688294 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 9 | 0x688294 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 10 | 0x688294 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 11 | 0x68829c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 12 | 0x68829c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x38, 4) | inferred |
| 13 | 0x68829c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x38, 4) | inferred |
| 14 | 0x68829c | (ram, 0xd88608, 1) = indirect((unique, 0x10000081, 1), (const, 0x38, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000081, 1), (const, 0x38, 4) | inferred |
| 15 | 0x68829c | (unique, 0x10000081, 1) = copy((unique, 0x10000080, 1)) | (unique, 0x10000081, 1) | (unique, 0x10000080, 1) | inferred |
| 16 | 0x6882a4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x6882a8 | if ((register, 0x108, 1)) goto (ram, 0x68830c, 1) |  | (ram, 0x68830c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6882ac | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffcc, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffcc, 4) | inferred |
| 19 | 0x6882ac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | inferred |
| 20 | 0x6882ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x48, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x48, 4) | inferred |
| 21 | 0x6882b8 | (unique, 0x10000084, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000084, 1) | (ram, 0xd88608, 1) | inferred |
| 22 | 0x6882bc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 23 | 0x6882c4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x6882c8 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 25 | 0x6882c8 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x1000007a, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x1000007a, 4), (const, 0x56, 4) | inferred |
| 26 | 0x6882c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x56, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x56, 4) | inferred |
| 27 | 0x6882d0 | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x1000007a, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x1000007a, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 28 | 0x6882d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 29 | 0x6882d8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 30 | 0x6882d8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x63, 4) | inferred |
| 31 | 0x6882d8 | (ram, 0xd88608, 1) = indirect((unique, 0x10000082, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000082, 1), (const, 0x63, 4) | inferred |
| 32 | 0x6882d8 | (unique, 0x10000082, 1) = copy((unique, 0x10000085, 1)) | (unique, 0x10000082, 1) | (unique, 0x10000085, 1) | inferred |
| 33 | 0x6882d8 | (unique, 0x10000085, 1) = cast((unique, 0x1000007e, 1)) | (unique, 0x10000085, 1) | (unique, 0x1000007e, 1) | inferred |
| 34 | 0x6882e0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 35 | 0x6882e0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x68, 4) | inferred |
| 36 | 0x6882e0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x68, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x68, 4) | inferred |
| 37 | 0x6882f0 | (ram, 0x31d770, 8)((unique, 0x10000086, 8), (unique, 0x10000071, 8), (stack, 0xffffffffffffffc8, 4)) |  | (ram, 0x31d770, 8), (unique, 0x10000086, 8), (unique, 0x10000071, 8... | inferred |
| 38 | 0x6882f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6f, 4) | inferred |
| 39 | 0x6882f0 | (unique, 0x10000086, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x6882f4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x688308 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x688308 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 43 | 0x68830c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x688314 | (unique, 0x10000079, 1) = int_notequal((unique, 0x1000007e, 1), (const, 0x0, 1)) | (unique, 0x10000079, 1) | (unique, 0x1000007e, 1), (const, 0x0, 1) | inferred |
| 45 | 0x688314 | if ((unique, 0x10000079, 1)) goto (ram, 0x6882bc, 1) |  | (ram, 0x6882bc, 1), (unique, 0x10000079, 1) | inferred |
| 46 | 0x688314 | (unique, 0x10000071, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x10000071, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x688314 | (unique, 0x1000007a, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x1000007a, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 48 | 0x688314 | (unique, 0x1000007e, 1) = phi((unique, 0x10000083, 1), (unique, 0x10000084, 1)) | (unique, 0x1000007e, 1) | (unique, 0x10000083, 1), (unique, 0x10000084, 1) | inferred |
| 49 | 0x688314 | (unique, 0x10000083, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000083, 1) | (ram, 0xd88608, 1) | inferred |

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
    BB0["Block 0\n0x68825c\n0x68827c"]
    BB1["Block 1\n0x688280\n0x688290"]
    BB2["Block 2\n0x688294\n0x6882a8"]
    BB3["Block 3\n0x68830c\n0x688314"]
    BB4["Block 4\n0x6882ac\n0x6882b8"]
    BB5["Block 5\n0x688314\n0x688314"]
    BB6["Block 6\n0x6882bc\n0x6882cc"]
    BB7["Block 7\n0x6882d0\n0x688308"]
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
| 0 | 0x68825c | 0x68827c | 0 | 2 |
| 1 | 0x688280 | 0x688290 | 1 | 1 |
| 2 | 0x688294 | 0x6882a8 | 2 | 2 |
| 3 | 0x68830c | 0x688314 | 1 | 1 |
| 4 | 0x6882ac | 0x6882b8 | 1 | 1 |
| 5 | 0x688314 | 0x688314 | 2 | 2 |
| 6 | 0x6882bc | 0x6882cc | 1 | 1 |
| 7 | 0x6882d0 | 0x688308 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x68825c\n0x68827f"]
    BB1["Block 1\n0x688280\n0x688293"]
    BB2["Block 2\n0x688294\n0x6882ab"]
    BB3["Block 3\n0x6882ac\n0x6882bb"]
    BB4["Block 4\n0x6882bc\n0x6882cf"]
    BB5["Block 5\n0x6882d0\n0x68830b"]
    BB6["Block 6\n0x68830c\n0x688317"]
    BB7["Block 7\n0x688318\n0x68831b"]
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
| 0 | 0x68825c | 0x68827f | 9 |
| 1 | 0x688280 | 0x688293 | 5 |
| 2 | 0x688294 | 0x6882ab | 6 |
| 3 | 0x6882ac | 0x6882bb | 4 |
| 4 | 0x6882bc | 0x6882cf | 5 |
| 5 | 0x6882d0 | 0x68830b | 15 |
| 6 | 0x68830c | 0x688317 | 3 |
| 7 | 0x688318 | 0x68831b | 1 |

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
| call_arg | callee: (ram, 0x31d770, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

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
    CTaskComplexOpenPassengerDoor_callee["CTaskComplexOpenPassengerDoor"]
    CreateTask -->|"call"| CTaskComplexOpenPassengerDoor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexOpenPassengerDoor` | `0x319700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68828c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68829c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x6882ac` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6882c8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6882d8` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x6882e0` | No | Yes | operator_new |
| `CTaskComplexOpenPassengerDoor` | `CTaskComplexOpenPassengerDoor` | `0x31d770` | `0x6882f0` | No | Yes | CTaskComplexOpenPassengerDoor |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc30` | — | — | DATA | No | Yes |
| `0x31970c` | CTaskComplexOpenPassengerDoor::CreateTask | CTaskComplexOpenPassengerDoor | COMPUTED_CALL | Yes | Yes |
| `0x87c4d0` | — | — | INDIRECTION | No | Yes |
| `0x8e06f8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexOpenPassengerDoor`

```mermaid
classDiagram
    class CTaskComplexOpenPassengerDoor {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CreateTask()
        CTaskComplexOpenPassengerDoor()
        CreateTask()
        CTaskComplexOpenPassengerDoor()
        virtual ~CTaskComplexOpenPassengerDoor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935fe8`
