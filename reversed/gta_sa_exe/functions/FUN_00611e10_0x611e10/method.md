# Function: `FUN_00611e10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611e10` |
| **Signature** | `undefined FUN_00611e10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x611e10\n0x611e15"]
    BB1["Block 1\n0x611e17\n0x611e1c"]
    BB2["Block 2\n0x611e1e\n0x611e23"]
    BB3["Block 3\n0x611e25\n0x611e2c"]
    BB4["Block 4\n0x611e30\n0x611e36"]
    BB5["Block 5\n0x611e82\n0x611e89"]
    BB6["Block 6\n0x611e40\n0x611e68"]
    BB7["Block 7\n0x611e6a\n0x611e73"]
    BB8["Block 8\n0x611e75\n0x611e7c"]
    BB9["Block 9\n0x611e7e\n0x611e80"]
    BB10["Block 10\n0x611e82\n0x611e89"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611e10 | 0x611e15 | 0 | 1 |
| 1 | 0x611e17 | 0x611e1c | 2 | 2 |
| 2 | 0x611e1e | 0x611e23 | 1 | 2 |
| 3 | 0x611e25 | 0x611e2c | 2 | 1 |
| 4 | 0x611e30 | 0x611e36 | 2 | 2 |
| 5 | 0x611e82 | 0x611e89 | 1 | 0 |
| 6 | 0x611e40 | 0x611e68 | 2 | 2 |
| 7 | 0x611e6a | 0x611e73 | 1 | 1 |
| 8 | 0x611e75 | 0x611e7c | 2 | 2 |
| 9 | 0x611e7e | 0x611e80 | 1 | 2 |
| 10 | 0x611e82 | 0x611e89 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 4 |
| `iVar4` | local | 6 |
| `iVar5` | local | 4 |
| `in_ECX` | local | 1 |
| `sVar1` | local | 1 |
| `sVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00611e10["FUN_00611e10"]
    FUN_0040c020_caller["FUN_0040c020"]
    FUN_0040c020_caller --> FUN_00611e10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040c020` | `—` | `0x40c020` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40c10b` | FUN_0040c020 | — | UNCONDITIONAL_CALL | Yes | Yes |
