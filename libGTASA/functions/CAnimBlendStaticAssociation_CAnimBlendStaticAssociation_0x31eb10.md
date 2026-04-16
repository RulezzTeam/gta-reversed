# Function: `CAnimBlendStaticAssociation`

> **Qualified Name:** `CAnimBlendStaticAssociation::CAnimBlendStaticAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eb10` |
| **Signature** | `void CAnimBlendStaticAssociation(CAnimBlendStaticAssociation * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendStaticAssociation` |
| **Class** | `CAnimBlendStaticAssociation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eb10` .. `0x31eb1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eb10
 * Qualified namespace: CAnimBlendStaticAssociation
 * Class / struct (namespace): CAnimBlendStaticAssociation
 * Signature: void CAnimBlendStaticAssociation(CAnimBlendStaticAssociation * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAnimBlendStaticAssociation @ 0x561730 | CAnimBlendStaticAssociation
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 */

void __thiscall
CAnimBlendStaticAssociation::CAnimBlendStaticAssociation(CAnimBlendStaticAssociation *this)

{
  CAnimBlendStaticAssociation(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31eb1c` | **CALL** | `` | `(ram, 0x561730, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31eb1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAnimBlendStaticAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31eb10 | — |
| stmt_0 | StmtNode | call | 0x31eb1c | 0 |
| expr_1 | ExprNode | None (ram, 0x561730, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31eb1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31eb1c | (ram, 0x561730, 8)((register, 0x4000, 8)) |  | (ram, 0x561730, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31eb1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eb10\n0x31eb1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eb10 | 0x31eb1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eb10\n0x31eb1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eb10 | 0x31eb1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendStaticAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x561730, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAnimBlendStaticAssociation["CAnimBlendStaticAssociation"]
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> CAnimBlendStaticAssociation
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> CAnimBlendStaticAssociation
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> CAnimBlendStaticAssociation
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> CAnimBlendStaticAssociation
    CAnimBlendStaticAssociation_callee["CAnimBlendStaticAssociation"]
    CAnimBlendStaticAssociation -->|"call"| CAnimBlendStaticAssociation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560de0` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x56120c` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560fac` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x561380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAnimBlendStaticAssociation` | `CAnimBlendStaticAssociation` | `0x561730` | `0x31eb1c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x560e90` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561070` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5612c0` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56143c` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAnimBlendStaticAssociation::CAnimBlendStaticAssociation | CAnimBlendStaticAssociation | DATA | Yes | Yes |

## Class Context: `CAnimBlendStaticAssociation`

```mermaid
classDiagram
    class CAnimBlendStaticAssociation {
        _func_int * * _vptr$CAnimBlendStaticAssociation
        int16 m_iNumAnimBlendNodes
        int16 m_animId
        int16 m_animGrp
        uint16 m_bitsFlag
        CAnimBlendStaticAssociation()
        Init()
        ~CAnimBlendStaticAssociation()
        CAnimBlendStaticAssociation()
        CAnimBlendStaticAssociation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f4e0`
