# Function: `Clone`

> **Qualified Name:** `CTaskComplexCarDriveMissionKillPed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a81c` |
| **Signature** | `CTask * Clone(CTaskComplexCarDriveMissionKillPed * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarDriveMissionKillPed` |
| **Class** | `CTaskComplexCarDriveMissionKillPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x55a81c` .. `0x55a873` |

## Function Metadata

**Comment:**

TaskCar.h:1647
DWARF DIE: 7ef363
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexCarDriveMissionKillPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55a81c
 * Qualified namespace: CTaskComplexCarDriveMissionKillPed
 * Class / struct (namespace): CTaskComplexCarDriveMissionKillPed
 * Signature: CTask * Clone(CTaskComplexCarDriveMissionKillPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexCarDriveMission @ 0x32e8d0 | CTaskComplexCarDriveMission
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
 * TYPE: CTaskComplexCarDriveMissionKillPed * | CTaskComplexCarDriveMissionKillPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1647
   DWARF DIE: 7ef363
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexCarDriveMissionKillPed * this) */

CTask * __thiscall
CTaskComplexCarDriveMissionKillPed::Clone(CTaskComplexCarDriveMissionKillPed *this)

{
  CTaskComplexCarDriveMission *this_00;
  
  this_00 = CTask::operator_new(0x48);
                    /* Begin: inline void
                       CTaskComplexCarDriveMissionKillPed(CTaskComplexCarDriveMissionKillPed * this,
                       CVehicle * pVehicle, CEntity * pTargetPed) */
  CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
            (this_00,(this->super_CTaskComplexCarDriveMission).super_CTaskComplexCarDrive.m_pVehicle
             ,(this->super_CTaskComplexCarDriveMission).m_pTargetEntity,0x36,3,40.0);
  (this_00->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexCarDriveMission_0092ece8;
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a830` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x55a838` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x55a838` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55a838` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55a838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000042, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55a83c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x55a83c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55a83c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55a850` | **CALL** | `` | `(ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 9 | `0x55a85c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x55a864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x1000007a, 8)` | Store value to memory address |
| 11 | `0x55a864` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92ece8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55a864` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55a864` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x55a864` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x55a864` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x55a864` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 17 | `0x55a870` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000082, 8)` | Return from current function |
| 18 | `0x55a870` | **CAST** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 111 | 92 |
| this | (register, 0x4000, 8) | ? | — | 107 | 109 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDriveMissionKillPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55a81c | — |
| stmt_0 | StmtNode | call | 0x55a830 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x55a838 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55a838 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55a838 | 3 |
| expr_7 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55a838 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000042, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x55a83c | 5 |
| expr_11 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55a83c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55a83c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | call | 0x55a850 | 8 |
| expr_17 | ExprNode | None (ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_18 | StmtNode | assignment | 0x55a85c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x55a864 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55a864 | 11 |
| expr_23 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92ece8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55a864 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55a864 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55a864 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55a864 | 15 |
| expr_31 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55a864 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_34 | StmtNode | return | 0x55a870 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (unique, 0x10000082, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55a870 | 18 |
| expr_37 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55a830 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x55a838 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x55a838 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55a838 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55a838 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000042, 8), (const, 0x18, 8) | inferred |
| 5 | 0x55a83c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x55a83c | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x55a83c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8), (const, 0x38, 8) | inferred |
| 8 | 0x55a850 | (ram, 0x32e8d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x36, 4), (const, 0x3, 4), (const, 0x42200000, 4)) |  | (ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 9 | 0x55a85c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x55a864 | *((unique, 0x10000072, 8)) = (unique, 0x1000007a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x1000007a, 8) | exact |
| 11 | 0x55a864 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92ece8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92ece8, 8) | inferred |
| 12 | 0x55a864 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x55a864 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x55a864 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x55a864 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x55a864 | (unique, 0x1000007a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000012, 8) | inferred |
| 17 | 0x55a870 | return (unique, 0x10000082, 8) |  | (const, 0x0, 8), (unique, 0x10000082, 8) | inferred |
| 18 | 0x55a870 | (unique, 0x10000082, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a81c\n0x55a870"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a81c | 0x55a870 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a81c\n0x55a873"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55a81c | 0x55a873 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDriveMissionKillPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32e8d0, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000082 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x55a830` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32e8d0` | `0x55a850` | No | Yes | CTaskComplexCarDriveMission |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875440` | — | — | INDIRECTION | No | Yes |
| `0x8c3058` | — | — | DATA | No | Yes |
| `0x92ecf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexCarDriveMissionKillPed::Clone | CTaskComplexCarDriveMissionKillPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarDriveMissionKillPed`

```mermaid
classDiagram
    class CTaskComplexCarDriveMissionKillPed {
        CTaskComplexCarDriveMission super_CTaskComplexCarDriveMission
        CreateTask()
        virtual ~CTaskComplexCarDriveMissionKillPed()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ecd8`
