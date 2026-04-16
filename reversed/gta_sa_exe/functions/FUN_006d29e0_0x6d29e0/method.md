# Function: `FUN_006d29e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d29e0` |
| **Signature** | `undefined FUN_006d29e0(void)` |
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
    BB0["Block 0\n0x6d29e0\n0x6d29e8"]
    BB1["Block 1\n0x6d29ea\n0x6d29ec"]
    BB2["Block 2\n0x6d29f2\n0x6d29f5"]
    BB3["Block 3\n0x6d2a07\n0x6d2a07"]
    BB4["Block 4\n0x6d29f7\n0x6d29fe"]
    BB5["Block 5\n0x6d2a00\n0x6d2a07"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d29e0 | 0x6d29e8 | 0 | 2 |
| 1 | 0x6d29ea | 0x6d29ec | 1 | 1 |
| 2 | 0x6d29f2 | 0x6d29f5 | 2 | 2 |
| 3 | 0x6d2a07 | 0x6d2a07 | 1 | 0 |
| 4 | 0x6d29f7 | 0x6d29fe | 1 | 2 |
| 5 | 0x6d2a00 | 0x6d2a07 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d29e0["FUN_006d29e0"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006d29e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b19f9` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
