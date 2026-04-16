# Function: `Save`

> **Qualified Name:** `CTaskSequences::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fdf0` |
| **Signature** | `void Save(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSequences` |
| **Class** | `CTaskSequences` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fdf0` .. `0x31fdff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fdf0
 * Qualified namespace: CTaskSequences
 * Class / struct (namespace): CTaskSequences
 * Signature: void Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Save @ 0x6f5154 | CTaskSequences
 */

void CTaskSequences::Save(void)

{
  Save();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fdfc` | **CALL** | `` | `(ram, 0x6f5154, 8)` | Direct function call |
| 1 | `0x31fdfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fdf0 | — |
| stmt_0 | StmtNode | call | 0x31fdfc | 0 |
| expr_1 | ExprNode | None (ram, 0x6f5154, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fdfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fdfc | (ram, 0x6f5154, 8)() |  | (ram, 0x6f5154, 8) | inferred |
| 1 | 0x31fdfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fdf0\n0x31fdfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fdf0 | 0x31fdfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fdf0\n0x31fdff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fdf0 | 0x31fdff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f5154, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    SavePedTasks_caller["SavePedTasks"]
    SavePedTasks_caller --> Save
    Save_callee["Save"]
    Save -->|"call"| Save_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SavePedTasks` | `CPools` | `0x67aedc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Save` | `CTaskSequences` | `0x6f5154` | `0x31fdfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67aef8` | CPools::SavePedTasks | CPools | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskSequences::Save | CTaskSequences | DATA | Yes | Yes |

## Class Context: `CTaskSequences`

```mermaid
classDiagram
    class CTaskSequences {
        undefined ?
        Init()
        CleanUpForShutdown()
        Save()
        GetAvailableSlot()
        Load()
    }
    note "No inheritance relations found"
```

