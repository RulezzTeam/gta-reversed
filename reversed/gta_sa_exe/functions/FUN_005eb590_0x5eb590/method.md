# Function: `FUN_005eb590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb590` |
| **Signature** | `undefined FUN_005eb590(void)` |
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
    BB0["Block 0\n0x5eb590\n0x5eb595"]
    BB1["Block 1\n0x5eb597\n0x5eb5a1"]
    BB2["Block 2\n0x5eb5a6\n0x5eb5ab"]
    BB3["Block 3\n0x5eb5a3\n0x5eb5a5"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb590 | 0x5eb595 | 0 | 2 |
| 1 | 0x5eb597 | 0x5eb5a1 | 1 | 2 |
| 2 | 0x5eb5a6 | 0x5eb5ab | 1 | 0 |
| 3 | 0x5eb5a3 | 0x5eb5a5 | 2 | 0 |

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
    FUN_005eb590["FUN_005eb590"]
    FUN_0066b6c0_caller["FUN_0066b6c0"]
    FUN_0066b6c0_caller --> FUN_005eb590
    FUN_005ebba0_caller["FUN_005ebba0"]
    FUN_005ebba0_caller --> FUN_005eb590
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066b6c0` | `—` | `0x66b6c0` |
| `FUN_005ebba0` | `—` | `0x5ebba0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ebc36` | FUN_005ebba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b6e8` | FUN_0066b6c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
