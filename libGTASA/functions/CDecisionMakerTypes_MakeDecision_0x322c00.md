# Function: `MakeDecision`

> **Qualified Name:** `CDecisionMakerTypes::MakeDecision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322c00` |
| **Signature** | `int MakeDecision(CDecisionMakerTypes * this, CPedGroup * pedGroup, int iEventType, int iEventSourceType, bool bInVehicle, int iTaskToAvoid1, int iTaskToAvoid2, int iTaskToAvoid3, int iTaskToSeek)` |
| **Return Type** | `int` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322c00` .. `0x322c0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322c00
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: int MakeDecision(CDecisionMakerTypes * this, CPedGroup * pedGroup, int iEventType, int iEventSourceType, bool bInVehicle, int iTaskToAvoid1, int iTaskToAvoid2, int iTaskToAvoid3, int iTaskToSeek)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeDecision @ 0x6b9f54 | CDecisionMakerTypes
 * TYPE: int | int
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int __thiscall
CDecisionMakerTypes::MakeDecision
          (CDecisionMakerTypes *this,CPedGroup *pedGroup,int iEventType,int iEventSourceType,
          bool bInVehicle,int iTaskToAvoid1,int iTaskToAvoid2,int iTaskToAvoid3,int iTaskToSeek)

{
  int iVar1;
  
  iVar1 = MakeDecision(this,pedGroup,iEventType,iEventSourceType,bInVehicle,iTaskToAvoid1,
                       iTaskToAvoid2,iTaskToAvoid3,iTaskToSeek);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322c0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6b9f54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x322c0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x322c0c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iTaskToAvoid3 | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |
| iTaskToAvoid2 | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| iTaskToSeek | (stack, 0x0, 4) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 27 | 16 |
| pedGroup | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iEventSourceType | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| iEventType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| iTaskToAvoid1 | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| bInVehicle | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTaskToAvoid3 | int | 1 |
| iTaskToAvoid2 | int | 1 |
| iTaskToSeek | int | 1 |
| pedGroup | CPedGroup * | 1 |
| this | CDecisionMakerTypes * | 1 |
| iEventSourceType | int | 1 |
| iEventType | int | 1 |
| iTaskToAvoid1 | int | 1 |
| bInVehicle | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 11

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322c00 | — |
| stmt_0 | StmtNode | call | 0x322c0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6b9f54, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x322c0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x322c0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322c0c | (register, 0x4000, 4) = (ram, 0x6b9f54, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 1), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4), (stack, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x6b9f54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x322c0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x322c0c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | iTaskToSeek | int | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322c00\n0x322c0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322c00 | 0x322c0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322c00\n0x322c0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322c00 | 0x322c0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTaskToAvoid3 | int |
| parameter | iTaskToAvoid2 | int |
| parameter | iTaskToSeek | int |
| parameter | pedGroup | CPedGroup * |
| parameter | this | CDecisionMakerTypes * |
| parameter | iEventSourceType | int |
| parameter | iEventType | int |
| parameter | iTaskToAvoid1 | int |
| parameter | bInVehicle | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b9f54, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeDecision["MakeDecision"]
    ComputeResponseTaskType_caller["ComputeResponseTaskType"]
    ComputeResponseTaskType_caller --> MakeDecision
    MakeDecision_callee["MakeDecision"]
    MakeDecision -->|"call"| MakeDecision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x541fec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeDecision` | `CDecisionMakerTypes` | `0x6b9f54` | `0x322c0c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5420dc` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542188` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CDecisionMakerTypes::MakeDecision | CDecisionMakerTypes | DATA | Yes | Yes |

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

