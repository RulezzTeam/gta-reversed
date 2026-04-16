# Function: `FUN_007520d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7520d0` |
| **Signature** | `undefined FUN_007520d0(void)` |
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
    BB0["Block 0\n0x7520d0\n0x752105"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7520d0 | 0x752105 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x804f40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007520d0["FUN_007520d0"]
    FUN_007059ae_caller["FUN_007059ae"]
    FUN_007059ae_caller --> FUN_007520d0
    FUN_0074a1c0_caller["FUN_0074a1c0"]
    FUN_0074a1c0_caller --> FUN_007520d0
    FUN_00749f70_caller["FUN_00749f70"]
    FUN_00749f70_caller --> FUN_007520d0
    FUN_0074a310_caller["FUN_0074a310"]
    FUN_0074a310_caller --> FUN_007520d0
    FUN_00749520_caller["FUN_00749520"]
    FUN_00749520_caller --> FUN_007520d0
    FUN_00735730_caller["FUN_00735730"]
    FUN_00735730_caller --> FUN_007520d0
    FUN_00808740_callee["FUN_00808740"]
    FUN_007520d0 -->|"call"| FUN_00808740_callee
    FUN_00804f40_callee["FUN_00804f40"]
    FUN_007520d0 -->|"call"| FUN_00804f40_callee
    None_callee[""]
    FUN_007520d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007059ae` | `—` | `0x7059ae` |
| `FUN_0074a1c0` | `—` | `0x74a1c0` |
| `FUN_00749f70` | `—` | `0x749f70` |
| `FUN_0074a310` | `—` | `0x74a310` |
| `FUN_00749520` | `—` | `0x749520` |
| `FUN_00735730` | `—` | `0x735730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00808740` | `—` | `0x808740` | `0x7520db` | No | No |  |
| `FUN_00804f40` | `—` | `0x804f40` | `0x7520e1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7520f6` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74a3f1` | FUN_0074a310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7059cd` | FUN_007059ae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749ffa` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a1e8` | FUN_0074a1c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749601` | FUN_00749520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735753` | FUN_00735730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73578a` | FUN_00735730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7357c3` | FUN_00735730 | — | UNCONDITIONAL_CALL | Yes | Yes |
