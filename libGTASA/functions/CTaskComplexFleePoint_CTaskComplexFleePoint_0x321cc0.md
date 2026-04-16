# Function: `CTaskComplexFleePoint`

> **Qualified Name:** `CTaskComplexFleePoint::CTaskComplexFleePoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321cc0` |
| **Signature** | `void CTaskComplexFleePoint(CTaskComplexFleePoint * this, CVector * vFleePos, bool bScream, float fSafeDistance, int iFleeTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFleePoint` |
| **Class** | `CTaskComplexFleePoint` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321cc0` .. `0x321ccf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321cc0
 * Qualified namespace: CTaskComplexFleePoint
 * Class / struct (namespace): CTaskComplexFleePoint
 * Signature: void CTaskComplexFleePoint(CTaskComplexFleePoint * this, CVector * vFleePos, bool bScream, float fSafeDistance, int iFleeTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexFleePoint @ 0x725130 | CTaskComplexFleePoint
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskComplexFleePoint * | CTaskComplexFleePoint
 */

void __thiscall
CTaskComplexFleePoint::CTaskComplexFleePoint
          (CTaskComplexFleePoint *this,CVector *vFleePos,bool bScream,float fSafeDistance,
          int iFleeTime)

{
  CTaskComplexFleePoint(this,vFleePos,bScream,fSafeDistance,iFleeTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321ccc` | **CALL** | `` | `(ram, 0x725130, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x321ccc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bScream | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| vFleePos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iFleeTime | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| fSafeDistance | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bScream | bool | 1 |
| vFleePos | CVector * | 1 |
| iFleeTime | int | 1 |
| fSafeDistance | float | 1 |
| this | CTaskComplexFleePoint * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321cc0 | — |
| stmt_0 | StmtNode | call | 0x321ccc | 0 |
| expr_1 | ExprNode | None (ram, 0x725130, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x321ccc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321ccc | (ram, 0x725130, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x5000, 4), (register, 0x4018, 4)) |  | (ram, 0x725130, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x321ccc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321cc0\n0x321ccc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321cc0 | 0x321ccc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321cc0\n0x321ccf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321cc0 | 0x321ccf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bScream | bool |
| parameter | vFleePos | CVector * |
| parameter | iFleeTime | int |
| parameter | fSafeDistance | float |
| parameter | this | CTaskComplexFleePoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x725130, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFleePoint["CTaskComplexFleePoint"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexFleePoint
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskComplexFleePoint
    ComputePotentialWalkIntoFireResponse_caller["ComputePotentialWalkIntoFireResponse"]
    ComputePotentialWalkIntoFireResponse_caller --> CTaskComplexFleePoint
    CTaskComplexFleePoint_callee["CTaskComplexFleePoint"]
    CTaskComplexFleePoint -->|"call"| CTaskComplexFleePoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexStuckInAir` | `0x74c42c` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `ComputePotentialWalkIntoFireResponse` | `CEventHandler` | `0x5596c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexFleePoint` | `CTaskComplexFleePoint` | `0x725130` | `0x321ccc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5597c4` | CEventHandler::ComputePotentialWalkIntoFireResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c5dc` | CTaskComplexStuckInAir::CreateSubTask | CTaskComplexStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520a64` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskComplexFleePoint::CTaskComplexFleePoint | CTaskComplexFleePoint | DATA | Yes | Yes |

## Class Context: `CTaskComplexFleePoint`

```mermaid
classDiagram
    class CTaskComplexFleePoint {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexFleePoint()
        CTaskComplexFleePoint()
        virtual ~CTaskComplexFleePoint()
        virtual ~CTaskComplexFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9384a0`
