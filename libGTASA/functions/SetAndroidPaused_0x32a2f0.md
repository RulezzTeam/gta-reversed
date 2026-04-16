# Function: `SetAndroidPaused`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a2f0` |
| **Signature** | `void SetAndroidPaused(int value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a2f0` .. `0x32a2ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a2f0
 * Signature: void SetAndroidPaused(int value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetAndroidPaused @ 0x41ef54 | (global)
 * TYPE: int | int
 */

void SetAndroidPaused(int value)

{
  SetAndroidPaused(value);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a2fc` | **CALL** | `` | `(ram, 0x41ef54, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32a2fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| value | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a2f0 | — |
| stmt_0 | StmtNode | call | 0x32a2fc | 0 |
| expr_1 | ExprNode | None (ram, 0x41ef54, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32a2fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a2fc | (ram, 0x41ef54, 8)((register, 0x4000, 4)) |  | (ram, 0x41ef54, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32a2fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a2f0\n0x32a2fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a2f0 | 0x32a2fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a2f0\n0x32a2ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a2f0 | 0x32a2ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41ef54, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAndroidPaused["SetAndroidPaused"]
    OnSocialClub_caller["OnSocialClub"]
    OnSocialClub_caller --> SetAndroidPaused
    SetAndroidPaused_callee["SetAndroidPaused"]
    SetAndroidPaused -->|"call"| SetAndroidPaused_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnSocialClub` | `SelectScreen` | `0x4634fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetAndroidPaused` | `—` | `0x41ef54` | `0x32a2fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46351c` | SelectScreen::OnSocialClub | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | SetAndroidPaused | — | DATA | Yes | Yes |
