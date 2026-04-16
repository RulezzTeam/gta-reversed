# Function: `FUN_006b6740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b6740` |
| **Signature** | `undefined FUN_006b6740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6740\n0x6b674b"]
    BB1["Block 1\n0x6b6750\n0x6b6764"]
    BB2["Block 2\n0x6b6766\n0x6b6776"]
    BB3["Block 3\n0x6b6780\n0x6b678d"]
    BB4["Block 4\n0x6b678f\n0x6b678f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b6740 | 0x6b674b | 0 | 1 |
| 1 | 0x6b6750 | 0x6b6764 | 2 | 2 |
| 2 | 0x6b6766 | 0x6b6776 | 1 | 1 |
| 3 | 0x6b6780 | 0x6b678d | 2 | 2 |
| 4 | 0x6b678f | 0x6b678f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006b6740["FUN_006b6740"]
    FUN_006bcfc0_caller["FUN_006bcfc0"]
    FUN_006bcfc0_caller --> FUN_006b6740
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006bcfc0` | `—` | `0x6bcfc0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bd07a` | FUN_006bcfc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
