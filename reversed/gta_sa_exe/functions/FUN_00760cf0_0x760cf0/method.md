# Function: `FUN_00760cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x760cf0` |
| **Signature** | `undefined FUN_00760cf0(void)` |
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
    BB0["Block 0\n0x760cf0\n0x760d1f"]
    BB1["Block 1\n0x760d21\n0x760d21"]
    BB2["Block 2\n0x760d23\n0x760d76"]
    BB3["Block 3\n0x760d9e\n0x760da3"]
    BB4["Block 4\n0x760dc0\n0x760dc5"]
    BB5["Block 5\n0x760ddf\n0x760de5"]
    BB6["Block 6\n0x760dc7\n0x760ddd"]
    BB7["Block 7\n0x760da5\n0x760dbe"]
    BB8["Block 8\n0x760d78\n0x760d78"]
    BB9["Block 9\n0x760d82\n0x760d91"]
    BB10["Block 10\n0x760d93\n0x760d93"]
    BB11["Block 11\n0x760d9d\n0x760d9d"]
    BB12["Block 12\n0x760d21\n0x760d21"]
    BB0 -->|"fallthrough"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x760cf0 | 0x760d1f | 0 | 1 |
| 1 | 0x760d21 | 0x760d21 | 2 | 2 |
| 2 | 0x760d23 | 0x760d76 | 1 | 2 |
| 3 | 0x760d9e | 0x760da3 | 1 | 2 |
| 4 | 0x760dc0 | 0x760dc5 | 1 | 2 |
| 5 | 0x760ddf | 0x760de5 | 1 | 0 |
| 6 | 0x760dc7 | 0x760ddd | 1 | 1 |
| 7 | 0x760da5 | 0x760dbe | 1 | 1 |
| 8 | 0x760d78 | 0x760d78 | 1 | 1 |
| 9 | 0x760d82 | 0x760d91 | 3 | 2 |
| 10 | 0x760d93 | 0x760d93 | 1 | 1 |
| 11 | 0x760d9d | 0x760d9d | 2 | 0 |
| 12 | 0x760d21 | 0x760d21 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `puVar3` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00760cf0["FUN_00760cf0"]
    FUN_0074eb80_caller["FUN_0074eb80"]
    FUN_0074eb80_caller --> FUN_00760cf0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074eb80` | `—` | `0x74eb80` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74ebe1` | FUN_0074eb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
