# Function: `FUN_004ab6d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ab6d0` |
| **Signature** | `undefined FUN_004ab6d0(void)` |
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
    BB0["Block 0\n0x4ab6d0\n0x4ab6d7"]
    BB1["Block 1\n0x4ab6d9\n0x4ab6dd"]
    BB2["Block 2\n0x4ab6e0\n0x4ab6ee"]
    BB3["Block 3\n0x4ab6f1\n0x4ab6f1"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ab6d0 | 0x4ab6d7 | 0 | 2 |
| 1 | 0x4ab6d9 | 0x4ab6dd | 1 | 1 |
| 2 | 0x4ab6e0 | 0x4ab6ee | 2 | 2 |
| 3 | 0x4ab6f1 | 0x4ab6f1 | 2 | 0 |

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
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ab6d0["FUN_004ab6d0"]
    FUN_004c3f10_caller["FUN_004c3f10"]
    FUN_004c3f10_caller --> FUN_004ab6d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3f10` | `—` | `0x4c3f10` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3f91` | FUN_004c3f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
