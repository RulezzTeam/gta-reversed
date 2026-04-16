# Function: `ComputeResponseTaskOfType`

> **Qualified Name:** `CEventEditableResponse::ComputeResponseTaskOfType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319fc0` |
| **Signature** | `bool ComputeResponseTaskOfType(CEventEditableResponse * this, CPed * pPed, int iTaskTypeToSeek)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventEditableResponse` |
| **Class** | `CEventEditableResponse` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319fc0` .. `0x319fcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319fc0
 * Qualified namespace: CEventEditableResponse
 * Class / struct (namespace): CEventEditableResponse
 * Signature: bool ComputeResponseTaskOfType(CEventEditableResponse * this, CPed * pPed, int iTaskTypeToSeek)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeResponseTaskOfType @ 0x542318 | CEventEditableResponse
 * TYPE: bool | bool
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall
CEventEditableResponse::ComputeResponseTaskOfType
          (CEventEditableResponse *this,CPed *pPed,int iTaskTypeToSeek)

{
  bool bVar1;
  
  bVar1 = ComputeResponseTaskOfType(this,pPed,iTaskTypeToSeek);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319fcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x542318, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x319fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x319fcc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iTaskTypeToSeek | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventEditableResponse * | 1 |
| iTaskTypeToSeek | int | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319fc0 | — |
| stmt_0 | StmtNode | call | 0x319fcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x542318, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x319fcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x319fcc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319fcc | (register, 0x4000, 1) = (ram, 0x542318, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 1) | (ram, 0x542318, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x319fcc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x319fcc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319fc0\n0x319fcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319fc0 | 0x319fcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319fc0\n0x319fcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319fc0 | 0x319fcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventEditableResponse * |
| parameter | iTaskTypeToSeek | int |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x542318, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeResponseTaskOfType["ComputeResponseTaskOfType"]
    Add_caller["Add"]
    Add_caller --> ComputeResponseTaskOfType
    IsScanPermitted_caller["IsScanPermitted"]
    IsScanPermitted_caller --> ComputeResponseTaskOfType
    ComputeResponseTaskOfType_callee["ComputeResponseTaskOfType"]
    ComputeResponseTaskOfType -->|"call"| ComputeResponseTaskOfType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Add` | `CEventGroup` | `0x5409a4` |
| `IsScanPermitted` | `CPedAcquaintanceScanner` | `0x6b7ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeResponseTaskOfType` | `CEventEditableResponse` | `0x542318` | `0x319fcc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5409f0` | CEventGroup::Add | CEventGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540a04` | CEventGroup::Add | CEventGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540a18` | CEventGroup::Add | CEventGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7f5c` | CPedAcquaintanceScanner::IsScanPermitted | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CEventEditableResponse::ComputeResponseTaskOfType | CEventEditableResponse | DATA | Yes | Yes |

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
