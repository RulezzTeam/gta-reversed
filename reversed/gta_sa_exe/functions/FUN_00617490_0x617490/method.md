# Function: `FUN_00617490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617490` |
| **Signature** | `undefined FUN_00617490(void)` |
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
    BB0["Block 0\n0x617490\n0x61749c"]
    BB1["Block 1\n0x6174a1\n0x6174a6"]
    BB2["Block 2\n0x6174a8\n0x6174b1"]
    BB3["Block 3\n0x6174b3\n0x6174b3"]
    BB4["Block 4\n0x6174b6\n0x6174c5"]
    BB5["Block 5\n0x6174c9\n0x6174c9"]
    BB6["Block 6\n0x6174cb\n0x617521"]
    BB7["Block 7\n0x6174c9\n0x6174c9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617490 | 0x61749c | 0 | 1 |
| 1 | 0x6174a1 | 0x6174a6 | 2 | 2 |
| 2 | 0x6174a8 | 0x6174b1 | 1 | 2 |
| 3 | 0x6174b3 | 0x6174b3 | 1 | 1 |
| 4 | 0x6174b6 | 0x6174c5 | 2 | 1 |
| 5 | 0x6174c9 | 0x6174c9 | 2 | 2 |
| 6 | 0x6174cb | 0x617521 | 1 | 0 |
| 7 | 0x6174c9 | 0x6174c9 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_28` | local | 3 |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `iVar2` | local | 5 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar4` | local | 3 |
| `pfVar5` | local | 3 |
| `psVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00617490["FUN_00617490"]
    FUN_006177b0_caller["FUN_006177b0"]
    FUN_006177b0_caller --> FUN_00617490
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006177b0` | `—` | `0x6177b0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x617804` | FUN_006177b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
