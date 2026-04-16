# Function: `FUN_006c7d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c7d80` |
| **Signature** | `undefined FUN_006c7d80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7d80\n0x6c7d8d"]
    BB1["Block 1\n0x6c7d90\n0x6c7db6"]
    BB2["Block 2\n0x6c7dbd\n0x6c7dc9"]
    BB3["Block 3\n0x6c7dcb\n0x6c7dcb"]
    BB4["Block 4\n0x6c7db8\n0x6c7dbb"]
    BB5["Block 5\n0x6c7dce\n0x6c7dce"]
    BB6["Block 6\n0x6c7dd0\n0x6c7ddb"]
    BB7["Block 7\n0x6c7ddd\n0x6c7ddf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c7d80 | 0x6c7d8d | 0 | 1 |
| 1 | 0x6c7d90 | 0x6c7db6 | 2 | 2 |
| 2 | 0x6c7dbd | 0x6c7dc9 | 1 | 2 |
| 3 | 0x6c7dcb | 0x6c7dcb | 1 | 1 |
| 4 | 0x6c7db8 | 0x6c7dbb | 1 | 1 |
| 5 | 0x6c7dce | 0x6c7dce | 2 | 1 |
| 6 | 0x6c7dd0 | 0x6c7ddb | 2 | 2 |
| 7 | 0x6c7ddd | 0x6c7ddf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c7d80["FUN_006c7d80"]
    FUN_006c8330_caller["FUN_006c8330"]
    FUN_006c8330_caller --> FUN_006c7d80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c8330` | `—` | `0x6c8330` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c8333` | FUN_006c8330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8327` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
