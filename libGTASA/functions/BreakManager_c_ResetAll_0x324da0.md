# Function: `ResetAll`

> **Qualified Name:** `BreakManager_c::ResetAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324da0` |
| **Signature** | `void ResetAll(BreakManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `BreakManager_c` |
| **Class** | `BreakManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324da0` .. `0x324daf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324da0
 * Qualified namespace: BreakManager_c
 * Class / struct (namespace): BreakManager_c
 * Signature: void ResetAll(BreakManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetAll @ 0x63b120 | BreakManager_c
 * TYPE: BreakManager_c * | BreakManager_c
 */

void __thiscall BreakManager_c::ResetAll(BreakManager_c *this)

{
  ResetAll(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324dac` | **CALL** | `` | `(ram, 0x63b120, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x324dac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x324da0 | — |
| stmt_0 | StmtNode | call | 0x324dac | 0 |
| expr_1 | ExprNode | None (ram, 0x63b120, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324dac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324dac | (ram, 0x63b120, 8)((register, 0x4000, 8)) |  | (ram, 0x63b120, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x324dac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324da0\n0x324dac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324da0 | 0x324dac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324da0\n0x324daf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324da0 | 0x324daf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BreakManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63b120, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetAll["ResetAll"]
    ShutDownForRestart_caller["ShutDownForRestart"]
    ShutDownForRestart_caller --> ResetAll
    ResetAll_callee["ResetAll"]
    ResetAll -->|"call"| ResetAll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutDownForRestart` | `CGame` | `0x5d5ef4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetAll` | `BreakManager_c` | `0x63b120` | `0x324dac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5fbc` | CGame::ShutDownForRestart | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | BreakManager_c::ResetAll | BreakManager_c | DATA | Yes | Yes |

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

