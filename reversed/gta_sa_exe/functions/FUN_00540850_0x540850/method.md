# Function: `FUN_00540850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540850` |
| **Signature** | `undefined FUN_00540850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x540850\n0x540858"]
    BB1["Block 1\n0x54085d\n0x540862"]
    BB2["Block 2\n0x540864\n0x540869"]
    BB3["Block 3\n0x540871\n0x540873"]
    BB4["Block 4\n0x54086b\n0x540870"]
    BB5["Block 5\n0x54085a\n0x54085c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540850 | 0x540858 | 0 | 2 |
| 1 | 0x54085d | 0x540862 | 1 | 2 |
| 2 | 0x540864 | 0x540869 | 1 | 2 |
| 3 | 0x540871 | 0x540873 | 2 | 0 |
| 4 | 0x54086b | 0x540870 | 1 | 0 |
| 5 | 0x54085a | 0x54085c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540850["FUN_00540850"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_00540850
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686a72` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686c50` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686c79` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686caf` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
