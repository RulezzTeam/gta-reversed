# Function: `FUN_014aa86c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa86c` |
| **Signature** | `undefined FUN_014aa86c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14aa86c\n0x14aa886"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aa86c | 0x14aa886 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014aa86c["FUN_014aa86c"]
    FUN_014aa63c_caller["FUN_014aa63c"]
    FUN_014aa63c_caller --> FUN_014aa86c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa63c` | `—` | `0x14aa63c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aa650` | FUN_014aa63c | — | UNCONDITIONAL_CALL | Yes | Yes |
