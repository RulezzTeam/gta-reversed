# Function: `FUN_005cfd20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cfd20` |
| **Signature** | `undefined FUN_005cfd20(void)` |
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
    BB0["Block 0\n0x5cfd20\n0x5cfd32"]
    BB1["Block 1\n0x5cfd34\n0x5cfd50"]
    BB2["Block 2\n0x5cfd53\n0x5cfd5c"]
    BB3["Block 3\n0x5cfd5e\n0x5cfd7a"]
    BB4["Block 4\n0x5cfd7d\n0x5cfd8b"]
    BB5["Block 5\n0x5cfd8d\n0x5cfd8d"]
    BB6["Block 6\n0x5cfd8f\n0x5cfdce"]
    BB7["Block 7\n0x5cfdd0\n0x5cfdd9"]
    BB8["Block 8\n0x5cfddb\n0x5cfdf9"]
    BB9["Block 9\n0x5cfd8d\n0x5cfd8d"]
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
| 0 | 0x5cfd20 | 0x5cfd32 | 0 | 2 |
| 1 | 0x5cfd34 | 0x5cfd50 | 1 | 1 |
| 2 | 0x5cfd53 | 0x5cfd5c | 2 | 2 |
| 3 | 0x5cfd5e | 0x5cfd7a | 1 | 1 |
| 4 | 0x5cfd7d | 0x5cfd8b | 2 | 1 |
| 5 | 0x5cfd8d | 0x5cfd8d | 2 | 2 |
| 6 | 0x5cfd8f | 0x5cfdce | 1 | 1 |
| 7 | 0x5cfdd0 | 0x5cfdd9 | 2 | 2 |
| 8 | 0x5cfddb | 0x5cfdf9 | 1 | 0 |
| 9 | 0x5cfd8d | 0x5cfd8d | 1 | 1 |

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
| global_write | addr: (unique, 0x100000d0, 4) |
| call_arg | callee: (ram, 0x5cf6d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5cc7d0, 8) |
| call_arg | callee: (ram, 0x5ca840, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cfd20["FUN_005cfd20"]
    FUN_005d05f0_caller["FUN_005d05f0"]
    FUN_005d05f0_caller --> FUN_005cfd20
    None_callee[""]
    FUN_005cfd20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cfd20 --->|"indirect"| None_callee
    FUN_005cf6d0_callee["FUN_005cf6d0"]
    FUN_005cfd20 -->|"call"| FUN_005cf6d0_callee
    FUN_005cc7d0_callee["FUN_005cc7d0"]
    FUN_005cfd20 -->|"call"| FUN_005cc7d0_callee
    FUN_005ca840_callee["FUN_005ca840"]
    FUN_005cfd20 -->|"call"| FUN_005ca840_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d05f0` | `—` | `0x5d05f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cfd4e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cfd78` | Yes | No |  |
| `FUN_005cf6d0` | `—` | `0x5cf6d0` | `0x5cfd99` | No | No |  |
| `FUN_005cc7d0` | `—` | `0x5cc7d0` | `0x5cfde2` | No | No |  |
| `FUN_005ca840` | `—` | `0x5ca840` | `0x5cfde8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0619` | FUN_005d05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
