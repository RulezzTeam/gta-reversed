# Function: `SyncAnimation`

> **Qualified Name:** `CAnimBlendAssociation::SyncAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325e50` |
| **Signature** | `void SyncAnimation(CAnimBlendAssociation * this, CAnimBlendAssociation * pAssociation)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325e50` .. `0x325e5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325e50
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void SyncAnimation(CAnimBlendAssociation * this, CAnimBlendAssociation * pAssociation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SyncAnimation @ 0x562090 | CAnimBlendAssociation
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

void __thiscall
CAnimBlendAssociation::SyncAnimation
          (CAnimBlendAssociation *this,CAnimBlendAssociation *pAssociation)

{
  SyncAnimation(this,pAssociation);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325e5c` | **CALL** | `` | `(ram, 0x562090, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x325e5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAssociation | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAssociation | CAnimBlendAssociation * | 1 |
| this | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325e50 | — |
| stmt_0 | StmtNode | call | 0x325e5c | 0 |
| expr_1 | ExprNode | None (ram, 0x562090, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325e5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325e5c | (ram, 0x562090, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x562090, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x325e5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325e50\n0x325e5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325e50 | 0x325e5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325e50\n0x325e5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325e50 | 0x325e5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAssociation | CAnimBlendAssociation * |
| parameter | this | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x562090, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SyncAnimation["SyncAnimation"]
    AddAnimationAndSync_caller["AddAnimationAndSync"]
    AddAnimationAndSync_caller --> SyncAnimation
    BlendAnimation_caller["BlendAnimation"]
    BlendAnimation_caller --> SyncAnimation
    AddAnimation_caller["AddAnimation"]
    AddAnimation_caller --> SyncAnimation
    AddAnimation_caller["AddAnimation"]
    AddAnimation_caller --> SyncAnimation
    SyncAnimation_callee["SyncAnimation"]
    SyncAnimation -->|"call"| SyncAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAnimationAndSync` | `CAnimManager` | `0x566ce0` |
| `BlendAnimation` | `CAnimManager` | `0x566f3c` |
| `AddAnimation` | `CAnimManager` | `0x566b64` |
| `AddAnimation` | `CAnimManager` | `0x566c14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SyncAnimation` | `CAnimBlendAssociation` | `0x562090` | `0x325e5c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x566bc8` | CAnimManager::AddAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566c90` | CAnimManager::AddAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566d3c` | CAnimManager::AddAnimationAndSync | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567118` | CAnimManager::BlendAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAnimBlendAssociation::SyncAnimation | CAnimBlendAssociation | DATA | Yes | Yes |

## Class Context: `CAnimBlendAssociation`

```mermaid
classDiagram
    class CAnimBlendAssociation {
        _func_int * * _vptr$CAnimBlendAssociation
        ListLink m_list
        int16 m_iNumAnimBlendNodes
        int16 m_animGrp
        CAnimBlendNode * m_pAnimBlendNodes
        CAnimBlendAssociation()
        SetFinishCallback()
        Start()
        CAnimBlendAssociation()
        GetNode()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f500`
