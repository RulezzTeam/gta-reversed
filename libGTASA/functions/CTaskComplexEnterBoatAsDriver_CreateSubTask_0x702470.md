# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexEnterBoatAsDriver::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x702470` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexEnterBoatAsDriver * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterBoatAsDriver` |
| **Class** | `CTaskComplexEnterBoatAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x702470` .. `0x7024f7` |

## Function Metadata

**Comment:**

TaskCar.cpp:4540
DWARF DIE: f02ea2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexEnterBoatAsDriver * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x702470
 * Qualified namespace: CTaskComplexEnterBoatAsDriver
 * Class / struct (namespace): CTaskComplexEnterBoatAsDriver
 * Signature: CTask * CreateSubTask(CTaskComplexEnterBoatAsDriver * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarSetPedInAsDriver @ 0x31e640 | CTaskSimpleCarSetPedInAsDriver
 * CALLEE: CTaskComplexGetOnBoatSeat @ 0x323280 | CTaskComplexGetOnBoatSeat
 * CALLEE: CTaskComplexGoToBoatSteeringWheel @ 0x325d00 | CTaskComplexGoToBoatSteeringWheel
 * TYPE: CTaskSimpleCarSetPedInAsDriver * | CTaskSimpleCarSetPedInAsDriver
 * TYPE: CTaskComplexEnterBoatAsDriver * | CTaskComplexEnterBoatAsDriver
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4540
   DWARF DIE: f02ea2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexEnterBoatAsDriver * this, int
   iSubTaskType) */

CTask * __thiscall
CTaskComplexEnterBoatAsDriver::CreateSubTask(CTaskComplexEnterBoatAsDriver *this,int iSubTaskType)

