# Function: `Exit`

> **Qualified Name:** `BoneNodeManager_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f830` |
| **Signature** | `void Exit(BoneNodeManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNodeManager_c` |
| **Class** | `BoneNodeManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f830` .. `0x31f83f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f830
 * Qualified namespace: BoneNodeManager_c
 * Class / struct (namespace): BoneNodeManager_c
 * Signature: void Exit(BoneNodeManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Exit @ 0x6d2410 | BoneNodeManager_c
 * TYPE: BoneNodeManager_c * | BoneNodeManager_c
 */

void __thiscall BoneNodeManager_c::Exit(BoneNodeManager_c *this)

{
  Exit(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f83c` | **CALL** | `` | `(ram, 0x6d2410, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f83c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | BoneNodeManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f830 | — |
| stmt_0 | StmtNode | call | 0x31f83c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d2410, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f83c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f83c | (ram, 0x6d2410, 8)((register, 0x4000, 8)) |  | (ram, 0x6d2410, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f83c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f830\n0x31f83c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f830 | 0x31f83c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f830\n0x31f83f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f830 | 0x31f83f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BoneNodeManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d2410, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Exit
    Exit_callee["Exit"]
    Exit -->|"call"| Exit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CGame` | `0x5d5b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Exit` | `BoneNodeManager_c` | `0x6d2410` | `0x31f83c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5bec` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | BoneNodeManager_c::Exit | BoneNodeManager_c | DATA | Yes | Yes |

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

