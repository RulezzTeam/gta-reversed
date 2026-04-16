# Function: `FUN_005e9800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e9800` |
| **Signature** | `undefined FUN_005e9800(void)` |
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
    BB0["Block 0\n0x5e9800\n0x5e9805"]
    BB1["Block 1\n0x5e9808\n0x5e9820"]
    BB2["Block 2\n0x5e9807\n0x5e9807"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e9800 | 0x5e9805 | 0 | 2 |
| 1 | 0x5e9808 | 0x5e9820 | 1 | 0 |
| 2 | 0x5e9807 | 0x5e9807 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e9800["FUN_005e9800"]
    FUN_005ed1b0_caller["FUN_005ed1b0"]
    FUN_005ed1b0_caller --> FUN_005e9800
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ed1b0` | `—` | `0x5ed1b0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ed2b4` | FUN_005ed1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
