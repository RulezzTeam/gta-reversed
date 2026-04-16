# Function: `FUN_0053cdc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53cdc0` |
| **Signature** | `undefined FUN_0053cdc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x53cdc0\n0x53cde1"]
    BB1["Block 1\n0x53cde3\n0x53cde3"]
    BB2["Block 2\n0x53cde9\n0x53ce00"]
    BB3["Block 3\n0x53ce02\n0x53ce02"]
    BB4["Block 4\n0x53ce08\n0x53ce22"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53cdc0 | 0x53cde1 | 0 | 2 |
| 1 | 0x53cde3 | 0x53cde3 | 1 | 1 |
| 2 | 0x53cde9 | 0x53ce00 | 2 | 2 |
| 3 | 0x53ce02 | 0x53ce02 | 1 | 1 |
| 4 | 0x53ce08 | 0x53ce22 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 6 |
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
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053cdc0["FUN_0053cdc0"]
    FUN_0065be40_caller["FUN_0065be40"]
    FUN_0065be40_caller --> FUN_0053cdc0
    FUN_0065c140_caller["FUN_0065c140"]
    FUN_0065c140_caller --> FUN_0053cdc0
    FUN_00697b76_caller["FUN_00697b76"]
    FUN_00697b76_caller --> FUN_0053cdc0
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_0053cdc0 -->|"call"| FUN_0053cbe0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0053cdc0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0053cdc0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065be40` | `—` | `0x65be40` |
| `FUN_0065c140` | `—` | `0x65c140` |
| `FUN_00697b76` | `—` | `0x697b76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x53cdce` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x53ce1a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53ce22` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65be6a` | FUN_0065be40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697e33` | FUN_00697b76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c1b6` | FUN_0065c140 | — | UNCONDITIONAL_CALL | Yes | Yes |
