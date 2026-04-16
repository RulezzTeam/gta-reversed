# Function: `FUN_006d25d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d25d0` |
| **Signature** | `undefined FUN_006d25d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d25d0\n0x6d25df"]
    BB1["Block 1\n0x6d25e1\n0x6d25e9"]
    BB2["Block 2\n0x6d25eb\n0x6d25f3"]
    BB3["Block 3\n0x6d25f8\n0x6d25fa"]
    BB4["Block 4\n0x6d25f5\n0x6d25f7"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d25d0 | 0x6d25df | 0 | 2 |
| 1 | 0x6d25e1 | 0x6d25e9 | 1 | 2 |
| 2 | 0x6d25eb | 0x6d25f3 | 1 | 2 |
| 3 | 0x6d25f8 | 0x6d25fa | 3 | 0 |
| 4 | 0x6d25f5 | 0x6d25f7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d25d0["FUN_006d25d0"]
    FUN_0072a9a0_caller["FUN_0072a9a0"]
    FUN_0072a9a0_caller --> FUN_006d25d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072a9a0` | `—` | `0x72a9a0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72aa4e` | FUN_0072a9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
