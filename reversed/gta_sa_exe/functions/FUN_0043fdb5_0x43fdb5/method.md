# Function: `FUN_0043fdb5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43fdb5` |
| **Signature** | `undefined FUN_0043fdb5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x43fdb5\n0x43fdba"]
    BB1["Block 1\n0x43fdbc\n0x43fde1"]
    BB2["Block 2\n0x43fdeb\n0x43fdf2"]
    BB3["Block 3\n0x43fdf8\n0x43fe78"]
    BB4["Block 4\n0x43fe7a\n0x43fe7a"]
    BB5["Block 5\n0x43fe83\n0x43fe9a"]
    BB6["Block 6\n0x43fe9b\n0x43fe9e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43fdb5 | 0x43fdba | 0 | 2 |
| 1 | 0x43fdbc | 0x43fde1 | 1 | 1 |
| 2 | 0x43fdeb | 0x43fdf2 | 2 | 2 |
| 3 | 0x43fdf8 | 0x43fe78 | 1 | 2 |
| 4 | 0x43fe7a | 0x43fe7a | 1 | 1 |
| 5 | 0x43fe83 | 0x43fe9a | 2 | 1 |
| 6 | 0x43fe9b | 0x43fe9e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (unique, 0x10000054, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043fdb5["FUN_0043fdb5"]
    thunk_FUN_0043fdb5_caller["thunk_FUN_0043fdb5"]
    thunk_FUN_0043fdb5_caller --> FUN_0043fdb5
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0043fdb5 -->|"call"| FUN_0056e010_callee
    _strncpy_callee["_strncpy"]
    FUN_0043fdb5 -->|"call"| _strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0043fdb5` | `—` | `0x401236` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x43fe0a` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x43fe62` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40123b` | thunk_FUN_0043fdb5 | — | UNCONDITIONAL_CALL | Yes | Yes |
