# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexEvasiveStep::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71b950` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexEvasiveStep * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEvasiveStep` |
| **Class** | `CTaskComplexEvasiveStep` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x71b950` .. `0x71b9ab` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:285
DWARF DIE: f50584
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexEvasiveStep * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71b950
 * Qualified namespace: CTaskComplexEvasiveStep
 * Class / struct (namespace): CTaskComplexEvasiveStep
 * Signature: CTask * CreateFirstSubTask(CTaskComplexEvasiveStep * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexEvasiveStep * | CTaskComplexEvasiveStep
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:285
   DWARF DIE: f50584
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexEvasiveStep * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexEvasiveStep::CreateFirstSubTask(CTaskComplexEvasiveStep *this,CPed *pPed)

{
  CTaskSimpleAchieveHeading *this_00;
  float fDesiredHeading;
  
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEvasiveStep * this, int
                       iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
  this_00 = CTask::operator_new(0x20);
                    /* Begin: inline float ComputeTargetHeading(CTaskComplexEvasiveStep * this)
                       Unresolved local var: float fTargetHeading@[???] */
  fDesiredHeading =
       CGeneral::GetRadianAngleBetweenPoints
                 (-(this->m_vMoveDir).super_RwV3d.x,-(this->m_vMoveDir).super_RwV3d.y,0.0,0.0);
  CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading(this_00,fDesiredHeading,2.0,0.2);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71b964` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x71b968` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 2 | `0x71b968` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3 | `0x71b968` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71b968` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71b968` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71b968` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71b968` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71b968` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000043, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71b978` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 10 | `0x71b97c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 11 | `0x71b980` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 12 | `0x71b998` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 13 | `0x71b9a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x71b9a8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000005b, 8)` | Return from current function |
| 15 | `0x71b9a8` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_NEG | Floating-point negation (unary minus) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 193 | 195 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 83 | 61 |
| fDesiredHeading | (register, 0x5000, 4) | ? | — | 59 | 76 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexEvasiveStep * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71b950 | — |
| stmt_0 | StmtNode | call | 0x71b964 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x71b968 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_4 | StmtNode | load | 0x71b968 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71b968 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71b968 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71b968 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71b968 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71b968 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71b968 | 8 |
| expr_17 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000043, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71b978 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x71b97c | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | call | 0x71b980 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_24 | StmtNode | call | 0x71b998 | 12 |
| expr_25 | ExprNode | None (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_26 | StmtNode | assignment | 0x71b9a0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x71b9a8 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71b9a8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71b964 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x71b968 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 2 | 0x71b968 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 3 | 0x71b968 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x71b968 | (unique, 0x10000023, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71b968 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x71b968 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71b968 | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x71b968 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000043, 8), (const, 0x4, 8) | inferred |
| 9 | 0x71b978 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x71b97c | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x71b980 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 12 | 0x71b998 | (ram, 0x32de50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x40000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 13 | 0x71b9a0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x71b9a8 | return (unique, 0x1000005b, 8) |  | (const, 0x0, 8), (unique, 0x1000005b, 8) | inferred |
| 15 | 0x71b9a8 | (unique, 0x1000005b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71b950\n0x71b9a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71b950 | 0x71b9a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71b950\n0x71b9ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71b950 | 0x71b9ab | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexEvasiveStep * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000005b |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateFirstSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateFirstSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x71b964` | No | Yes | operator_new |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x71b980` | No | Yes | GetRadianAngleBetweenPoints |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x71b998` | No | Yes | CTaskSimpleAchieveHeading |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881960` | — | — | INDIRECTION | No | Yes |
| `0x8f60a8` | — | — | DATA | No | Yes |
| `0x937a30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEvasiveStep::CreateFirstSubTask | CTaskComplexEvasiveStep | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEvasiveStep`

```mermaid
classDiagram
    class CTaskComplexEvasiveStep {
        CTaskComplex super_CTaskComplex
        CVector m_vMoveDir
        CEntity * m_pTargetEntity
        CTaskComplexEvasiveStep()
        CreateTask()
        CreateTask()
        CTaskComplexEvasiveStep()
        virtual ~CTaskComplexEvasiveStep()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9379c8`
