# Function: `FUN_00531c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x531c90` |
| **Signature** | `undefined FUN_00531c90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x531c90\n0x531ca3"]
    BB1["Block 1\n0x531cb6\n0x531cba"]
    BB2["Block 2\n0x531caa\n0x531cb4"]
    BB3["Block 3\n0x531cbc\n0x531cbc"]
    BB4["Block 4\n0x531cc2\n0x531cd7"]
    BB5["Block 5\n0x531d70\n0x531da6"]
    BB6["Block 6\n0x531da9\n0x531dcc"]
    BB7["Block 7\n0x531d41\n0x531d6d"]
    BB8["Block 8\n0x531d32\n0x531d3c"]
    BB9["Block 9\n0x531dd1\n0x531de0"]
    BB10["Block 10\n0x531d03\n0x531d2f"]
    BB11["Block 11\n0x531cde\n0x531d00"]
    BB12["Block 12\n0x531de7\n0x531de9"]
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB12
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB11
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB12
    BB6 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x531c90 | 0x531ca3 | 0 | 3 |
| 1 | 0x531cb6 | 0x531cba | 1 | 1 |
| 2 | 0x531caa | 0x531cb4 | 1 | 1 |
| 3 | 0x531cbc | 0x531cbc | 2 | 2 |
| 4 | 0x531cc2 | 0x531cd7 | 1 | 7 |
| 5 | 0x531d70 | 0x531da6 | 1 | 0 |
| 6 | 0x531da9 | 0x531dcc | 1 | 1 |
| 7 | 0x531d41 | 0x531d6d | 1 | 0 |
| 8 | 0x531d32 | 0x531d3c | 1 | 1 |
| 9 | 0x531dd1 | 0x531de0 | 2 | 1 |
| 10 | 0x531d03 | 0x531d2f | 1 | 0 |
| 11 | 0x531cde | 0x531d00 | 1 | 0 |
| 12 | 0x531de7 | 0x531de9 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52f2f0, 8) |
| call_arg | callee: (ram, 0x531670, 8) |
| call_arg | callee: (ram, 0x531c20, 8) |
| call_arg | callee: (ram, 0x5318c0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x531670, 8) |
| call_arg | callee: (ram, 0x5318c0, 8) |
| call_arg | callee: (ram, 0x531730, 8) |
| call_arg | callee: (ram, 0x531bc0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x531670, 8) |
| call_arg | callee: (ram, 0x531670, 8) |
| call_arg | callee: (ram, 0x5318c0, 8) |
| call_arg | callee: (ram, 0x531730, 8) |
| call_arg | callee: (ram, 0x5319d0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x531670, 8) |
| call_arg | callee: (ram, 0x531c20, 8) |
| call_arg | callee: (ram, 0x5318c0, 8) |
| call_arg | callee: (ram, 0x531730, 8) |
| call_arg | callee: (ram, 0x531bc0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x531670, 8) |
| call_arg | callee: (ram, 0x531c20, 8) |
| call_arg | callee: (ram, 0x5318c0, 8) |
| call_arg | callee: (ram, 0x531730, 8) |
| call_arg | callee: (ram, 0x5319d0, 8) |
| call_arg | callee: (ram, 0x531bc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00531c90["FUN_00531c90"]
    FUN_0057db20_caller["FUN_0057db20"]
    FUN_0057db20_caller --> FUN_00531c90
    FUN_0052f2f0_callee["FUN_0052f2f0"]
    FUN_00531c90 -->|"call"| FUN_0052f2f0_callee
    FUN_00531670_callee["FUN_00531670"]
    FUN_00531c90 -->|"call"| FUN_00531670_callee
    FUN_00531c20_callee["FUN_00531c20"]
    FUN_00531c90 -->|"call"| FUN_00531c20_callee
    FUN_005318c0_callee["FUN_005318c0"]
    FUN_00531c90 -->|"call"| FUN_005318c0_callee
    FUN_00531670_callee["FUN_00531670"]
    FUN_00531c90 -->|"call"| FUN_00531670_callee
    FUN_005318c0_callee["FUN_005318c0"]
    FUN_00531c90 -->|"call"| FUN_005318c0_callee
    FUN_00531730_callee["FUN_00531730"]
    FUN_00531c90 -->|"call"| FUN_00531730_callee
    FUN_00531bc0_callee["FUN_00531bc0"]
    FUN_00531c90 -->|"call"| FUN_00531bc0_callee
    FUN_00531670_callee["FUN_00531670"]
    FUN_00531c90 -->|"call"| FUN_00531670_callee
    FUN_00531670_callee["FUN_00531670"]
    FUN_00531c90 -->|"call"| FUN_00531670_callee
    FUN_005318c0_callee["FUN_005318c0"]
    FUN_00531c90 -->|"call"| FUN_005318c0_callee
    FUN_00531730_callee["FUN_00531730"]
    FUN_00531c90 -->|"call"| FUN_00531730_callee
    FUN_005319d0_callee["FUN_005319d0"]
    FUN_00531c90 -->|"call"| FUN_005319d0_callee
    FUN_00531670_callee["FUN_00531670"]
    FUN_00531c90 -->|"call"| FUN_00531670_callee
    FUN_00531c20_callee["FUN_00531c20"]
    FUN_00531c90 -->|"call"| FUN_00531c20_callee
    FUN_005318c0_callee["FUN_005318c0"]
    FUN_00531c90 -->|"call"| FUN_005318c0_callee
    FUN_00531730_callee["FUN_00531730"]
    FUN_00531c90 -->|"call"| FUN_00531730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057db20` | `—` | `0x57db20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052f2f0` | `—` | `0x52f2f0` | `0x531cc9` | No | No |  |
