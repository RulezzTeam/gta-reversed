# Function: `DestroyAssociations`

> **Qualified Name:** `CAnimBlendAssocGroup::DestroyAssociations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eec0` |
| **Signature** | `void DestroyAssociations(CAnimBlendAssocGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eec0` .. `0x32eecf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eec0
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: void DestroyAssociations(CAnimBlendAssocGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DestroyAssociations @ 0x560c9c | CAnimBlendAssocGroup
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 */

void __thiscall CAnimBlendAssocGroup::DestroyAssociations(CAnimBlendAssocGroup *this)

{
  DestroyAssociations(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eecc` | **CALL** | `` | `(ram, 0x560c9c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32eecc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32eec0 | — |
| stmt_0 | StmtNode | call | 0x32eecc | 0 |
| expr_1 | ExprNode | None (ram, 0x560c9c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32eecc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eecc | (ram, 0x560c9c, 8)((register, 0x4000, 8)) |  | (ram, 0x560c9c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32eecc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eec0\n0x32eecc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eec0 | 0x32eecc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eec0\n0x32eecf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eec0 | 0x32eecf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssocGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x560c9c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DestroyAssociations["DestroyAssociations"]
    RemoveAnimBlock_caller["RemoveAnimBlock"]
    RemoveAnimBlock_caller --> DestroyAssociations
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> DestroyAssociations
    DestroyAssociations_callee["DestroyAssociations"]
    DestroyAssociations -->|"call"| DestroyAssociations_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAnimBlock` | `CAnimManager` | `0x5687d4` |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DestroyAssociations` | `CAnimBlendAssocGroup` | `0x560c9c` | `0x32eecc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x568834` | CAnimManager::RemoveAnimBlock | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fef4` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAnimBlendAssocGroup::DestroyAssociations | CAnimBlendAssocGroup | DATA | Yes | Yes |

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

