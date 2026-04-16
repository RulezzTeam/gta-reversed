# Function: `___dtold`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116450f` |
| **Signature** | `undefined ___dtold(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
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
    BB0["Block 0\n0x116450f\n0x116454a"]
    BB1["Block 1\n0x116455f\n0x1164563"]
    BB2["Block 2\n0x1164565\n0x1164567"]
    BB3["Block 3\n0x1164569\n0x11645c8"]
    BB4["Block 4\n0x1164577\n0x116457d"]
    BB5["Block 5\n0x116454c\n0x116454e"]
    BB6["Block 6\n0x1164558\n0x116455d"]
    BB7["Block 7\n0x1164550\n0x1164556"]
    BB8["Block 8\n0x1164580\n0x116459a"]
    BB9["Block 9\n0x116459a\n0x116459a"]
    BB10["Block 10\n0x116459c\n0x11645b9"]
    BB11["Block 11\n0x11645bb\n0x11645c8"]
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
| 0 | 0x116450f | 0x116454a | 0 | 2 |
| 1 | 0x116455f | 0x1164563 | 1 | 2 |
| 2 | 0x1164565 | 0x1164567 | 1 | 2 |
| 3 | 0x1164569 | 0x11645c8 | 1 | 0 |
| 4 | 0x1164577 | 0x116457d | 2 | 1 |
| 5 | 0x116454c | 0x116454e | 1 | 2 |
| 6 | 0x1164558 | 0x116455d | 1 | 1 |
| 7 | 0x1164550 | 0x1164556 | 1 | 1 |
| 8 | 0x1164580 | 0x116459a | 3 | 1 |
| 9 | 0x116459a | 0x116459a | 2 | 2 |
| 10 | 0x116459c | 0x11645b9 | 1 | 1 |
| 11 | 0x11645bb | 0x11645c8 | 1 | 0 |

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
| `__fltout` | `—` | `0x11645c9` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11645e1` | __fltout | — | UNCONDITIONAL_CALL | Yes | Yes |
