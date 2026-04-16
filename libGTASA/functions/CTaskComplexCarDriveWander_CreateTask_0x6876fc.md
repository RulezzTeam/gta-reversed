# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexCarDriveWander::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6876fc` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarDriveWander` |
| **Class** | `CTaskComplexCarDriveWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x6876fc` .. `0x6877e7` |

## Function Metadata

**Comment:**

TaskCar.h:1537
DWARF DIE: d00853
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6876fc
 * Qualified namespace: CTaskComplexCarDriveWander
 * Class / struct (namespace): CTaskComplexCarDriveWander
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: GetVehicle @ 0x31fc40 | CPools
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexCarDriveWander @ 0x322500 | CTaskComplexCarDriveWander
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1537
   DWARF DIE: d00853
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexCarDriveWander::CreateTask(void)

{
  char cVar1;
  bool bVar2;
  CVehicle *pVehicle;
  CTask *this;
  undefined1[4] auStack_34 [4];
  int local_28;
  int local_24;
  
                    /* Unresolved local var: int slot@[???]
                       Unresolved local var: int m_iDrivingStyle@[???]
                       Unresolved local var: float m_fCruiseSpeed@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: CVehicle * veh@[???] */
  bVar2 = UseDataFence;
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_24,4);
                    /* Begin: inline CVehicle * GetPoolVehicle(int slot) */
  if (local_24 == -1) {
    pVehicle = (CVehicle *)0x0;
    cVar1 = UseDataFence;
  }
  else {
    pVehicle = CPools::GetVehicle(local_24);
    cVar1 = UseDataFence;
  }
  if (cVar1 != '\0') {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_28,2);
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
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_34,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_34,4);
  this = CTask::operator_new(0x38);
  CTaskComplexCarDriveWander((CTaskComplexCarDriveWander *)this,pVehicle,local_28,(float)local_28);
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6876fc` | **COPY** | `(unique, 0x100000ab, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x68771c` | **CBRANCH** | `` | `(ram, 0x687734, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x687720` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x687728` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x68772c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 5 | `0x68772c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x68772c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x68772c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x687734` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x687734` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x687734` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x68773c` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 12 | `0x68773c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x68773c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x68773c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000ad, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x68773c` | **COPY** | `(unique, 0x100000ad, 1)` | `(unique, 0x100000ab, 1)` | Direct copy/assignment of a value |
| 16 | `0x687744` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 17 | `0x687748` | **CBRANCH** | `` | `(ram, 0x6877d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x68774c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 19 | `0x68774c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x68774c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x687758` | **COPY** | `(unique, 0x100000b1, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 22 | `0x68775c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x687764` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x687768` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 25 | `0x687768` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000a5, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x687768` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x687770` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000a5, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x687770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x687778` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 30 | `0x687778` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x687778` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000ae, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x687778` | **COPY** | `(unique, 0x100000ac, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 33 | `0x687778` | **COPY** | `(unique, 0x100000ae, 1)` | `(unique, 0x100000b2, 1)` | Direct copy/assignment of a value |
| 34 | `0x687778` | **CAST** | `(unique, 0x100000b2, 1)` | `(unique, 0x100000a9, 1)` | Type cast without changing bit representation |
| 35 | `0x687780` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x687780` | **CBRANCH** | `` | `(ram, 0x687798, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x687784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x68778c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x687790` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 40 | `0x687790` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x687790` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x687798` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x687798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6877a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 45 | `0x6877a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6877a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100000af, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6877a0` | **COPY** | `(unique, 0x100000af, 1)` | `(unique, 0x100000ac, 1)` | Direct copy/assignment of a value |
| 48 | `0x6877a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 49 | `0x6877a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6877a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6877b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffd8, 4)` | P-code operation |
| 52 | `0x6877bc` | **CALL** | `` | `(ram, 0x322500, 8), (unique, 0x100000b3, 8), (unique, 0x1000009c, 8),...` | Direct function call |
| 53 | `0x6877bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6877bc` | **CAST** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x6877c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 56 | `0x6877d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 57 | `0x6877d4` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 58 | `0x6877d8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x6877e0` | **INT_NOTEQUAL** | `(unique, 0x100000a4, 1)` | `(unique, 0x100000a9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x6877e0` | **CBRANCH** | `` | `(ram, 0x68775c, 1), (unique, 0x100000a4, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6877e0` | **MULTIEQUAL** | `(unique, 0x1000009c, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6877e0` | **MULTIEQUAL** | `(unique, 0x100000a5, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6877e0` | **MULTIEQUAL** | `(unique, 0x100000a9, 1)` | `(unique, 0x100000b0, 1), (unique, 0x100000b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6877e0` | **COPY** | `(unique, 0x100000b0, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 130 | 625 | 495 |
| pVehicle | (unique, 0x1000009c, 8) | ? | — | 142 | 612 | 470 |
| pVehicle | (register, 0x4000, 8) | ? | — | 60 | 612 | 552 |
| pVehicle | (register, 0x4098, 8) | ? | — | 167 | 612 | 445 |
| bVar2 | (unique, 0x100000ab, 1) | ? | — | 617 | 619 | 2 |
| bVar2 | (unique, 0x100000ac, 1) | ? | — | 618 | 621 | 3 |
| cVar1 | (unique, 0x100000a9, 1) | ? | — | 171 | 624 | 453 |
| cVar1 | (unique, 0x100000b0, 1) | ? | — | 615 | 622 | 7 |
| cVar1 | (unique, 0x100000b1, 1) | ? | — | 615 | 623 | 8 |
| local_28 | (unique, 0x100000a5, 4) | ? | — | 514 | 614 | 100 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 511 | 523 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 511 | 523 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 512 | 523 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 512 | 614 | 102 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 513 | 614 | 101 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 514 | 521 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 515 | 521 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 515 | 520 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 516 | 520 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 517 | 520 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 517 | 518 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 136 | 518 | 382 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 524 | 536 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 524 | 536 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 525 | 536 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 53 | 525 | 472 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTask * | (register, 0x4000, 8) |
| pVehicle | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVehicle | (unique, 0x1000009c, 8) | 0x6877e0 | CALL@0x6877bc |
| cVar1 | (unique, 0x100000a9, 1) | 0x6877e0 | INT_NOTEQUAL@0x6877e0, CAST@0x687778 |
| local_28 | (unique, 0x100000a5, 4) | 0x6877e0 | INDIRECT@0x687768, MULTIEQUAL@0x687770 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x687734 | INDIRECT@0x68773c |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x687770 | INDIRECT@0x687778 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x687798 | INDIRECT@0x6877a0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x687734 | INDIRECT@0x68773c |

### SSA Def-Use Graph

Nodes: 26 | Edges: 59

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6876fc | — |
| block_1 | BlockNode | B1 | 0x687720 | — |
| block_2 | BlockNode | B2 | 0x687734 | — |
| block_3 | BlockNode | B3 | 0x6877d8 | — |
| block_4 | BlockNode | B4 | 0x68774c | — |
| block_5 | BlockNode | B5 | 0x6877e0 | — |
| block_6 | BlockNode | B6 | 0x68775c | — |
| block_7 | BlockNode | B7 | 0x687770 | — |
| block_8 | BlockNode | B8 | 0x687784 | — |
| block_9 | BlockNode | B9 | 0x687798 | — |
| stmt_0 | StmtNode | assignment | 0x6876fc | 0 |
| expr_1 | ExprNode | (unique, 0x100000ab, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x68771c | 1 |
| expr_3 | ExprNode | None (ram, 0x687734, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x687720 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x687728 | 3 |
| expr_7 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x68772c | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x68772c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x68772c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x68772c | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x687734 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x687734 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x687734 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_22 | StmtNode | call | 0x68773c | 11 |
| expr_23 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x68773c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x68773c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x68773c | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000ad, 1), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x68773c | 15 |
| expr_31 | ExprNode | (unique, 0x100000ad, 1) (unique, 0x100000ab, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x687744 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x687748 | 17 |
| expr_35 | ExprNode | None (ram, 0x6877d8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x68774c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x68774c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x68774c | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x687758 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b1, 1) (ram, 0xd88608, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x68775c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x687764 | 23 |
| expr_47 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | call | 0x687768 | 24 |
| expr_49 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x687768 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x100000a5, 4), (const, 0x50, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x687768 | 26 |
| expr_53 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x50, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x687770 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x100000a5, 4), (stack, 0xfffffffffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x687770 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x687778 | 29 |
| expr_59 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x687778 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x687778 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000ae, 1), (const, 0x5d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x687778 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ac, 1) (ram, 0xd88608, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x687778 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x100000b2, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x687778 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b2, 1) (unique, 0x100000a9, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x687780 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x687780 | 36 |
| expr_73 | ExprNode | None (ram, 0x687798, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x687784 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x68778c | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | call | 0x687790 | 39 |
| expr_79 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x687790 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x70, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x687790 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x70, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x687798 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x687798 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6877a0 | 44 |
| expr_89 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6877a0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6877a0 | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100000af, 1), (const, 0x7d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6877a0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000af, 1) (unique, 0x100000ac, 1) | — | — |
| stmt_96 | StmtNode | call | 0x6877a8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6877a8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x82, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6877a8 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x82, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6877b8 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_104 | StmtNode | call | 0x6877bc | 52 |
| expr_105 | ExprNode | None (ram, 0x322500, 8), (unique, 0x100000b3, 8), (unique, 0x1000009c, 8), (s... | — | — |
| stmt_106 | StmtNode | assignment | 0x6877bc | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6877bc | 54 |
| expr_109 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6877c0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | return | 0x6877d4 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6877d4 | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6877d8 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6877e0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000a4, 1) (unique, 0x100000a9, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x6877e0 | 60 |
| expr_121 | ExprNode | None (ram, 0x68775c, 1), (unique, 0x100000a4, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6877e0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6877e0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000a5, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x6877e0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000a9, 1) (unique, 0x100000b0, 1), (unique, 0x100000b1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6877e0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000b0, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6876fc | (unique, 0x100000ab, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000ab, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x68771c | if ((ram, 0xd88608, 1)) goto (ram, 0x687734, 1) |  | (ram, 0x687734, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x687720 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 3 | 0x687728 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x68772c | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 5 | 0x68772c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x25, 4) | inferred |
| 6 | 0x68772c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | inferred |
| 7 | 0x68772c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x25, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x25, 4) | inferred |
| 8 | 0x687734 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 9 | 0x687734 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 10 | 0x687734 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 11 | 0x68773c | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 12 | 0x68773c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | inferred |
| 13 | 0x68773c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x2c, 4) | inferred |
| 14 | 0x68773c | (ram, 0xd88608, 1) = indirect((unique, 0x100000ad, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000ad, 1), (const, 0x2c, 4) | inferred |
| 15 | 0x68773c | (unique, 0x100000ad, 1) = copy((unique, 0x100000ab, 1)) | (unique, 0x100000ad, 1) | (unique, 0x100000ab, 1) | inferred |
| 16 | 0x687744 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x687748 | if ((register, 0x108, 1)) goto (ram, 0x6877d8, 1) |  | (ram, 0x6877d8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x68774c | (register, 0x4000, 8) = (ram, 0x31fc40, 8)((stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 8) | (ram, 0x31fc40, 8), (stack, 0xffffffffffffffdc, 4) | inferred |
| 19 | 0x68774c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3c, 4) | inferred |
| 20 | 0x68774c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3c, 4) | inferred |
| 21 | 0x687758 | (unique, 0x100000b1, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b1, 1) | (ram, 0xd88608, 1) | inferred |
| 22 | 0x68775c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 23 | 0x687764 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x687768 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 25 | 0x687768 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x100000a5, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x100000a5, 4), (const, 0x50, 4) | inferred |
| 26 | 0x687768 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x50, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x50, 4) | inferred |
| 27 | 0x687770 | (stack, 0xffffffffffffffd8, 4) = phi((unique, 0x100000a5, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x100000a5, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 28 | 0x687770 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 29 | 0x687778 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 30 | 0x687778 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4) | inferred |
| 31 | 0x687778 | (ram, 0xd88608, 1) = indirect((unique, 0x100000ae, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000ae, 1), (const, 0x5d, 4) | inferred |
| 32 | 0x687778 | (unique, 0x100000ac, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000ac, 1) | (ram, 0xd88608, 1) | inferred |
| 33 | 0x687778 | (unique, 0x100000ae, 1) = copy((unique, 0x100000b2, 1)) | (unique, 0x100000ae, 1) | (unique, 0x100000b2, 1) | inferred |
| 34 | 0x687778 | (unique, 0x100000b2, 1) = cast((unique, 0x100000a9, 1)) | (unique, 0x100000b2, 1) | (unique, 0x100000a9, 1) | inferred |
| 35 | 0x687780 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 36 | 0x687780 | if ((unique, 0x31500, 1)) goto (ram, 0x687798, 1) |  | (ram, 0x687798, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x687784 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 38 | 0x68778c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x687790 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 40 | 0x687790 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x70, 4) | inferred |
| 41 | 0x687790 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x70, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x70, 4) | inferred |
| 42 | 0x687798 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 43 | 0x687798 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 44 | 0x6877a0 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 45 | 0x6877a0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4) | inferred |
| 46 | 0x6877a0 | (ram, 0xd88608, 1) = indirect((unique, 0x100000af, 1), (const, 0x7d, 4)) | (ram, 0xd88608, 1) | (unique, 0x100000af, 1), (const, 0x7d, 4) | inferred |
| 47 | 0x6877a0 | (unique, 0x100000af, 1) = copy((unique, 0x100000ac, 1)) | (unique, 0x100000af, 1) | (unique, 0x100000ac, 1) | inferred |
| 48 | 0x6877a8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 49 | 0x6877a8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x82, 4) | inferred |
| 50 | 0x6877a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x82, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x82, 4) | inferred |
| 51 | 0x6877b8 | (register, 0x5000, 4) = int2float((stack, 0xffffffffffffffd8, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 52 | 0x6877bc | (ram, 0x322500, 8)((unique, 0x100000b3, 8), (unique, 0x1000009c, 8), (stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4)) |  | (ram, 0x322500, 8), (unique, 0x100000b3, 8), (unique, 0x1000009c, 8... | inferred |
| 53 | 0x6877bc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8e, 4) | inferred |
| 54 | 0x6877bc | (unique, 0x100000b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x6877c0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x6877d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x6877d4 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 58 | 0x6877d8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x6877e0 | (unique, 0x100000a4, 1) = int_notequal((unique, 0x100000a9, 1), (const, 0x0, 1)) | (unique, 0x100000a4, 1) | (unique, 0x100000a9, 1), (const, 0x0, 1) | inferred |
| 60 | 0x6877e0 | if ((unique, 0x100000a4, 1)) goto (ram, 0x68775c, 1) |  | (ram, 0x68775c, 1), (unique, 0x100000a4, 1) | inferred |
| 61 | 0x6877e0 | (unique, 0x1000009c, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (unique, 0x1000009c, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x6877e0 | (unique, 0x100000a5, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x100000a5, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 63 | 0x6877e0 | (unique, 0x100000a9, 1) = phi((unique, 0x100000b0, 1), (unique, 0x100000b1, 1)) | (unique, 0x100000a9, 1) | (unique, 0x100000b0, 1), (unique, 0x100000b1, 1) | inferred |
| 64 | 0x6877e0 | (unique, 0x100000b0, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100000b0, 1) | (ram, 0xd88608, 1) | inferred |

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
    BB0["Block 0\n0x6876fc\n0x68771c"]
    BB1["Block 1\n0x687720\n0x687730"]
    BB2["Block 2\n0x687734\n0x687748"]
    BB3["Block 3\n0x6877d8\n0x6877e0"]
    BB4["Block 4\n0x68774c\n0x687758"]
    BB5["Block 5\n0x6877e0\n0x6877e0"]
    BB6["Block 6\n0x68775c\n0x68776c"]
    BB7["Block 7\n0x687770\n0x687780"]
    BB8["Block 8\n0x687784\n0x687794"]
    BB9["Block 9\n0x687798\n0x6877d4"]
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
| 0 | 0x6876fc | 0x68771c | 0 | 2 |
| 1 | 0x687720 | 0x687730 | 1 | 1 |
| 2 | 0x687734 | 0x687748 | 2 | 2 |
| 3 | 0x6877d8 | 0x6877e0 | 1 | 1 |
| 4 | 0x68774c | 0x687758 | 1 | 1 |
| 5 | 0x6877e0 | 0x6877e0 | 2 | 2 |
| 6 | 0x68775c | 0x68776c | 1 | 1 |
| 7 | 0x687770 | 0x687780 | 2 | 2 |
| 8 | 0x687784 | 0x687794 | 1 | 1 |
| 9 | 0x687798 | 0x6877d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6876fc\n0x68771f"]
    BB1["Block 1\n0x687720\n0x687733"]
    BB2["Block 2\n0x687734\n0x68774b"]
    BB3["Block 3\n0x68774c\n0x68775b"]
    BB4["Block 4\n0x68775c\n0x68776f"]
    BB5["Block 5\n0x687770\n0x687783"]
    BB6["Block 6\n0x687784\n0x687797"]
    BB7["Block 7\n0x687798\n0x6877d7"]
    BB8["Block 8\n0x6877d8\n0x6877e3"]
    BB9["Block 9\n0x6877e4\n0x6877e7"]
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
| 0 | 0x6876fc | 0x68771f | 9 |
| 1 | 0x687720 | 0x687733 | 5 |
| 2 | 0x687734 | 0x68774b | 6 |
| 3 | 0x68774c | 0x68775b | 4 |
| 4 | 0x68775c | 0x68776f | 5 |
| 5 | 0x687770 | 0x687783 | 5 |
| 6 | 0x687784 | 0x687797 | 5 |
| 7 | 0x687798 | 0x6877d7 | 16 |
| 8 | 0x6877d8 | 0x6877e3 | 3 |
| 9 | 0x6877e4 | 0x6877e7 | 1 |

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
| call_arg | callee: (ram, 0x31fc40, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322500, 8) |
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
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskComplexCarDriveWander_callee["CTaskComplexCarDriveWander"]
    CreateTask -->|"call"| CTaskComplexCarDriveWander_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexCarDriveWander` | `0x3293c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68772c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68773c` | No | Yes | _LoadDataFromWorkBuffer |
| `GetVehicle` | `CPools` | `0x31fc40` | `0x68774c` | No | Yes | GetVehicle |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687768` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687778` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x687790` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6877a0` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x6877a8` | No | Yes | operator_new |
| `CTaskComplexCarDriveWander` | `CTaskComplexCarDriveWander` | `0x322500` | `0x6877bc` | No | Yes | CTaskComplexCarDriveWander |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945a90` | — | — | DATA | No | Yes |
| `0x3293cc` | CTaskComplexCarDriveWander::CreateTask | CTaskComplexCarDriveWander | COMPUTED_CALL | Yes | Yes |
| `0x87c478` | — | — | INDIRECTION | No | Yes |
| `0x8e0580` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexCarDriveWander`

```mermaid
classDiagram
    class CTaskComplexCarDriveWander {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CTaskComplexCarDriveWander()
        CreateTask()
        CreateTask()
        CTaskComplexCarDriveWander()
        virtual ~CTaskComplexCarDriveWander()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936708`
