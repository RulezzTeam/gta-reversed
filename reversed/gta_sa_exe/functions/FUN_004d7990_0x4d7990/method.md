# Function: `FUN_004d7990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7990` |
| **Signature** | `undefined FUN_004d7990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7990\n0x4d7996"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7990 | 0x4d7996 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d7990["FUN_004d7990"]
    FUN_004f2170_caller["FUN_004f2170"]
    FUN_004f2170_caller --> FUN_004d7990
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f2170` | `—` | `0x4f2170` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f217a` | FUN_004f2170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f1640` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2094` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
