# Function: `FUN_0053cfa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53cfa0` |
| **Signature** | `undefined FUN_0053cfa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x53cfa0\n0x53cfd3"]
    BB1["Block 1\n0x53cfd8\n0x53cfec"]
    BB2["Block 2\n0x53cfed\n0x53cfed"]
    BB3["Block 3\n0x53cfef\n0x53cfef"]
    BB4["Block 4\n0x53cff1\n0x53d019"]
    BB5["Block 5\n0x53cfed\n0x53cfed"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53cfa0 | 0x53cfd3 | 0 | 1 |
| 1 | 0x53cfd8 | 0x53cfec | 2 | 1 |
| 2 | 0x53cfed | 0x53cfed | 2 | 2 |
| 3 | 0x53cfef | 0x53cfef | 1 | 2 |
| 4 | 0x53cff1 | 0x53d019 | 1 | 0 |
| 5 | 0x53cfed | 0x53cfed | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 3 |
| `puVar4` | local | 3 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000075, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x84e015` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
