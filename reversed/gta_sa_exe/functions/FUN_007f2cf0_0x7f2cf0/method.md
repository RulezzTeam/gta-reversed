# Function: `FUN_007f2cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2cf0` |
| **Signature** | `undefined FUN_007f2cf0(void)` |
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
    BB0["Block 0\n0x7f2cf0\n0x7f2d13"]
    BB1["Block 1\n0x7f2d17\n0x7f2d1a"]
    BB2["Block 2\n0x7f2d15\n0x7f2d16"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2cf0 | 0x7f2d13 | 0 | 2 |
| 1 | 0x7f2d17 | 0x7f2d1a | 1 | 0 |
| 2 | 0x7f2d15 | 0x7f2d16 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2ab0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f2cf0["FUN_007f2cf0"]
    FUN_0072fc70_caller["FUN_0072fc70"]
    FUN_0072fc70_caller --> FUN_007f2cf0
    FUN_00745ca0_caller["FUN_00745ca0"]
    FUN_00745ca0_caller --> FUN_007f2cf0
    FUN_00746190_caller["FUN_00746190"]
    FUN_00746190_caller --> FUN_007f2cf0
    FUN_00745920_caller["FUN_00745920"]
    FUN_00745920_caller --> FUN_007f2cf0
    FUN_00745af5_caller["FUN_00745af5"]
    FUN_00745af5_caller --> FUN_007f2cf0
    FUN_007f2ab0_callee["FUN_007f2ab0"]
    FUN_007f2cf0 -->|"call"| FUN_007f2ab0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072fc70` | `—` | `0x72fc70` |
| `FUN_00745ca0` | `—` | `0x745ca0` |
| `FUN_00746190` | `—` | `0x746190` |
| `FUN_00745920` | `—` | `0x745920` |
| `FUN_00745af5` | `—` | `0x745af5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2ab0` | `—` | `0x7f2ab0` | `0x7f2d09` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72fc8d` | FUN_0072fc70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745cae` | FUN_00745ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7462d1` | FUN_00746190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746386` | FUN_00746190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745b47` | FUN_00745af5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74594d` | FUN_00745920 | — | UNCONDITIONAL_CALL | Yes | Yes |
