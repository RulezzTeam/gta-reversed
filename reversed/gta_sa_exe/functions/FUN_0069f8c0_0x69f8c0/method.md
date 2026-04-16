# Function: `FUN_0069f8c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f8c0` |
| **Signature** | `undefined FUN_0069f8c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x69f8c0\n0x69f8cb"]
    BB1["Block 1\n0x69f8cd\n0x69f8d3"]
    BB2["Block 2\n0x69f8d5\n0x69f8db"]
    BB3["Block 3\n0x69f8dd\n0x69f8e1"]
    BB4["Block 4\n0x69f8e3\n0x69f8e5"]
    BB5["Block 5\n0x69f8e7\n0x69f8e9"]
    BB6["Block 6\n0x69f8eb\n0x69f8ed"]
    BB7["Block 7\n0x69f8ef\n0x69f8f1"]
    BB8["Block 8\n0x69f8f8\n0x69f8f8"]
    BB9["Block 9\n0x69f8f3\n0x69f8f6"]
    BB10["Block 10\n0x69f8fc\n0x69f8fe"]
    BB11["Block 11\n0x69f901\n0x69f90d"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f8c0 | 0x69f8cb | 0 | 2 |
| 1 | 0x69f8cd | 0x69f8d3 | 1 | 1 |
| 2 | 0x69f8d5 | 0x69f8db | 2 | 2 |
| 3 | 0x69f8dd | 0x69f8e1 | 1 | 2 |
| 4 | 0x69f8e3 | 0x69f8e5 | 1 | 2 |
| 5 | 0x69f8e7 | 0x69f8e9 | 1 | 2 |
| 6 | 0x69f8eb | 0x69f8ed | 1 | 2 |
| 7 | 0x69f8ef | 0x69f8f1 | 1 | 2 |
| 8 | 0x69f8f8 | 0x69f8f8 | 4 | 1 |
| 9 | 0x69f8f3 | 0x69f8f6 | 1 | 1 |
| 10 | 0x69f8fc | 0x69f8fe | 2 | 2 |
| 11 | 0x69f901 | 0x69f90d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 4 |
| `iVar3` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0069f8c0["FUN_0069f8c0"]
    FUN_00619140_caller["FUN_00619140"]
    FUN_00619140_caller --> FUN_0069f8c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619140` | `—` | `0x619140` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61932b` | FUN_00619140 | — | UNCONDITIONAL_CALL | Yes | Yes |
