# Function: `FUN_005df340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df340` |
| **Signature** | `undefined FUN_005df340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5df340\n0x5df34b"]
    BB1["Block 1\n0x5df351\n0x5df359"]
    BB2["Block 2\n0x5df3ec\n0x5df3ef"]
    BB3["Block 3\n0x5df35f\n0x5df365"]
    BB4["Block 4\n0x5df389\n0x5df3a3"]
    BB5["Block 5\n0x5df367\n0x5df387"]
    BB6["Block 6\n0x5df3aa\n0x5df3e9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df340 | 0x5df34b | 0 | 2 |
| 1 | 0x5df351 | 0x5df359 | 1 | 2 |
| 2 | 0x5df3ec | 0x5df3ef | 2 | 0 |
| 3 | 0x5df35f | 0x5df365 | 1 | 2 |
| 4 | 0x5df389 | 0x5df3a3 | 1 | 1 |
| 5 | 0x5df367 | 0x5df387 | 1 | 1 |
| 6 | 0x5df3aa | 0x5df3e9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005df340["FUN_005df340"]
    FUN_0062823a_caller["FUN_0062823a"]
    FUN_0062823a_caller --> FUN_005df340
    FUN_00741fdd_caller["FUN_00741fdd"]
    FUN_00741fdd_caller --> FUN_005df340
    FUN_0061eb10_caller["FUN_0061eb10"]
    FUN_0061eb10_caller --> FUN_005df340
    _rand_callee["_rand"]
    FUN_005df340 -->|"call"| _rand_callee
    FUN_007f1fd0_callee["FUN_007f1fd0"]
    FUN_005df340 -->|"call"| FUN_007f1fd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062823a` | `—` | `0x62823a` |
| `FUN_00741fdd` | `—` | `0x741fdd` |
| `FUN_0061eb10` | `—` | `0x61eb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x5df3aa` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x5df3de` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x628339` | FUN_0062823a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ecf5` | FUN_0061eb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742299` | FUN_00741fdd | — | UNCONDITIONAL_CALL | Yes | Yes |