{
  CTaskSimpleCarSetPedInAsDriver *this_00;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0x33f) {
    this_00 = CTask::operator_new(0x20);
    CTaskComplexGetOnBoatSeat::CTaskComplexGetOnBoatSeat
              ((CTaskComplexGetOnBoatSeat *)this_00,this->m_pTargetVehicle);
  }
  else if (iSubTaskType == 0x33e) {
    this_00 = CTask::operator_new(0x38);
    CTaskComplexGoToBoatSteeringWheel::CTaskComplexGoToBoatSteeringWheel
              ((CTaskComplexGoToBoatSteeringWheel *)this_00,this->m_pTargetVehicle);
  }
  else if (iSubTaskType == 0x32c) {
    this_00 = CTask::operator_new(0x38);
    CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver
              (this_00,this->m_pTargetVehicle,(CTaskUtilityLineUpPedWithCar *)0x0);
  }
  else {
    this_00 = (CTaskSimpleCarSetPedInAsDriver *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70247c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x33f, 4)` | Integer equality comparison (==) |
| 1 | `0x702484` | **CBRANCH** | `` | `(ram, 0x7024b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x702488` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x33e, 4)` | Integer equality comparison (==) |
| 3 | `0x70248c` | **CBRANCH** | `` | `(ram, 0x7024cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x702490` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x32c, 4)` | Integer equality comparison (==) |
| 5 | `0x702494` | **CBRANCH** | `` | `(ram, 0x7024e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x70249c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 7 | `0x7024a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7024a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7024ac` | **CALL** | `` | `(ram, 0x31e640, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 10 | `0x7024b0` | **BRANCH** | `` | `(ram, 0x7024e8, 1)` | Unconditional jump to target address |
| 11 | `0x7024b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 12 | `0x7024bc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x7024bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7024c4` | **CALL** | `` | `(ram, 0x323280, 8), (unique, 0x1000005a, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x7024c4` | **CAST** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x7024c8` | **BRANCH** | `` | `(ram, 0x7024e8, 1)` | Unconditional jump to target address |
| 17 | `0x7024d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 18 | `0x7024d4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7024d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7024dc` | **CALL** | `` | `(ram, 0x325d00, 8), (unique, 0x10000062, 8), (register, 0x4008, 8)` | Direct function call |
| 21 | `0x7024dc` | **CAST** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x7024e0` | **BRANCH** | `` | `(ram, 0x7024e8, 1)` | Unconditional jump to target address |
| 23 | `0x7024e4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x7024e8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7024ec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 26 | `0x7024f4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000006a, 8)` | Return from current function |
| 27 | `0x7024f4` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 55 | 206 | 151 |
| this_00 | (register, 0x4000, 8) | ? | — | 80 | 237 | 157 |
| this_00 | (register, 0x4000, 8) | ? | — | 89 | 236 | 147 |
| this_00 | (register, 0x4098, 8) | ? | — | 69 | 206 | 137 |
| this_00 | (register, 0x4098, 8) | ? | — | 75 | 206 | 131 |
| this | (register, 0x4000, 8) | ? | — | 233 | 235 | 2 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 21 | 44 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterBoatAsDriver * | 1 |
| iSubTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x7024e8 | COPY@0x7024ec |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x702470 | — |
| block_1 | BlockNode | B1 | 0x7024b4 | — |
| block_2 | BlockNode | B2 | 0x702488 | — |
| block_3 | BlockNode | B3 | 0x7024cc | — |
| block_4 | BlockNode | B4 | 0x702490 | — |
| block_5 | BlockNode | B5 | 0x7024e4 | — |
| block_6 | BlockNode | B6 | 0x702498 | — |
| block_7 | BlockNode | B7 | 0x7024e8 | — |
| stmt_0 | StmtNode | assignment | 0x70247c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x33f, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x702484 | 1 |
| expr_3 | ExprNode | None (ram, 0x7024b4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x702488 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x33e, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x70248c | 3 |
| expr_7 | ExprNode | None (ram, 0x7024cc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x702490 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x32c, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x702494 | 5 |
| expr_11 | ExprNode | None (ram, 0x7024e4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x70249c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7024a0 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7024a0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7024ac | 9 |
| expr_19 | ExprNode | None (ram, 0x31e640, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_20 | StmtNode | branch | 0x7024b0 | 10 |
| expr_21 | ExprNode | None (ram, 0x7024e8, 1) | — | — |
| stmt_22 | StmtNode | call | 0x7024b8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7024bc | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7024bc | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7024c4 | 14 |
| expr_29 | ExprNode | None (ram, 0x323280, 8), (unique, 0x1000005a, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7024c4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7024c8 | 16 |
| expr_33 | ExprNode | None (ram, 0x7024e8, 1) | — | — |
| stmt_34 | StmtNode | call | 0x7024d0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7024d4 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7024d4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7024dc | 20 |
| expr_41 | ExprNode | None (ram, 0x325d00, 8), (unique, 0x10000062, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7024dc | 21 |
| expr_43 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x7024e0 | 22 |
| expr_45 | ExprNode | None (ram, 0x7024e8, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7024e4 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7024e8 | 24 |
| expr_49 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_50 | StmtNode | assignment | 0x7024ec | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_52 | StmtNode | return | 0x7024f4 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7024f4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70247c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x33f, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x33f, 4) | inferred |
| 1 | 0x702484 | if ((register, 0x108, 1)) goto (ram, 0x7024b4, 1) |  | (ram, 0x7024b4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x702488 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x33e, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x33e, 4) | inferred |
| 3 | 0x70248c | if ((register, 0x108, 1)) goto (ram, 0x7024cc, 1) |  | (ram, 0x7024cc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x702490 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x32c, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x32c, 4) | inferred |
| 5 | 0x702494 | if ((register, 0x108, 1)) goto (ram, 0x7024e4, 1) |  | (ram, 0x7024e4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x70249c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 7 | 0x7024a0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7024a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x7024ac | (ram, 0x31e640, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) |  | (ram, 0x31e640, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 10 | 0x7024b0 | branch((ram, 0x7024e8, 1)) |  | (ram, 0x7024e8, 1) | inferred |
| 11 | 0x7024b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 12 | 0x7024bc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x7024bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x7024c4 | (ram, 0x323280, 8)((unique, 0x1000005a, 8), (register, 0x4008, 8)) |  | (ram, 0x323280, 8), (unique, 0x1000005a, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x7024c4 | (unique, 0x1000005a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x7024c8 | branch((ram, 0x7024e8, 1)) |  | (ram, 0x7024e8, 1) | inferred |
| 17 | 0x7024d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 18 | 0x7024d4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7024d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x7024dc | (ram, 0x325d00, 8)((unique, 0x10000062, 8), (register, 0x4008, 8)) |  | (ram, 0x325d00, 8), (unique, 0x10000062, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x7024dc | (unique, 0x10000062, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x7024e0 | branch((ram, 0x7024e8, 1)) |  | (ram, 0x7024e8, 1) | inferred |
| 23 | 0x7024e4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x7024e8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 25 | 0x7024ec | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 26 | 0x7024f4 | return (unique, 0x1000006a, 8) |  | (const, 0x0, 8), (unique, 0x1000006a, 8) | inferred |
| 27 | 0x7024f4 | (unique, 0x1000006a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x702470\n0x702484"]
    BB1["Block 1\n0x7024b4\n0x7024c8"]
    BB2["Block 2\n0x702488\n0x70248c"]
    BB3["Block 3\n0x7024cc\n0x7024e0"]
    BB4["Block 4\n0x702490\n0x702494"]
    BB5["Block 5\n0x7024e4\n0x7024e4"]
    BB6["Block 6\n0x702498\n0x7024b0"]
    BB7["Block 7\n0x7024e8\n0x7024f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x702470 | 0x702484 | 0 | 2 |
| 1 | 0x7024b4 | 0x7024c8 | 1 | 1 |
| 2 | 0x702488 | 0x70248c | 1 | 2 |
| 3 | 0x7024cc | 0x7024e0 | 1 | 1 |
| 4 | 0x702490 | 0x702494 | 1 | 2 |
| 5 | 0x7024e4 | 0x7024e4 | 1 | 1 |
| 6 | 0x702498 | 0x7024b0 | 1 | 1 |
| 7 | 0x7024e8 | 0x7024f4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x702470\n0x702487"]
    BB1["Block 1\n0x702488\n0x70248f"]
    BB2["Block 2\n0x702490\n0x702497"]
    BB3["Block 3\n0x702498\n0x7024b3"]
    BB4["Block 4\n0x7024b4\n0x7024cb"]
    BB5["Block 5\n0x7024cc\n0x7024e3"]
    BB6["Block 6\n0x7024e4\n0x7024e7"]
    BB7["Block 7\n0x7024e8\n0x7024f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x702470 | 0x702487 | 6 |
| 1 | 0x702488 | 0x70248f | 2 |
| 2 | 0x702490 | 0x702497 | 2 |
| 3 | 0x702498 | 0x7024b3 | 7 |
| 4 | 0x7024b4 | 0x7024cb | 6 |
| 5 | 0x7024cc | 0x7024e3 | 6 |
| 6 | 0x7024e4 | 0x7024e7 | 1 |
| 7 | 0x7024e8 | 0x7024f7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterBoatAsDriver * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e640, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x323280, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325d00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000006a |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedInAsDriver_callee["CTaskSimpleCarSetPedInAsDriver"]
    CreateSubTask -->|"call"| CTaskSimpleCarSetPedInAsDriver_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexGetOnBoatSeat_callee["CTaskComplexGetOnBoatSeat"]
    CreateSubTask -->|"call"| CTaskComplexGetOnBoatSeat_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToBoatSteeringWheel_callee["CTaskComplexGoToBoatSteeringWheel"]
    CreateSubTask -->|"call"| CTaskComplexGoToBoatSteeringWheel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexEnterBoatAsDriver` | `0x7023f0` |
| `CreateFirstSubTask` | `CTaskComplexEnterBoatAsDriver` | `0x7024f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x70249c` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x31e640` | `0x7024ac` | No | Yes | CTaskSimpleCarSetPedInAsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x7024b8` | No | Yes | operator_new |
| `CTaskComplexGetOnBoatSeat` | `CTaskComplexGetOnBoatSeat` | `0x323280` | `0x7024c4` | No | Yes | CTaskComplexGetOnBoatSeat |
| `operator_new` | `CTask` | `0x32c460` | `0x7024d0` | No | Yes | operator_new |
| `CTaskComplexGoToBoatSteeringWheel` | `CTaskComplexGoToBoatSteeringWheel` | `0x325d00` | `0x7024dc` | No | Yes | CTaskComplexGoToBoatSteeringWheel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8807a0` | — | — | INDIRECTION | No | Yes |
| `0x8f18b0` | — | — | DATA | No | Yes |
| `0x70245c` | CTaskComplexEnterBoatAsDriver::CreateNextSubTask | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702520` | CTaskComplexEnterBoatAsDriver::CreateFirstSubTask | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEnterBoatAsDriver::CreateSubTask | CTaskComplexEnterBoatAsDriver | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterBoatAsDriver`

```mermaid
classDiagram
    class CTaskComplexEnterBoatAsDriver {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CTaskComplexEnterBoatAsDriver()
        CTaskComplexEnterBoatAsDriver()
        virtual ~CTaskComplexEnterBoatAsDriver()
        virtual ~CTaskComplexEnterBoatAsDriver()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9362c8`
