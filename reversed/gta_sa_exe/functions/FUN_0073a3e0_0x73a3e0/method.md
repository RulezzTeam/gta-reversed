# Function: `FUN_0073a3e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73a3e0` |
| **Signature** | `undefined FUN_0073a3e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x73a3e0\n0x73a3ed"]
    BB1["Block 1\n0x73a3f3\n0x73a3fc"]
    BB2["Block 2\n0x73a402\n0x73a40a"]
    BB3["Block 3\n0x73a40c\n0x73a40c"]
    BB4["Block 4\n0x73a40f\n0x73a416"]
    BB5["Block 5\n0x73a41d\n0x73a41d"]
    BB6["Block 6\n0x73a418\n0x73a41b"]
    BB7["Block 7\n0x73a422\n0x73a453"]
    BB8["Block 8\n0x73a459\n0x73a4dc"]
    BB9["Block 9\n0x73a4de\n0x73a4e1"]
    BB10["Block 10\n0x73a4e3\n0x73a4f3"]
    BB11["Block 11\n0x73a4fb\n0x73a523"]
    BB12["Block 12\n0x73a528\n0x73a52d"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73a3e0 | 0x73a3ed | 0 | 2 |
| 1 | 0x73a3f3 | 0x73a3fc | 1 | 2 |
| 2 | 0x73a402 | 0x73a40a | 1 | 2 |
| 3 | 0x73a40c | 0x73a40c | 1 | 1 |
| 4 | 0x73a40f | 0x73a416 | 2 | 2 |
| 5 | 0x73a41d | 0x73a41d | 1 | 1 |
| 6 | 0x73a418 | 0x73a41b | 1 | 1 |
| 7 | 0x73a422 | 0x73a453 | 2 | 2 |
| 8 | 0x73a459 | 0x73a4dc | 1 | 2 |
| 9 | 0x73a4de | 0x73a4e1 | 1 | 2 |
| 10 | 0x73a4e3 | 0x73a4f3 | 2 | 1 |
| 11 | 0x73a4fb | 0x73a523 | 2 | 1 |
| 12 | 0x73a528 | 0x73a52d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_20` | local | 4 |
| `fStack_24` | local | 5 |
| `fStack_28` | local | 5 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar2` | local | 3 |
| `pfVar4` | local | 3 |
| `uStack_14` | local | 8 |
| `uStack_18` | local | 8 |
| `uStack_1c` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | float * |
| parameter | param_2 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073a3e0["FUN_0073a3e0"]
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_0073a3e0
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_0073a3e0
    FUN_006d4ad0_caller["FUN_006d4ad0"]
    FUN_006d4ad0_caller --> FUN_0073a3e0
    FUN_00534540_callee["FUN_00534540"]
    FUN_0073a3e0 -->|"call"| FUN_00534540_callee
    _rand_callee["_rand"]
    FUN_0073a3e0 -->|"call"| _rand_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_0073a3e0 -->|"call"| FUN_00407180_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_0073a3e0 -->|"call"| FUN_004ab290_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_0073a3e0 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_006d4ad0` | `—` | `0x6d4ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00534540` | `—` | `0x534540` | `0x73a3f5` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x73a476` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x73a4a3` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x73a4d2` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x73a523` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x740e35` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae993` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d49f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4cb0` | FUN_006d4ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
