# Function: `FUN_00540880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540880` |
| **Signature** | `undefined FUN_00540880(void)` |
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
    BB0["Block 0\n0x540880\n0x540888"]
    BB1["Block 1\n0x54088d\n0x540892"]
    BB2["Block 2\n0x540894\n0x540899"]
    BB3["Block 3\n0x5408a1\n0x5408a3"]
    BB4["Block 4\n0x54089b\n0x5408a0"]
    BB5["Block 5\n0x54088a\n0x54088c"]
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
| 0 | 0x540880 | 0x540888 | 0 | 2 |
| 1 | 0x54088d | 0x540892 | 1 | 2 |
| 2 | 0x540894 | 0x540899 | 1 | 2 |
| 3 | 0x5408a1 | 0x5408a3 | 2 | 0 |
| 4 | 0x54089b | 0x5408a0 | 1 | 0 |
| 5 | 0x54088a | 0x54088c | 1 | 0 |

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
    FUN_00540880["FUN_00540880"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_00540880
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686a8d` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686c5b` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686c94` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
