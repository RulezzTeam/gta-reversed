# Function: `FUN_004c4c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4c70` |
| **Signature** | `undefined FUN_004c4c70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4c70\n0x4c4c84"]
    BB1["Block 1\n0x4c4c86\n0x4c4c8b"]
    BB2["Block 2\n0x4c4ca1\n0x4c4cab"]
    BB3["Block 3\n0x4c4cad\n0x4c4cb2"]
    BB4["Block 4\n0x4c4cb4\n0x4c4cbf"]
    BB5["Block 5\n0x4c4cc1\n0x4c4cce"]
    BB6["Block 6\n0x4c4cd0\n0x4c4cd2"]
    BB7["Block 7\n0x4c4c8d\n0x4c4c9b"]
    BB8["Block 8\n0x4c4cd4\n0x4c4cd4"]
    BB9["Block 9\n0x4c4c9d\n0x4c4c9f"]
    BB10["Block 10\n0x4c4cd6\n0x4c4cd6"]
    BB11["Block 11\n0x4c4cd8\n0x4c4cde"]
    BB12["Block 12\n0x4c4cf9\n0x4c4d0f"]
    BB13["Block 13\n0x4c4ce0\n0x4c4cf6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4c70 | 0x4c4c84 | 0 | 2 |
| 1 | 0x4c4c86 | 0x4c4c8b | 1 | 2 |
| 2 | 0x4c4ca1 | 0x4c4cab | 2 | 2 |
| 3 | 0x4c4cad | 0x4c4cb2 | 1 | 2 |
| 4 | 0x4c4cb4 | 0x4c4cbf | 1 | 2 |
| 5 | 0x4c4cc1 | 0x4c4cce | 1 | 2 |
| 6 | 0x4c4cd0 | 0x4c4cd2 | 1 | 1 |
| 7 | 0x4c4c8d | 0x4c4c9b | 1 | 2 |
| 8 | 0x4c4cd4 | 0x4c4cd4 | 2 | 1 |
| 9 | 0x4c4c9d | 0x4c4c9f | 1 | 1 |
| 10 | 0x4c4cd6 | 0x4c4cd6 | 3 | 1 |
| 11 | 0x4c4cd8 | 0x4c4cde | 4 | 2 |
| 12 | 0x4c4cf9 | 0x4c4d0f | 1 | 0 |
| 13 | 0x4c4ce0 | 0x4c4cf6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `iVar3` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x734880, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4c5a60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4c70["FUN_004c4c70"]
    FUN_006fc7a0_caller["FUN_006fc7a0"]
    FUN_006fc7a0_caller --> FUN_004c4c70
    FUN_006002f0_caller["FUN_006002f0"]
    FUN_006002f0_caller --> FUN_004c4c70
    FUN_00598d80_caller["FUN_00598d80"]
    FUN_00598d80_caller --> FUN_004c4c70
    FUN_00533bf0_caller["FUN_00533bf0"]
    FUN_00533bf0_caller --> FUN_004c4c70
    FUN_006034b0_caller["FUN_006034b0"]
    FUN_006034b0_caller --> FUN_004c4c70
    FUN_00532b70_caller["FUN_00532b70"]
    FUN_00532b70_caller --> FUN_004c4c70
    FUN_004af460_caller["FUN_004af460"]
    FUN_004af460_caller --> FUN_004c4c70
    FUN_00533380_caller["FUN_00533380"]
    FUN_00533380_caller --> FUN_004c4c70
    FUN_00533410_caller["FUN_00533410"]
    FUN_00533410_caller --> FUN_004c4c70
    FUN_00699120_caller["FUN_00699120"]
    FUN_00699120_caller --> FUN_004c4c70
    FUN_0049dab0_caller["FUN_0049dab0"]
    FUN_0049dab0_caller --> FUN_004c4c70
    FUN_00598430_caller["FUN_00598430"]
    FUN_00598430_caller --> FUN_004c4c70
    FUN_00533790_caller["FUN_00533790"]
    FUN_00533790_caller --> FUN_004c4c70
    FUN_005342b0_caller["FUN_005342b0"]
    FUN_005342b0_caller --> FUN_004c4c70
    None_callee[""]
    FUN_004c4c70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c4c70 --->|"indirect"| None_callee
    FUN_00734880_callee["FUN_00734880"]
    FUN_004c4c70 -->|"call"| FUN_00734880_callee
    FUN_004c5a60_callee["FUN_004c5a60"]
    FUN_004c4c70 -->|"call"| FUN_004c5a60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006fc7a0` | `—` | `0x6fc7a0` |
| `FUN_006002f0` | `—` | `0x6002f0` |
| `FUN_00598d80` | `—` | `0x598d80` |
| `FUN_00533bf0` | `—` | `0x533bf0` |
| `FUN_006034b0` | `—` | `0x6034b0` |
| `FUN_00532b70` | `—` | `0x532b70` |
| `FUN_004af460` | `—` | `0x4af460` |
| `FUN_00533380` | `—` | `0x533380` |
| `FUN_00533410` | `—` | `0x533410` |
| `FUN_00699120` | `—` | `0x699120` |
| `FUN_0049dab0` | `—` | `0x49dab0` |
| `FUN_00598430` | `—` | `0x598430` |
| `FUN_00533790` | `—` | `0x533790` |
| `FUN_005342b0` | `—` | `0x5342b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c4c7e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c4ca5` | Yes | No |  |
| `FUN_00734880` | `—` | `0x734880` | `0x4c4cb5` | No | No |  |
| `FUN_004c5a60` | `—` | `0x4c5a60` | `0x4c4cf9` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533c25` | FUN_00533bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5337d3` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532d14` | FUN_00532b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49dc13` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc822` | FUN_006fc7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598e55` | FUN_00598d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598458` | FUN_00598430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603523` | FUN_006034b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533443` | FUN_00533410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5342d5` | FUN_005342b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af484` | FUN_004af460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69914b` | FUN_00699120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6003b3` | FUN_006002f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5333a3` | FUN_00533380 | — | UNCONDITIONAL_CALL | Yes | Yes |
