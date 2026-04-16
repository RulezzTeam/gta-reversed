# Function: `ReferenceAnimBlock`

> **Qualified Name:** `CAnimBlendAssociation::ReferenceAnimBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f990` |
| **Signature** | `void ReferenceAnimBlock(CAnimBlendAssociation * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f990` .. `0x32f99f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f990
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void ReferenceAnimBlock(CAnimBlendAssociation * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReferenceAnimBlock @ 0x561ca4 | CAnimBlendAssociation
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

void __thiscall CAnimBlendAssociation::ReferenceAnimBlock(CAnimBlendAssociation *this)

{
  ReferenceAnimBlock(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f99c` | **CALL** | `` | `(ram, 0x561ca4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f99c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f990 | — |
| stmt_0 | StmtNode | call | 0x32f99c | 0 |
| expr_1 | ExprNode | None (ram, 0x561ca4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f99c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f99c | (ram, 0x561ca4, 8)((register, 0x4000, 8)) |  | (ram, 0x561ca4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f99c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f990\n0x32f99c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f990 | 0x32f99c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f990\n0x32f99f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f990 | 0x32f99f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x561ca4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReferenceAnimBlock["ReferenceAnimBlock"]
    AddAnimation_caller["AddAnimation"]
    AddAnimation_caller --> ReferenceAnimBlock
    BlendAnimation_caller["BlendAnimation"]
    BlendAnimation_caller --> ReferenceAnimBlock
    ReferenceAnimBlock_callee["ReferenceAnimBlock"]
    ReferenceAnimBlock -->|"call"| ReferenceAnimBlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAnimation` | `CAnimManager` | `0x566c14` |
| `BlendAnimation` | `CAnimManager` | `0x566d8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReferenceAnimBlock` | `CAnimBlendAssociation` | `0x561ca4` | `0x32f99c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x566c50` | CAnimManager::AddAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566ec4` | CAnimManager::BlendAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAnimBlendAssociation::ReferenceAnimBlock | CAnimBlendAssociation | DATA | Yes | Yes |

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
