# Function: `FUN_006e7210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e7210` |
| **Signature** | `undefined FUN_006e7210(void)` |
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
    BB0["Block 0\n0x6e7210\n0x6e7235"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e7210 | 0x6e7235 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403a06, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e7210["FUN_006e7210"]
    FUN_006e81e0_caller["FUN_006e81e0"]
    FUN_006e81e0_caller --> FUN_006e7210
    FUN_006e8550_caller["FUN_006e8550"]
    FUN_006e8550_caller --> FUN_006e7210
    FUN_00403a06_callee["FUN_00403a06"]
    FUN_006e7210 -->|"call"| FUN_00403a06_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e81e0` | `—` | `0x6e81e0` |
| `FUN_006e8550` | `—` | `0x6e8550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403a06` | `—` | `0x403a06` | `0x6e7235` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e82a1` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e82b6` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e82ce` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8384` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e839a` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e83ba` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8471` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8482` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8493` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e84cc` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e84e2` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e84fe` | FUN_006e81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8569` | FUN_006e8550 | — | UNCONDITIONAL_CALL | Yes | Yes |
