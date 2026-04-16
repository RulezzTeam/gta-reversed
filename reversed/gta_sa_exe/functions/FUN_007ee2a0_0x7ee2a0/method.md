# Function: `FUN_007ee2a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee2a0` |
| **Signature** | `undefined FUN_007ee2a0(void)` |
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
    BB0["Block 0\n0x7ee2a0\n0x7ee2bd"]
    BB1["Block 1\n0x7ee2bf\n0x7ee2c5"]
    BB2["Block 2\n0x7ee2c8\n0x7ee2cb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee2a0 | 0x7ee2bd | 0 | 2 |
| 1 | 0x7ee2bf | 0x7ee2c5 | 1 | 1 |
| 2 | 0x7ee2c8 | 0x7ee2cb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7ee200, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ee2a0["FUN_007ee2a0"]
    FUN_00441440_caller["FUN_00441440"]
    FUN_00441440_caller --> FUN_007ee2a0
    FUN_00619780_caller["FUN_00619780"]
    FUN_00619780_caller --> FUN_007ee2a0
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_007ee2a0
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_007ee2a0
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_007ee2a0
    FUN_007054c0_caller["FUN_007054c0"]
    FUN_007054c0_caller --> FUN_007ee2a0
    FUN_00808de0_caller["FUN_00808de0"]
    FUN_00808de0_caller --> FUN_007ee2a0
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_007ee2a0
    FUN_007ee200_callee["FUN_007ee200"]
    FUN_007ee2a0 -->|"call"| FUN_007ee200_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_007ee2a0 -->|"call"| FUN_007f0910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00441440` | `—` | `0x441440` |
| `FUN_00619780` | `—` | `0x619780` |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_005bd600` | `—` | `0x5bd600` |
| `FUN_007054c0` | `—` | `0x7054c0` |
| `FUN_00808de0` | `—` | `0x808de0` |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee200` | `—` | `0x7ee200` | `0x7ee2b0` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x7ee2c0` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52ca33` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808e97` | FUN_00808de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440808` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619820` | FUN_00619780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7054d3` | FUN_007054c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd6ba` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53eaa1` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441477` | FUN_00441440 | — | UNCONDITIONAL_CALL | Yes | Yes |
