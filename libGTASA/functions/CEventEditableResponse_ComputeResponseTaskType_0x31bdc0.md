# Function: `ComputeResponseTaskType`

> **Qualified Name:** `CEventEditableResponse::ComputeResponseTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bdc0` |
| **Signature** | `void ComputeResponseTaskType(CEventEditableResponse * this, CPed * pPed, bool bUseInGroupDecisionMaker)` |
| **Return Type** | `void` |
| **Namespace** | `CEventEditableResponse` |
| **Class** | `CEventEditableResponse` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bdc0` .. `0x31bdcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bdc0
 * Qualified namespace: CEventEditableResponse
 * Class / struct (namespace): CEventEditableResponse
 * Signature: void ComputeResponseTaskType(CEventEditableResponse * this, CPed * pPed, bool bUseInGroupDecisionMaker)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeResponseTaskType @ 0x542230 | CEventEditableResponse
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CEventEditableResponse::ComputeResponseTaskType
          (CEventEditableResponse *this,CPed *pPed,bool bUseInGroupDecisionMaker)

{
  ComputeResponseTaskType(this,pPed,bUseInGroupDecisionMaker);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bdcc` | **CALL** | `` | `(ram, 0x542230, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31bdcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bUseInGroupDecisionMaker | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventEditableResponse * | 1 |
| bUseInGroupDecisionMaker | bool | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bdc0 | — |
| stmt_0 | StmtNode | call | 0x31bdcc | 0 |
| expr_1 | ExprNode | None (ram, 0x542230, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31bdcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bdcc | (ram, 0x542230, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x542230, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31bdcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bdc0\n0x31bdcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bdc0 | 0x31bdcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bdc0\n0x31bdcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bdc0 | 0x31bdcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventEditableResponse * |
| parameter | bUseInGroupDecisionMaker | bool |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x542230, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeResponseTaskType["ComputeResponseTaskType"]
    ComputeMemberResponses_caller["ComputeMemberResponses"]
    ComputeMemberResponses_caller --> ComputeResponseTaskType
    Add_caller["Add"]
    Add_caller --> ComputeResponseTaskType
    ComputeResponseTaskType_callee["ComputeResponseTaskType"]
    ComputeResponseTaskType -->|"call"| ComputeResponseTaskType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeMemberResponses` | `CGroupEventHandler` | `0x6b0e40` |
| `Add` | `CEventGroup` | `0x5409a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x542230` | `0x31bdcc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x540a2c` | CEventGroup::Add | CEventGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0ec4` | CGroupEventHandler::ComputeMemberResponses | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | DATA | Yes | Yes |

## Class Context: `CEventEditableResponse`

```mermaid
classDiagram
    class CEventEditableResponse {
        CEvent super_CEvent
        bool m_bWitnessedFirstHand
        int16 m_iTaskType
        int16 m_iFacialTaskType
        undefined ?
        CEventEditableResponse()
        InformVehicleOccupants()
        ComputeResponseTaskOfType()
        ComputeResponseTaskType()
        InformGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cc30`
