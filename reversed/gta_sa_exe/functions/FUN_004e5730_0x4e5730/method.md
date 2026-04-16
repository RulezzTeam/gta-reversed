# Function: `FUN_004e5730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e5730` |
| **Signature** | `undefined FUN_004e5730(void)` |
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
    BB0["Block 0\n0x4e5730\n0x4e5734"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e5730 | 0x4e5734 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405fd4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e5730["FUN_004e5730"]
    FUN_004e69e0_caller["FUN_004e69e0"]
    FUN_004e69e0_caller --> FUN_004e5730
    FUN_00405fd4_callee["FUN_00405fd4"]
    FUN_004e5730 -->|"call"| FUN_00405fd4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e69e0` | `—` | `0x4e69e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405fd4` | `—` | `0x405fd4` | `0x4e5734` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e69e5` | FUN_004e69e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e581a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5828` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5836` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5844` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5852` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5860` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e586e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e587c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
