# Function: `FUN_006fe020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fe020` |
| **Signature** | `undefined FUN_006fe020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6fe020\n0x6fe027"]
    BB1["Block 1\n0x6fe02d\n0x6fe044"]
    BB2["Block 2\n0x6fe049\n0x6fe05d"]
    BB3["Block 3\n0x6fe046\n0x6fe048"]
    BB4["Block 4\n0x6fe029\n0x6fe02c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fe020 | 0x6fe027 | 0 | 2 |
| 1 | 0x6fe02d | 0x6fe044 | 1 | 2 |
| 2 | 0x6fe049 | 0x6fe05d | 1 | 0 |
| 3 | 0x6fe046 | 0x6fe048 | 1 | 0 |
| 4 | 0x6fe029 | 0x6fe02c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6fdea0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x74dbc0, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006fe020["FUN_006fe020"]
    FUN_006fe060_caller["FUN_006fe060"]
    FUN_006fe060_caller --> FUN_006fe020
    FUN_006fdea0_callee["FUN_006fdea0"]
    FUN_006fe020 -->|"call"| FUN_006fdea0_callee
    FUN_0074dbc0_callee["FUN_0074dbc0"]
    FUN_006fe020 -->|"call"| FUN_0074dbc0_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_006fe020 -->|"call"| FUN_007f3820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006fe060` | `—` | `0x6fe060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006fdea0` | `—` | `0x6fdea0` | `0x6fe038` | No | No |  |
| `FUN_0074dbc0` | `—` | `0x74dbc0` | `0x6fe04b` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x6fe051` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fe099` | FUN_006fe060 | — | UNCONDITIONAL_CALL | Yes | Yes |