| `FUN_00531670` | `—` | `0x531670` | `0x531ce3` | No | No |  |
| `FUN_00531c20` | `—` | `0x531c20` | `0x531ced` | No | No |  |
| `FUN_005318c0` | `—` | `0x5318c0` | `0x531cf7` | No | No |  |
| `FUN_00531670` | `—` | `0x531670` | `0x531d08` | No | No |  |
| `FUN_005318c0` | `—` | `0x5318c0` | `0x531d12` | No | No |  |
| `FUN_00531730` | `—` | `0x531730` | `0x531d1c` | No | No |  |
| `FUN_00531bc0` | `—` | `0x531bc0` | `0x531d26` | No | No |  |
| `FUN_00531670` | `—` | `0x531670` | `0x531d37` | No | No |  |
| `FUN_00531670` | `—` | `0x531670` | `0x531d46` | No | No |  |
| `FUN_005318c0` | `—` | `0x5318c0` | `0x531d50` | No | No |  |
| `FUN_00531730` | `—` | `0x531730` | `0x531d5a` | No | No |  |
| `FUN_005319d0` | `—` | `0x5319d0` | `0x531d64` | No | No |  |
| `FUN_00531670` | `—` | `0x531670` | `0x531d75` | No | No |  |
| `FUN_00531c20` | `—` | `0x531c20` | `0x531d7f` | No | No |  |
| `FUN_005318c0` | `—` | `0x5318c0` | `0x531d89` | No | No |  |
| `FUN_00531730` | `—` | `0x531730` | `0x531d93` | No | No |  |
| `FUN_00531bc0` | `—` | `0x531bc0` | `0x531d9d` | No | No |  |
| `FUN_00531670` | `—` | `0x531670` | `0x531dae` | No | No |  |
| `FUN_00531c20` | `—` | `0x531c20` | `0x531db8` | No | No |  |
| `FUN_005318c0` | `—` | `0x5318c0` | `0x531dc2` | No | No |  |
| `FUN_00531730` | `—` | `0x531730` | `0x531dcc` | No | No |  |
| `FUN_005319d0` | `—` | `0x5319d0` | `0x531dd6` | No | No |  |
| `FUN_00531bc0` | `—` | `0x531bc0` | `0x531de0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57dbf7` | FUN_0057db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dc0d` | FUN_0057db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dd41` | FUN_0057db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dd63` | FUN_0057db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
