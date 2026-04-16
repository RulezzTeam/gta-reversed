# Function: `FUN_00531670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x531670` |
| **Signature** | `undefined FUN_00531670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x531670\n0x531682"]
    BB1["Block 1\n0x531695\n0x531699"]
    BB2["Block 2\n0x531689\n0x531693"]
    BB3["Block 3\n0x53169b\n0x53169b"]
    BB4["Block 4\n0x53169d\n0x5316a4"]
    BB5["Block 5\n0x5316a6\n0x5316ab"]
    BB6["Block 6\n0x5316b0\n0x5316b7"]
    BB7["Block 7\n0x5316b9\n0x5316be"]
    BB8["Block 8\n0x5316c3\n0x5316ca"]
    BB9["Block 9\n0x5316cc\n0x5316d1"]
    BB10["Block 10\n0x5316d6\n0x5316dd"]
    BB11["Block 11\n0x5316df\n0x5316e4"]
    BB12["Block 12\n0x5316e9\n0x5316f0"]
    BB13["Block 13\n0x5316f2\n0x5316f7"]
    BB14["Block 14\n0x5316fc\n0x531703"]
    BB15["Block 15\n0x531705\n0x53170a"]
    BB16["Block 16\n0x531710\n0x531712"]
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB16
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x531670 | 0x531682 | 0 | 3 |
| 1 | 0x531695 | 0x531699 | 1 | 1 |
| 2 | 0x531689 | 0x531693 | 1 | 1 |
| 3 | 0x53169b | 0x53169b | 2 | 2 |
| 4 | 0x53169d | 0x5316a4 | 1 | 2 |
| 5 | 0x5316a6 | 0x5316ab | 1 | 1 |
| 6 | 0x5316b0 | 0x5316b7 | 2 | 2 |
| 7 | 0x5316b9 | 0x5316be | 1 | 1 |
| 8 | 0x5316c3 | 0x5316ca | 2 | 2 |
| 9 | 0x5316cc | 0x5316d1 | 1 | 1 |
| 10 | 0x5316d6 | 0x5316dd | 2 | 2 |
| 11 | 0x5316df | 0x5316e4 | 1 | 1 |
| 12 | 0x5316e9 | 0x5316f0 | 2 | 2 |
| 13 | 0x5316f2 | 0x5316f7 | 1 | 1 |
| 14 | 0x5316fc | 0x531703 | 2 | 2 |
| 15 | 0x531705 | 0x53170a | 1 | 1 |
| 16 | 0x531710 | 0x531712 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00531670["FUN_00531670"]
    FUN_00531c90_caller["FUN_00531c90"]
    FUN_00531c90_caller --> FUN_00531670
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531670 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531670 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531670 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531670 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531670 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531670 -->|"call"| FUN_0052fd70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531c90` | `—` | `0x531c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x5316ab` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x5316be` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x5316d1` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x5316e4` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x5316f7` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x53170a` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x531ce3` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531d08` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531d37` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531d46` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531d75` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531dae` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
