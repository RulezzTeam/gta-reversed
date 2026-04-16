# Function: `thunk_FUN_00408350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x628a70` |
| **Signature** | `undefined thunk_FUN_00408350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00408350` @ `0x408350` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x628a71\n0x628a71"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x628a71 | 0x628a71 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x408350, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00408350["thunk_FUN_00408350"]
    FUN_0062ddb0_caller["FUN_0062ddb0"]
    FUN_0062ddb0_caller --> thunk_FUN_00408350
    FUN_0062db20_caller["FUN_0062db20"]
    FUN_0062db20_caller --> thunk_FUN_00408350
    FUN_00408350_callee["FUN_00408350"]
    thunk_FUN_00408350 -->|"call"| FUN_00408350_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062ddb0` | `—` | `0x62ddb0` |
| `FUN_0062db20` | `—` | `0x62db20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00408350` | `—` | `0x408350` | `0x628a71` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62dbbc` | FUN_0062db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dbcc` | FUN_0062db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dc09` | FUN_0062db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62de80` | FUN_0062ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62df0f` | FUN_0062ddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dcd6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dcea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dd05` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dd4c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dd7b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dd92` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
