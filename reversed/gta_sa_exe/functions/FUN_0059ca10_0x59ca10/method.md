# Function: `FUN_0059ca10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ca10` |
| **Signature** | `undefined FUN_0059ca10(void)` |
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
    BB0["Block 0\n0x59ca10\n0x59ca31"]
    BB1["Block 1\n0x59ca33\n0x59ca43"]
    BB2["Block 2\n0x59ca48\n0x59ca55"]
    BB3["Block 3\n0x59ca57\n0x59ca6e"]
    BB4["Block 4\n0x59ca73\n0x59ca80"]
    BB5["Block 5\n0x59ca82\n0x59ca8e"]
    BB6["Block 6\n0x59ca94\n0x59caa1"]
    BB7["Block 7\n0x59caa3\n0x59caaf"]
    BB8["Block 8\n0x59cab5\n0x59cac5"]
    BB9["Block 9\n0x59cac7\n0x59cade"]
    BB10["Block 10\n0x59cae3\n0x59caf3"]
    BB11["Block 11\n0x59caf5\n0x59cb0c"]
    BB12["Block 12\n0x59cb11\n0x59cb21"]
    BB13["Block 13\n0x59cb23\n0x59cb3a"]
    BB14["Block 14\n0x59cb3f\n0x59cb42"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ca10 | 0x59ca31 | 0 | 2 |
| 1 | 0x59ca33 | 0x59ca43 | 1 | 1 |
| 2 | 0x59ca48 | 0x59ca55 | 2 | 2 |
| 3 | 0x59ca57 | 0x59ca6e | 1 | 1 |
| 4 | 0x59ca73 | 0x59ca80 | 2 | 2 |
| 5 | 0x59ca82 | 0x59ca8e | 1 | 1 |
| 6 | 0x59ca94 | 0x59caa1 | 2 | 2 |
| 7 | 0x59caa3 | 0x59caaf | 1 | 1 |
| 8 | 0x59cab5 | 0x59cac5 | 2 | 2 |
| 9 | 0x59cac7 | 0x59cade | 1 | 1 |
| 10 | 0x59cae3 | 0x59caf3 | 2 | 2 |
| 11 | 0x59caf5 | 0x59cb0c | 1 | 1 |
| 12 | 0x59cb11 | 0x59cb21 | 2 | 2 |
| 13 | 0x59cb23 | 0x59cb3a | 1 | 1 |
| 14 | 0x59cb3f | 0x59cb42 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6b1480, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6b1480, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6b1480, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6b1350, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6b1350, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059ca10["FUN_0059ca10"]
    FUN_006b1480_callee["FUN_006b1480"]
    FUN_0059ca10 -->|"call"| FUN_006b1480_callee
    FUN_006b1480_callee["FUN_006b1480"]
    FUN_0059ca10 -->|"call"| FUN_006b1480_callee
    FUN_006b1480_callee["FUN_006b1480"]
    FUN_0059ca10 -->|"call"| FUN_006b1480_callee
    FUN_006b1350_callee["FUN_006b1350"]
    FUN_0059ca10 -->|"call"| FUN_006b1350_callee
    FUN_006b1350_callee["FUN_006b1350"]
    FUN_0059ca10 -->|"call"| FUN_006b1350_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006b1480` | `—` | `0x6b1480` | `0x59ca43` | No | No |  |
| `FUN_006b1480` | `—` | `0x6b1480` | `0x59ca6e` | No | No |  |
| `FUN_006b1480` | `—` | `0x6b1480` | `0x59cade` | No | No |  |
| `FUN_006b1350` | `—` | `0x6b1350` | `0x59cb0c` | No | No |  |
| `FUN_006b1350` | `—` | `0x6b1350` | `0x59cb3a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45bb8f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
