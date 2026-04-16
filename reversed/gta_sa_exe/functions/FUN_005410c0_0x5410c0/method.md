# Function: `FUN_005410c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5410c0` |
| **Signature** | `undefined FUN_005410c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5410c0\n0x5410c8"]
    BB1["Block 1\n0x5410d0\n0x5410e0"]
    BB2["Block 2\n0x5410e2\n0x5410e8"]
    BB3["Block 3\n0x5410ea\n0x5410f2"]
    BB4["Block 4\n0x5410f4\n0x5410fd"]
    BB5["Block 5\n0x5410ff\n0x541107"]
    BB6["Block 6\n0x541109\n0x54110f"]
    BB7["Block 7\n0x541111\n0x541136"]
    BB8["Block 8\n0x541138\n0x541138"]
    BB9["Block 9\n0x54113a\n0x541141"]
    BB10["Block 10\n0x541143\n0x541143"]
    BB11["Block 11\n0x541145\n0x541149"]
    BB12["Block 12\n0x5410ca\n0x5410cd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5410c0 | 0x5410c8 | 0 | 2 |
| 1 | 0x5410d0 | 0x5410e0 | 1 | 2 |
| 2 | 0x5410e2 | 0x5410e8 | 1 | 2 |
| 3 | 0x5410ea | 0x5410f2 | 1 | 2 |
| 4 | 0x5410f4 | 0x5410fd | 1 | 2 |
| 5 | 0x5410ff | 0x541107 | 1 | 2 |
| 6 | 0x541109 | 0x54110f | 1 | 2 |
| 7 | 0x541111 | 0x541136 | 2 | 2 |
| 8 | 0x541138 | 0x541138 | 1 | 1 |
| 9 | 0x54113a | 0x541141 | 7 | 2 |
| 10 | 0x541143 | 0x541143 | 1 | 1 |
| 11 | 0x541145 | 0x541149 | 2 | 0 |
| 12 | 0x5410ca | 0x5410cd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005410c0["FUN_005410c0"]
    FUN_0063a380_caller["FUN_0063a380"]
    FUN_0063a380_caller --> FUN_005410c0
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_005410c0
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_005410c0
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> FUN_005410c0
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_005410c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063a380` | `—` | `0x63a380` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_00521500` | `—` | `0x521500` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x523603` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523bfd` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a47d` | FUN_0063a380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5222fd` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5199c5` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686975` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525435` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
