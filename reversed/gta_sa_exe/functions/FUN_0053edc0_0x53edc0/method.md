# Function: `FUN_0053edc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53edc0` |
| **Signature** | `undefined FUN_0053edc0(void)` |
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
    BB0["Block 0\n0x53edc0\n0x53edc5"]
    BB1["Block 1\n0x53edc7\n0x53edcc"]
    BB2["Block 2\n0x53edd4\n0x53edd6"]
    BB3["Block 3\n0x53edce\n0x53edd3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53edc0 | 0x53edc5 | 0 | 2 |
| 1 | 0x53edc7 | 0x53edcc | 1 | 2 |
| 2 | 0x53edd4 | 0x53edd6 | 2 | 0 |
| 3 | 0x53edce | 0x53edd3 | 1 | 0 |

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
    FUN_0053edc0["FUN_0053edc0"]
    FUN_00540128_caller["FUN_00540128"]
    FUN_00540128_caller --> FUN_0053edc0
    FUN_00540250_caller["FUN_00540250"]
    FUN_00540250_caller --> FUN_0053edc0
    FUN_0053ff30_caller["FUN_0053ff30"]
    FUN_0053ff30_caller --> FUN_0053edc0
    FUN_0053ffe0_caller["FUN_0053ffe0"]
    FUN_0053ffe0_caller --> FUN_0053edc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00540128` | `—` | `0x540128` |
| `FUN_00540250` | `—` | `0x540250` |
| `FUN_0053ff30` | `—` | `0x53ff30` |
| `FUN_0053ffe0` | `—` | `0x53ffe0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54002a` | FUN_0053ffe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5402f2` | FUN_00540250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ff52` | FUN_0053ff30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54015e` | FUN_00540128 | — | UNCONDITIONAL_CALL | Yes | Yes |
