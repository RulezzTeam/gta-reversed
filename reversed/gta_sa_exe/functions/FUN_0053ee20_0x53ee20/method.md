# Function: `FUN_0053ee20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ee20` |
| **Signature** | `undefined FUN_0053ee20(void)` |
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
    BB0["Block 0\n0x53ee20\n0x53ee25"]
    BB1["Block 1\n0x53ee27\n0x53ee2c"]
    BB2["Block 2\n0x53ee34\n0x53ee36"]
    BB3["Block 3\n0x53ee2e\n0x53ee33"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ee20 | 0x53ee25 | 0 | 2 |
| 1 | 0x53ee27 | 0x53ee2c | 1 | 2 |
| 2 | 0x53ee34 | 0x53ee36 | 2 | 0 |
| 3 | 0x53ee2e | 0x53ee33 | 1 | 0 |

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
    FUN_0053ee20["FUN_0053ee20"]
    FUN_00540250_caller["FUN_00540250"]
    FUN_00540250_caller --> FUN_0053ee20
    FUN_0053ff30_caller["FUN_0053ff30"]
    FUN_0053ff30_caller --> FUN_0053ee20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00540250` | `—` | `0x540250` |
| `FUN_0053ff30` | `—` | `0x53ff30` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54031d` | FUN_00540250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ff57` | FUN_0053ff30 | — | UNCONDITIONAL_CALL | Yes | Yes |
