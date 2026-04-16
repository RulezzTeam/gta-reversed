# Function: `FUN_005cf960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cf960` |
| **Signature** | `undefined FUN_005cf960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5cf960\n0x5cf972"]
    BB1["Block 1\n0x5cf974\n0x5cf990"]
    BB2["Block 2\n0x5cf993\n0x5cf99c"]
    BB3["Block 3\n0x5cf99e\n0x5cf9ba"]
    BB4["Block 4\n0x5cf9bd\n0x5cf9cb"]
    BB5["Block 5\n0x5cf9cd\n0x5cf9cd"]
    BB6["Block 6\n0x5cf9cf\n0x5cfa00"]
    BB7["Block 7\n0x5cfa01\n0x5cfa0a"]
    BB8["Block 8\n0x5cfa0c\n0x5cfa25"]
    BB9["Block 9\n0x5cf9cd\n0x5cf9cd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB9 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cf960 | 0x5cf972 | 0 | 2 |
| 1 | 0x5cf974 | 0x5cf990 | 1 | 1 |
| 2 | 0x5cf993 | 0x5cf99c | 2 | 2 |
| 3 | 0x5cf99e | 0x5cf9ba | 1 | 1 |
| 4 | 0x5cf9bd | 0x5cf9cb | 2 | 1 |
| 5 | 0x5cf9cd | 0x5cf9cd | 2 | 2 |
| 6 | 0x5cf9cf | 0x5cfa00 | 1 | 1 |
| 7 | 0x5cfa01 | 0x5cfa0a | 2 | 2 |
| 8 | 0x5cfa0c | 0x5cfa25 | 1 | 0 |
| 9 | 0x5cf9cd | 0x5cf9cd | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000c2, 4) |
| call_arg | callee: (ram, 0x5cf6d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cf960["FUN_005cf960"]
    FUN_005d0470_caller["FUN_005d0470"]
    FUN_005d0470_caller --> FUN_005cf960
    None_callee[""]
    FUN_005cf960 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cf960 --->|"indirect"| None_callee
    FUN_005cf6d0_callee["FUN_005cf6d0"]
    FUN_005cf960 -->|"call"| FUN_005cf6d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d0470` | `—` | `0x5d0470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cf98e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cf9b8` | Yes | No |  |
| `FUN_005cf6d0` | `—` | `0x5cf6d0` | `0x5cf9d8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d04a5` | FUN_005d0470 | — | UNCONDITIONAL_CALL | Yes | Yes |
