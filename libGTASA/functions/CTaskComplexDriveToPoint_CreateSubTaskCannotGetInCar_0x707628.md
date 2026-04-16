# Function: `CreateSubTaskCannotGetInCar`

> **Qualified Name:** `CTaskComplexDriveToPoint::CreateSubTaskCannotGetInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707628` |
| **Signature** | `CTask * CreateSubTaskCannotGetInCar(CTaskComplexDriveToPoint * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDriveToPoint` |
| **Class** | `CTaskComplexDriveToPoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x707628` .. `0x70766f` |

## Function Metadata

**Comment:**

TaskCar.cpp:7815
DWARF DIE: f08769
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTaskCannotGetInCar(CTaskComplexDriveToPoint * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x707628
 * Qualified namespace: CTaskComplexDriveToPoint
 * Class / struct (namespace): CTaskComplexDriveToPoint
 * Signature: CTask * CreateSubTaskCannotGetInCar(CTaskComplexDriveToPoint * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToPointAnyMeans @ 0x31c6d0 | CTaskComplexGoToPointAnyMeans
 * TYPE: CTaskComplexDriveToPoint * | CTaskComplexDriveToPoint
 * TYPE: CTaskComplexGoToPointAnyMeans * | CTaskComplexGoToPointAnyMeans
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexDriveToPoint": ignoring overlapping field "m_vTarget" */
/* TaskCar.cpp:7815
   DWARF DIE: f08769
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTaskCannotGetInCar(CTaskComplexDriveToPoint * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexDriveToPoint::CreateSubTaskCannotGetInCar(CTaskComplexDriveToPoint *this,CPed *pPed)

{
  CTaskComplexGoToPointAnyMeans *this_00;
  
  this_00 = CTask::operator_new(0x48);
  CTaskComplexGoToPointAnyMeans::CTaskComplexGoToPointAnyMeans
            (this_00,6,(CVector *)&(this->super_CTaskComplexCarDrive).field_0x34,0.5,
             (this->super_CTaskComplexCarDrive).m_iDesiredCarModel);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70763c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x707648` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x707648` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x707648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000012, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70764c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70764c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000022, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70765c` | **CALL** | `` | `(ram, 0x31c6d0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, ...` | Direct function call |
| 7 | `0x70765c` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x707664` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x70766c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000004a, 8)` | Return from current function |
| 10 | `0x70766c` | **CAST** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 109 | 111 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 54 | 32 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDriveToPoint * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x707628 | — |
| stmt_0 | StmtNode | call | 0x70763c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x707648 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x707648 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x707648 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000012, 8), (const, 0x24, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70764c | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70764c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000022, 8), (const, 0x34, 8) | — | — |
| stmt_12 | StmtNode | call | 0x70765c | 6 |
| expr_13 | ExprNode | None (ram, 0x31c6d0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, 0x1... | — | — |
| stmt_14 | StmtNode | assignment | 0x70765c | 7 |
| expr_15 | ExprNode | (unique, 0x10000042, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x707664 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x70766c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70766c | 10 |
| expr_21 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70763c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x707648 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x707648 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x707648 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000012, 8), (const, 0x24, 8) | inferred |
| 4 | 0x70764c | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70764c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (unique, 0x10000022, 8), (const, 0x34, 8) | inferred |
| 6 | 0x70765c | (ram, 0x31c6d0, 8)((register, 0x4000, 8), (const, 0x6, 4), (unique, 0x10000042, 8), (const, 0x3f000000, 4), (unique, 0x48f00, 4)) |  | (ram, 0x31c6d0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique... | inferred |
| 7 | 0x70765c | (unique, 0x10000042, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000042, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x707664 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x70766c | return (unique, 0x1000004a, 8) |  | (const, 0x0, 8), (unique, 0x1000004a, 8) | inferred |
| 10 | 0x70766c | (unique, 0x1000004a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x707628\n0x70766c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707628 | 0x70766c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x707628\n0x70766f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x707628 | 0x70766f | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDriveToPoint * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c6d0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000004a |

## Call Graph

```mermaid
flowchart LR
    CreateSubTaskCannotGetInCar["CreateSubTaskCannotGetInCar"]
    operator_new_callee["operator_new"]
    CreateSubTaskCannotGetInCar -->|"call"| operator_new_callee
    CTaskComplexGoToPointAnyMeans_callee["CTaskComplexGoToPointAnyMeans"]
    CreateSubTaskCannotGetInCar -->|"call"| CTaskComplexGoToPointAnyMeans_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x70763c` | No | Yes | operator_new |
| `CTaskComplexGoToPointAnyMeans` | `CTaskComplexGoToPointAnyMeans` | `0x31c6d0` | `0x70765c` | No | Yes | CTaskComplexGoToPointAnyMeans |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880a78` | — | — | INDIRECTION | No | Yes |
| `0x8f2418` | — | — | DATA | No | Yes |
| `0x9368a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDriveToPoint::CreateSubTaskCannotGetInCar | CTaskComplexDriveToPoint | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDriveToPoint`

```mermaid
classDiagram
    class CTaskComplexDriveToPoint {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CVector m_vTarget
        int m_iMode
        float m_fTargetRadius
        bool m_bAchievedTarget
        CTaskComplexDriveToPoint()
        CreateTask()
        CreateTask()
        CTaskComplexDriveToPoint()
        virtual ~CTaskComplexDriveToPoint()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936828`
