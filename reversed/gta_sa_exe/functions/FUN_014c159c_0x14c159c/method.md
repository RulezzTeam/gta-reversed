# Function: `FUN_014c159c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c159c` |
| **Signature** | `undefined FUN_014c159c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x14c159c\n0x14c15ac"]
    BB1["Block 1\n0x14c15ae\n0x14c15ae"]
    BB2["Block 2\n0x14c15b3\n0x14c15d4"]
    BB3["Block 3\n0x14c15d6\n0x14c15d6"]
    BB4["Block 4\n0x14c15d8\n0x14c15fe"]
    BB5["Block 5\n0x14c1600\n0x14c1607"]
    BB6["Block 6\n0x14c1608\n0x14c1634"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c159c | 0x14c15ac | 0 | 2 |
| 1 | 0x14c15ae | 0x14c15ae | 1 | 1 |
| 2 | 0x14c15b3 | 0x14c15d4 | 2 | 2 |
| 3 | 0x14c15d6 | 0x14c15d6 | 1 | 1 |
| 4 | 0x14c15d8 | 0x14c15fe | 2 | 2 |
| 5 | 0x14c1600 | 0x14c1607 | 1 | 1 |
| 6 | 0x14c1608 | 0x14c1634 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 6 |
| `iStack_c` | local | 2 |
| `pcVar2` | local | 3 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c26cf, 8) |
| call_arg | callee: (ram, 0x1000606c, 4) |
| call_arg | callee: (ram, 0x14c1635, 8) |
| call_arg | callee: (ram, 0x14c2052, 8) |
| call_arg | callee: (ram, 0x14c0ff6, 8) |
| call_arg | callee: (ram, 0x14c1635, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c159c["FUN_014c159c"]
    FUN_014c0e80_caller["FUN_014c0e80"]
    FUN_014c0e80_caller --> FUN_014c159c
    FUN_014c26cf_callee["FUN_014c26cf"]
    FUN_014c159c -->|"call"| FUN_014c26cf_callee
    None_callee[""]
    FUN_014c159c --->|"indirect"| None_callee
    FUN_014c1635_callee["FUN_014c1635"]
    FUN_014c159c -->|"call"| FUN_014c1635_callee
    _malloc_callee["_malloc"]
    FUN_014c159c -->|"call"| _malloc_callee
    __amsg_exit_callee["__amsg_exit"]
    FUN_014c159c -->|"call"| __amsg_exit_callee
    FUN_014c1635_callee["FUN_014c1635"]
    FUN_014c159c -->|"call"| FUN_014c1635_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c0e80` | `—` | `0x14c0e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c26cf` | `—` | `0x14c26cf` | `0x14c15ae` | No | No |  |
| `(ram, 0x1000606c, 4)` | `—` | `(ram, 0x1000606c, 4)` | `0x14c15bf` | Yes | No |  |
| `FUN_014c1635` | `—` | `0x14c1635` | `0x14c15e3` | No | No |  |
| `_malloc` | `—` | `0x14c2052` | `0x14c15f2` | No | No |  |
| `__amsg_exit` | `—` | `0x14c0ff6` | `0x14c1602` | No | No |  |
| `FUN_014c1635` | `—` | `0x14c1635` | `0x14c1619` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c0efe` | FUN_014c0e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
