# Function: `FUN_01021500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1021500` |
| **Signature** | `undefined FUN_01021500(void)` |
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
    BB0["Block 0\n0x1021500\n0x102150d"]
    BB1["Block 1\n0x102150f\n0x1021521"]
    BB2["Block 2\n0x1021523\n0x1021530"]
    BB3["Block 3\n0x1021539\n0x1021539"]
    BB4["Block 4\n0x1021543\n0x1021546"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1021500 | 0x102150d | 0 | 2 |
| 1 | 0x102150f | 0x1021521 | 1 | 2 |
| 2 | 0x1021523 | 0x1021530 | 1 | 1 |
| 3 | 0x1021539 | 0x1021539 | 2 | 1 |
| 4 | 0x1021543 | 0x1021546 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1021550, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01021500["FUN_01021500"]
    FUN_010212e0_caller["FUN_010212e0"]
    FUN_010212e0_caller --> FUN_01021500
    FUN_01021550_callee["FUN_01021550"]
    FUN_01021500 -->|"call"| FUN_01021550_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010212e0` | `—` | `0x10212e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01021550` | `—` | `0x1021550` | `0x1021528` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10212fe` | FUN_010212e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
