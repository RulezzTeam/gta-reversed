# Function: `FUN_004486c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4486c0` |
| **Signature** | `undefined FUN_004486c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4486c0\n0x4486d1"]
    BB1["Block 1\n0x4486d8\n0x4486dd"]
    BB2["Block 2\n0x4486df\n0x4486e1"]
    BB3["Block 3\n0x4486e3\n0x4486e5"]
    BB4["Block 4\n0x4486e7\n0x4486eb"]
    BB5["Block 5\n0x4486ec\n0x4486f1"]
    BB6["Block 6\n0x4486f3\n0x4486f5"]
    BB7["Block 7\n0x4486f7\n0x4486f7"]
    BB8["Block 8\n0x4486fb\n0x4486fb"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4486c0 | 0x4486d1 | 0 | 3 |
| 1 | 0x4486d8 | 0x4486dd | 1 | 2 |
| 2 | 0x4486df | 0x4486e1 | 1 | 2 |
| 3 | 0x4486e3 | 0x4486e5 | 1 | 2 |
| 4 | 0x4486e7 | 0x4486eb | 2 | 0 |
| 5 | 0x4486ec | 0x4486f1 | 1 | 2 |
| 6 | 0x4486f3 | 0x4486f5 | 1 | 2 |
| 7 | 0x4486f7 | 0x4486f7 | 1 | 1 |
| 8 | 0x4486fb | 0x4486fb | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004486c0["FUN_004486c0"]
    FUN_01569150_caller["FUN_01569150"]
    FUN_01569150_caller --> FUN_004486c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01569150` | `—` | `0x1569150` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156915c` | FUN_01569150 | — | UNCONDITIONAL_CALL | Yes | Yes |
