# Function: `FUN_004c86b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c86b0` |
| **Signature** | `undefined FUN_004c86b0(void)` |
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
    BB0["Block 0\n0x4c86b0\n0x4c86bc"]
    BB1["Block 1\n0x4c86bc\n0x4c86bc"]
    BB2["Block 2\n0x4c86c0\n0x4c86c3"]
    BB3["Block 3\n0x4c86c5\n0x4c86cd"]
    BB4["Block 4\n0x4c86cf\n0x4c86cf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c86b0 | 0x4c86bc | 0 | 1 |
| 1 | 0x4c86bc | 0x4c86bc | 2 | 2 |
| 2 | 0x4c86c0 | 0x4c86c3 | 1 | 2 |
| 3 | 0x4c86c5 | 0x4c86cd | 1 | 1 |
| 4 | 0x4c86cf | 0x4c86cf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `psVar3` | local | 3 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c86b0["FUN_004c86b0"]
    FUN_006d0b70_caller["FUN_006d0b70"]
    FUN_006d0b70_caller --> FUN_004c86b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d0b70` | `—` | `0x6d0b70` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d0b84` | FUN_006d0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0ba7` | FUN_006d0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498702` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
