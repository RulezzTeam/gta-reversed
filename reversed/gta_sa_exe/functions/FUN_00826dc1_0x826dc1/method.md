# Function: `FUN_00826dc1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x826dc1` |
| **Signature** | `undefined FUN_00826dc1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x826dc1\n0x826e19"]
    BB1["Block 1\n0x826e1b\n0x826e1d"]
    BB2["Block 2\n0x826e3d\n0x826e49"]
    BB3["Block 3\n0x826e1f\n0x826e21"]
    BB4["Block 4\n0x826e23\n0x826e28"]
    BB5["Block 5\n0x826e2a\n0x826e2a"]
    BB6["Block 6\n0x826e2d\n0x826e3b"]
    BB7["Block 7\n0x826e4e\n0x826e60"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x826dc1 | 0x826e19 | 0 | 2 |
| 1 | 0x826e1b | 0x826e1d | 1 | 2 |
| 2 | 0x826e3d | 0x826e49 | 2 | 1 |
| 3 | 0x826e1f | 0x826e21 | 1 | 2 |
| 4 | 0x826e23 | 0x826e28 | 2 | 2 |
| 5 | 0x826e2a | 0x826e2a | 1 | 1 |
| 6 | 0x826e2d | 0x826e3b | 2 | 1 |
| 7 | 0x826e4e | 0x826e60 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 4 |
| `iStack_18` | local | 2 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar1` | local | 4 |
| `pcVar3` | local | 1 |
| `uStack_8` | local | 5 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x832e1c, 8) |
| call_arg | callee: (ram, 0x832ceb, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x826cbd, 8) |
| call_arg | callee: (ram, 0x826b9b, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00826dc1["FUN_00826dc1"]
    __cfltcvt_caller["__cfltcvt"]
    __cfltcvt_caller --> FUN_00826dc1
    FUN_00832e1c_callee["FUN_00832e1c"]
    FUN_00826dc1 -->|"call"| FUN_00832e1c_callee
    FUN_00832ceb_callee["FUN_00832ceb"]
    FUN_00826dc1 -->|"call"| FUN_00832ceb_callee
    FUN_00826cbd_callee["FUN_00826cbd"]
    FUN_00826dc1 -->|"call"| FUN_00826cbd_callee
    __cftoe2_callee["__cftoe2"]
    FUN_00826dc1 -->|"call"| __cftoe2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__cfltcvt` | `—` | `0x826e61` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00832e1c` | `—` | `0x832e1c` | `0x826de5` | No | No |  |
| `FUN_00832ceb` | `—` | `0x832ceb` | `0x826e05` | No | No |  |
| `FUN_00826cbd` | `—` | `0x826cbd` | `0x826e36` | No | No |  |
| `__cftoe2` | `—` | `0x826b9b` | `0x826e49` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x826e95` | __cfltcvt | — | UNCONDITIONAL_CALL | Yes | Yes |
