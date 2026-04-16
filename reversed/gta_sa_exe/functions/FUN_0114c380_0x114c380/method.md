# Function: `FUN_0114c380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114c380` |
| **Signature** | `undefined FUN_0114c380(void)` |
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
    BB0["Block 0\n0x114c380\n0x114c3ae"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114c380 | 0x114c3ae | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x114c920, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0114c380["FUN_0114c380"]
    FUN_0114c210_caller["FUN_0114c210"]
    FUN_0114c210_caller --> FUN_0114c380
    FUN_0114c3c0_caller["FUN_0114c3c0"]
    FUN_0114c3c0_caller --> FUN_0114c380
    FUN_0114c920_callee["FUN_0114c920"]
    FUN_0114c380 -->|"call"| FUN_0114c920_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c210` | `—` | `0x114c210` |
| `FUN_0114c3c0` | `—` | `0x114c3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0114c920` | `—` | `0x114c920` | `0x114c397` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c240` | FUN_0114c210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114c54b` | FUN_0114c3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114c6f1` | FUN_0114c3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
