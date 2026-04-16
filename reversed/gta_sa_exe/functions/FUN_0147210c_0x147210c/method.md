# Function: `FUN_0147210c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x147210c` |
| **Signature** | `undefined FUN_0147210c(void)` |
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
    BB0["Block 0\n0x147210c\n0x1472128"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x147210c | 0x1472128 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145fe9c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0147210c["FUN_0147210c"]
    FUN_014589ac_caller["FUN_014589ac"]
    FUN_014589ac_caller --> FUN_0147210c
    FUN_01458aac_caller["FUN_01458aac"]
    FUN_01458aac_caller --> FUN_0147210c
    FUN_0145c74c_caller["FUN_0145c74c"]
    FUN_0145c74c_caller --> FUN_0147210c
    FUN_0147212c_caller["FUN_0147212c"]
    FUN_0147212c_caller --> FUN_0147210c
    FUN_0145a56c_caller["FUN_0145a56c"]
    FUN_0145a56c_caller --> FUN_0147210c
    FUN_0145fbcc_caller["FUN_0145fbcc"]
    FUN_0145fbcc_caller --> FUN_0147210c
    FUN_0145c96c_caller["FUN_0145c96c"]
    FUN_0145c96c_caller --> FUN_0147210c
    FUN_01457f5c_caller["FUN_01457f5c"]
    FUN_01457f5c_caller --> FUN_0147210c
    FUN_0145fa7c_caller["FUN_0145fa7c"]
    FUN_0145fa7c_caller --> FUN_0147210c
    FUN_0145910c_caller["FUN_0145910c"]
    FUN_0145910c_caller --> FUN_0147210c
    FUN_0145fe9c_callee["FUN_0145fe9c"]
    FUN_0147210c -->|"call"| FUN_0145fe9c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014589ac` | `—` | `0x14589ac` |
| `FUN_01458aac` | `—` | `0x1458aac` |
| `FUN_0145c74c` | `—` | `0x145c74c` |
| `FUN_0147212c` | `—` | `0x147212c` |
| `FUN_0145a56c` | `—` | `0x145a56c` |
| `FUN_0145fbcc` | `—` | `0x145fbcc` |
| `FUN_0145c96c` | `—` | `0x145c96c` |
| `FUN_01457f5c` | `—` | `0x1457f5c` |
| `FUN_0145fa7c` | `—` | `0x145fa7c` |
| `FUN_0145910c` | `—` | `0x145910c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145fe9c` | `—` | `0x145fe9c` | `0x147211d` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1458a27` | FUN_014589ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458b06` | FUN_01458aac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457fcc` | FUN_01457f5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458019` | FUN_01457f5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145928b` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14592d8` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a5b4` | FUN_0145a56c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c8f5` | FUN_0145c74c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c9b4` | FUN_0145c96c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472174` | FUN_0147212c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fc14` | FUN_0145fbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145faba` | FUN_0145fa7c | — | UNCONDITIONAL_CALL | Yes | Yes |
