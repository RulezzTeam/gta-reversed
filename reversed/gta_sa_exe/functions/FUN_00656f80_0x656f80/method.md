# Function: `FUN_00656f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x656f80` |
| **Signature** | `undefined FUN_00656f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x656f80\n0x65707a"]
    BB1["Block 1\n0x657081\n0x657081"]
    BB2["Block 2\n0x65707c\n0x65707f"]
    BB3["Block 3\n0x657084\n0x6570f0"]
    BB4["Block 4\n0x657120\n0x657158"]
    BB5["Block 5\n0x6571e7\n0x6571ee"]
    BB6["Block 6\n0x65715e\n0x6571c4"]
    BB7["Block 7\n0x6571c6\n0x6571de"]
    BB8["Block 8\n0x6570f2\n0x6570fa"]
    BB9["Block 9\n0x657100\n0x65711b"]
    BB10["Block 10\n0x6571e1\n0x6571e1"]
    BB11["Block 11\n0x6571e3\n0x6571ee"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x656f80 | 0x65707a | 0 | 2 |
| 1 | 0x657081 | 0x657081 | 1 | 1 |
| 2 | 0x65707c | 0x65707f | 1 | 1 |
| 3 | 0x657084 | 0x6570f0 | 2 | 2 |
| 4 | 0x657120 | 0x657158 | 1 | 2 |
| 5 | 0x6571e7 | 0x6571ee | 1 | 0 |
| 6 | 0x65715e | 0x6571c4 | 1 | 2 |
| 7 | 0x6571c6 | 0x6571de | 1 | 1 |
| 8 | 0x6570f2 | 0x6570fa | 1 | 2 |
| 9 | 0x657100 | 0x65711b | 1 | 1 |
| 10 | 0x6571e1 | 0x6571e1 | 2 | 1 |
| 11 | 0x6571e3 | 0x6571ee | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fStack_30` | local | 6 |
| `fStack_34` | local | 6 |
| `fStack_38` | local | 6 |
| `fStack_4c` | local | 3 |
| `fStack_50` | local | 3 |
| `fStack_54` | local | 3 |
| `fStack_58` | local | 5 |
| `fStack_5c` | local | 6 |
| `fStack_60` | local | 6 |
| `fStack_64` | local | 5 |
| `fStack_68` | local | 5 |
| `fStack_6c` | local | 4 |
| `fStack_74` | local | 7 |
| `fStack_78` | local | 6 |
| `fStack_7c` | local | 6 |
| `fStack_80` | local | 3 |
| `fStack_84` | local | 3 |
| `fStack_88` | local | 3 |
| `fVar1` | local | 1 |
| `fVar5` | local | 1 |
| `iStack_70` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar3` | local | 6 |
| `piVar4` | local | 3 |
| `uStack_40` | local | 5 |
| `uStack_44` | local | 5 |
| `uStack_48` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c970, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00656f80["FUN_00656f80"]
    FUN_00657ba0_caller["FUN_00657ba0"]
    FUN_00657ba0_caller --> FUN_00656f80
    _rand_callee["_rand"]
    FUN_00656f80 -->|"call"| _rand_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00656f80 -->|"call"| FUN_0059c730_callee
    _rand_callee["_rand"]
    FUN_00656f80 -->|"call"| _rand_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_00656f80 -->|"call"| FUN_0056ba00_callee
    FUN_0059c970_callee["FUN_0059c970"]
    FUN_00656f80 -->|"call"| FUN_0059c970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00657ba0` | `—` | `0x657ba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x656f89` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x656ffb` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x657017` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x6570e6` | No | No |  |
| `FUN_0059c970` | `—` | `0x59c970` | `0x657148` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x657ffe` | FUN_00657ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
