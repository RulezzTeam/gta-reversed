# Function: `FUN_0057e240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57e240` |
| **Signature** | `undefined FUN_0057e240(void)` |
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
    BB0["Block 0\n0x57e240\n0x57e245"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57e240 | 0x57e245 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40165e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0057e240["FUN_0057e240"]
    FUN_0057b246_caller["FUN_0057b246"]
    FUN_0057b246_caller --> FUN_0057e240
    FUN_0057e6e0_caller["FUN_0057e6e0"]
    FUN_0057e6e0_caller --> FUN_0057e240
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> FUN_0057e240
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> FUN_0057e240
    FUN_0040165e_callee["FUN_0040165e"]
    FUN_0057e240 -->|"call"| FUN_0040165e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057b246` | `—` | `0x57b246` |
| `FUN_0057e6e0` | `—` | `0x57e6e0` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_0057b750` | `—` | `0x57b750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040165e` | `—` | `0x40165e` | `0x57e245` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57ed6c` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ed7f` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ed94` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57edb4` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bf55` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5762ec` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576302` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b2c3` | FUN_0057b246 | — | UNCONDITIONAL_CALL | Yes | Yes |
