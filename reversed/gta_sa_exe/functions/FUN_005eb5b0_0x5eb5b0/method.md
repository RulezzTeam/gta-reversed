# Function: `FUN_005eb5b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb5b0` |
| **Signature** | `undefined FUN_005eb5b0(void)` |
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
    BB0["Block 0\n0x5eb5b0\n0x5eb5b5"]
    BB1["Block 1\n0x5eb5b7\n0x5eb5c1"]
    BB2["Block 2\n0x5eb5c6\n0x5eb5cb"]
    BB3["Block 3\n0x5eb5d6\n0x5eb5e5"]
    BB4["Block 4\n0x5eb5cd\n0x5eb5d5"]
    BB5["Block 5\n0x5eb5c3\n0x5eb5c5"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb5b0 | 0x5eb5b5 | 0 | 2 |
| 1 | 0x5eb5b7 | 0x5eb5c1 | 1 | 2 |
| 2 | 0x5eb5c6 | 0x5eb5cb | 1 | 2 |
| 3 | 0x5eb5d6 | 0x5eb5e5 | 1 | 0 |
| 4 | 0x5eb5cd | 0x5eb5d5 | 1 | 0 |
| 5 | 0x5eb5c3 | 0x5eb5c5 | 2 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005eb5b0["FUN_005eb5b0"]
    FUN_005ebba0_caller["FUN_005ebba0"]
    FUN_005ebba0_caller --> FUN_005eb5b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ebba0` | `—` | `0x5ebba0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ebc29` | FUN_005ebba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
