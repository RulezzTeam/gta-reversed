# Function: `FUN_00723390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723390` |
| **Signature** | `undefined FUN_00723390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x723390\n0x72339f"]
    BB1["Block 1\n0x7233a1\n0x7233aa"]
    BB2["Block 2\n0x7233b0\n0x7233b7"]
    BB3["Block 3\n0x7233b9\n0x7233c2"]
    BB4["Block 4\n0x7233c8\n0x7233cf"]
    BB5["Block 5\n0x7233d1\n0x7233da"]
    BB6["Block 6\n0x7233e0\n0x7233ed"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723390 | 0x72339f | 0 | 2 |
| 1 | 0x7233a1 | 0x7233aa | 1 | 1 |
| 2 | 0x7233b0 | 0x7233b7 | 2 | 2 |
| 3 | 0x7233b9 | 0x7233c2 | 1 | 1 |
| 4 | 0x7233c8 | 0x7233cf | 2 | 2 |
| 5 | 0x7233d1 | 0x7233da | 1 | 1 |
| 6 | 0x7233e0 | 0x7233ed | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x722710, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00723390["FUN_00723390"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_00723390
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_00723390
    FUN_00722710_callee["FUN_00722710"]
    FUN_00723390 -->|"call"| FUN_00722710_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00723390 -->|"call"| FUN_007f3820_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_00723390 -->|"call"| FUN_007fb020_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_00723390 -->|"call"| FUN_007fb020_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00722710` | `—` | `0x722710` | `0x723391` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x7233a2` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x7233ba` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x7233d2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c607` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c962` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
