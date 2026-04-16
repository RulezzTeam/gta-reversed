# Function: `ComputeEvasiveStepMoveDir`

> **Qualified Name:** `CTaskComplexHitPedWithCar::ComputeEvasiveStepMoveDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c830` |
| **Signature** | `CVector ComputeEvasiveStepMoveDir(CPed * ped, CVehicle * pVehicle)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CTaskComplexHitPedWithCar` |
| **Class** | `CTaskComplexHitPedWithCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c830` .. `0x32c83f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c830
 * Qualified namespace: CTaskComplexHitPedWithCar
 * Class / struct (namespace): CTaskComplexHitPedWithCar
 * Signature: CVector ComputeEvasiveStepMoveDir(CPed * ped, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEvasiveStepMoveDir @ 0x71c4c8 | CTaskComplexHitPedWithCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CVector CTaskComplexHitPedWithCar::ComputeEvasiveStepMoveDir(CPed *ped,CVehicle *pVehicle)

{
  RwV3d RVar1;
  
  RVar1 = (RwV3d)ComputeEvasiveStepMoveDir(ped,pVehicle);
  return (CVector)RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c83c` | **CALL** | `(unique, 0x10000021, 12)` | `(ram, 0x71c4c8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32c83c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000002d, 12)` | Return from current function |
| 2 | `0x32c83c` | **COPY** | `(VARIABLE, 0x0, 12)` | `(VARIABLE, 0x0, 12)` | Direct copy/assignment of a value |
| 3 | `0x32c83c` | **CAST** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000021, 12)` | Type cast without changing bit representation |
| 4 | `0x32c83c` | **CAST** | `(unique, 0x1000002d, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| ped | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (VARIABLE, 0x0, 12) | ? | — | 19 | 37 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| ped | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c830 | — |
| stmt_0 | StmtNode | call | 0x32c83c | 0 |
| expr_1 | ExprNode | (unique, 0x10000021, 12) (ram, 0x71c4c8, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_2 | StmtNode | return | 0x32c83c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x1000002d, 12) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c83c | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_6 | StmtNode | assignment | 0x32c83c | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000021, 12) | — | — |
| stmt_8 | StmtNode | assignment | 0x32c83c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c83c | (unique, 0x10000021, 12) = (ram, 0x71c4c8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (unique, 0x10000021, 12) | (ram, 0x71c4c8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32c83c | return (unique, 0x1000002d, 12) |  | (const, 0x0, 8), (unique, 0x1000002d, 12) | inferred |
| 2 | 0x32c83c | (VARIABLE, 0x0, 12) = copy((VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (VARIABLE, 0x0, 12) | inferred |
| 3 | 0x32c83c | (VARIABLE, 0x0, 12) = cast((unique, 0x10000021, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000021, 12) | inferred |
| 4 | 0x32c83c | (unique, 0x1000002d, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000002d, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c830\n0x32c83c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c830 | 0x32c83c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c830\n0x32c83f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c830 | 0x32c83f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71c4c8, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000002d |

## Call Graph

```mermaid
flowchart LR
    ComputeEvasiveStepMoveDir["ComputeEvasiveStepMoveDir"]
    ComputeVehicleCollisionResponse_caller["ComputeVehicleCollisionResponse"]
    ComputeVehicleCollisionResponse_caller --> ComputeEvasiveStepMoveDir
    ComputeEvasiveStepMoveDir_callee["ComputeEvasiveStepMoveDir"]
    ComputeEvasiveStepMoveDir -->|"call"| ComputeEvasiveStepMoveDir_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeVehicleCollisionResponse` | `CEventHandler` | `0x551b7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEvasiveStepMoveDir` | `CTaskComplexHitPedWithCar` | `0x71c4c8` | `0x32c83c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x551be8` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskComplexHitPedWithCar::ComputeEvasiveStepMoveDir | CTaskComplexHitPedWithCar | DATA | Yes | Yes |

## Class Context: `CTaskComplexHitPedWithCar`

```mermaid
classDiagram
    class CTaskComplexHitPedWithCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        ComputeEvasiveStepMoveDir()
        CTaskComplexHitPedWithCar()
        CreateTask()
        CTaskComplexHitPedWithCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937b20`
