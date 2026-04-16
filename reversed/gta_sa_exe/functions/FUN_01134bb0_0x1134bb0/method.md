# Function: `FUN_01134bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1134bb0` |
| **Signature** | `undefined FUN_01134bb0(void)` |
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
    BB0["Block 0\n0x1134bb0\n0x1134bfa"]
    BB1["Block 1\n0x1134c0d\n0x1134c1b"]
    BB2["Block 2\n0x1134bfc\n0x1134c0b"]
    BB3["Block 3\n0x1134c22\n0x1134c3e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1134bb0 | 0x1134bfa | 0 | 2 |
| 1 | 0x1134c0d | 0x1134c1b | 1 | 1 |
| 2 | 0x1134bfc | 0x1134c0b | 1 | 1 |
| 3 | 0x1134c22 | 0x1134c3e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000054, 4) |
| global_write | addr: (unique, 0x10000050, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_01134bb0["FUN_01134bb0"]
    FUN_01134c90_caller["FUN_01134c90"]
    FUN_01134c90_caller --> FUN_01134bb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01134c90` | `—` | `0x1134c90` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1134c93` | FUN_01134c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
