# Function: `ComputeEventSourceType`

> **Qualified Name:** `CEventSource::ComputeEventSourceType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326fa0` |
| **Signature** | `int ComputeEventSourceType(CEvent * event, CPed * pedActedOnByEvent)` |
| **Return Type** | `int` |
| **Namespace** | `CEventSource` |
| **Class** | `CEventSource` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326fa0` .. `0x326faf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326fa0
 * Qualified namespace: CEventSource
 * Class / struct (namespace): CEventSource
 * Signature: int ComputeEventSourceType(CEvent * event, CPed * pedActedOnByEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEventSourceType @ 0x550048 | CEventSource
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int CEventSource::ComputeEventSourceType(CEvent *event,CPed *pedActedOnByEvent)

{
  int iVar1;
  
  iVar1 = ComputeEventSourceType(event,pedActedOnByEvent);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326fac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x550048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x326fac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x326fac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| pedActedOnByEvent | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| event | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pedActedOnByEvent | CPed * | 1 |
| event | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326fa0 | — |
| stmt_0 | StmtNode | call | 0x326fac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x550048, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x326fac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x326fac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326fac | (register, 0x4000, 4) = (ram, 0x550048, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x550048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x326fac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x326fac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326fa0\n0x326fac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326fa0 | 0x326fac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326fa0\n0x326faf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326fa0 | 0x326faf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pedActedOnByEvent | CPed * |
| parameter | event | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x550048, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeEventSourceType["ComputeEventSourceType"]
    ComputeResponseTaskType_caller["ComputeResponseTaskType"]
    ComputeResponseTaskType_caller --> ComputeEventSourceType
    ComputeResponseTaskType_caller["ComputeResponseTaskType"]
    ComputeResponseTaskType_caller --> ComputeEventSourceType
    ComputeResponseTaskOfType_caller["ComputeResponseTaskOfType"]
    ComputeResponseTaskOfType_caller --> ComputeEventSourceType
    ComputeEventSourceType_callee["ComputeEventSourceType"]
    ComputeEventSourceType -->|"call"| ComputeEventSourceType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x541fec` |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x542230` |
| `ComputeResponseTaskOfType` | `CEventEditableResponse` | `0x542318` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEventSourceType` | `CEventSource` | `0x550048` | `0x326fac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x542080` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54212c` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542288` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542358` | CEventEditableResponse::ComputeResponseTaskOfType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CEventSource::ComputeEventSourceType | CEventSource | DATA | Yes | Yes |

## Class Context: `CEventSource`

```mermaid
classDiagram
    class CEventSource {
        undefined ?
        ComputeEventSourceType()
        ComputeEventSourceType()
    }
    note "No inheritance relations found"
```

