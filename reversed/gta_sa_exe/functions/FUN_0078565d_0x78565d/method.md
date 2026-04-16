# Function: `FUN_0078565d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78565d` |
| **Signature** | `undefined FUN_0078565d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x78565d\n0x785666"]
    BB1["Block 1\n0x785698\n0x785698"]
    BB2["Block 2\n0x785668\n0x78566d"]
    BB3["Block 3\n0x78566f\n0x785674"]
    BB4["Block 4\n0x785693\n0x785696"]
    BB5["Block 5\n0x785676\n0x785682"]
    BB6["Block 6\n0x785689\n0x785691"]
    BB7["Block 7\n0x785684\n0x785687"]
    BB8["Block 8\n0x78569a\n0x7856a8"]
    BB9["Block 9\n0x7856b9\n0x7856bf"]
    BB10["Block 10\n0x7856c1\n0x7856c7"]
    BB11["Block 11\n0x7856aa\n0x7856b0"]
    BB12["Block 12\n0x7856b2\n0x7856b2"]
    BB13["Block 13\n0x7856b5\n0x7856b7"]
    BB14["Block 14\n0x7856c9\n0x7856ca"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78565d | 0x785666 | 0 | 2 |
| 1 | 0x785698 | 0x785698 | 1 | 1 |
| 2 | 0x785668 | 0x78566d | 1 | 2 |
| 3 | 0x78566f | 0x785674 | 1 | 2 |
| 4 | 0x785693 | 0x785696 | 2 | 1 |
| 5 | 0x785676 | 0x785682 | 1 | 2 |
| 6 | 0x785689 | 0x785691 | 1 | 1 |
| 7 | 0x785684 | 0x785687 | 1 | 1 |
| 8 | 0x78569a | 0x7856a8 | 4 | 2 |
| 9 | 0x7856b9 | 0x7856bf | 1 | 2 |
| 10 | 0x7856c1 | 0x7856c7 | 1 | 1 |
| 11 | 0x7856aa | 0x7856b0 | 1 | 2 |
| 12 | 0x7856b2 | 0x7856b2 | 1 | 1 |
| 13 | 0x7856b5 | 0x7856b7 | 2 | 1 |
| 14 | 0x7856c9 | 0x7856ca | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078565d["FUN_0078565d"]
    FUN_00773e3b_caller["FUN_00773e3b"]
    FUN_00773e3b_caller --> FUN_0078565d
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00773e3b` | `—` | `0x773e3b` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7740da` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
