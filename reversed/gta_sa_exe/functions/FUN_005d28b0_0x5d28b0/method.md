# Function: `FUN_005d28b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d28b0` |
| **Signature** | `undefined FUN_005d28b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d28b0\n0x5d28c2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d28b0 | 0x5d28c2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821e02, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d28b0["FUN_005d28b0"]
    Unwind_0083d710_caller["Unwind@0083d710"]
    Unwind_0083d710_caller --> FUN_005d28b0
    Unwind_0083d6d0_caller["Unwind@0083d6d0"]
    Unwind_0083d6d0_caller --> FUN_005d28b0
    _eh_vector_destructor_iterator__callee["`eh_vector_destructor_iterator'"]
    FUN_005d28b0 -->|"call"| _eh_vector_destructor_iterator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083d710` | `—` | `0x83d710` |
| `Unwind@0083d6d0` | `—` | `0x83d6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` | `0x5d28bd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83d6d6` | Unwind@0083d6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d716` | Unwind@0083d710 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4411a0` | — | FUN_005d28b0 | — | DATA | Yes | Yes |
