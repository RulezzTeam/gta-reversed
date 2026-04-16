# Function: `Init`

> **Qualified Name:** `CAnimBlendNode::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d1a0` |
| **Signature** | `void Init(CAnimBlendNode * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d1a0` .. `0x32d1af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d1a0
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: void Init(CAnimBlendNode * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x562d6c | CAnimBlendNode
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 */

void __thiscall CAnimBlendNode::Init(CAnimBlendNode *this)

{
  Init(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d1ac` | **CALL** | `` | `(ram, 0x562d6c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d1ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAnimBlendNode * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d1a0 | — |
| stmt_0 | StmtNode | call | 0x32d1ac | 0 |
| expr_1 | ExprNode | None (ram, 0x562d6c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d1ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d1ac | (ram, 0x562d6c, 8)((register, 0x4000, 8)) |  | (ram, 0x562d6c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d1ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d1a0\n0x32d1ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d1a0 | 0x32d1ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d1a0\n0x32d1af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d1a0 | 0x32d1af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x562d6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    Init_caller["Init"]
    Init_caller --> Init
    AllocateAnimBlendNodeArray_caller["AllocateAnimBlendNodeArray"]
    AllocateAnimBlendNodeArray_caller --> Init
    Init_caller["Init"]
    Init_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CAnimBlendAssociation` | `0x561bb4` |
| `Init` | `CAnimBlendAssociation` | `0x561d4c` |
| `AllocateAnimBlendNodeArray` | `CAnimBlendAssociation` | `0x561f34` |
| `Init` | `CAnimBlendAssociation` | `0x5619e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CAnimBlendNode` | `0x562d6c` | `0x32d1ac` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x561a4c` | CAnimBlendAssociation::Init | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561a68` | CAnimBlendAssociation::Init | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561c18` | CAnimBlendAssociation::Init | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561c30` | CAnimBlendAssociation::Init | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561db0` | CAnimBlendAssociation::Init | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561dc8` | CAnimBlendAssociation::Init | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561f6c` | CAnimBlendAssociation::AllocateAnimBlendNodeArray | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561f8c` | CAnimBlendAssociation::AllocateAnimBlendNodeArray | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAnimBlendNode::Init | CAnimBlendNode | DATA | Yes | Yes |

## Class Context: `CAnimBlendNode`

```mermaid
classDiagram
    class CAnimBlendNode {
        float m_fTheta
        float m_fOOSinTheta
        int16 m_iCurrentFrame
        int16 m_iPreviousFrame
        float m_fTimeRemaining
        UpdateCompressed()
        Update()
        GetCurrentTranslation()
        FindKeyFrame()
        SetupKeyFrameCompressed()
    }
    note "No inheritance relations found"
```

