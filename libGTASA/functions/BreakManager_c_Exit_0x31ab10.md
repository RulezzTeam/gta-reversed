# Function: `Exit`

> **Qualified Name:** `BreakManager_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ab10` |
| **Signature** | `void Exit(BreakManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `BreakManager_c` |
| **Class** | `BreakManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ab10` .. `0x31ab1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ab10
 * Qualified namespace: BreakManager_c
 * Class / struct (namespace): BreakManager_c
 * Signature: void Exit(BreakManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Exit @ 0x63afd8 | BreakManager_c
 * TYPE: BreakManager_c * | BreakManager_c
 */

void __thiscall BreakManager_c::Exit(BreakManager_c *this)

{
  Exit(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ab1c` | **CALL** | `` | `(ram, 0x63afd8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ab1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | BreakManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ab10 | — |
| stmt_0 | StmtNode | call | 0x31ab1c | 0 |
| expr_1 | ExprNode | None (ram, 0x63afd8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ab1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ab1c | (ram, 0x63afd8, 8)((register, 0x4000, 8)) |  | (ram, 0x63afd8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ab1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ab10\n0x31ab1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ab10 | 0x31ab1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ab10\n0x31ab1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ab10 | 0x31ab1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BreakManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63afd8, 8) |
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
| `Exit` | `BreakManager_c` | `0x63afd8` | `0x31ab1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5b14` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | BreakManager_c::Exit | BreakManager_c | DATA | Yes | Yes |

## Class Context: `BreakManager_c`

```mermaid
classDiagram
    class BreakManager_c {
        BreakObject_c[64] m_breakObjects
        Exit()
        Update()
        ResetAll()
        Render()
        Add()
    }
    note "No inheritance relations found"
```

