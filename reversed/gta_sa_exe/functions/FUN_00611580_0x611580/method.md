# Function: `FUN_00611580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611580` |
| **Signature** | `undefined FUN_00611580(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x611580\n0x611580"]
    BB1["Block 1\n0x6115de\n0x6115e0"]
    BB2["Block 2\n0x6115e2\n0x611600"]
    BB3["Block 3\n0x61160e\n0x611614"]
    BB4["Block 4\n0x61161d\n0x611623"]
    BB5["Block 5\n0x611615\n0x61161c"]
    BB6["Block 6\n0x611607\n0x61160d"]
    BB7["Block 7\n0x61162b\n0x61162b"]
    BB8["Block 8\n0x611624\n0x61162a"]
    BB9["Block 9\n0x611582\n0x611584"]
    BB10["Block 10\n0x61158a\n0x6115ac"]
    BB11["Block 11\n0x6115c1\n0x6115c7"]
    BB12["Block 12\n0x6115d0\n0x6115d6"]
    BB13["Block 13\n0x6115c8\n0x6115cf"]
    BB14["Block 14\n0x6115ba\n0x6115c0"]
    BB15["Block 15\n0x6115d7\n0x6115dd"]
    BB16["Block 16\n0x6115b3\n0x6115b9"]
    BB17["Block 17\n0x611631\n0x611631"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB17
    BB7 -->|"fallthrough"| BB17
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"switch case"| BB16
    BB10 -->|"switch case"| BB15
    BB10 -->|"switch case"| BB14
    BB10 -->|"switch case"| BB13
    BB10 -->|"switch case"| BB12
    BB10 -->|"switch case"| BB11
    BB10 -->|"switch case"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611580 | 0x611580 | 0 | 2 |
| 1 | 0x6115de | 0x6115e0 | 1 | 2 |
| 2 | 0x6115e2 | 0x611600 | 1 | 7 |
| 3 | 0x61160e | 0x611614 | 1 | 0 |
| 4 | 0x61161d | 0x611623 | 1 | 0 |
| 5 | 0x611615 | 0x61161c | 1 | 0 |
| 6 | 0x611607 | 0x61160d | 1 | 0 |
| 7 | 0x61162b | 0x61162b | 1 | 1 |
| 8 | 0x611624 | 0x61162a | 1 | 0 |
| 9 | 0x611582 | 0x611584 | 1 | 2 |
| 10 | 0x61158a | 0x6115ac | 1 | 7 |
| 11 | 0x6115c1 | 0x6115c7 | 1 | 0 |
| 12 | 0x6115d0 | 0x6115d6 | 1 | 0 |
| 13 | 0x6115c8 | 0x6115cf | 1 | 0 |
| 14 | 0x6115ba | 0x6115c0 | 1 | 0 |
| 15 | 0x6115d7 | 0x6115dd | 1 | 0 |
| 16 | 0x6115b3 | 0x6115b9 | 1 | 0 |
| 17 | 0x611631 | 0x611631 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `in_ZF` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000050, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000040, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00611580["FUN_00611580"]
    FUN_00407005_caller["FUN_00407005"]
    FUN_00407005_caller --> FUN_00611580
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407005` | `—` | `0x407005` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40700b` | FUN_00407005 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6115de` | FUN_00611580 | FUN_00611580 | — | CONDITIONAL_JUMP | No | Yes |
