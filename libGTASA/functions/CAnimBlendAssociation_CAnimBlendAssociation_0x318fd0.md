# Function: `CAnimBlendAssociation`

> **Qualified Name:** `CAnimBlendAssociation::CAnimBlendAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x318fd0` |
| **Signature** | `void CAnimBlendAssociation(CAnimBlendAssociation * this, CAnimBlendStaticAssociation * assoc)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x318fd0` .. `0x318fdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x318fd0
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void CAnimBlendAssociation(CAnimBlendAssociation * this, CAnimBlendStaticAssociation * assoc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAnimBlendAssociation @ 0x561ce0 | CAnimBlendAssociation
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 */

void __thiscall
CAnimBlendAssociation::CAnimBlendAssociation
          (CAnimBlendAssociation *this,CAnimBlendStaticAssociation *assoc)

{
  CAnimBlendAssociation(this,assoc);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x318fdc` | **CALL** | `` | `(ram, 0x561ce0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x318fdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| assoc | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssociation * | 1 |
| assoc | CAnimBlendStaticAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x318fd0 | — |
| stmt_0 | StmtNode | call | 0x318fdc | 0 |
| expr_1 | ExprNode | None (ram, 0x561ce0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x318fdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x318fdc | (ram, 0x561ce0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x561ce0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x318fdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318fd0\n0x318fdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x318fd0 | 0x318fdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318fd0\n0x318fdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x318fd0 | 0x318fdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssociation * |
| parameter | assoc | CAnimBlendStaticAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x561ce0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAnimBlendAssociation["CAnimBlendAssociation"]
    CopyAnimation_caller["CopyAnimation"]
    CopyAnimation_caller --> CAnimBlendAssociation
    CopyAnimation_caller["CopyAnimation"]
    CopyAnimation_caller --> CAnimBlendAssociation
    CAnimBlendAssociation_callee["CAnimBlendAssociation"]
    CAnimBlendAssociation -->|"call"| CAnimBlendAssociation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CopyAnimation` | `CAnimBlendAssocGroup` | `0x561670` |
| `CopyAnimation` | `CAnimBlendAssocGroup` | `0x5615e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAnimBlendAssociation` | `CAnimBlendAssociation` | `0x561ce0` | `0x318fdc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x561654` | CAnimBlendAssocGroup::CopyAnimation | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5616a8` | CAnimBlendAssocGroup::CopyAnimation | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CAnimBlendAssociation::CAnimBlendAssociation | CAnimBlendAssociation | DATA | Yes | Yes |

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
