# Function: `FUN_007205c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7205c0` |
| **Signature** | `undefined FUN_007205c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7205c0\n0x7205cb"]
    BB1["Block 1\n0x7205d0\n0x7205d4"]
    BB2["Block 2\n0x7205e3\n0x7205e8"]
    BB3["Block 3\n0x7205ea\n0x7205f2"]
    BB4["Block 4\n0x720605\n0x72060a"]
    BB5["Block 5\n0x72061d\n0x720626"]
    BB6["Block 6\n0x72060c\n0x72061b"]
    BB7["Block 7\n0x7205f4\n0x720603"]
    BB8["Block 8\n0x72062c\n0x72062c"]
    BB9["Block 9\n0x7205d6\n0x7205d7"]
    BB10["Block 10\n0x7205d9\n0x7205dc"]
    BB11["Block 11\n0x7205de\n0x7205e1"]
    BB12["Block 12\n0x72062f\n0x72063d"]
    BB13["Block 13\n0x72063f\n0x72063f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7205c0 | 0x7205cb | 0 | 1 |
| 1 | 0x7205d0 | 0x7205d4 | 2 | 2 |
| 2 | 0x7205e3 | 0x7205e8 | 1 | 2 |
| 3 | 0x7205ea | 0x7205f2 | 1 | 2 |
| 4 | 0x720605 | 0x72060a | 1 | 2 |
| 5 | 0x72061d | 0x720626 | 1 | 1 |
| 6 | 0x72060c | 0x72061b | 1 | 1 |
| 7 | 0x7205f4 | 0x720603 | 1 | 1 |
| 8 | 0x72062c | 0x72062c | 3 | 1 |
| 9 | 0x7205d6 | 0x7205d7 | 1 | 2 |
| 10 | 0x7205d9 | 0x7205dc | 1 | 2 |
| 11 | 0x7205de | 0x7205e1 | 1 | 1 |
| 12 | 0x72062f | 0x72063d | 5 | 2 |
| 13 | 0x72063f | 0x72063f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 4 |
| `pcVar2` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000002b, 4) |
| global_write | addr: (unique, 0x10000027, 4) |
| global_write | addr: (unique, 0x10000023, 4) |
| global_write | addr: (unique, 0x1000002f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007205c0["FUN_007205c0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_007205c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bfec` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb84` | — | FUN_007205c0 | — | READ | Yes | Yes |
