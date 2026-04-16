# Function: `FUN_007034d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7034d0` |
| **Signature** | `undefined FUN_007034d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7034d0\n0x7034d7"]
    BB1["Block 1\n0x7034d9\n0x7034de"]
    BB2["Block 2\n0x7034e3\n0x7034e3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7034d0 | 0x7034d7 | 0 | 2 |
| 1 | 0x7034d9 | 0x7034de | 1 | 1 |
| 2 | 0x7034e3 | 0x7034e3 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007034d0["FUN_007034d0"]
    FUN_00553260_caller["FUN_00553260"]
    FUN_00553260_caller --> FUN_007034d0
    FUN_00553a10_caller["FUN_00553a10"]
    FUN_00553a10_caller --> FUN_007034d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553260` | `—` | `0x553260` |
| `FUN_00553a10` | `—` | `0x553a10` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553a85` | FUN_00553a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5532fa` | FUN_00553260 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc402b7` | — | FUN_007034d0 | — | READ | Yes | Yes |
