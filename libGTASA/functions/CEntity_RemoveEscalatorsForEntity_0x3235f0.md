# Function: `RemoveEscalatorsForEntity`

> **Qualified Name:** `CEntity::RemoveEscalatorsForEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3235f0` |
| **Signature** | `void RemoveEscalatorsForEntity(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3235f0` .. `0x3235ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3235f0
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void RemoveEscalatorsForEntity(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveEscalatorsForEntity @ 0x7ca988 | CEntity
 * TYPE: CEntity * | CEntity
 */

void __thiscall CEntity::RemoveEscalatorsForEntity(CEntity *this)

{
  RemoveEscalatorsForEntity(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3235fc` | **CALL** | `` | `(ram, 0x7ca988, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3235fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3235f0 | — |
| stmt_0 | StmtNode | call | 0x3235fc | 0 |
| expr_1 | ExprNode | None (ram, 0x7ca988, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3235fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3235fc | (ram, 0x7ca988, 8)((register, 0x4000, 8)) |  | (ram, 0x7ca988, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3235fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3235f0\n0x3235fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3235f0 | 0x3235fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3235f0\n0x3235ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3235f0 | 0x3235ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ca988, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveEscalatorsForEntity["RemoveEscalatorsForEntity"]
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> RemoveEscalatorsForEntity
    RemoveEscalatorsForEntity_callee["RemoveEscalatorsForEntity"]
    RemoveEscalatorsForEntity -->|"call"| RemoveEscalatorsForEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteRwObject` | `CEntity` | `0x5cb698` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveEscalatorsForEntity` | `CEntity` | `0x7ca988` | `0x3235fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cb820` | CEntity::DeleteRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CEntity::RemoveEscalatorsForEntity | CEntity | DATA | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
