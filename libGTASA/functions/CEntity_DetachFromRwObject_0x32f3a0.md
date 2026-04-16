# Function: `DetachFromRwObject`

> **Qualified Name:** `CEntity::DetachFromRwObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f3a0` |
| **Signature** | `void DetachFromRwObject(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f3a0` .. `0x32f3af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f3a0
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void DetachFromRwObject(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DetachFromRwObject @ 0x5cb5ac | CEntity
 * TYPE: CEntity * | CEntity
 */

void __thiscall CEntity::DetachFromRwObject(CEntity *this)

{
  DetachFromRwObject(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f3ac` | **CALL** | `` | `(ram, 0x5cb5ac, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f3ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32f3a0 | — |
| stmt_0 | StmtNode | call | 0x32f3ac | 0 |
| expr_1 | ExprNode | None (ram, 0x5cb5ac, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f3ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f3ac | (ram, 0x5cb5ac, 8)((register, 0x4000, 8)) |  | (ram, 0x5cb5ac, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f3ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f3a0\n0x32f3ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f3a0 | 0x32f3ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f3a0\n0x32f3af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f3a0 | 0x32f3af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cb5ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DetachFromRwObject["DetachFromRwObject"]
    CDummyObject_caller["CDummyObject"]
    CDummyObject_caller --> DetachFromRwObject
    UpdateFromObject_caller["UpdateFromObject"]
    UpdateFromObject_caller --> DetachFromRwObject
    CObject_caller["CObject"]
    CObject_caller --> DetachFromRwObject
    DetachFromRwObject_callee["DetachFromRwObject"]
    DetachFromRwObject -->|"call"| DetachFromRwObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CDummyObject` | `CDummyObject` | `0x63b21c` |
| `UpdateFromObject` | `CDummyObject` | `0x63b32c` |
| `CObject` | `CObject` | `0x63bcc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DetachFromRwObject` | `CEntity` | `0x5cb5ac` | `0x32f3ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63b268` | CDummyObject::CDummyObject | CDummyObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b39c` | CDummyObject::UpdateFromObject | CDummyObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bd3c` | CObject::CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEntity::DetachFromRwObject | CEntity | DATA | Yes | Yes |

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
