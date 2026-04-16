# Function: `FUN_00610490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610490` |
| **Signature** | `undefined FUN_00610490(void)` |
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
    BB0["Block 0\n0x610490\n0x610498"]
    BB1["Block 1\n0x61049a\n0x61049f"]
    BB2["Block 2\n0x6104a1\n0x6104a3"]
    BB3["Block 3\n0x6104a6\n0x6104a6"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610490 | 0x610498 | 0 | 2 |
| 1 | 0x61049a | 0x61049f | 1 | 2 |
| 2 | 0x6104a1 | 0x6104a3 | 1 | 1 |
| 3 | 0x6104a6 | 0x6104a6 | 3 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00610490["FUN_00610490"]
    FUN_0043dcd0_caller["FUN_0043dcd0"]
    FUN_0043dcd0_caller --> FUN_00610490
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043dcd0` | `—` | `0x43dcd0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43defb` | FUN_0043dcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc0bc68` | — | FUN_00610490 | — | READ | Yes | Yes |
