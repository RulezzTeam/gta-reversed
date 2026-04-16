# Function: `FUN_0065b820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65b820` |
| **Signature** | `undefined FUN_0065b820(void)` |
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
    BB0["Block 0\n0x65b820\n0x65b830"]
    BB1["Block 1\n0x65b837\n0x65b837"]
    BB2["Block 2\n0x65b832\n0x65b835"]
    BB3["Block 3\n0x65b83a\n0x65b8fc"]
    BB4["Block 4\n0x65b903\n0x65b903"]
    BB5["Block 5\n0x65b8fe\n0x65b901"]
    BB6["Block 6\n0x65b906\n0x65b920"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65b820 | 0x65b830 | 0 | 2 |
| 1 | 0x65b837 | 0x65b837 | 1 | 1 |
| 2 | 0x65b832 | 0x65b835 | 1 | 1 |
| 3 | 0x65b83a | 0x65b8fc | 2 | 2 |
| 4 | 0x65b903 | 0x65b903 | 1 | 1 |
| 5 | 0x65b8fe | 0x65b901 | 1 | 1 |
| 6 | 0x65b906 | 0x65b920 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar8` | local | 2 |
| `fVar9` | local | 1 |
| `iVar7` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065b820["FUN_0065b820"]
    FUN_0065d150_caller["FUN_0065d150"]
    FUN_0065d150_caller --> FUN_0065b820
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0065b820 -->|"call"| FUN_0059c910_callee
    _rand_callee["_rand"]
    FUN_0065b820 -->|"call"| _rand_callee
    None_callee[""]
    FUN_0065b820 -->|"call"| None_callee
    None_callee[""]
    FUN_0065b820 -->|"call"| None_callee
    _rand_callee["_rand"]
    FUN_0065b820 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065d150` | `—` | `0x65d150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x65b859` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x65b873` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x65b8aa` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x65b8b0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x65b8b6` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65d18c` | FUN_0065d150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d1ba` | FUN_0065d150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d12f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
