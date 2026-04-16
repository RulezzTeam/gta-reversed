# Function: `~CAnimBlendAssocGroup`

> **Qualified Name:** `CAnimBlendAssocGroup::~CAnimBlendAssocGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fcf0` |
| **Signature** | `void ~CAnimBlendAssocGroup(CAnimBlendAssocGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fcf0` .. `0x31fcff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fcf0
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: void ~CAnimBlendAssocGroup(CAnimBlendAssocGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAnimBlendAssocGroup @ 0x560c3c | CAnimBlendAssocGroup
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 */

void __thiscall CAnimBlendAssocGroup::~CAnimBlendAssocGroup(CAnimBlendAssocGroup *this)

{
  ~CAnimBlendAssocGroup(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fcfc` | **CALL** | `` | `(ram, 0x560c3c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31fcfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAnimBlendAssocGroup * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fcf0 | — |
| stmt_0 | StmtNode | call | 0x31fcfc | 0 |
| expr_1 | ExprNode | None (ram, 0x560c3c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fcfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fcfc | (ram, 0x560c3c, 8)((register, 0x4000, 8)) |  | (ram, 0x560c3c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31fcfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fcf0\n0x31fcfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fcf0 | 0x31fcfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fcf0\n0x31fcff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fcf0 | 0x31fcff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssocGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x560c3c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAnimBlendAssocGroup["~CAnimBlendAssocGroup"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> _CAnimBlendAssocGroup
    _CAnimBlendAssocGroup_callee["~CAnimBlendAssocGroup"]
    _CAnimBlendAssocGroup -->|"call"| _CAnimBlendAssocGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CAnimManager` | `0x566668` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAnimBlendAssocGroup` | `CAnimBlendAssocGroup` | `0x560c3c` | `0x31fcfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x566710` | CAnimManager::Shutdown | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAnimBlendAssocGroup::~CAnimBlendAssocGroup | CAnimBlendAssocGroup | DATA | Yes | Yes |

## Class Context: `CAnimBlendAssocGroup`

```mermaid
classDiagram
    class CAnimBlendAssocGroup {
        CAnimBlock * m_pAnimBlock
        CAnimBlendStaticAssociation * m_aAssociationArray
        int32 m_numAssociations
        int32 m_idOffset
        int32 m_grpId
        CAnimBlendAssocGroup()
        GetAnimation()
        CopyAnimation()
        ~CAnimBlendAssocGroup()
        CopyAnimation()
    }
    note "No inheritance relations found"
```

