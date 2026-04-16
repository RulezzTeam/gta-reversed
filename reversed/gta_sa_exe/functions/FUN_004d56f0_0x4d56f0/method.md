# Function: `FUN_004d56f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d56f0` |
| **Signature** | `undefined FUN_004d56f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x4d56f0\n0x4d56f9"]
    BB1["Block 1\n0x4d57d0\n0x4d57d5"]
    BB2["Block 2\n0x4d57e3\n0x4d57e8"]
    BB3["Block 3\n0x4d57d7\n0x4d57d8"]
    BB4["Block 4\n0x4d57dd\n0x4d57e2"]
    BB5["Block 5\n0x4d56ff\n0x4d56ff"]
    BB6["Block 6\n0x4d57ca\n0x4d57cf"]
    BB7["Block 7\n0x4d5705\n0x4d5715"]
    BB8["Block 8\n0x4d57c4\n0x4d57c9"]
    BB9["Block 9\n0x4d57be\n0x4d57c3"]
    BB10["Block 10\n0x4d57b8\n0x4d57bd"]
    BB11["Block 11\n0x4d57b2\n0x4d57b7"]
    BB12["Block 12\n0x4d57ac\n0x4d57b1"]
    BB13["Block 13\n0x4d57a6\n0x4d57ab"]
    BB14["Block 14\n0x4d57a0\n0x4d57a5"]
    BB15["Block 15\n0x4d579a\n0x4d579f"]
    BB16["Block 16\n0x4d5794\n0x4d5799"]
    BB17["Block 17\n0x4d578e\n0x4d5793"]
    BB18["Block 18\n0x4d5788\n0x4d578d"]
    BB19["Block 19\n0x4d5782\n0x4d5787"]
    BB20["Block 20\n0x4d577c\n0x4d5781"]
    BB21["Block 21\n0x4d5776\n0x4d577b"]
    BB22["Block 22\n0x4d5770\n0x4d5775"]
    BB23["Block 23\n0x4d576a\n0x4d576f"]
    BB24["Block 24\n0x4d5764\n0x4d5769"]
    BB25["Block 25\n0x4d575e\n0x4d5763"]
    BB26["Block 26\n0x4d5758\n0x4d575d"]
    BB27["Block 27\n0x4d5752\n0x4d5757"]
    BB28["Block 28\n0x4d57da\n0x4d57dc"]
    BB29["Block 29\n0x4d574c\n0x4d5751"]
    BB30["Block 30\n0x4d5746\n0x4d574b"]
    BB31["Block 31\n0x4d5740\n0x4d5745"]
    BB32["Block 32\n0x4d571c\n0x4d5721"]
    BB33["Block 33\n0x4d5722\n0x4d5727"]
    BB34["Block 34\n0x4d5728\n0x4d572d"]
    BB35["Block 35\n0x4d572e\n0x4d5733"]
    BB36["Block 36\n0x4d5734\n0x4d5739"]
    BB37["Block 37\n0x4d573a\n0x4d573f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB28
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"switch case"| BB37
    BB7 -->|"switch case"| BB36
    BB7 -->|"switch case"| BB35
    BB7 -->|"switch case"| BB34
    BB7 -->|"switch case"| BB33
    BB7 -->|"switch case"| BB32
    BB7 -->|"switch case"| BB31
    BB7 -->|"switch case"| BB30
    BB7 -->|"switch case"| BB29
    BB7 -->|"switch case"| BB28
    BB7 -->|"switch case"| BB27
    BB7 -->|"switch case"| BB26
    BB7 -->|"switch case"| BB25
    BB7 -->|"switch case"| BB24
    BB7 -->|"switch case"| BB23
    BB7 -->|"switch case"| BB22
    BB7 -->|"switch case"| BB21
    BB7 -->|"switch case"| BB20
    BB7 -->|"switch case"| BB19
    BB7 -->|"switch case"| BB18
    BB7 -->|"switch case"| BB17
    BB7 -->|"switch case"| BB16
    BB7 -->|"switch case"| BB15
    BB7 -->|"switch case"| BB14
    BB7 -->|"switch case"| BB13
    BB7 -->|"switch case"| BB12
    BB7 -->|"switch case"| BB11
    BB7 -->|"switch case"| BB10
    BB7 -->|"switch case"| BB9
    BB7 -->|"switch case"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d56f0 | 0x4d56f9 | 0 | 2 |
| 1 | 0x4d57d0 | 0x4d57d5 | 1 | 2 |
| 2 | 0x4d57e3 | 0x4d57e8 | 1 | 0 |
| 3 | 0x4d57d7 | 0x4d57d8 | 1 | 2 |
| 4 | 0x4d57dd | 0x4d57e2 | 1 | 0 |
| 5 | 0x4d56ff | 0x4d56ff | 1 | 2 |
| 6 | 0x4d57ca | 0x4d57cf | 1 | 0 |
| 7 | 0x4d5705 | 0x4d5715 | 1 | 30 |
| 8 | 0x4d57c4 | 0x4d57c9 | 1 | 0 |
| 9 | 0x4d57be | 0x4d57c3 | 1 | 0 |
| 10 | 0x4d57b8 | 0x4d57bd | 1 | 0 |
| 11 | 0x4d57b2 | 0x4d57b7 | 1 | 0 |
| 12 | 0x4d57ac | 0x4d57b1 | 1 | 0 |
| 13 | 0x4d57a6 | 0x4d57ab | 1 | 0 |
| 14 | 0x4d57a0 | 0x4d57a5 | 1 | 0 |
| 15 | 0x4d579a | 0x4d579f | 1 | 0 |
| 16 | 0x4d5794 | 0x4d5799 | 1 | 0 |
| 17 | 0x4d578e | 0x4d5793 | 1 | 0 |
| 18 | 0x4d5788 | 0x4d578d | 1 | 0 |
| 19 | 0x4d5782 | 0x4d5787 | 1 | 0 |
| 20 | 0x4d577c | 0x4d5781 | 1 | 0 |
| 21 | 0x4d5776 | 0x4d577b | 1 | 0 |
| 22 | 0x4d5770 | 0x4d5775 | 1 | 0 |
| 23 | 0x4d576a | 0x4d576f | 1 | 0 |
| 24 | 0x4d5764 | 0x4d5769 | 1 | 0 |
| 25 | 0x4d575e | 0x4d5763 | 1 | 0 |
| 26 | 0x4d5758 | 0x4d575d | 1 | 0 |
| 27 | 0x4d5752 | 0x4d5757 | 1 | 0 |
| 28 | 0x4d57da | 0x4d57dc | 2 | 0 |
| 29 | 0x4d574c | 0x4d5751 | 1 | 0 |
| 30 | 0x4d5746 | 0x4d574b | 1 | 0 |
| 31 | 0x4d5740 | 0x4d5745 | 1 | 0 |
| 32 | 0x4d571c | 0x4d5721 | 1 | 0 |
| 33 | 0x4d5722 | 0x4d5727 | 1 | 0 |
| 34 | 0x4d5728 | 0x4d572d | 1 | 0 |
| 35 | 0x4d572e | 0x4d5733 | 1 | 0 |
| 36 | 0x4d5734 | 0x4d5739 | 1 | 0 |
| 37 | 0x4d573a | 0x4d573f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d56f0["FUN_004d56f0"]
    FUN_004d6310_caller["FUN_004d6310"]
    FUN_004d6310_caller --> FUN_004d56f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d6310` | `—` | `0x4d6310` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d6319` | FUN_004d6310 | — | UNCONDITIONAL_CALL | Yes | Yes |
