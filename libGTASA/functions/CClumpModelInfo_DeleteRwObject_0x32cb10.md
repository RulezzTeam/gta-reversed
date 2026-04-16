# Function: `DeleteRwObject`

> **Qualified Name:** `CClumpModelInfo::DeleteRwObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cb10` |
| **Signature** | `void DeleteRwObject(CClumpModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cb10` .. `0x32cb1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cb10
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: void DeleteRwObject(CClumpModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteRwObject @ 0x55b74c | CClumpModelInfo
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 */

void __thiscall CClumpModelInfo::DeleteRwObject(CClumpModelInfo *this)

{
  DeleteRwObject(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cb1c` | **CALL** | `` | `(ram, 0x55b74c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32cb1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CClumpModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cb10 | — |
| stmt_0 | StmtNode | call | 0x32cb1c | 0 |
| expr_1 | ExprNode | None (ram, 0x55b74c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cb1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cb1c | (ram, 0x55b74c, 8)((register, 0x4000, 8)) |  | (ram, 0x55b74c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32cb1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cb10\n0x32cb1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cb10 | 0x32cb1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cb10\n0x32cb1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cb10 | 0x32cb1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CClumpModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55b74c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteRwObject["DeleteRwObject"]
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> DeleteRwObject
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> DeleteRwObject
    DeleteRwObject_callee["DeleteRwObject"]
    DeleteRwObject -->|"call"| DeleteRwObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteRwObject` | `CPedModelInfo` | `0x55d744` |
| `DeleteRwObject` | `CVehicleModelInfo` | `0x55f218` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteRwObject` | `CClumpModelInfo` | `0x55b74c` | `0x32cb1c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55d754` | CPedModelInfo::DeleteRwObject | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f2e0` | CVehicleModelInfo::DeleteRwObject | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CClumpModelInfo::DeleteRwObject | CClumpModelInfo | DATA | Yes | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
