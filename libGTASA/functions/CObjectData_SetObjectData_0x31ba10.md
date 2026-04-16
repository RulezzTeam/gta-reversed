# Function: `SetObjectData`

> **Qualified Name:** `CObjectData::SetObjectData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ba10` |
| **Signature** | `void SetObjectData(int32 nModelIndex, CObject * obj)` |
| **Return Type** | `void` |
| **Namespace** | `CObjectData` |
| **Class** | `CObjectData` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ba10` .. `0x31ba1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ba10
 * Qualified namespace: CObjectData
 * Class / struct (namespace): CObjectData
 * Signature: void SetObjectData(int32 nModelIndex, CObject * obj)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetObjectData @ 0x63f584 | CObjectData
 * TYPE: CObject * | CObject
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void CObjectData::SetObjectData(int32 nModelIndex,CObject *obj)

{
  SetObjectData(nModelIndex,obj);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ba1c` | **CALL** | `` | `(ram, 0x63f584, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31ba1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| obj | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nModelIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| obj | CObject * | 1 |
| nModelIndex | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ba10 | — |
| stmt_0 | StmtNode | call | 0x31ba1c | 0 |
| expr_1 | ExprNode | None (ram, 0x63f584, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ba1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ba1c | (ram, 0x63f584, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x63f584, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x31ba1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ba10\n0x31ba1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ba10 | 0x31ba1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ba10\n0x31ba1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ba10 | 0x31ba1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | obj | CObject * |
| parameter | nModelIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63f584, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetObjectData["SetObjectData"]
    Init_caller["Init"]
    Init_caller --> SetObjectData
    SetObjectData_callee["SetObjectData"]
    SetObjectData -->|"call"| SetObjectData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CObject` | `0x63b868` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetObjectData` | `CObjectData` | `0x63f584` | `0x31ba1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63b8ec` | CObject::Init | CObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CObjectData::SetObjectData | CObjectData | DATA | Yes | Yes |

## Class Context: `CObjectData`

```mermaid
classDiagram
    class CObjectData {
        undefined ?
        SetObjectData()
        SetObjectData()
        Initialise()
    }
    note "No inheritance relations found"
```

