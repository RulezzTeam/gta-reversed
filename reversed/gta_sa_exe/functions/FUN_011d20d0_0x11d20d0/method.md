# Function: `FUN_011d20d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d20d0` |
| **Signature** | `undefined FUN_011d20d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x11d20d0\n0x11d2102"]
    BB1["Block 1\n0x11d2108\n0x11d2124"]
    BB2["Block 2\n0x11d2126\n0x11d212a"]
    BB3["Block 3\n0x11d212c\n0x11d2130"]
    BB4["Block 4\n0x11d2132\n0x11d2166"]
    BB5["Block 5\n0x11d2104\n0x11d2106"]
    BB6["Block 6\n0x11d216c\n0x11d216f"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d20d0 | 0x11d2102 | 0 | 2 |
| 1 | 0x11d2108 | 0x11d2124 | 1 | 2 |
| 2 | 0x11d2126 | 0x11d212a | 1 | 2 |
| 3 | 0x11d212c | 0x11d2130 | 1 | 2 |
| 4 | 0x11d2132 | 0x11d2166 | 1 | 1 |
| 5 | 0x11d2104 | 0x11d2106 | 1 | 1 |
| 6 | 0x11d216c | 0x11d216f | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_9` | local | 5 |
| `iStack_10` | local | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uStack_8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | int |
| parameter | param_6 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a3ec0, 8) |
| call_arg | callee: (ram, 0x11d2020, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x11d2170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011d20d0["FUN_011d20d0"]
    FUN_011d25e0_caller["FUN_011d25e0"]
    FUN_011d25e0_caller --> FUN_011d20d0
    FUN_012a3ec0_callee["FUN_012a3ec0"]
    FUN_011d20d0 -->|"call"| FUN_012a3ec0_callee
    FUN_011d2020_callee["FUN_011d2020"]
    FUN_011d20d0 -->|"call"| FUN_011d2020_callee
    _sprintf_callee["_sprintf"]
    FUN_011d20d0 -->|"call"| _sprintf_callee
    FUN_011d2170_callee["FUN_011d2170"]
    FUN_011d20d0 -->|"call"| FUN_011d2170_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d25e0` | `—` | `0x11d25e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a3ec0` | `—` | `0x12a3ec0` | `0x11d20f6` | No | No |  |
| `FUN_011d2020` | `—` | `0x11d2020` | `0x11d2113` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x11d214a` | No | No |  |
| `FUN_011d2170` | `—` | `0x11d2170` | `0x11d2161` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d2611` | FUN_011d25e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2640` | FUN_011d25e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d266f` | FUN_011d25e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2698` | FUN_011d25e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d26c7` | FUN_011d25e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d26f6` | FUN_011d25e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2725` | FUN_011d25e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2754` | FUN_011d25e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2783` | FUN_011d25e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d27b2` | FUN_011d25e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d27e1` | FUN_011d25e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
