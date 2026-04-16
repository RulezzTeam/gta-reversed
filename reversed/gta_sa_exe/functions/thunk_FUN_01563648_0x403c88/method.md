# Function: `thunk_FUN_01563648`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403c88` |
| **Signature** | `undefined thunk_FUN_01563648(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563648` @ `0x1563648` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x403c88\n0x156364b"]
    BB1["Block 1\n0x15636a2\n0x15636aa"]
    BB2["Block 2\n0x15636ac\n0x15636bb"]
    BB3["Block 3\n0x156364d\n0x1563650"]
    BB4["Block 4\n0x1563652\n0x1563655"]
    BB5["Block 5\n0x1563657\n0x156365a"]
    BB6["Block 6\n0x156365c\n0x156365f"]
    BB7["Block 7\n0x1563661\n0x1563664"]
    BB8["Block 8\n0x1563666\n0x1563669"]
    BB9["Block 9\n0x156366b\n0x156366e"]
    BB10["Block 10\n0x1563670\n0x1563673"]
    BB11["Block 11\n0x1563675\n0x1563678"]
    BB12["Block 12\n0x156367a\n0x156367d"]
    BB13["Block 13\n0x156367f\n0x1563682"]
    BB14["Block 14\n0x1563684\n0x1563687"]
    BB15["Block 15\n0x1563689\n0x156368c"]
    BB16["Block 16\n0x156368e\n0x1563691"]
    BB17["Block 17\n0x1563693\n0x1563696"]
    BB18["Block 18\n0x156369d\n0x156369d"]
    BB19["Block 19\n0x156369a\n0x156369b"]
    BB20["Block 20\n0x156369e\n0x156369e"]
    BB21["Block 21\n0x15636bc\n0x15636bc"]
    BB22["Block 22\n0x15636c5\n0x15636c6"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403c88 | 0x156364b | 0 | 2 |
| 1 | 0x15636a2 | 0x15636aa | 1 | 2 |
| 2 | 0x15636ac | 0x15636bb | 1 | 0 |
| 3 | 0x156364d | 0x1563650 | 1 | 2 |
| 4 | 0x1563652 | 0x1563655 | 1 | 2 |
| 5 | 0x1563657 | 0x156365a | 1 | 2 |
| 6 | 0x156365c | 0x156365f | 1 | 2 |
| 7 | 0x1563661 | 0x1563664 | 1 | 2 |
| 8 | 0x1563666 | 0x1563669 | 1 | 2 |
| 9 | 0x156366b | 0x156366e | 1 | 2 |
| 10 | 0x1563670 | 0x1563673 | 1 | 2 |
| 11 | 0x1563675 | 0x1563678 | 1 | 2 |
| 12 | 0x156367a | 0x156367d | 1 | 2 |
| 13 | 0x156367f | 0x1563682 | 1 | 2 |
| 14 | 0x1563684 | 0x1563687 | 1 | 2 |
| 15 | 0x1563689 | 0x156368c | 1 | 2 |
| 16 | 0x156368e | 0x1563691 | 1 | 2 |
| 17 | 0x1563693 | 0x1563696 | 1 | 2 |
| 18 | 0x156369d | 0x156369d | 2 | 1 |
| 19 | 0x156369a | 0x156369b | 14 | 1 |
| 20 | 0x156369e | 0x156369e | 2 | 2 |
| 21 | 0x15636bc | 0x15636bc | 1 | 1 |
| 22 | 0x15636c5 | 0x15636c6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar2` | local | 3 |
| `in_EAX` | local | 1 |
| `in_EDX` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563648["thunk_FUN_01563648"]
    FUN_00403b03_caller["FUN_00403b03"]
    FUN_00403b03_caller --> thunk_FUN_01563648
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403b03` | `—` | `0x403b03` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403b03` | FUN_00403b03 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563648` | FUN_01563648 | thunk_FUN_01563648 | — | UNCONDITIONAL_JUMP | No | Yes |
