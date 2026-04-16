# Function: `FUN_00759090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x759090` |
| **Signature** | `undefined FUN_00759090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x759090\n0x75909e"]
    BB1["Block 1\n0x7590a0\n0x7590a7"]
    BB2["Block 2\n0x7590a9\n0x7590ac"]
    BB3["Block 3\n0x7590ae\n0x7590b1"]
    BB4["Block 4\n0x7590c5\n0x7590dc"]
    BB5["Block 5\n0x7590b3\n0x7590c4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x759090 | 0x75909e | 0 | 2 |
| 1 | 0x7590a0 | 0x7590a7 | 1 | 2 |
| 2 | 0x7590a9 | 0x7590ac | 2 | 2 |
| 3 | 0x7590ae | 0x7590b1 | 1 | 2 |
| 4 | 0x7590c5 | 0x7590dc | 2 | 0 |
| 5 | 0x7590b3 | 0x7590c4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00759090["FUN_00759090"]
    FUN_00750f00_caller["FUN_00750f00"]
    FUN_00750f00_caller --> FUN_00759090
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00750f00` | `—` | `0x750f00` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x750de9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750f10` | FUN_00750f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
