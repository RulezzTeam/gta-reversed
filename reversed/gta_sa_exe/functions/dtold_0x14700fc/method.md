# Function: `___dtold`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14700fc` |
| **Signature** | `undefined ___dtold(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___dtold

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x14700fc\n0x1470137"]
    BB1["Block 1\n0x147014c\n0x1470150"]
    BB2["Block 2\n0x1470152\n0x1470154"]
    BB3["Block 3\n0x1470156\n0x14701b5"]
    BB4["Block 4\n0x1470164\n0x147016a"]
    BB5["Block 5\n0x1470139\n0x147013b"]
    BB6["Block 6\n0x1470145\n0x147014a"]
    BB7["Block 7\n0x147013d\n0x1470143"]
    BB8["Block 8\n0x147016d\n0x1470187"]
    BB9["Block 9\n0x1470187\n0x1470187"]
    BB10["Block 10\n0x1470189\n0x14701a6"]
    BB11["Block 11\n0x14701a8\n0x14701b5"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14700fc | 0x1470137 | 0 | 2 |
| 1 | 0x147014c | 0x1470150 | 1 | 2 |
| 2 | 0x1470152 | 0x1470154 | 1 | 2 |
| 3 | 0x1470156 | 0x14701b5 | 1 | 0 |
| 4 | 0x1470164 | 0x147016a | 2 | 1 |
| 5 | 0x1470139 | 0x147013b | 1 | 2 |
| 6 | 0x1470145 | 0x147014a | 1 | 1 |
| 7 | 0x147013d | 0x1470143 | 1 | 1 |
| 8 | 0x147016d | 0x1470187 | 3 | 1 |
| 9 | 0x1470187 | 0x1470187 | 2 | 2 |
| 10 | 0x1470189 | 0x14701a6 | 1 | 1 |
| 11 | 0x14701a8 | 0x14701b5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 5 |
| `uVar1` | local | 1 |
| `uVar2` | local | 2 |
| `uVar3` | local | 1 |
| `uVar4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x1000007a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x1000007e, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___dtold["___dtold"]
    __fltout_caller["__fltout"]
    __fltout_caller --> ___dtold
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__fltout` | `—` | `0x14701b6` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14701ce` | __fltout | — | UNCONDITIONAL_CALL | Yes | Yes |
