# Function: `FUN_005ff0f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff0f0` |
| **Signature** | `undefined FUN_005ff0f0(void)` |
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
    BB0["Block 0\n0x5ff0f0\n0x5ff0f6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff0f0 | 0x5ff0f6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4af890, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ff0f0["FUN_005ff0f0"]
    Unwind_0083ea18_caller["Unwind@0083ea18"]
    Unwind_0083ea18_caller --> FUN_005ff0f0
    FUN_005ff170_caller["FUN_005ff170"]
    FUN_005ff170_caller --> FUN_005ff0f0
    FUN_004af890_callee["FUN_004af890"]
    FUN_005ff0f0 -->|"call"| FUN_004af890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083ea18` | `—` | `0x83ea18` |
| `FUN_005ff170` | `—` | `0x5ff170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004af890` | `—` | `0x4af890` | `0x5ff0f6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83ea1b` | Unwind@0083ea18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff173` | FUN_005ff170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86ca80` | — | FUN_005ff0f0 | — | DATA | Yes | Yes |
