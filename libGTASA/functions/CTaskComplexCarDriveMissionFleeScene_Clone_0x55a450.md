# Function: `Clone`

> **Qualified Name:** `CTaskComplexCarDriveMissionFleeScene::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a450` |
| **Signature** | `CTask * Clone(CTaskComplexCarDriveMissionFleeScene * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarDriveMissionFleeScene` |
| **Class** | `CTaskComplexCarDriveMissionFleeScene` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x55a450` .. `0x55a4a7` |

## Function Metadata

**Comment:**

TaskCar.h:1612
DWARF DIE: 7eea20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexCarDriveMissionFleeScene * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55a450
 * Qualified namespace: CTaskComplexCarDriveMissionFleeScene
 * Class / struct (namespace): CTaskComplexCarDriveMissionFleeScene
 * Signature: CTask * Clone(CTaskComplexCarDriveMissionFleeScene * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexCarDriveMission @ 0x32e8d0 | CTaskComplexCarDriveMission
 * TYPE: CTaskComplexCarDriveMissionFleeScene * | CTaskComplexCarDriveMissionFleeScene
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1612
   DWARF DIE: 7eea20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexCarDriveMissionFleeScene * this) */

CTask * __thiscall
CTaskComplexCarDriveMissionFleeScene::Clone(CTaskComplexCarDriveMissionFleeScene *this)

{
  CTaskComplexCarDriveMission *this_00;
  
  this_00 = CTask::operator_new(0x48);
                    /* Begin: inline void
                       CTaskComplexCarDriveMissionFleeScene(CTaskComplexCarDriveMissionFleeScene *
                       this, CVehicle * pVehicle) */
  CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
            (this_00,(this->super_CTaskComplexCarDriveMission).super_CTaskComplexCarDrive.m_pVehicle
             ,(CEntity *)0x0,1,2,40.0);
  (this_00->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCarDriveMission_0092eb68;
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a464` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x55a46c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x55a46c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55a46c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55a46c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000032, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55a484` | **CALL** | `` | `(ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 6 | `0x55a490` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x55a498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x10000062, 8)` | Store value to memory address |
| 8 | `0x55a498` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92eb68, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55a498` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55a498` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55a498` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55a498` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55a498` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 14 | `0x55a4a4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000006a, 8)` | Return from current function |
| 15 | `0x55a4a4` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 103 | 103 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 105 | 86 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDriveMissionFleeScene * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55a450 | — |
| stmt_0 | StmtNode | call | 0x55a464 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x55a46c | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55a46c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55a46c | 3 |
| expr_7 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55a46c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000032, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | call | 0x55a484 | 5 |
| expr_11 | ExprNode | None (ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_12 | StmtNode | assignment | 0x55a490 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x55a498 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x10000062, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55a498 | 8 |
| expr_17 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92eb68, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55a498 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55a498 | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55a498 | 11 |
| expr_23 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55a498 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55a498 | 13 |
| expr_27 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000012, 8) | — | — |
| stmt_28 | StmtNode | return | 0x55a4a4 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55a4a4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55a464 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x55a46c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x55a46c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55a46c | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55a46c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000032, 8), (const, 0x18, 8) | inferred |
| 5 | 0x55a484 | (ram, 0x32e8d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x42200000, 4)) |  | (ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 6 | 0x55a490 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x55a498 | *((unique, 0x1000005a, 8)) = (unique, 0x10000062, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x10000062, 8) | exact |
| 8 | 0x55a498 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92eb68, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92eb68, 8) | inferred |
| 9 | 0x55a498 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x55a498 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x55a498 | (unique, 0x10000052, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 12 | 0x55a498 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 13 | 0x55a498 | (unique, 0x10000062, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000012, 8) | inferred |
| 14 | 0x55a4a4 | return (unique, 0x1000006a, 8) |  | (const, 0x0, 8), (unique, 0x1000006a, 8) | inferred |
| 15 | 0x55a4a4 | (unique, 0x1000006a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a450\n0x55a4a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a450 | 0x55a4a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a450\n0x55a4a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55a450 | 0x55a4a7 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDriveMissionFleeScene * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32e8d0, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000006a |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    Clone -->|"call"| CTaskComplexCarDriveMission_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x55a464` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32e8d0` | `0x55a484` | No | Yes | CTaskComplexCarDriveMission |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8753e0` | — | — | INDIRECTION | No | Yes |
| `0x8c2ee8` | — | — | DATA | No | Yes |
| `0x92eb78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexCarDriveMissionFleeScene::Clone | CTaskComplexCarDriveMissionFleeScene | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarDriveMissionFleeScene`

```mermaid
classDiagram
    class CTaskComplexCarDriveMissionFleeScene {
        CTaskComplexCarDriveMission super_CTaskComplexCarDriveMission
        CreateTask()
        virtual ~CTaskComplexCarDriveMissionFleeScene()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92eb58`
