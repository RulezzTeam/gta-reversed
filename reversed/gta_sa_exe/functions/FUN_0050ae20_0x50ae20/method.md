# Function: `FUN_0050ae20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50ae20` |
| **Signature** | `undefined FUN_0050ae20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x50ae20\n0x50ae31"]
    BB1["Block 1\n0x50ae36\n0x50ae45"]
    BB2["Block 2\n0x50ae47\n0x50ae47"]
    BB3["Block 3\n0x50ae4c\n0x50ae4c"]
    BB4["Block 4\n0x50ae33\n0x50ae35"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50ae20 | 0x50ae31 | 0 | 2 |
| 1 | 0x50ae36 | 0x50ae45 | 1 | 2 |
| 2 | 0x50ae47 | 0x50ae47 | 1 | 1 |
| 3 | 0x50ae4c | 0x50ae4c | 2 | 0 |
| 4 | 0x50ae33 | 0x50ae35 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0050ae20["FUN_0050ae20"]
    FUN_0058aa50_caller["FUN_0058aa50"]
    FUN_0058aa50_caller --> FUN_0050ae20
    FUN_004053f0_caller["FUN_004053f0"]
    FUN_004053f0_caller --> FUN_0050ae20
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_0050ae20
    FUN_00410ad0_caller["FUN_00410ad0"]
    FUN_00410ad0_caller --> FUN_0050ae20
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_0050ae20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058aa50` | `—` | `0x58aa50` |
| `FUN_004053f0` | `—` | `0x4053f0` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_00410ad0` | `—` | `0x410ad0` |
| `FUN_0053e920` | `—` | `0x53e920` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5affa5` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e9be` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4054cb` | FUN_004053f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410ba0` | FUN_00410ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ab26` | FUN_0058aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ab7a` | FUN_0058aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58aba8` | FUN_0058aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58abf3` | FUN_0058aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
