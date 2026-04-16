# Function: `FUN_00713760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x713760` |
| **Signature** | `undefined FUN_00713760(void)` |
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
    BB0["Block 0\n0x713760\n0x713764"]
    BB1["Block 1\n0x713766\n0x71376e"]
    BB2["Block 2\n0x71377e\n0x713781"]
    BB3["Block 3\n0x713787\n0x7138c3"]
    BB4["Block 4\n0x7138ca\n0x7138ce"]
    BB5["Block 5\n0x713770\n0x713777"]
    BB6["Block 6\n0x713779\n0x71377d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x713760 | 0x713764 | 0 | 1 |
| 1 | 0x713766 | 0x71376e | 2 | 2 |
| 2 | 0x71377e | 0x713781 | 1 | 2 |
| 3 | 0x713787 | 0x7138c3 | 1 | 1 |
| 4 | 0x7138ca | 0x7138ce | 2 | 0 |
| 5 | 0x713770 | 0x713777 | 1 | 2 |
| 6 | 0x713779 | 0x71377d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar4` | local | 6 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00713760["FUN_00713760"]
    FUN_00716c90_caller["FUN_00716c90"]
    FUN_00716c90_caller --> FUN_00713760
    _rand_callee["_rand"]
    FUN_00713760 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00713760 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00713760 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00713760 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00713760 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00713760 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00716c90` | `—` | `0x716c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x7137a6` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7137cb` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7137f0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x713845` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x713876` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x71389c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x716c6f` | FUN_00716c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
