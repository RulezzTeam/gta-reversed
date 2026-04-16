# Function: `FUN_0053ef60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ef60` |
| **Signature** | `undefined FUN_0053ef60(void)` |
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
    BB0["Block 0\n0x53ef60\n0x53ef65"]
    BB1["Block 1\n0x53ef67\n0x53ef6c"]
    BB2["Block 2\n0x53ef74\n0x53ef76"]
    BB3["Block 3\n0x53ef6e\n0x53ef73"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ef60 | 0x53ef65 | 0 | 2 |
| 1 | 0x53ef67 | 0x53ef6c | 1 | 2 |
| 2 | 0x53ef74 | 0x53ef76 | 2 | 0 |
| 3 | 0x53ef6e | 0x53ef73 | 1 | 0 |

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
    FUN_0053ef60["FUN_0053ef60"]
    FUN_00540250_caller["FUN_00540250"]
    FUN_00540250_caller --> FUN_0053ef60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00540250` | `—` | `0x540250` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5402e3` | FUN_00540250 | — | UNCONDITIONAL_CALL | Yes | Yes |
