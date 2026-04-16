# Function: `FUN_005d93b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d93b0` |
| **Signature** | `undefined FUN_005d93b0(void)` |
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
    BB0["Block 0\n0x5d93b0\n0x5d93b6"]
    BB1["Block 1\n0x5d93b7\n0x5d93c2"]
    BB2["Block 2\n0x5d93c4\n0x5d93cd"]
    BB3["Block 3\n0x5d9410\n0x5d9414"]
    BB4["Block 4\n0x5d93cf\n0x5d93cf"]
    BB5["Block 5\n0x5d93d1\n0x5d93db"]
    BB6["Block 6\n0x5d93dd\n0x5d940f"]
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
| 0 | 0x5d93b0 | 0x5d93b6 | 0 | 1 |
| 1 | 0x5d93b7 | 0x5d93c2 | 2 | 2 |
| 2 | 0x5d93c4 | 0x5d93cd | 1 | 2 |
| 3 | 0x5d9410 | 0x5d9414 | 1 | 0 |
| 4 | 0x5d93cf | 0x5d93cf | 1 | 1 |
| 5 | 0x5d93d1 | 0x5d93db | 2 | 2 |
| 6 | 0x5d93dd | 0x5d940f | 1 | 0 |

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

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d9856` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d98d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
