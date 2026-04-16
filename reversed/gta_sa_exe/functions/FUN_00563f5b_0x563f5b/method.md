# Function: `FUN_00563f5b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563f5b` |
| **Signature** | `undefined FUN_00563f5b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x563f5b\n0x563f6f"]
    BB1["Block 1\n0x563f81\n0x563f84"]
    BB2["Block 2\n0x563f76\n0x563f80"]
    BB3["Block 3\n0x563f85\n0x563f85"]
    BB4["Block 4\n0x563f87\n0x563f88"]
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563f5b | 0x563f6f | 0 | 4 |
| 1 | 0x563f81 | 0x563f84 | 1 | 0 |
| 2 | 0x563f76 | 0x563f80 | 1 | 0 |
| 3 | 0x563f85 | 0x563f85 | 1 | 1 |
| 4 | 0x563f87 | 0x563f88 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `in_AL` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00563f5b["FUN_00563f5b"]
    thunk_FUN_00563f5b_caller["thunk_FUN_00563f5b"]
    thunk_FUN_00563f5b_caller --> FUN_00563f5b
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00563f5b` | `—` | `0x4075bf` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4075c4` | thunk_FUN_00563f5b | — | UNCONDITIONAL_CALL | Yes | Yes |
