# Function: `InformRespectedFriends`

> **Qualified Name:** `CEventEditableResponse::InformRespectedFriends`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329dc0` |
| **Signature** | `bool InformRespectedFriends(CEventEditableResponse * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventEditableResponse` |
| **Class** | `CEventEditableResponse` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329dc0` .. `0x329dcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329dc0
 * Qualified namespace: CEventEditableResponse
 * Class / struct (namespace): CEventEditableResponse
 * Signature: bool InformRespectedFriends(CEventEditableResponse * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InformRespectedFriends @ 0x542488 | CEventEditableResponse
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall
CEventEditableResponse::InformRespectedFriends(CEventEditableResponse *this,CPed *pPed)

{
  bool bVar1;
  
  bVar1 = InformRespectedFriends(this,pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329dcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x542488, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x329dcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x329dcc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventEditableResponse * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329dc0 | — |
| stmt_0 | StmtNode | call | 0x329dcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x542488, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x329dcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x329dcc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329dcc | (register, 0x4000, 1) = (ram, 0x542488, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x542488, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x329dcc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x329dcc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329dc0\n0x329dcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329dc0 | 0x329dcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329dc0\n0x329dcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329dc0 | 0x329dcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventEditableResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x542488, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InformRespectedFriends["InformRespectedFriends"]
    Add_caller["Add"]
    Add_caller --> InformRespectedFriends
    InformRespectedFriends_callee["InformRespectedFriends"]
    InformRespectedFriends -->|"call"| InformRespectedFriends_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Add` | `CEventGroup` | `0x5409a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InformRespectedFriends` | `CEventEditableResponse` | `0x542488` | `0x329dcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x540ae8` | CEventGroup::Add | CEventGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CEventEditableResponse::InformRespectedFriends | CEventEditableResponse | DATA | Yes | Yes |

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
