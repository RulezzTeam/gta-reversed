# Function: `FUN_005e45e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e45e0` |
| **Signature** | `undefined FUN_005e45e0(void)` |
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
    BB0["Block 0\n0x5e45e0\n0x5e45e6"]
    BB1["Block 1\n0x5e45e7\n0x5e45f2"]
    BB2["Block 2\n0x5e45f4\n0x5e45fd"]
    BB3["Block 3\n0x5e4645\n0x5e4649"]
    BB4["Block 4\n0x5e45ff\n0x5e45ff"]
    BB5["Block 5\n0x5e4601\n0x5e460b"]
    BB6["Block 6\n0x5e460d\n0x5e4644"]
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
| 0 | 0x5e45e0 | 0x5e45e6 | 0 | 1 |
| 1 | 0x5e45e7 | 0x5e45f2 | 2 | 2 |
| 2 | 0x5e45f4 | 0x5e45fd | 1 | 2 |
| 3 | 0x5e4645 | 0x5e4649 | 1 | 0 |
| 4 | 0x5e45ff | 0x5e45ff | 1 | 1 |
| 5 | 0x5e4601 | 0x5e460b | 2 | 2 |
| 6 | 0x5e460d | 0x5e4644 | 1 | 0 |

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
    FUN_005e45e0["FUN_005e45e0"]
    FUN_005e4720_caller["FUN_005e4720"]
    FUN_005e4720_caller --> FUN_005e45e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e4720` | `—` | `0x5e4720` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e4726` | FUN_005e4720 | — | UNCONDITIONAL_CALL | Yes | Yes |
