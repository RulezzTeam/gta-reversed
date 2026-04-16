# Function: `FUN_00591b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591b20` |
| **Signature** | `undefined FUN_00591b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x591b20\n0x591b2d"]
    BB1["Block 1\n0x591b31\n0x591b8d"]
    BB2["Block 2\n0x591b8f\n0x591b95"]
    BB3["Block 3\n0x591b97\n0x591b99"]
    BB4["Block 4\n0x591b9b\n0x591b9d"]
    BB5["Block 5\n0x591bad\n0x591bad"]
    BB6["Block 6\n0x591b9f\n0x591bab"]
    BB7["Block 7\n0x591bb2\n0x591bb4"]
    BB8["Block 8\n0x591bba\n0x591bca"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591b20 | 0x591b2d | 0 | 1 |
| 1 | 0x591b31 | 0x591b8d | 2 | 2 |
| 2 | 0x591b8f | 0x591b95 | 1 | 2 |
| 3 | 0x591b97 | 0x591b99 | 1 | 2 |
| 4 | 0x591b9b | 0x591b9d | 1 | 2 |
| 5 | 0x591bad | 0x591bad | 4 | 1 |
| 6 | 0x591b9f | 0x591bab | 1 | 1 |
| 7 | 0x591bb2 | 0x591bb4 | 2 | 2 |
| 8 | 0x591bba | 0x591bca | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_3 | int * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00591b20["FUN_00591b20"]
    FUN_00594c10_caller["FUN_00594c10"]
    FUN_00594c10_caller --> FUN_00591b20
    _rand_callee["_rand"]
    FUN_00591b20 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00591b20 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00591b20 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00591b20 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00594c10` | `—` | `0x594c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x591b35` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x591b51` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x591b63` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x591b7f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x594d0a` | FUN_00594c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
