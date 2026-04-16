# Function: `Flush`

> **Qualified Name:** `CPtrListSingleLink::Flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f930` |
| **Signature** | `void Flush(CPtrListSingleLink * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPtrListSingleLink` |
| **Class** | `CPtrListSingleLink` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f930` .. `0x32f93f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f930
 * Qualified namespace: CPtrListSingleLink
 * Class / struct (namespace): CPtrListSingleLink
 * Signature: void Flush(CPtrListSingleLink * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x5f2978 | CPtrListSingleLink
 * TYPE: CPtrListSingleLink * | CPtrListSingleLink
 */

void __thiscall CPtrListSingleLink::Flush(CPtrListSingleLink *this)

{
  Flush(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f93c` | **CALL** | `` | `(ram, 0x5f2978, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f93c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPtrListSingleLink * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f930 | — |
| stmt_0 | StmtNode | call | 0x32f93c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f2978, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f93c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f93c | (ram, 0x5f2978, 8)((register, 0x4000, 8)) |  | (ram, 0x5f2978, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f93c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f930\n0x32f93c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f930 | 0x32f93c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f930\n0x32f93f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f930 | 0x32f93f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPtrListSingleLink * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f2978, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Flush["Flush"]
    FindNearestEntryExit_caller["FindNearestEntryExit"]
    FindNearestEntryExit_caller --> Flush
    Update_caller["Update"]
    Update_caller --> Flush
    _CQuadTreeNode_caller["~CQuadTreeNode"]
    _CQuadTreeNode_caller --> Flush
    __cxx_global_array_dtor_4_caller["__cxx_global_array_dtor.4"]
    __cxx_global_array_dtor_4_caller --> Flush
    __cxx_global_array_dtor_8_caller["__cxx_global_array_dtor.8"]
    __cxx_global_array_dtor_8_caller --> Flush
    ShutDown_caller["ShutDown"]
    ShutDown_caller --> Flush
    RemoveStaticObjects_caller["RemoveStaticObjects"]
    RemoveStaticObjects_caller --> Flush
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNearestEntryExit` | `CEntryExitManager` | `0x4ccdb0` |
| `Update` | `CEntryExitManager` | `0x4ca290` |
| `~CQuadTreeNode` | `CQuadTreeNode` | `0x5f2c88` |
| `__cxx_global_array_dtor.4` | `—` | `0x335ad4` |
| `__cxx_global_array_dtor.8` | `—` | `0x335b74` |
| `ShutDown` | `CWorld` | `0x606ee4` |
| `RemoveStaticObjects` | `CWorld` | `0x610b18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CPtrListSingleLink` | `0x5f2978` | `0x32f93c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x335b08` | __cxx_global_array_dtor.4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335b98` | __cxx_global_array_dtor.8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca490` | CEntryExitManager::Update | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca5b4` | CEntryExitManager::Update | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccea0` | CEntryExitManager::FindNearestEntryExit | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607170` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6071f8` | CWorld::ShutDown | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610bfc` | CWorld::RemoveStaticObjects | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2dc4` | CQuadTreeNode::~CQuadTreeNode | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPtrListSingleLink::Flush | CPtrListSingleLink | DATA | Yes | Yes |

## Class Context: `CPtrListSingleLink`

```mermaid
classDiagram
    class CPtrListSingleLink {
        CPtrList super_CPtrList
        Flush()
        Flush()
    }
    note "No inheritance relations found"
```

