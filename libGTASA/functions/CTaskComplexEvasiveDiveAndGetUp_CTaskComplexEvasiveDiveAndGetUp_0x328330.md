# Function: `CTaskComplexEvasiveDiveAndGetUp`

> **Qualified Name:** `CTaskComplexEvasiveDiveAndGetUp::CTaskComplexEvasiveDiveAndGetUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328330` |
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
| **Body Range** | `0x328330` .. `0x32833f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328330
 * Qualified namespace: CTaskComplexEvasiveDiveAndGetUp
 * Class / struct (namespace): CTaskComplexEvasiveDiveAndGetUp
 * Signature: void CTaskComplexEvasiveDiveAndGetUp(CTaskComplexEvasiveDiveAndGetUp * this, CVehicle * pTargetVehicle, int iUnconsciousTime, CVector * vDiveDir, bool bAchieveHeadingFirst)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexEvasiveDiveAndGetUp @ 0x71bc78 | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: CTaskComplexEvasiveDiveAndGetUp * | CTaskComplexEvasiveDiveAndGetUp
 * TYPE: bool | bool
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
| 0 | `0x32833c` | **CALL** | `` | `(ram, 0x71bc78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32833c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bAchieveHeadingFirst | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vDiveDir | CVector * | 1 |
| iUnconsciousTime | int | 1 |
| this | CTaskComplexEvasiveDiveAndGetUp * | 1 |
| bAchieveHeadingFirst | bool | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328330 | — |
| stmt_0 | StmtNode | call | 0x32833c | 0 |
| expr_1 | ExprNode | None (ram, 0x71bc78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32833c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32833c | (ram, 0x71bc78, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 1)) |  | (ram, 0x71bc78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32833c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328330\n0x32833c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328330 | 0x32833c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328330\n0x32833f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328330 | 0x32833f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vDiveDir | CVector * |
| parameter | iUnconsciousTime | int |
| parameter | this | CTaskComplexEvasiveDiveAndGetUp * |
| parameter | bAchieveHeadingFirst | bool |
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
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> CTaskComplexEvasiveDiveAndGetUp
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskComplexEvasiveDiveAndGetUp
    ComputePersonalityResponseToDamage_caller["ComputePersonalityResponseToDamage"]
    ComputePersonalityResponseToDamage_caller --> CTaskComplexEvasiveDiveAndGetUp
    ComputeLowHealthResponse_caller["ComputeLowHealthResponse"]
    ComputeLowHealthResponse_caller --> CTaskComplexEvasiveDiveAndGetUp
    ComputeReallyLowHealthResponse_caller["ComputeReallyLowHealthResponse"]
    ComputeReallyLowHealthResponse_caller --> CTaskComplexEvasiveDiveAndGetUp
    CTaskComplexEvasiveDiveAndGetUp_callee["CTaskComplexEvasiveDiveAndGetUp"]
    CTaskComplexEvasiveDiveAndGetUp -->|"call"| CTaskComplexEvasiveDiveAndGetUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ComputePersonalityResponseToDamage` | `CEventHandler` | `0x559c90` |
| `ComputeLowHealthResponse` | `CEventHandler` | `0x558260` |
| `ComputeReallyLowHealthResponse` | `CEventHandler` | `0x5582dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexEvasiveDiveAndGetUp` | `CTaskComplexEvasiveDiveAndGetUp` | `0x71bc78` | `0x32833c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x559e2c` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5582ac` | CEventHandler::ComputeLowHealthResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558328` | CEventHandler::ComputeReallyLowHealthResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528834` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550d94` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678880` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskComplexEvasiveDiveAndGetUp::CTaskComplexEvasiveDiveAndGetUp | CTaskComplexEvasiveDiveAndGetUp | DATA | Yes | Yes |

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
