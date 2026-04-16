# Function: `GetBoneNode`

> **Qualified Name:** `BoneNodeManager_c::GetBoneNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3219d0` |
| **Signature** | `BoneNode_c * GetBoneNode(BoneNodeManager_c * this)` |
| **Return Type** | `BoneNode_c *` |
| **Namespace** | `BoneNodeManager_c` |
| **Class** | `BoneNodeManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3219d0` .. `0x3219df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3219d0
 * Qualified namespace: BoneNodeManager_c
 * Class / struct (namespace): BoneNodeManager_c
 * Signature: BoneNode_c * GetBoneNode(BoneNodeManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBoneNode @ 0x6d2464 | BoneNodeManager_c
 * TYPE: BoneNode_c * | BoneNode_c
 * TYPE: BoneNodeManager_c * | BoneNodeManager_c
 */

BoneNode_c * __thiscall BoneNodeManager_c::GetBoneNode(BoneNodeManager_c *this)

{
  BoneNode_c *pBVar1;
  
  pBVar1 = GetBoneNode(this);
  return pBVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3219dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6d2464, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3219dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BoneNodeManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pBVar1 | BoneNode_c * | (register, 0x4000, 8) |
| this | BoneNodeManager_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3219d0 | — |
| stmt_0 | StmtNode | call | 0x3219dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6d2464, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3219dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3219dc | (register, 0x4000, 8) = (ram, 0x6d2464, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6d2464, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3219dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3219d0\n0x3219dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3219d0 | 0x3219dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3219d0\n0x3219df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3219d0 | 0x3219df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BoneNodeManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d2464, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBoneNode["GetBoneNode"]
    SetupBones_caller["SetupBones"]
    SetupBones_caller --> GetBoneNode
    GetBoneNode_callee["GetBoneNode"]
    GetBoneNode -->|"call"| GetBoneNode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupBones` | `IKChain_c` | `0x6d25f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBoneNode` | `BoneNodeManager_c` | `0x6d2464` | `0x3219dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2684` | IKChain_c::SetupBones | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | BoneNodeManager_c::GetBoneNode | BoneNodeManager_c | DATA | Yes | Yes |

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

