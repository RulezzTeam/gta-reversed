# Function: `FUN_006e8550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e8550` |
| **Signature** | `undefined FUN_006e8550(void)` |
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
    BB0["Block 0\n0x6e8550\n0x6e8571"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e8550 | 0x6e8571 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e7210, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e8550["FUN_006e8550"]
    FUN_0070a960_caller["FUN_0070a960"]
    FUN_0070a960_caller --> FUN_006e8550
    FUN_006e7210_callee["FUN_006e7210"]
    FUN_006e8550 -->|"call"| FUN_006e7210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0070a960` | `—` | `0x70a960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e7210` | `—` | `0x6e7210` | `0x6e8569` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70b0e4` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b22f` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b383` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b4df` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
