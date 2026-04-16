# Function: `FUN_005405e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5405e0` |
| **Signature** | `undefined FUN_005405e0(void)` |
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
    BB0["Block 0\n0x5405e0\n0x5405e8"]
    BB1["Block 1\n0x5405ed\n0x5405f2"]
    BB2["Block 2\n0x5405f4\n0x5405f9"]
    BB3["Block 3\n0x540601\n0x540603"]
    BB4["Block 4\n0x5405fb\n0x540600"]
    BB5["Block 5\n0x5405ea\n0x5405ec"]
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
| 0 | 0x5405e0 | 0x5405e8 | 0 | 2 |
| 1 | 0x5405ed | 0x5405f2 | 1 | 2 |
| 2 | 0x5405f4 | 0x5405f9 | 1 | 2 |
| 3 | 0x540601 | 0x540603 | 2 | 0 |
| 4 | 0x5405fb | 0x540600 | 1 | 0 |
| 5 | 0x5405ea | 0x5405ec | 1 | 0 |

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
    FUN_005405e0["FUN_005405e0"]
    FUN_004eb660_caller["FUN_004eb660"]
    FUN_004eb660_caller --> FUN_005405e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb660` | `—` | `0x4eb660` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eb753` | FUN_004eb660 | — | UNCONDITIONAL_CALL | Yes | Yes |
