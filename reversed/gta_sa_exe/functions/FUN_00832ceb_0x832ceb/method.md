# Function: `FUN_00832ceb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x832ceb` |
| **Signature** | `undefined FUN_00832ceb(void)` |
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
    BB0["Block 0\n0x832ceb\n0x832d07"]
    BB1["Block 1\n0x832d09\n0x832d0c"]
    BB2["Block 2\n0x832d0e\n0x832d12"]
    BB3["Block 3\n0x832d1a\n0x832d1c"]
    BB4["Block 4\n0x832d14\n0x832d18"]
    BB5["Block 5\n0x832d1d\n0x832d23"]
    BB6["Block 6\n0x832d28\n0x832d2d"]
    BB7["Block 7\n0x832d2f\n0x832d32"]
    BB8["Block 8\n0x832d39\n0x832d3d"]
    BB9["Block 9\n0x832d36\n0x832d36"]
    BB10["Block 10\n0x832d3f\n0x832d3f"]
    BB11["Block 11\n0x832d41\n0x832d44"]
    BB12["Block 12\n0x832d4b\n0x832d5a"]
    BB13["Block 13\n0x832d46\n0x832d49"]
    BB14["Block 14\n0x832d5d\n0x832d61"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x832ceb | 0x832d07 | 0 | 2 |
| 1 | 0x832d09 | 0x832d0c | 1 | 1 |
| 2 | 0x832d0e | 0x832d12 | 2 | 2 |
| 3 | 0x832d1a | 0x832d1c | 1 | 1 |
| 4 | 0x832d14 | 0x832d18 | 1 | 1 |
| 5 | 0x832d1d | 0x832d23 | 2 | 2 |
| 6 | 0x832d28 | 0x832d2d | 2 | 2 |
| 7 | 0x832d2f | 0x832d32 | 1 | 2 |
| 8 | 0x832d39 | 0x832d3d | 2 | 2 |
| 9 | 0x832d36 | 0x832d36 | 1 | 1 |
| 10 | 0x832d3f | 0x832d3f | 1 | 1 |
| 11 | 0x832d41 | 0x832d44 | 3 | 2 |
| 12 | 0x832d4b | 0x832d5a | 1 | 1 |
| 13 | 0x832d46 | 0x832d49 | 1 | 1 |
| 14 | 0x832d5d | 0x832d61 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 1 |
| `_Str` | local | 1 |
| `cVar4` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `pcVar1` | local | 6 |
| `pcVar3` | local | 5 |
| `sVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x822a20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00832ceb["FUN_00832ceb"]
    FUN_00826d59_caller["FUN_00826d59"]
    FUN_00826d59_caller --> FUN_00832ceb
    FUN_00826c49_caller["FUN_00826c49"]
    FUN_00826c49_caller --> FUN_00832ceb
    FUN_00826dc1_caller["FUN_00826dc1"]
    FUN_00826dc1_caller --> FUN_00832ceb
    _strlen_callee["_strlen"]
    FUN_00832ceb -->|"call"| _strlen_callee
    _memmove_callee["_memmove"]
    FUN_00832ceb -->|"call"| _memmove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00826d59` | `—` | `0x826d59` |
| `FUN_00826c49` | `—` | `0x826c49` |
| `FUN_00826dc1` | `—` | `0x826dc1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x826330` | `0x832d4c` | No | No |  |
| `_memmove` | `—` | `0x822a20` | `0x832d55` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x826c96` | FUN_00826c49 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826d9a` | FUN_00826d59 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826e05` | FUN_00826dc1 | — | UNCONDITIONAL_CALL | Yes | Yes |
