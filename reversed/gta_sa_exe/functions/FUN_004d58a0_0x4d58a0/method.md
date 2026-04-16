# Function: `FUN_004d58a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d58a0` |
| **Signature** | `undefined FUN_004d58a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4d58a0\n0x4d58ad"]
    BB1["Block 1\n0x4d591a\n0x4d591a"]
    BB2["Block 2\n0x4d591f\n0x4d591f"]
    BB3["Block 3\n0x4d5914\n0x4d5919"]
    BB4["Block 4\n0x4d590e\n0x4d5913"]
    BB5["Block 5\n0x4d5908\n0x4d590d"]
    BB6["Block 6\n0x4d5902\n0x4d5907"]
    BB7["Block 7\n0x4d58fc\n0x4d5901"]
    BB8["Block 8\n0x4d58f0\n0x4d58f5"]
    BB9["Block 9\n0x4d58f6\n0x4d58fb"]
    BB10["Block 10\n0x4d58ea\n0x4d58ef"]
    BB11["Block 11\n0x4d58e4\n0x4d58e9"]
    BB12["Block 12\n0x4d58de\n0x4d58e3"]
    BB13["Block 13\n0x4d58d8\n0x4d58dd"]
    BB14["Block 14\n0x4d58d2\n0x4d58d7"]
    BB15["Block 15\n0x4d58cc\n0x4d58d1"]
    BB16["Block 16\n0x4d58c6\n0x4d58cb"]
    BB17["Block 17\n0x4d58c0\n0x4d58c5"]
    BB18["Block 18\n0x4d58ba\n0x4d58bf"]
    BB19["Block 19\n0x4d58b4\n0x4d58b9"]
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d58a0 | 0x4d58ad | 0 | 19 |
| 1 | 0x4d591a | 0x4d591a | 1 | 1 |
| 2 | 0x4d591f | 0x4d591f | 2 | 0 |
| 3 | 0x4d5914 | 0x4d5919 | 1 | 0 |
| 4 | 0x4d590e | 0x4d5913 | 1 | 0 |
| 5 | 0x4d5908 | 0x4d590d | 1 | 0 |
| 6 | 0x4d5902 | 0x4d5907 | 1 | 0 |
| 7 | 0x4d58fc | 0x4d5901 | 1 | 0 |
| 8 | 0x4d58f0 | 0x4d58f5 | 1 | 0 |
| 9 | 0x4d58f6 | 0x4d58fb | 1 | 0 |
| 10 | 0x4d58ea | 0x4d58ef | 1 | 0 |
| 11 | 0x4d58e4 | 0x4d58e9 | 1 | 0 |
| 12 | 0x4d58de | 0x4d58e3 | 1 | 0 |
| 13 | 0x4d58d8 | 0x4d58dd | 1 | 0 |
| 14 | 0x4d58d2 | 0x4d58d7 | 1 | 0 |
| 15 | 0x4d58cc | 0x4d58d1 | 1 | 0 |
| 16 | 0x4d58c6 | 0x4d58cb | 1 | 0 |
| 17 | 0x4d58c0 | 0x4d58c5 | 1 | 0 |
| 18 | 0x4d58ba | 0x4d58bf | 1 | 0 |
| 19 | 0x4d58b4 | 0x4d58b9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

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

## Call Graph

```mermaid
flowchart LR
    FUN_004d58a0["FUN_004d58a0"]
    FUN_004d6450_caller["FUN_004d6450"]
    FUN_004d6450_caller --> FUN_004d58a0
    FUN_0050eb70_caller["FUN_0050eb70"]
    FUN_0050eb70_caller --> FUN_004d58a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d6450` | `—` | `0x4d6450` |
| `FUN_0050eb70` | `—` | `0x50eb70` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d6472` | FUN_004d6450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ebeb` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
