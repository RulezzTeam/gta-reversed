# Function: `CTaskComplexGoToBoatSteeringWheel`

> **Qualified Name:** `CTaskComplexGoToBoatSteeringWheel::CTaskComplexGoToBoatSteeringWheel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325d00` |
| **Signature** | `void CTaskComplexGoToBoatSteeringWheel(CTaskComplexGoToBoatSteeringWheel * this, CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToBoatSteeringWheel` |
| **Class** | `CTaskComplexGoToBoatSteeringWheel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325d00` .. `0x325d0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325d00
 * Qualified namespace: CTaskComplexGoToBoatSteeringWheel
 * Class / struct (namespace): CTaskComplexGoToBoatSteeringWheel
 * Signature: void CTaskComplexGoToBoatSteeringWheel(CTaskComplexGoToBoatSteeringWheel * this, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexGoToBoatSteeringWheel @ 0x715394 | CTaskComplexGoToBoatSteeringWheel
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexGoToBoatSteeringWheel * | CTaskComplexGoToBoatSteeringWheel
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexGoToBoatSteeringWheel::CTaskComplexGoToBoatSteeringWheel
          (CTaskComplexGoToBoatSteeringWheel *this,CVehicle *pVehicle)

{
  CTaskComplexGoToBoatSteeringWheel(this,pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325d0c` | **CALL** | `` | `(ram, 0x715394, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x325d0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| this | CTaskComplexGoToBoatSteeringWheel * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325d00 | — |
| stmt_0 | StmtNode | call | 0x325d0c | 0 |
| expr_1 | ExprNode | None (ram, 0x715394, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325d0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325d0c | (ram, 0x715394, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x715394, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x325d0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d00\n0x325d0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325d00 | 0x325d0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325d00\n0x325d0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325d00 | 0x325d0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | this | CTaskComplexGoToBoatSteeringWheel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x715394, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToBoatSteeringWheel["CTaskComplexGoToBoatSteeringWheel"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToBoatSteeringWheel
    CTaskComplexGoToBoatSteeringWheel_callee["CTaskComplexGoToBoatSteeringWheel"]
    CTaskComplexGoToBoatSteeringWheel -->|"call"| CTaskComplexGoToBoatSteeringWheel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexEnterBoatAsDriver` | `0x702470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexGoToBoatSteeringWheel` | `CTaskComplexGoToBoatSteeringWheel` | `0x715394` | `0x325d0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7024dc` | CTaskComplexEnterBoatAsDriver::CreateSubTask | CTaskComplexEnterBoatAsDriver | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskComplexGoToBoatSteeringWheel::CTaskComplexGoToBoatSteeringWheel | CTaskComplexGoToBoatSteeringWheel | DATA | Yes | Yes |

## Class Context: `CTaskComplexGoToBoatSteeringWheel`

```mermaid
classDiagram
    class CTaskComplexGoToBoatSteeringWheel {
        CTaskComplex super_CTaskComplex
        CVector m_vTargetPos
        CVehicle * m_pTargetVehicle
        bool m_bAchievedPoint
        int m_iStartTime
        CTaskComplexGoToBoatSteeringWheel()
        CTaskComplexGoToBoatSteeringWheel()
        virtual ~CTaskComplexGoToBoatSteeringWheel()
        virtual ~CTaskComplexGoToBoatSteeringWheel()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9376d0`
