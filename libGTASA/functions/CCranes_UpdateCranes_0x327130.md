# Function: `UpdateCranes`

> **Qualified Name:** `CCranes::UpdateCranes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327130` |
| **Signature** | `void UpdateCranes(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCranes` |
| **Class** | `CCranes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327130` .. `0x32713f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327130
 * Qualified namespace: CCranes
 * Class / struct (namespace): CCranes
 * Signature: void UpdateCranes(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateCranes @ 0x790884 | CCranes
 */

void CCranes::UpdateCranes(void)

{
  UpdateCranes();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32713c` | **CALL** | `` | `(ram, 0x790884, 8)` | Direct function call |
| 1 | `0x32713c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327130 | — |
| stmt_0 | StmtNode | call | 0x32713c | 0 |
| expr_1 | ExprNode | None (ram, 0x790884, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32713c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32713c | (ram, 0x790884, 8)() |  | (ram, 0x790884, 8) | inferred |
| 1 | 0x32713c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327130\n0x32713c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327130 | 0x32713c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327130\n0x32713f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327130 | 0x32713f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x790884, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateCranes["UpdateCranes"]
    Process_caller["Process"]
    Process_caller --> UpdateCranes
    UpdateCranes_callee["UpdateCranes"]
    UpdateCranes -->|"call"| UpdateCranes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateCranes` | `CCranes` | `0x790884` | `0x32713c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6494` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CCranes::UpdateCranes | CCranes | DATA | Yes | Yes |

## Class Context: `CCranes`

```mermaid
classDiagram
    class CCranes {
        undefined ?
        InitCranes()
        IsThisCarBeingCarriedByAnyCrane()
        IsThisCarBeingTargettedByAnyCrane()
        UpdateCranes()
        InitCranes()
    }
    note "No inheritance relations found"
```

