# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexShuffleSeats::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x708334` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexShuffleSeats * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexShuffleSeats` |
| **Class** | `CTaskComplexShuffleSeats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x708334` .. `0x7083a3` |

## Function Metadata

**Comment:**

TaskCar.cpp:8601
DWARF DIE: f09daa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexShuffleSeats * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x708334
 * Qualified namespace: CTaskComplexShuffleSeats
 * Class / struct (namespace): CTaskComplexShuffleSeats
 * Signature: CTask * CreateFirstSubTask(CTaskComplexShuffleSeats * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVehicleHealthy @ 0x328600 | CCarEnterExit
 * CALLEE: IsPedHealthy @ 0x330f20 | CCarEnterExit
 * CALLEE: CreateTaskUtilityLineUpPedWithCar @ 0x7083a4 | CTaskComplexShuffleSeats
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarShuffle @ 0x325e40 | CTaskSimpleCarShuffle
 * TYPE: CTaskSimpleCarShuffle * | CTaskSimpleCarShuffle
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CTaskComplexShuffleSeats * | CTaskComplexShuffleSeats
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:8601
   DWARF DIE: f09daa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexShuffleSeats * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexShuffleSeats::CreateFirstSubTask(CTaskComplexShuffleSeats *this,CPed *pPed)

{
  bool bVar1;
  CTaskSimpleCarShuffle *this_00;
  
  if (((this->m_pTargetVehicle == (CVehicle *)0x0) ||
      (bVar1 = CCarEnterExit::IsVehicleHealthy(this->m_pTargetVehicle), !bVar1)) ||
     (bVar1 = CCarEnterExit::IsPedHealthy(pPed), !bVar1)) {
    this_00 = (CTaskSimpleCarShuffle *)0x0;
  }
  else {
    CreateTaskUtilityLineUpPedWithCar(this,pPed);
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexShuffleSeats * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x38);
    CTaskSimpleCarShuffle::CTaskSimpleCarShuffle
              (this_00,this->m_pTargetVehicle,this->m_iStartDoor,
               this->m_pTaskUtilityLineUpPedWithCar);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x708344` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x708344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70834c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x70834c` | **CBRANCH** | `` | `(ram, 0x708390, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x708350` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328600, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x708354` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 6 | `0x708354` | **CBRANCH** | `` | `(ram, 0x708390, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x70835c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f20, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x708360` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 9 | `0x708360` | **CBRANCH** | `` | `(ram, 0x708390, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x70836c` | **CALL** | `` | `(ram, 0x7083a4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x708374` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 12 | `0x708378` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x708378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70837c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x70837c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x708380` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x708380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x708388` | **CALL** | `` | `(ram, 0x325e40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 19 | `0x70838c` | **BRANCH** | `` | `(ram, 0x708394, 1)` | Unconditional jump to target address |
| 20 | `0x708390` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x708394` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x708398` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 23 | `0x7083a0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000004d, 8)` | Return from current function |
| 24 | `0x7083a0` | **CAST** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 48 | 173 | 125 |
| this_00 | (register, 0x4098, 8) | ? | — | 66 | 173 | 107 |
| this_00 | (register, 0x4098, 8) | ? | — | 76 | 173 | 97 |
| pPed | (register, 0x4008, 8) | ? | — | 34 | 43 | 9 |
| bVar1 | (register, 0x4000, 1) | ? | — | 26 | 29 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 34 | 37 | 3 |
| this | (register, 0x4000, 8) | ? | — | 43 | 208 | 165 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexShuffleSeats * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x708394 | COPY@0x708398 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x708334 | — |
| block_1 | BlockNode | B1 | 0x708350 | — |
| block_2 | BlockNode | B2 | 0x708358 | — |
| block_3 | BlockNode | B3 | 0x708390 | — |
| block_4 | BlockNode | B4 | 0x708364 | — |
| block_5 | BlockNode | B5 | 0x708394 | — |
| stmt_0 | StmtNode | load | 0x708344 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x708344 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70834c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x70834c | 3 |
| expr_7 | ExprNode | None (ram, 0x708390, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x708350 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x328600, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x708354 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x708354 | 6 |
| expr_13 | ExprNode | None (ram, 0x708390, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | call | 0x70835c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x330f20, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x708360 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x708360 | 9 |
| expr_19 | ExprNode | None (ram, 0x708390, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | call | 0x70836c | 10 |
| expr_21 | ExprNode | None (ram, 0x7083a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | call | 0x708374 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | load | 0x708378 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x708378 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | load | 0x70837c | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70837c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | load | 0x708380 | 16 |
| expr_33 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x708380 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | call | 0x708388 | 18 |
| expr_37 | ExprNode | None (ram, 0x325e40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_38 | StmtNode | branch | 0x70838c | 19 |
| expr_39 | ExprNode | None (ram, 0x708394, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x708390 | 20 |
| expr_41 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x708394 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x708398 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_46 | StmtNode | return | 0x7083a0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7083a0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x708344 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x708344 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x70834c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70834c | if ((unique, 0x31600, 1)) goto (ram, 0x708390, 1) |  | (ram, 0x708390, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x708350 | (register, 0x4000, 1) = (ram, 0x328600, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328600, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x708354 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 6 | 0x708354 | if ((unique, 0x30c00, 1)) goto (ram, 0x708390, 1) |  | (ram, 0x708390, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x70835c | (register, 0x4000, 1) = (ram, 0x330f20, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x330f20, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x708360 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 9 | 0x708360 | if ((unique, 0x30c00, 1)) goto (ram, 0x708390, 1) |  | (ram, 0x708390, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x70836c | (ram, 0x7083a4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7083a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x708374 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 12 | 0x708378 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x708378 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x70837c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x70837c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x708380 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x708380 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 18 | 0x708388 | (ram, 0x325e40, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 8)) |  | (ram, 0x325e40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 19 | 0x70838c | branch((ram, 0x708394, 1)) |  | (ram, 0x708394, 1) | inferred |
| 20 | 0x708390 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x708394 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 22 | 0x708398 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 23 | 0x7083a0 | return (unique, 0x1000004d, 8) |  | (const, 0x0, 8), (unique, 0x1000004d, 8) | inferred |
| 24 | 0x7083a0 | (unique, 0x1000004d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x708334\n0x70834c"]
    BB1["Block 1\n0x708350\n0x708354"]
    BB2["Block 2\n0x708358\n0x708360"]
    BB3["Block 3\n0x708390\n0x708390"]
    BB4["Block 4\n0x708364\n0x70838c"]
    BB5["Block 5\n0x708394\n0x7083a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x708334 | 0x70834c | 0 | 2 |
| 1 | 0x708350 | 0x708354 | 1 | 2 |
| 2 | 0x708358 | 0x708360 | 1 | 2 |
| 3 | 0x708390 | 0x708390 | 3 | 1 |
| 4 | 0x708364 | 0x70838c | 1 | 1 |
| 5 | 0x708394 | 0x7083a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x708334\n0x70834f"]
    BB1["Block 1\n0x708350\n0x708357"]
    BB2["Block 2\n0x708358\n0x708363"]
    BB3["Block 3\n0x708364\n0x70838f"]
    BB4["Block 4\n0x708390\n0x708393"]
    BB5["Block 5\n0x708394\n0x7083a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x708334 | 0x70834f | 7 |
| 1 | 0x708350 | 0x708357 | 2 |
| 2 | 0x708358 | 0x708363 | 3 |
| 3 | 0x708364 | 0x70838f | 11 |
| 4 | 0x708390 | 0x708393 | 1 |
| 5 | 0x708394 | 0x7083a3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexShuffleSeats * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328600, 8) |
| call_arg | callee: (ram, 0x330f20, 8) |
| call_arg | callee: (ram, 0x7083a4, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325e40, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000004d |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    IsVehicleHealthy_callee["IsVehicleHealthy"]
    CreateFirstSubTask -->|"call"| IsVehicleHealthy_callee
    IsPedHealthy_callee["IsPedHealthy"]
    CreateFirstSubTask -->|"call"| IsPedHealthy_callee
    CreateTaskUtilityLineUpPedWithCar_callee["CreateTaskUtilityLineUpPedWithCar"]
    CreateFirstSubTask -->|"call"| CreateTaskUtilityLineUpPedWithCar_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarShuffle_callee["CTaskSimpleCarShuffle"]
    CreateFirstSubTask -->|"call"| CTaskSimpleCarShuffle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVehicleHealthy` | `CCarEnterExit` | `0x328600` | `0x708350` | No | Yes | IsVehicleHealthy |
| `IsPedHealthy` | `CCarEnterExit` | `0x330f20` | `0x70835c` | No | Yes | IsPedHealthy |
| `CreateTaskUtilityLineUpPedWithCar` | `CTaskComplexShuffleSeats` | `0x7083a4` | `0x70836c` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x708374` | No | Yes | operator_new |
| `CTaskSimpleCarShuffle` | `CTaskSimpleCarShuffle` | `0x325e40` | `0x708388` | No | Yes | CTaskSimpleCarShuffle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880b30` | — | — | INDIRECTION | No | Yes |
| `0x8f2708` | — | — | DATA | No | Yes |
| `0x936a10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexShuffleSeats::CreateFirstSubTask | CTaskComplexShuffleSeats | WRITE | Yes | Yes |

## Class Context: `CTaskComplexShuffleSeats`

```mermaid
classDiagram
    class CTaskComplexShuffleSeats {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iStartDoor
        int m_iDestinationDoor
        CVector m_vTargetDoorPos
        CTaskComplexShuffleSeats()
        CTaskComplexShuffleSeats()
        virtual ~CTaskComplexShuffleSeats()
        virtual ~CTaskComplexShuffleSeats()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9369a8`
