# Function: `CTaskComplexEvasiveDiveAndGetUp`

> **Qualified Name:** `CTaskComplexEvasiveDiveAndGetUp::CTaskComplexEvasiveDiveAndGetUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a150` |
| **Signature** | `void CTaskComplexEvasiveDiveAndGetUp(CTaskComplexEvasiveDiveAndGetUp * this, CVehicle * pTargetVehicle, int iUnconsciousTime, CVector * vDiveDir, bool bAchieveHeadingFirst)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Class** | `CTaskComplexEvasiveDiveAndGetUp` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a150` .. `0x31a15f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a150
 * Qualified namespace: CTaskComplexEvasiveDiveAndGetUp
 * Class / struct (namespace): CTaskComplexEvasiveDiveAndGetUp
 * Signature: void CTaskComplexEvasiveDiveAndGetUp(CTaskComplexEvasiveDiveAndGetUp * this, CVehicle * pTargetVehicle, int iUnconsciousTime, CVector * vDiveDir, bool bAchieveHeadingFirst)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexEvasiveDiveAndGetUp @ 0x71bc78 | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplexEvasiveDiveAndGetUp * | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexEvasiveDiveAndGetUp::CTaskComplexEvasiveDiveAndGetUp
          (CTaskComplexEvasiveDiveAndGetUp *this,CVehicle *pTargetVehicle,int iUnconsciousTime,
          CVector *vDiveDir,bool bAchieveHeadingFirst)

{
  CTaskComplexEvasiveDiveAndGetUp
            (this,pTargetVehicle,iUnconsciousTime,vDiveDir,bAchieveHeadingFirst);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a15c` | **CALL** | `` | `(ram, 0x71bc78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a15c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vDiveDir | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| iUnconsciousTime | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bAchieveHeadingFirst | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vDiveDir | CVector * | 1 |
| iUnconsciousTime | int | 1 |
| bAchieveHeadingFirst | bool | 1 |
| this | CTaskComplexEvasiveDiveAndGetUp * | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a150 | — |
| stmt_0 | StmtNode | call | 0x31a15c | 0 |
| expr_1 | ExprNode | None (ram, 0x71bc78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a15c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a15c | (ram, 0x71bc78, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 1)) |  | (ram, 0x71bc78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a15c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a150\n0x31a15c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a150 | 0x31a15c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a150\n0x31a15f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a150 | 0x31a15f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vDiveDir | CVector * |
| parameter | iUnconsciousTime | int |
| parameter | bAchieveHeadingFirst | bool |
| parameter | this | CTaskComplexEvasiveDiveAndGetUp * |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71bc78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexEvasiveDiveAndGetUp["CTaskComplexEvasiveDiveAndGetUp"]
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> CTaskComplexEvasiveDiveAndGetUp
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexEvasiveDiveAndGetUp
    ComputeVehiclePotentialCollisionResponse_caller["ComputeVehiclePotentialCollisionResponse"]
    ComputeVehiclePotentialCollisionResponse_caller --> CTaskComplexEvasiveDiveAndGetUp
    CTaskComplexEvasiveDiveAndGetUp_callee["CTaskComplexEvasiveDiveAndGetUp"]
    CTaskComplexEvasiveDiveAndGetUp -->|"call"| CTaskComplexEvasiveDiveAndGetUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `CreateTask` | `CTaskComplexEvasiveDiveAndGetUp` | `0x686308` |
| `ComputeVehiclePotentialCollisionResponse` | `CEventHandler` | `0x555220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexEvasiveDiveAndGetUp` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71bc78` | `0x31a15c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6863f4` | CTaskComplexEvasiveDiveAndGetUp::CreateTask | CTaskComplexEvasiveDiveAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555804` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526dd8` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskComplexEvasiveDiveAndGetUp::CTaskComplexEvasiveDiveAndGetUp | CTaskComplexEvasiveDiveAndGetUp | DATA | Yes | Yes |

## Class Context: `CTaskComplexEvasiveDiveAndGetUp`

```mermaid
classDiagram
    class CTaskComplexEvasiveDiveAndGetUp {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iUnconsciousTime
        CVector m_vDiveDir
        bool m_bAchieveHeadingFirst
        CTaskComplexEvasiveDiveAndGetUp()
        CreateTask()
        CTaskComplexEvasiveDiveAndGetUp()
        CreateTask()
        CTaskComplexEvasiveDiveAndGetUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937aa8`
