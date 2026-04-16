# Function: `___dtold`

| Property | Value |
| -------- | ----- |
| **Address** | `0x832d62` |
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
    BB0["Block 0\n0x832d62\n0x832d9d"]
    BB1["Block 1\n0x832db2\n0x832db6"]
    BB2["Block 2\n0x832db8\n0x832dba"]
    BB3["Block 3\n0x832dbc\n0x832e1b"]
    BB4["Block 4\n0x832dca\n0x832dd0"]
    BB5["Block 5\n0x832d9f\n0x832da1"]
    BB6["Block 6\n0x832dab\n0x832db0"]
    BB7["Block 7\n0x832da3\n0x832da9"]
    BB8["Block 8\n0x832dd3\n0x832ded"]
    BB9["Block 9\n0x832ded\n0x832ded"]
    BB10["Block 10\n0x832def\n0x832e0c"]
    BB11["Block 11\n0x832e0e\n0x832e1b"]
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
| 0 | 0x832d62 | 0x832d9d | 0 | 2 |
| 1 | 0x832db2 | 0x832db6 | 1 | 2 |
| 2 | 0x832db8 | 0x832dba | 1 | 2 |
| 3 | 0x832dbc | 0x832e1b | 1 | 0 |
| 4 | 0x832dca | 0x832dd0 | 2 | 1 |
| 5 | 0x832d9f | 0x832da1 | 1 | 2 |
| 6 | 0x832dab | 0x832db0 | 1 | 1 |
| 7 | 0x832da3 | 0x832da9 | 1 | 1 |
| 8 | 0x832dd3 | 0x832ded | 3 | 1 |
| 9 | 0x832ded | 0x832ded | 2 | 2 |
| 10 | 0x832def | 0x832e0c | 1 | 1 |
| 11 | 0x832e0e | 0x832e1b | 1 | 0 |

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
    FUN_00832e1c_caller["FUN_00832e1c"]
    FUN_00832e1c_caller --> ___dtold
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00832e1c` | `—` | `0x832e1c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x832e37` | FUN_00832e1c | — | UNCONDITIONAL_CALL | Yes | Yes |
