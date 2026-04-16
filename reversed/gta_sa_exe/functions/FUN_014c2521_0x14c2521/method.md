# Function: `FUN_014c2521`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c2521` |
| **Signature** | `undefined FUN_014c2521(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14c2521\n0x14c2527"]
    BB1["Block 1\n0x14c252c\n0x14c252c"]
    BB2["Block 2\n0x14c252e\n0x14c2549"]
    BB3["Block 3\n0x14c252c\n0x14c252c"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c2521 | 0x14c2527 | 0 | 1 |
| 1 | 0x14c252c | 0x14c252c | 2 | 2 |
| 2 | 0x14c252e | 0x14c2549 | 1 | 0 |
| 3 | 0x14c252c | 0x14c252c | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000029, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c2521["FUN_014c2521"]
    FUN_014c22f7_caller["FUN_014c22f7"]
    FUN_014c22f7_caller --> FUN_014c2521
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c22f7` | `—` | `0x14c22f7` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c2483` | FUN_014c22f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
