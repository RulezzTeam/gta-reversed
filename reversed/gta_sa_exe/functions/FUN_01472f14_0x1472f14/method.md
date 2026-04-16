# Function: `FUN_01472f14`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1472f14` |
| **Signature** | `undefined FUN_01472f14(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x1472f14\n0x1472f24"]
    BB1["Block 1\n0x1472f29\n0x1472f2b"]
    BB2["Block 2\n0x1472f26\n0x1472f28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1472f14 | 0x1472f24 | 0 | 2 |
| 1 | 0x1472f29 | 0x1472f2b | 1 | 0 |
| 2 | 0x1472f26 | 0x1472f28 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_CS` | local | 1 |
| `in_EAX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01472f14["FUN_01472f14"]
    FUN_01472c0c_caller["FUN_01472c0c"]
    FUN_01472c0c_caller --> FUN_01472f14
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01472c0c` | `—` | `0x1472c0c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1472ef8` | FUN_01472c0c | — | UNCONDITIONAL_CALL | Yes | Yes |
