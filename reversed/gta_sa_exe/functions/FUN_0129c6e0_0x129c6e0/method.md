# Function: `FUN_0129c6e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x129c6e0` |
| **Signature** | `undefined FUN_0129c6e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x129c6e0\n0x129c6e5"]
    BB1["Block 1\n0x129c6f9\n0x129c707"]
    BB2["Block 2\n0x129c6e7\n0x129c6f5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x129c6e0 | 0x129c6e5 | 0 | 2 |
| 1 | 0x129c6f9 | 0x129c707 | 1 | 0 |
| 2 | 0x129c6e7 | 0x129c6f5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ZF` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0129c6e0["FUN_0129c6e0"]
    FUN_01241f60_caller["FUN_01241f60"]
    FUN_01241f60_caller --> FUN_0129c6e0
    FUN_01242050_caller["FUN_01242050"]
    FUN_01242050_caller --> FUN_0129c6e0
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_0129c6e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01241f60` | `—` | `0x1241f60` |
| `FUN_01242050` | `—` | `0x1242050` |
| `FUN_01242300` | `—` | `0x1242300` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1241f74` | FUN_01241f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12421e8` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12424a8` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
