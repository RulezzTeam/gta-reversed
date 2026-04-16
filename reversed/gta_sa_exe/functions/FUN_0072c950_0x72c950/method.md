# Function: `FUN_0072c950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72c950` |
| **Signature** | `undefined FUN_0072c950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x72c950\n0x72c96c"]
    BB1["Block 1\n0x72c972\n0x72c97a"]
    BB2["Block 2\n0x72c980\n0x72c984"]
    BB3["Block 3\n0x72c98a\n0x72c9a1"]
    BB4["Block 4\n0x72c9a3\n0x72c9a3"]
    BB5["Block 5\n0x72c9a5\n0x72c9b0"]
    BB6["Block 6\n0x72c9b6\n0x72ca07"]
    BB7["Block 7\n0x72ca09\n0x72ca18"]
    BB8["Block 8\n0x72ca22\n0x72ca32"]
    BB9["Block 9\n0x72ca1a\n0x72ca20"]
    BB10["Block 10\n0x72ca38\n0x72ca61"]
    BB11["Block 11\n0x72ca67\n0x72ca6b"]
    BB12["Block 12\n0x72ca71\n0x72ca74"]
    BB13["Block 13\n0x72ca76\n0x72cab4"]
    BB14["Block 14\n0x72cab5\n0x72caba"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72c950 | 0x72c96c | 0 | 2 |
| 1 | 0x72c972 | 0x72c97a | 1 | 1 |
| 2 | 0x72c980 | 0x72c984 | 2 | 2 |
| 3 | 0x72c98a | 0x72c9a1 | 1 | 2 |
| 4 | 0x72c9a3 | 0x72c9a3 | 1 | 1 |
| 5 | 0x72c9a5 | 0x72c9b0 | 2 | 2 |
| 6 | 0x72c9b6 | 0x72ca07 | 1 | 2 |
| 7 | 0x72ca09 | 0x72ca18 | 1 | 2 |
| 8 | 0x72ca22 | 0x72ca32 | 1 | 1 |
| 9 | 0x72ca1a | 0x72ca20 | 1 | 1 |
| 10 | 0x72ca38 | 0x72ca61 | 2 | 1 |
| 11 | 0x72ca67 | 0x72ca6b | 4 | 2 |
| 12 | 0x72ca71 | 0x72ca74 | 1 | 2 |
| 13 | 0x72ca76 | 0x72cab4 | 1 | 0 |
| 14 | 0x72cab5 | 0x72caba | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 4 |
| `fStack_10` | local | 5 |
| `fStack_14` | local | 4 |
| `fVar1` | local | 4 |
| `fVar2` | local | 3 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar8` | local | 3 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_4 | float * |
| parameter | param_5 | float * |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072c950["FUN_0072c950"]
    FUN_00534e90_caller["FUN_00534e90"]
    FUN_00534e90_caller --> FUN_0072c950
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_0072c950
    _rand_callee["_rand"]
    FUN_0072c950 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00534e90` | `—` | `0x534e90` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x72ca76` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53501d` | FUN_00534e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6980` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
