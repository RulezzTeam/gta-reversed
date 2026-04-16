# Function: `FUN_00828f1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x828f1c` |
| **Signature** | `undefined FUN_00828f1c(void)` |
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
    BB0["Block 0\n0x828f1c\n0x828f21"]
    BB1["Block 1\n0x828f29\n0x828f34"]
    BB2["Block 2\n0x828f23\n0x828f28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x828f1c | 0x828f21 | 0 | 2 |
| 1 | 0x828f29 | 0x828f34 | 1 | 0 |
| 2 | 0x828f23 | 0x828f28 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
    FUN_00828f1c["FUN_00828f1c"]
    FUN_0082239d_caller["FUN_0082239d"]
    FUN_0082239d_caller --> FUN_00828f1c
    FUN_00821e8d_caller["FUN_00821e8d"]
    FUN_00821e8d_caller --> FUN_00828f1c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082239d` | `—` | `0x82239d` |
| `FUN_00821e8d` | `—` | `0x821e8d` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82240a` | FUN_0082239d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821efa` | FUN_00821e8d | — | UNCONDITIONAL_CALL | Yes | Yes |
