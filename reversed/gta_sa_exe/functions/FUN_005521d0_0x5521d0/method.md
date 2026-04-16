# Function: `FUN_005521d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5521d0` |
| **Signature** | `undefined FUN_005521d0(void)` |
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
    BB0["Block 0\n0x5521d0\n0x5521d4"]
    BB1["Block 1\n0x5521d4\n0x5521d4"]
    BB2["Block 2\n0x5521e0\n0x5521e2"]
    BB3["Block 3\n0x5521f0\n0x5521f2"]
    BB4["Block 4\n0x5521e4\n0x5521e9"]
    BB5["Block 5\n0x5521eb\n0x5521ed"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5521d0 | 0x5521d4 | 0 | 1 |
| 1 | 0x5521d4 | 0x5521d4 | 2 | 2 |
| 2 | 0x5521e0 | 0x5521e2 | 1 | 2 |
| 3 | 0x5521f0 | 0x5521f2 | 1 | 0 |
| 4 | 0x5521e4 | 0x5521e9 | 1 | 1 |
| 5 | 0x5521eb | 0x5521ed | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005521d0["FUN_005521d0"]
    FUN_006997e0_caller["FUN_006997e0"]
    FUN_006997e0_caller --> FUN_005521d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006997e0` | `—` | `0x6997e0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x699d26` | FUN_006997e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
