# Function: `FUN_0148c68c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148c68c` |
| **Signature** | `undefined FUN_0148c68c(void)` |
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
    BB0["Block 0\n0x148c68c\n0x148c69e"]
    BB1["Block 1\n0x148c6a9\n0x148c6b5"]
    BB2["Block 2\n0x148c714\n0x148c71d"]
    BB3["Block 3\n0x148c6a0\n0x148c712"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148c68c | 0x148c69e | 0 | 1 |
| 1 | 0x148c6a9 | 0x148c6b5 | 2 | 2 |
| 2 | 0x148c714 | 0x148c71d | 1 | 0 |
| 3 | 0x148c6a0 | 0x148c712 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148c68c["FUN_0148c68c"]
    FUN_0148c5fc_caller["FUN_0148c5fc"]
    FUN_0148c5fc_caller --> FUN_0148c68c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148c5fc` | `—` | `0x148c5fc` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148c64e` | FUN_0148c5fc | — | UNCONDITIONAL_CALL | Yes | Yes |
