# Function: `FUN_0040fb80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40fb80` |
| **Signature** | `undefined FUN_0040fb80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x40fb80\n0x40fb86"]
    BB1["Block 1\n0x40fb87\n0x40fb92"]
    BB2["Block 2\n0x40fb94\n0x40fb9d"]
    BB3["Block 3\n0x40fbe5\n0x40fbe9"]
    BB4["Block 4\n0x40fb9f\n0x40fb9f"]
    BB5["Block 5\n0x40fba1\n0x40fbab"]
    BB6["Block 6\n0x40fbad\n0x40fbe4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40fb80 | 0x40fb86 | 0 | 1 |
| 1 | 0x40fb87 | 0x40fb92 | 2 | 2 |
| 2 | 0x40fb94 | 0x40fb9d | 1 | 2 |
| 3 | 0x40fbe5 | 0x40fbe9 | 1 | 0 |
| 4 | 0x40fb9f | 0x40fb9f | 1 | 1 |
| 5 | 0x40fba1 | 0x40fbab | 2 | 2 |
| 6 | 0x40fbad | 0x40fbe4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar4` | local | 4 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `pbVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0040fb80["FUN_0040fb80"]
    FUN_0040fc30_caller["FUN_0040fc30"]
    FUN_0040fc30_caller --> FUN_0040fb80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040fc30` | `—` | `0x40fc30` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40fc36` | FUN_0040fc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
