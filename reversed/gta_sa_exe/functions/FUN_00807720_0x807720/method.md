# Function: `FUN_00807720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x807720` |
| **Signature** | `undefined FUN_00807720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x807720\n0x80772a"]
    BB1["Block 1\n0x80772c\n0x80773b"]
    BB2["Block 2\n0x80773e\n0x807741"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x807720 | 0x80772a | 0 | 2 |
| 1 | 0x80772c | 0x80773b | 1 | 1 |
| 2 | 0x80773e | 0x807741 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00807720["FUN_00807720"]
    FUN_0072e700_caller["FUN_0072e700"]
    FUN_0072e700_caller --> FUN_00807720
    FUN_0072e620_caller["FUN_0072e620"]
    FUN_0072e620_caller --> FUN_00807720
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_00807720
    FUN_0072e3a0_caller["FUN_0072e3a0"]
    FUN_0072e3a0_caller --> FUN_00807720
    None_callee[""]
    FUN_00807720 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072e700` | `—` | `0x72e700` |
| `FUN_0072e620` | `—` | `0x72e620` |
| `FUN_0074b420` | `—` | `0x74b420` |
| `FUN_0072e3a0` | `—` | `0x72e3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x807735` | Yes | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72e710` | FUN_0072e700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e66a` | FUN_0072e620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e6e7` | FUN_0072e620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b672` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b7e3` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bb63` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bbfa` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e451` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e47c` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e502` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e523` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e54c` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
