# Function: `ReturnBoneNode`

> **Qualified Name:** `BoneNodeManager_c::ReturnBoneNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f530` |
| **Signature** | `void ReturnBoneNode(BoneNodeManager_c * this, BoneNode_c * pBoneNode)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNodeManager_c` |
| **Class** | `BoneNodeManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f530` .. `0x32f53f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f530
 * Qualified namespace: BoneNodeManager_c
 * Class / struct (namespace): BoneNodeManager_c
 * Signature: void ReturnBoneNode(BoneNodeManager_c * this, BoneNode_c * pBoneNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReturnBoneNode @ 0x6d246c | BoneNodeManager_c
 * TYPE: BoneNode_c * | BoneNode_c
 * TYPE: BoneNodeManager_c * | BoneNodeManager_c
 */

void __thiscall BoneNodeManager_c::ReturnBoneNode(BoneNodeManager_c *this,BoneNode_c *pBoneNode)

{
  ReturnBoneNode(this,pBoneNode);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f53c` | **CALL** | `` | `(ram, 0x6d246c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32f53c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBoneNode | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBoneNode | BoneNode_c * | 1 |
| this | BoneNodeManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f530 | — |
| stmt_0 | StmtNode | call | 0x32f53c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d246c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f53c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f53c | (ram, 0x6d246c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6d246c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32f53c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f530\n0x32f53c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f530 | 0x32f53c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f530\n0x32f53f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f530 | 0x32f53f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBoneNode | BoneNode_c * |
| parameter | this | BoneNodeManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d246c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReturnBoneNode["ReturnBoneNode"]
    Exit_caller["Exit"]
    Exit_caller --> ReturnBoneNode
    Exit_caller["Exit"]
    Exit_caller --> ReturnBoneNode
    Reset_caller["Reset"]
    Reset_caller --> ReturnBoneNode
    RemoveIKChain_caller["RemoveIKChain"]
    RemoveIKChain_caller --> ReturnBoneNode
    ReturnBoneNode_callee["ReturnBoneNode"]
    ReturnBoneNode -->|"call"| ReturnBoneNode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `IKChainManager_c` | `0x6d3240` |
| `Exit` | `IKChain_c` | `0x6d27e0` |
| `Reset` | `IKChainManager_c` | `0x6d32d4` |
| `RemoveIKChain` | `IKChainManager_c` | `0x6d355c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReturnBoneNode` | `BoneNodeManager_c` | `0x6d246c` | `0x32f53c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2818` | IKChain_c::Exit | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3288` | IKChainManager_c::Exit | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d331c` | IKChainManager_c::Reset | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3598` | IKChainManager_c::RemoveIKChain | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | BoneNodeManager_c::ReturnBoneNode | BoneNodeManager_c | DATA | Yes | Yes |

## Class Context: `BoneNodeManager_c`

```mermaid
classDiagram
    class BoneNodeManager_c {
        BoneNode_c[128] m_boneNodes
        List_c m_boneNodePool
        Init()
        Exit()
        GetBoneNode()
        Reset()
        ReturnBoneNode()
    }
    note "No inheritance relations found"
```

