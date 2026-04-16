# Function: `FUN_006fdfe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fdfe0` |
| **Signature** | `undefined FUN_006fdfe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6fdfe0\n0x6fdfe6"]
    BB1["Block 1\n0x6fdfeb\n0x6fe010"]
    BB2["Block 2\n0x6fdfe8\n0x6fdfea"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fdfe0 | 0x6fdfe6 | 0 | 2 |
| 1 | 0x6fdfeb | 0x6fe010 | 1 | 0 |
| 2 | 0x6fdfe8 | 0x6fdfea | 1 | 0 |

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
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x749b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006fdfe0["FUN_006fdfe0"]
    FUN_006dfa20_caller["FUN_006dfa20"]
    FUN_006dfa20_caller --> FUN_006fdfe0
    FUN_006d3853_caller["FUN_006d3853"]
    FUN_006d3853_caller --> FUN_006fdfe0
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_006fdfe0 -->|"call"| FUN_00749b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006dfa20` | `—` | `0x6dfa20` |
| `FUN_006d3853` | `—` | `0x6d3853` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749b70` | `—` | `0x749b70` | `0x6fe006` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3986` | FUN_006d3853 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfb5d` | FUN_006dfa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
