# Function: `FUN_007f3730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3730` |
| **Signature** | `undefined FUN_007f3730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3730\n0x7f3740"]
    BB1["Block 1\n0x7f3769\n0x7f376f"]
    BB2["Block 2\n0x7f374a\n0x7f3758"]
    BB3["Block 3\n0x7f3760\n0x7f3768"]
    BB4["Block 4\n0x7f375a\n0x7f375e"]
    BB5["Block 5\n0x7f3760\n0x7f3768"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3730 | 0x7f3740 | 0 | 2 |
| 1 | 0x7f3769 | 0x7f376f | 1 | 0 |
| 2 | 0x7f374a | 0x7f3758 | 2 | 2 |
| 3 | 0x7f3760 | 0x7f3768 | 1 | 0 |
| 4 | 0x7f375a | 0x7f375e | 1 | 2 |
| 5 | 0x7f3760 | 0x7f3768 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f3730["FUN_007f3730"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_007f3730
    FUN_00731070_caller["FUN_00731070"]
    FUN_00731070_caller --> FUN_007f3730
    FUN_00731e90_caller["FUN_00731e90"]
    FUN_00731e90_caller --> FUN_007f3730
    FUN_005a69d0_caller["FUN_005a69d0"]
    FUN_005a69d0_caller --> FUN_007f3730
    FUN_00730fc0_caller["FUN_00730fc0"]
    FUN_00730fc0_caller --> FUN_007f3730
    FUN_00731150_caller["FUN_00731150"]
    FUN_00731150_caller --> FUN_007f3730
    FUN_00734940_caller["FUN_00734940"]
    FUN_00734940_caller --> FUN_007f3730
    None_callee[""]
    FUN_007f3730 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |
| `FUN_00731070` | `—` | `0x731070` |
| `FUN_00731e90` | `—` | `0x731e90` |
| `FUN_005a69d0` | `—` | `0x5a69d0` |
| `FUN_00730fc0` | `—` | `0x730fc0` |
| `FUN_00731150` | `—` | `0x731150` |
| `FUN_00734940` | `—` | `0x734940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x8, 4)` | `—` | `(stack, 0x8, 4)` | `0x7f3751` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x731ebe` | FUN_00731e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6b0f` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731131` | FUN_00731070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731054` | FUN_00730fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7311b7` | FUN_00731150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734958` | FUN_00734940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9118` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
