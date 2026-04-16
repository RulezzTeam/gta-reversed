# Function: `FUN_006f0e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f0e20` |
| **Signature** | `undefined FUN_006f0e20(void)` |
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
    BB0["Block 0\n0x6f0e20\n0x6f0e22"]
    BB1["Block 1\n0x6f0e23\n0x6f0e3f"]
    BB2["Block 2\n0x6f0e41\n0x6f0e4e"]
    BB3["Block 3\n0x6f0e63\n0x6f0e66"]
    BB4["Block 4\n0x6f0e71\n0x6f0e79"]
    BB5["Block 5\n0x6f0e50\n0x6f0e5f"]
    BB6["Block 6\n0x6f0e61\n0x6f0e62"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f0e20 | 0x6f0e22 | 0 | 1 |
| 1 | 0x6f0e23 | 0x6f0e3f | 2 | 2 |
| 2 | 0x6f0e41 | 0x6f0e4e | 1 | 2 |
| 3 | 0x6f0e63 | 0x6f0e66 | 1 | 1 |
| 4 | 0x6f0e71 | 0x6f0e79 | 2 | 0 |
| 5 | 0x6f0e50 | 0x6f0e5f | 1 | 2 |
| 6 | 0x6f0e61 | 0x6f0e62 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pfVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f179a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
