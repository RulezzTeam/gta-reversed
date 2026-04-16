# Function: `MakeDecision`

> **Qualified Name:** `CDecisionMakerTypes::MakeDecision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ace0` |
| **Signature** | `void MakeDecision(CDecisionMakerTypes * this, CPed * ped, int iEventType, int iEventSourceType, bool bInVehicle, int iTaskToAvoid1, int iTaskToAvoid2, int iTaskToAvoid3, int iTaskToSeek, bool bUseInGroupDecisionMaker, int16 * iTaskType, int16 * iFacialTaskType)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ace0` .. `0x31acef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ace0
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: void MakeDecision(CDecisionMakerTypes * this, CPed * ped, int iEventType, int iEventSourceType, bool bInVehicle, int iTaskToAvoid1, int iTaskToAvoid2, int iTaskToAvoid3, int iTaskToSeek, bool bUseInGroupDecisionMaker, int16 * iTaskType, int16 * iFacialTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeDecision @ 0x6b9e88 | CDecisionMakerTypes
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: int16 * | int16
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CDecisionMakerTypes::MakeDecision
          (CDecisionMakerTypes *this,CPed *ped,int iEventType,int iEventSourceType,bool bInVehicle,
          int iTaskToAvoid1,int iTaskToAvoid2,int iTaskToAvoid3,int iTaskToSeek,
          bool bUseInGroupDecisionMaker,int16 *iTaskType,int16 *iFacialTaskType)

{
  MakeDecision(this,ped,iEventType,iEventSourceType,bInVehicle,iTaskToAvoid1,iTaskToAvoid2,
               iTaskToAvoid3,iTaskToSeek,bUseInGroupDecisionMaker,iTaskType,iFacialTaskType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31acec` | **CALL** | `` | `(ram, 0x6b9e88, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31acec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bInVehicle | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| iEventSourceType | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| iTaskToAvoid2 | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| iTaskToAvoid1 | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iTaskToSeek | (stack, 0x0, 4) | ? | — | 11 | 11 | 0 |
| iTaskToAvoid3 | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |
| iTaskType | (stack, 0x10, 8) | ? | — | 11 | 11 | 0 |
| bUseInGroupDecisionMaker | (stack, 0x8, 1) | ? | — | 11 | 11 | 0 |
| iFacialTaskType | (stack, 0x18, 8) | ? | — | 11 | 11 | 0 |
| iEventType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| ped | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bInVehicle | bool | 1 |
| iEventSourceType | int | 1 |
| iTaskToAvoid2 | int | 1 |
| iTaskToAvoid1 | int | 1 |
| this | CDecisionMakerTypes * | 1 |
| iTaskToSeek | int | 1 |
| iTaskToAvoid3 | int | 1 |
| iTaskType | int16 * | 1 |
| bUseInGroupDecisionMaker | bool | 1 |
| iFacialTaskType | int16 * | 1 |
| iEventType | int | 1 |
| ped | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 12

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ace0 | — |
| stmt_0 | StmtNode | call | 0x31acec | 0 |
| expr_1 | ExprNode | None (ram, 0x6b9e88, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31acec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31acec | (ram, 0x6b9e88, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 1), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4), (stack, 0x0, 4), (stack, 0x8, 1), (stack, 0x10, 8), (stack, 0x18, 8)) |  | (ram, 0x6b9e88, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31acec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | iTaskToSeek | int | parameter | 0 | 0 | 0 |
| 8 | bUseInGroupDecisionMaker | bool | parameter | 0 | 0 | 0 |
| 16 | iTaskType | int16 * | parameter | 0 | 0 | 0 |
| 24 | iFacialTaskType | int16 * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ace0\n0x31acec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ace0 | 0x31acec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ace0\n0x31acef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ace0 | 0x31acef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bInVehicle | bool |
| parameter | iEventSourceType | int |
| parameter | iTaskToAvoid2 | int |
| parameter | iTaskToAvoid1 | int |
| parameter | this | CDecisionMakerTypes * |
| parameter | iTaskToSeek | int |
| parameter | iTaskToAvoid3 | int |
| parameter | iTaskType | int16 * |
| parameter | bUseInGroupDecisionMaker | bool |
| parameter | iFacialTaskType | int16 * |
| parameter | iEventType | int |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b9e88, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeDecision["MakeDecision"]
    ComputeResponseTaskType_caller["ComputeResponseTaskType"]
    ComputeResponseTaskType_caller --> MakeDecision
    ComputeResponseTaskOfType_caller["ComputeResponseTaskOfType"]
    ComputeResponseTaskOfType_caller --> MakeDecision
    MakeDecision_callee["MakeDecision"]
    MakeDecision -->|"call"| MakeDecision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x542230` |
| `ComputeResponseTaskOfType` | `CEventEditableResponse` | `0x542318` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeDecision` | `CDecisionMakerTypes` | `0x6b9e88` | `0x31acec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5422f4` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5423c0` | CEventEditableResponse::ComputeResponseTaskOfType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CDecisionMakerTypes::MakeDecision | CDecisionMakerTypes | DATA | Yes | Yes |

## Class Context: `CDecisionMakerTypes`

```mermaid
classDiagram
    class CDecisionMakerTypes {
        int m_iNoOfDecisionMakers
        CDecisionMaker[20] m_decisionMakers
        int[96] m_eventIndices
        CDecisionMaker m_defaultRandomPedDecisionMaker
        CDecisionMaker m_defaultMissionPedDecisionMaker
        CDecisionMakerTypes()
        LoadEventIndices()
        MakeDecision()
        CopyDecisionMaker()
        LoadEventIndices()
    }
    note "No inheritance relations found"
```

