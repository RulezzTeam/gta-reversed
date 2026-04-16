# Function: `FUN_0147238c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x147238c` |
| **Signature** | `undefined FUN_0147238c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x147238c\n0x14723b7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x147238c | 0x14723b7 | 0 | 0 |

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
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14727ec, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0147238c["FUN_0147238c"]
    FUN_0147212c_caller["FUN_0147212c"]
    FUN_0147212c_caller --> FUN_0147238c
    FUN_014723ec_caller["FUN_014723ec"]
    FUN_014723ec_caller --> FUN_0147238c
    FUN_014727ec_callee["FUN_014727ec"]
    FUN_0147238c -->|"call"| FUN_014727ec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0147212c` | `—` | `0x147212c` |
| `FUN_014723ec` | `—` | `0x14723ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014727ec` | `—` | `0x14727ec` | `0x14723a3` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x147215c` | FUN_0147212c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472508` | FUN_014723ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147262d` | FUN_014723ec | — | UNCONDITIONAL_CALL | Yes | Yes |
