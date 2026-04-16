# Function: `FUN_0145fe5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145fe5c` |
| **Signature** | `undefined FUN_0145fe5c(void)` |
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
    BB0["Block 0\n0x145fe5c\n0x145fe87"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145fe5c | 0x145fe87 | 0 | 0 |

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
| call_arg | callee: (ram, 0x14604ec, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145fe5c["FUN_0145fe5c"]
    FUN_0146004c_caller["FUN_0146004c"]
    FUN_0146004c_caller --> FUN_0145fe5c
    FUN_0145fbcc_caller["FUN_0145fbcc"]
    FUN_0145fbcc_caller --> FUN_0145fe5c
    FUN_014604ec_callee["FUN_014604ec"]
    FUN_0145fe5c -->|"call"| FUN_014604ec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146004c` | `—` | `0x146004c` |
| `FUN_0145fbcc` | `—` | `0x145fbcc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014604ec` | `—` | `0x14604ec` | `0x145fe73` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145fbfc` | FUN_0145fbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460166` | FUN_0146004c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146028e` | FUN_0146004c | — | UNCONDITIONAL_CALL | Yes | Yes |
