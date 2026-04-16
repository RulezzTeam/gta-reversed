# Function: `FUN_0145d14c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145d14c` |
| **Signature** | `undefined FUN_0145d14c(void)` |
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
    BB0["Block 0\n0x145d14c\n0x145d16d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145d14c | 0x145d16d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145d0ac, 8) |
| call_arg | callee: (ram, 0x145d27c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145d14c["FUN_0145d14c"]
    FUN_0145c74c_caller["FUN_0145c74c"]
    FUN_0145c74c_caller --> FUN_0145d14c
    FUN_0145d0ac_callee["FUN_0145d0ac"]
    FUN_0145d14c -->|"call"| FUN_0145d0ac_callee
    FUN_0145d27c_callee["FUN_0145d27c"]
    FUN_0145d14c -->|"call"| FUN_0145d27c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145c74c` | `—` | `0x145c74c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145d0ac` | `—` | `0x145d0ac` | `0x145d156` | No | No |  |
| `FUN_0145d27c` | `—` | `0x145d27c` | `0x145d164` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145c912` | FUN_0145c74c | — | UNCONDITIONAL_CALL | Yes | Yes |
