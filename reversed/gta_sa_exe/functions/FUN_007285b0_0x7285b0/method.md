# Function: `FUN_007285b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7285b0` |
| **Signature** | `undefined FUN_007285b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7285b0\n0x728608"]
    BB1["Block 1\n0x728619\n0x728623"]
    BB2["Block 2\n0x72860a\n0x728617"]
    BB3["Block 3\n0x728626\n0x72863a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7285b0 | 0x728608 | 0 | 2 |
| 1 | 0x728619 | 0x728623 | 1 | 1 |
| 2 | 0x72860a | 0x728617 | 1 | 1 |
| 3 | 0x728626 | 0x72863a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_9 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x727590, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x734e90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007285b0["FUN_007285b0"]
    FUN_00721660_caller["FUN_00721660"]
    FUN_00721660_caller --> FUN_007285b0
    FUN_005828a0_caller["FUN_005828a0"]
    FUN_005828a0_caller --> FUN_007285b0
    FUN_00576320_caller["FUN_00576320"]
    FUN_00576320_caller --> FUN_007285b0
    FUN_00584070_caller["FUN_00584070"]
    FUN_00584070_caller --> FUN_007285b0
    FUN_00727590_callee["FUN_00727590"]
    FUN_007285b0 -->|"call"| FUN_00727590_callee
    None_callee[""]
    FUN_007285b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007285b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007285b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007285b0 --->|"indirect"| None_callee
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_007285b0 -->|"call"| FUN_00734e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00721660` | `—` | `0x721660` |
| `FUN_005828a0` | `—` | `0x5828a0` |
| `FUN_00576320` | `—` | `0x576320` |
| `FUN_00584070` | `—` | `0x584070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00727590` | `—` | `0x727590` | `0x7285e1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7285f0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7285fc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x728614` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x728623` | Yes | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x728632` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x584299` | FUN_00584070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584328` | FUN_00584070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5843df` | FUN_00584070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584471` | FUN_00584070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5766d9` | FUN_00576320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576848` | FUN_00576320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583067` | FUN_005828a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5830cc` | FUN_005828a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583168` | FUN_005828a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5831cb` | FUN_005828a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7217ec` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721859` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721927` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721a31` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721a9e` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721b6c` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721cfa` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
