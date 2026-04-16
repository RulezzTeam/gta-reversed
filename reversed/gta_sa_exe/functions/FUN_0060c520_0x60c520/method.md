# Function: `FUN_0060c520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60c520` |
| **Signature** | `undefined FUN_0060c520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x60c520\n0x60c526"]
    BB1["Block 1\n0x60c589\n0x60c592"]
    BB2["Block 2\n0x60c5db\n0x60c5e1"]
    BB3["Block 3\n0x60c594\n0x60c597"]
    BB4["Block 4\n0x60c5c6\n0x60c5d8"]
    BB5["Block 5\n0x60c599\n0x60c59a"]
    BB6["Block 6\n0x60c5b1\n0x60c5c3"]
    BB7["Block 7\n0x60c59c\n0x60c5ae"]
    BB8["Block 8\n0x60c528\n0x60c531"]
    BB9["Block 9\n0x60c584\n0x60c587"]
    BB10["Block 10\n0x60c533\n0x60c536"]
    BB11["Block 11\n0x60c539\n0x60c573"]
    BB12["Block 12\n0x60c5e8\n0x60c5ed"]
    BB13["Block 13\n0x60c575\n0x60c581"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60c520 | 0x60c526 | 0 | 2 |
| 1 | 0x60c589 | 0x60c592 | 1 | 2 |
| 2 | 0x60c5db | 0x60c5e1 | 1 | 1 |
| 3 | 0x60c594 | 0x60c597 | 1 | 2 |
| 4 | 0x60c5c6 | 0x60c5d8 | 1 | 0 |
| 5 | 0x60c599 | 0x60c59a | 1 | 2 |
| 6 | 0x60c5b1 | 0x60c5c3 | 1 | 0 |
| 7 | 0x60c59c | 0x60c5ae | 1 | 0 |
| 8 | 0x60c528 | 0x60c531 | 1 | 2 |
| 9 | 0x60c584 | 0x60c587 | 1 | 1 |
| 10 | 0x60c533 | 0x60c536 | 1 | 1 |
| 11 | 0x60c539 | 0x60c573 | 2 | 2 |
| 12 | 0x60c5e8 | 0x60c5ed | 2 | 0 |
| 13 | 0x60c575 | 0x60c581 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 2 |
| `iVar1` | local | 1 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x60a9c0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x60a9c0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x60a9c0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x60a9c0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x60a9c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060c520["FUN_0060c520"]
    FUN_0060a9c0_callee["FUN_0060a9c0"]
    FUN_0060c520 -->|"call"| FUN_0060a9c0_callee
    FUN_0060a9c0_callee["FUN_0060a9c0"]
    FUN_0060c520 -->|"call"| FUN_0060a9c0_callee
    FUN_0060a9c0_callee["FUN_0060a9c0"]
    FUN_0060c520 -->|"call"| FUN_0060a9c0_callee
    FUN_0060a9c0_callee["FUN_0060a9c0"]
    FUN_0060c520 -->|"call"| FUN_0060a9c0_callee
    FUN_0060a9c0_callee["FUN_0060a9c0"]
    FUN_0060c520 -->|"call"| FUN_0060a9c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0060a9c0` | `—` | `0x60a9c0` | `0x60c57c` | No | No |  |
| `FUN_0060a9c0` | `—` | `0x60a9c0` | `0x60c5a9` | No | No |  |
| `FUN_0060a9c0` | `—` | `0x60a9c0` | `0x60c5be` | No | No |  |
| `FUN_0060a9c0` | `—` | `0x60a9c0` | `0x60c5d3` | No | No |  |
| `FUN_0060a9c0` | `—` | `0x60a9c0` | `0x60c5e8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66d8b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d9ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d9ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
