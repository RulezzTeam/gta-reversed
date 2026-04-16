# Function: `FUN_01168320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1168320` |
| **Signature** | `undefined FUN_01168320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1168320\n0x1168332"]
    BB1["Block 1\n0x116833d\n0x1168349"]
    BB2["Block 2\n0x11683a8\n0x11683b1"]
    BB3["Block 3\n0x1168334\n0x11683a6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1168320 | 0x1168332 | 0 | 1 |
| 1 | 0x116833d | 0x1168349 | 2 | 2 |
| 2 | 0x11683a8 | 0x11683b1 | 1 | 0 |
| 3 | 0x1168334 | 0x11683a6 | 1 | 1 |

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
    FUN_01168320["FUN_01168320"]
    FUN_01168290_caller["FUN_01168290"]
    FUN_01168290_caller --> FUN_01168320
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168290` | `—` | `0x1168290` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_01422acc` | `0x1422acc` | .data | 11 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11682e2` | FUN_01168290 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
