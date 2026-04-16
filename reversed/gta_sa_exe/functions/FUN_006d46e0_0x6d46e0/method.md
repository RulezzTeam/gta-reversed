# Function: `FUN_006d46e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d46e0` |
| **Signature** | `undefined FUN_006d46e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6d46e0\n0x6d471b"]
    BB1["Block 1\n0x6d4721\n0x6d4730"]
    BB2["Block 2\n0x6d4736\n0x6d4745"]
    BB3["Block 3\n0x6d474b\n0x6d4763"]
    BB4["Block 4\n0x6d47e5\n0x6d47f7"]
    BB5["Block 5\n0x6d47af\n0x6d47b6"]
    BB6["Block 6\n0x6d47cc\n0x6d47cf"]
    BB7["Block 7\n0x6d47d1\n0x6d47e3"]
    BB8["Block 8\n0x6d4798\n0x6d47aa"]
    BB9["Block 9\n0x6d47f9\n0x6d480b"]
    BB10["Block 10\n0x6d4781\n0x6d4793"]
    BB11["Block 11\n0x6d480d\n0x6d482d"]
    BB12["Block 12\n0x6d476a\n0x6d477c"]
    BB13["Block 13\n0x6d4831\n0x6d4844"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB12
    BB3 -->|"switch case"| BB11
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB9
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d46e0 | 0x6d471b | 0 | 2 |
| 1 | 0x6d4721 | 0x6d4730 | 1 | 2 |
| 2 | 0x6d4736 | 0x6d4745 | 1 | 2 |
| 3 | 0x6d474b | 0x6d4763 | 1 | 7 |
| 4 | 0x6d47e5 | 0x6d47f7 | 1 | 1 |
| 5 | 0x6d47af | 0x6d47b6 | 1 | 2 |
| 6 | 0x6d47cc | 0x6d47cf | 1 | 2 |
| 7 | 0x6d47d1 | 0x6d47e3 | 1 | 1 |
| 8 | 0x6d4798 | 0x6d47aa | 1 | 1 |
| 9 | 0x6d47f9 | 0x6d480b | 1 | 1 |
| 10 | 0x6d4781 | 0x6d4793 | 1 | 1 |
| 11 | 0x6d480d | 0x6d482d | 1 | 1 |
| 12 | 0x6d476a | 0x6d477c | 1 | 1 |
| 13 | 0x6d4831 | 0x6d4844 | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 11 |
| `fVar6` | local | 11 |
| `fVar7` | local | 11 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d46e0["FUN_006d46e0"]
    FUN_006e07e0_caller["FUN_006e07e0"]
    FUN_006e07e0_caller --> FUN_006d46e0
    FUN_006d5110_caller["FUN_006d5110"]
    FUN_006d5110_caller --> FUN_006d46e0
    FUN_006e05c0_caller["FUN_006e05c0"]
    FUN_006e05c0_caller --> FUN_006d46e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e07e0` | `—` | `0x6e07e0` |
| `FUN_006d5110` | `—` | `0x6d5110` |
| `FUN_006e05c0` | `—` | `0x6e05c0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e0848` | FUN_006e07e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0628` | FUN_006e05c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5180` | FUN_006d5110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d526e` | FUN_006d5110 | — | UNCONDITIONAL_CALL | Yes | Yes |
