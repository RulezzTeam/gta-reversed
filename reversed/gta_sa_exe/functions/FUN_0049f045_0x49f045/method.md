# Function: `FUN_0049f045`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49f045` |
| **Signature** | `undefined FUN_0049f045(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x49f045\n0x49f04a"]
    BB1["Block 1\n0x49f051\n0x49f051"]
    BB2["Block 2\n0x49f04c\n0x49f04f"]
    BB3["Block 3\n0x49f056\n0x49f08d"]
    BB4["Block 4\n0x49f093\n0x49f09e"]
    BB5["Block 5\n0x49f0a0\n0x49f0a7"]
    BB6["Block 6\n0x49f0ad\n0x49f121"]
    BB7["Block 7\n0x49f127\n0x49f162"]
    BB8["Block 8\n0x49f166\n0x49f2e6"]
    BB9["Block 9\n0x49f2ec\n0x49f2f3"]
    BB10["Block 10\n0x49f2f8\n0x49f2fd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49f045 | 0x49f04a | 0 | 2 |
| 1 | 0x49f051 | 0x49f051 | 1 | 1 |
| 2 | 0x49f04c | 0x49f04f | 1 | 1 |
| 3 | 0x49f056 | 0x49f08d | 2 | 2 |
| 4 | 0x49f093 | 0x49f09e | 1 | 2 |
| 5 | 0x49f0a0 | 0x49f0a7 | 1 | 2 |
| 6 | 0x49f0ad | 0x49f121 | 2 | 2 |
| 7 | 0x49f127 | 0x49f162 | 1 | 1 |
| 8 | 0x49f166 | 0x49f2e6 | 2 | 2 |
| 9 | 0x49f2ec | 0x49f2f3 | 1 | 0 |
| 10 | 0x49f2f8 | 0x49f2fd | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_20` | local | 8 |
| `fStack_2c` | local | 8 |
| `fStack_30` | local | 8 |
| `fStack_34` | local | 8 |
| `fStack_38` | local | 8 |
| `fStack_3c` | local | 8 |
| `fStack_40` | local | 8 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 2 |
| `fVar5` | local | 1 |
| `iStack_64` | local | 3 |
| `iVar7` | local | 1 |
| `iVar8` | local | 1 |
| `iVar9` | local | 1 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 2 |
| `param_6` | param | 2 |
| `param_7` | param | 2 |
| `param_9` | param | 1 |
| `pfVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | float |
| parameter | param_6 | float |
| parameter | param_9 | float |
| parameter | param_10 | float |
| parameter | param_1 | float * |
| parameter | param_3 | float |
| parameter | param_2 | float * |
| parameter | param_5 | float |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049f045["FUN_0049f045"]
    FUN_0040742c_caller["FUN_0040742c"]
    FUN_0040742c_caller --> FUN_0049f045
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_0049f045 -->|"call"| FUN_004ab290_callee
    _rand_callee["_rand"]
    FUN_0049f045 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049f045 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0049f045 -->|"call"| _rand_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_0049f045 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040742c` | `—` | `0x40742c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x49f0dd` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49f19c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49f1d6` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x49f202` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x49f2d3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40743c` | FUN_0040742c | — | UNCONDITIONAL_CALL | Yes | Yes |
