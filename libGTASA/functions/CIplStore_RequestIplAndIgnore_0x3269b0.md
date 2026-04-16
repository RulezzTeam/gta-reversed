# Function: `RequestIplAndIgnore`

> **Qualified Name:** `CIplStore::RequestIplAndIgnore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3269b0` |
| **Signature** | `void RequestIplAndIgnore(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3269b0` .. `0x3269bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3269b0
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void RequestIplAndIgnore(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestIplAndIgnore @ 0x43d20c | CIplStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CIplStore::RequestIplAndIgnore(int32 index)

{
  RequestIplAndIgnore(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3269bc` | **CALL** | `` | `(ram, 0x43d20c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3269bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3269b0 | — |
| stmt_0 | StmtNode | call | 0x3269bc | 0 |
| expr_1 | ExprNode | None (ram, 0x43d20c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3269bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3269bc | (ram, 0x43d20c, 8)((register, 0x4000, 4)) |  | (ram, 0x43d20c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3269bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3269b0\n0x3269bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3269b0 | 0x3269bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3269b0\n0x3269bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3269b0 | 0x3269bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43d20c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestIplAndIgnore["RequestIplAndIgnore"]
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> RequestIplAndIgnore
    Load_caller["Load"]
    Load_caller --> RequestIplAndIgnore
    RequestIplAndIgnore_callee["RequestIplAndIgnore"]
    RequestIplAndIgnore -->|"call"| RequestIplAndIgnore_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `Load` | `CIplStore` | `0x680d98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestIplAndIgnore` | `CIplStore` | `0x43d20c` | `0x3269bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x680e18` | CIplStore::Load | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc590` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CIplStore::RequestIplAndIgnore | CIplStore | DATA | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

