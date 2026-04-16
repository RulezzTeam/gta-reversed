# Function: `FUN_00600bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x600bc0` |
| **Signature** | `undefined FUN_00600bc0(void)` |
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
    BB0["Block 0\n0x600bc0\n0x600bc8"]
    BB1["Block 1\n0x600bca\n0x600bd0"]
    BB2["Block 2\n0x600bd6\n0x600bd6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x600bc0 | 0x600bc8 | 0 | 2 |
| 1 | 0x600bca | 0x600bd0 | 1 | 1 |
| 2 | 0x600bd6 | 0x600bd6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00600bc0["FUN_00600bc0"]
    FUN_005f80d0_caller["FUN_005f80d0"]
    FUN_005f80d0_caller --> FUN_00600bc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f80d0` | `—` | `0x5f80d0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f8152` | FUN_005f80d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
