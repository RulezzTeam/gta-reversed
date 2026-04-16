# Function: `FUN_0072a590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72a590` |
| **Signature** | `undefined FUN_0072a590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x72a590\n0x72a59c"]
    BB1["Block 1\n0x72a5b0\n0x72a5b9"]
    BB2["Block 2\n0x72a5bb\n0x72a5bf"]
    BB3["Block 3\n0x72a5c0\n0x72a5c5"]
    BB4["Block 4\n0x72a5e1\n0x72a5e6"]
    BB5["Block 5\n0x72a5da\n0x72a5df"]
    BB6["Block 6\n0x72a5d3\n0x72a5d8"]
    BB7["Block 7\n0x72a5cc\n0x72a5d1"]
    BB8["Block 8\n0x72a5e8\n0x72a5e8"]
    BB9["Block 9\n0x72a5ed\n0x72a5f3"]
    BB10["Block 10\n0x72a601\n0x72a607"]
    BB11["Block 11\n0x72a5f5\n0x72a5f8"]
    BB12["Block 12\n0x72a5fa\n0x72a600"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72a590 | 0x72a59c | 0 | 2 |
| 1 | 0x72a5b0 | 0x72a5b9 | 2 | 2 |
| 2 | 0x72a5bb | 0x72a5bf | 1 | 1 |
| 3 | 0x72a5c0 | 0x72a5c5 | 2 | 5 |
| 4 | 0x72a5e1 | 0x72a5e6 | 1 | 1 |
| 5 | 0x72a5da | 0x72a5df | 1 | 1 |
| 6 | 0x72a5d3 | 0x72a5d8 | 1 | 1 |
| 7 | 0x72a5cc | 0x72a5d1 | 1 | 1 |
| 8 | 0x72a5e8 | 0x72a5e8 | 1 | 1 |
| 9 | 0x72a5ed | 0x72a5f3 | 5 | 2 |
| 10 | 0x72a601 | 0x72a607 | 1 | 0 |
| 11 | 0x72a5f5 | 0x72a5f8 | 1 | 2 |
| 12 | 0x72a5fa | 0x72a600 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_EAX` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 6 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072a590["FUN_0072a590"]
    FUN_004ea2d0_caller["FUN_004ea2d0"]
    FUN_004ea2d0_caller --> FUN_0072a590
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ea2d0` | `—` | `0x4ea2d0` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ea3e9` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea3fd` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea411` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea421` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea431` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea441` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea451` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea461` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea498` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
