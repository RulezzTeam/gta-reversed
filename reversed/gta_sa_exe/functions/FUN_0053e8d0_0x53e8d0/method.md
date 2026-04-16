# Function: `FUN_0053e8d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e8d0` |
| **Signature** | `undefined FUN_0053e8d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x53e8d0\n0x53e8d9"]
    BB1["Block 1\n0x53e8db\n0x53e8df"]
    BB2["Block 2\n0x53e8e0\n0x53e909"]
    BB3["Block 3\n0x53e90d\n0x53e90e"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e8d0 | 0x53e8d9 | 0 | 2 |
| 1 | 0x53e8db | 0x53e8df | 1 | 1 |
| 2 | 0x53e8e0 | 0x53e909 | 2 | 2 |
| 3 | 0x53e90d | 0x53e90e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053e8d0["FUN_0053e8d0"]
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_0053e8d0
    FUN_00727140_caller["FUN_00727140"]
    FUN_00727140_caller --> FUN_0053e8d0
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_0053e8d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007046e0` | `—` | `0x7046e0` |
| `FUN_00727140` | `—` | `0x727140` |
| `FUN_0053e920` | `—` | `0x53e920` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53eace` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70532c` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7271ed` | FUN_00727140 | — | UNCONDITIONAL_CALL | Yes | Yes |
