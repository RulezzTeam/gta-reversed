# Function: `FUN_00573e76`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573e76` |
| **Signature** | `undefined FUN_00573e76(void)` |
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
    BB0["Block 0\n0x573e76\n0x573e78"]
    BB1["Block 1\n0x573e7a\n0x573e7c"]
    BB2["Block 2\n0x573ed9\n0x573edb"]
    BB3["Block 3\n0x573e7e\n0x573e88"]
    BB4["Block 4\n0x573ed2\n0x573ed8"]
    BB5["Block 5\n0x573e8a\n0x573e9c"]
    BB6["Block 6\n0x573ea0\n0x573eaf"]
    BB7["Block 7\n0x573ec4\n0x573ed1"]
    BB8["Block 8\n0x573eb1\n0x573eb4"]
    BB9["Block 9\n0x573eb6\n0x573eb9"]
    BB10["Block 10\n0x573ebb\n0x573ebb"]
    BB11["Block 11\n0x573ebd\n0x573ec2"]
    BB12["Block 12\n0x573ec4\n0x573ed1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x573e76 | 0x573e78 | 0 | 2 |
| 1 | 0x573e7a | 0x573e7c | 1 | 2 |
| 2 | 0x573ed9 | 0x573edb | 2 | 0 |
| 3 | 0x573e7e | 0x573e88 | 1 | 2 |
| 4 | 0x573ed2 | 0x573ed8 | 1 | 0 |
| 5 | 0x573e8a | 0x573e9c | 1 | 1 |
| 6 | 0x573ea0 | 0x573eaf | 2 | 2 |
| 7 | 0x573ec4 | 0x573ed1 | 1 | 0 |
| 8 | 0x573eb1 | 0x573eb4 | 1 | 2 |
| 9 | 0x573eb6 | 0x573eb9 | 1 | 2 |
| 10 | 0x573ebb | 0x573ebb | 1 | 1 |
| 11 | 0x573ebd | 0x573ec2 | 3 | 2 |
| 12 | 0x573ec4 | 0x573ed1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `cVar1` | local | 1 |
| `iVar3` | local | 1 |
| `in_AL` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00573e76["FUN_00573e76"]
    FUN_004022f1_caller["FUN_004022f1"]
    FUN_004022f1_caller --> FUN_00573e76
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004022f1` | `—` | `0x4022f1` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4022f7` | FUN_004022f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
