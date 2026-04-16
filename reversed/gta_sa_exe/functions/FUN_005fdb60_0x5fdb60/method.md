# Function: `FUN_005fdb60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fdb60` |
| **Signature** | `undefined FUN_005fdb60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5fdb60\n0x5fdb92"]
    BB1["Block 1\n0x5fdb9a\n0x5fdba2"]
    BB2["Block 2\n0x5fdba4\n0x5fdba4"]
    BB3["Block 3\n0x5fdb94\n0x5fdb98"]
    BB4["Block 4\n0x5fdba7\n0x5fdba9"]
    BB5["Block 5\n0x5fdbab\n0x5fdbb7"]
    BB6["Block 6\n0x5fdbc5\n0x5fdbd1"]
    BB7["Block 7\n0x5fdbdf\n0x5fdbe1"]
    BB8["Block 8\n0x5fdbe3\n0x5fdbf7"]
    BB9["Block 9\n0x5fdbf9\n0x5fdbf9"]
    BB10["Block 10\n0x5fdbfb\n0x5fdbfc"]
    BB11["Block 11\n0x5fdbd3\n0x5fdbdc"]
    BB12["Block 12\n0x5fdbb9\n0x5fdbc2"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fdb60 | 0x5fdb92 | 0 | 2 |
| 1 | 0x5fdb9a | 0x5fdba2 | 1 | 2 |
| 2 | 0x5fdba4 | 0x5fdba4 | 1 | 1 |
| 3 | 0x5fdb94 | 0x5fdb98 | 1 | 1 |
| 4 | 0x5fdba7 | 0x5fdba9 | 2 | 1 |
| 5 | 0x5fdbab | 0x5fdbb7 | 2 | 2 |
| 6 | 0x5fdbc5 | 0x5fdbd1 | 1 | 2 |
| 7 | 0x5fdbdf | 0x5fdbe1 | 1 | 2 |
| 8 | 0x5fdbe3 | 0x5fdbf7 | 1 | 2 |
| 9 | 0x5fdbf9 | 0x5fdbf9 | 2 | 1 |
| 10 | 0x5fdbfb | 0x5fdbfc | 2 | 0 |
| 11 | 0x5fdbd3 | 0x5fdbdc | 1 | 0 |
| 12 | 0x5fdbb9 | 0x5fdbc2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 2 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_4 | float * |
| parameter | param_5 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fdb60["FUN_005fdb60"]
    FUN_005fdc00_caller["FUN_005fdc00"]
    FUN_005fdc00_caller --> FUN_005fdb60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fdc00` | `—` | `0x5fdc00` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fdcac` | FUN_005fdc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
