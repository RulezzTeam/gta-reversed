# Function: `CTaskComplexSmartFleePoint`

> **Qualified Name:** `CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bcf0` |
| **Signature** | `void CTaskComplexSmartFleePoint(CTaskComplexSmartFleePoint * this, CVector * vFleePos, bool bScream, float fSafeDistance, int iFleeTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSmartFleePoint` |
| **Class** | `CTaskComplexSmartFleePoint` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bcf0` .. `0x32bcff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bcf0
 * Qualified namespace: CTaskComplexSmartFleePoint
 * Class / struct (namespace): CTaskComplexSmartFleePoint
 * Signature: void CTaskComplexSmartFleePoint(CTaskComplexSmartFleePoint * this, CVector * vFleePos, bool bScream, float fSafeDistance, int iFleeTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexSmartFleePoint @ 0x7260f4 | CTaskComplexSmartFleePoint
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTaskComplexSmartFleePoint * | CTaskComplexSmartFleePoint
 * TYPE: CVector * | CVector
 */

void __thiscall
CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint
          (CTaskComplexSmartFleePoint *this,CVector *vFleePos,bool bScream,float fSafeDistance,
          int iFleeTime)

{
  CTaskComplexSmartFleePoint(this,vFleePos,bScream,fSafeDistance,iFleeTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bcfc` | **CALL** | `` | `(ram, 0x7260f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32bcfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fSafeDistance | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bScream | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| iFleeTime | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vFleePos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fSafeDistance | float | 1 |
| bScream | bool | 1 |
| iFleeTime | int | 1 |
| this | CTaskComplexSmartFleePoint * | 1 |
| vFleePos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bcf0 | — |
| stmt_0 | StmtNode | call | 0x32bcfc | 0 |
| expr_1 | ExprNode | None (ram, 0x7260f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32bcfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bcfc | (ram, 0x7260f4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x5000, 4), (register, 0x4018, 4)) |  | (ram, 0x7260f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32bcfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bcf0\n0x32bcfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bcf0 | 0x32bcfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bcf0\n0x32bcff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bcf0 | 0x32bcff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fSafeDistance | float |
| parameter | bScream | bool |
| parameter | iFleeTime | int |
| parameter | this | CTaskComplexSmartFleePoint * |
| parameter | vFleePos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7260f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexSmartFleePoint["CTaskComplexSmartFleePoint"]
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> CTaskComplexSmartFleePoint
    ComputeSpecialResponse_caller["ComputeSpecialResponse"]
    ComputeSpecialResponse_caller --> CTaskComplexSmartFleePoint
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexSmartFleePoint
    ComputePotentialWalkIntoFireResponse_caller["ComputePotentialWalkIntoFireResponse"]
    ComputePotentialWalkIntoFireResponse_caller --> CTaskComplexSmartFleePoint
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexSmartFleePoint
    CTaskComplexSmartFleePoint_callee["CTaskComplexSmartFleePoint"]
    CTaskComplexSmartFleePoint -->|"call"| CTaskComplexSmartFleePoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `ComputeSpecialResponse` | `CEventHandler` | `0x5590d4` |
| `CreateSubTask` | `CTaskComplexLeaveCarAndFlee` | `0x704394` |
| `ComputePotentialWalkIntoFireResponse` | `CEventHandler` | `0x5596c4` |
| `CreateNextSubTask` | `CTaskComplexLeaveCarAndFlee` | `0x704204` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexSmartFleePoint` | `CTaskComplexSmartFleePoint` | `0x7260f4` | `0x32bcfc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5592d4` | CEventHandler::ComputeSpecialResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559788` | CEventHandler::ComputePotentialWalkIntoFireResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70437c` | CTaskComplexLeaveCarAndFlee::CreateNextSubTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7044e0` | CTaskComplexLeaveCarAndFlee::CreateSubTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521734` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint | CTaskComplexSmartFleePoint | DATA | Yes | Yes |

## Class Context: `CTaskComplexSmartFleePoint`

```mermaid
classDiagram
    class CTaskComplexSmartFleePoint {
        CTaskComplex super_CTaskComplex
        CVector m_vStartPos
        CVector m_vFleePos
        bool m_bScream
        int m_iFleeTime
        CTaskComplexSmartFleePoint()
        CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual ~CTaskComplexSmartFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938590`
