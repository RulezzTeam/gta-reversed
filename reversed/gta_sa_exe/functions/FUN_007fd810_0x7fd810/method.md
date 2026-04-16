# Function: `FUN_007fd810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fd810` |
| **Signature** | `undefined FUN_007fd810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7fd810\n0x7fd81a"]
    BB1["Block 1\n0x7fda03\n0x7fda14"]
    BB2["Block 2\n0x7fd9f2\n0x7fda02"]
    BB3["Block 3\n0x7fd9e0\n0x7fd9f1"]
    BB4["Block 4\n0x7fd9ce\n0x7fd9df"]
    BB5["Block 5\n0x7fd9bd\n0x7fd9cd"]
    BB6["Block 6\n0x7fd9ab\n0x7fd9bc"]
    BB7["Block 7\n0x7fd999\n0x7fd9aa"]
    BB8["Block 8\n0x7fd988\n0x7fd998"]
    BB9["Block 9\n0x7fd976\n0x7fd987"]
    BB10["Block 10\n0x7fd964\n0x7fd975"]
    BB11["Block 11\n0x7fd953\n0x7fd963"]
    BB12["Block 12\n0x7fd856\n0x7fd867"]
    BB13["Block 13\n0x7fd833\n0x7fd844"]
    BB14["Block 14\n0x7fd845\n0x7fd855"]
    BB15["Block 15\n0x7fd821\n0x7fd832"]
    BB16["Block 16\n0x7fd941\n0x7fd952"]
    BB17["Block 17\n0x7fd92f\n0x7fd940"]
    BB18["Block 18\n0x7fd90c\n0x7fd91d"]
    BB19["Block 19\n0x7fd8fa\n0x7fd90b"]
    BB20["Block 20\n0x7fd8b4\n0x7fd8c4"]
    BB21["Block 21\n0x7fd8d7\n0x7fd8e8"]
    BB22["Block 22\n0x7fd91e\n0x7fd92e"]
    BB23["Block 23\n0x7fd8e9\n0x7fd8f9"]
    BB24["Block 24\n0x7fd8a2\n0x7fd8b3"]
    BB25["Block 25\n0x7fd890\n0x7fd8a1"]
    BB26["Block 26\n0x7fd868\n0x7fd875"]
    BB27["Block 27\n0x7fd877\n0x7fd882"]
    BB28["Block 28\n0x7fd883\n0x7fd887"]
    BB29["Block 29\n0x7fd88d\n0x7fd88f"]
    BB30["Block 30\n0x7fd8c5\n0x7fd8d6"]
    BB0 -->|"switch case"| BB30
    BB0 -->|"switch case"| BB26
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB29
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB20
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
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fd810 | 0x7fd81a | 0 | 28 |
| 1 | 0x7fda03 | 0x7fda14 | 1 | 0 |
| 2 | 0x7fd9f2 | 0x7fda02 | 1 | 0 |
| 3 | 0x7fd9e0 | 0x7fd9f1 | 1 | 0 |
| 4 | 0x7fd9ce | 0x7fd9df | 1 | 0 |
| 5 | 0x7fd9bd | 0x7fd9cd | 1 | 0 |
| 6 | 0x7fd9ab | 0x7fd9bc | 1 | 0 |
| 7 | 0x7fd999 | 0x7fd9aa | 1 | 0 |
| 8 | 0x7fd988 | 0x7fd998 | 1 | 0 |
| 9 | 0x7fd976 | 0x7fd987 | 1 | 0 |
| 10 | 0x7fd964 | 0x7fd975 | 1 | 0 |
| 11 | 0x7fd953 | 0x7fd963 | 1 | 0 |
| 12 | 0x7fd856 | 0x7fd867 | 1 | 0 |
| 13 | 0x7fd833 | 0x7fd844 | 1 | 0 |
| 14 | 0x7fd845 | 0x7fd855 | 1 | 0 |
| 15 | 0x7fd821 | 0x7fd832 | 1 | 0 |
| 16 | 0x7fd941 | 0x7fd952 | 1 | 0 |
| 17 | 0x7fd92f | 0x7fd940 | 1 | 0 |
| 18 | 0x7fd90c | 0x7fd91d | 1 | 0 |
| 19 | 0x7fd8fa | 0x7fd90b | 1 | 0 |
| 20 | 0x7fd8b4 | 0x7fd8c4 | 1 | 0 |
| 21 | 0x7fd8d7 | 0x7fd8e8 | 1 | 0 |
| 22 | 0x7fd91e | 0x7fd92e | 1 | 0 |
| 23 | 0x7fd8e9 | 0x7fd8f9 | 1 | 0 |
| 24 | 0x7fd8a2 | 0x7fd8b3 | 1 | 0 |
| 25 | 0x7fd890 | 0x7fd8a1 | 1 | 0 |
| 26 | 0x7fd868 | 0x7fd875 | 1 | 2 |
| 27 | 0x7fd877 | 0x7fd882 | 1 | 0 |
| 28 | 0x7fd883 | 0x7fd887 | 1 | 1 |
| 29 | 0x7fd88d | 0x7fd88f | 2 | 0 |
| 30 | 0x7fd8c5 | 0x7fd8d6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fd810["FUN_007fd810"]
    FUN_004ca5a0_caller["FUN_004ca5a0"]
    FUN_004ca5a0_caller --> FUN_007fd810
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ca5a0` | `—` | `0x4ca5a0` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ca84d` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca859` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca865` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca871` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca87d` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca889` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca895` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca8a1` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8e24ac` | — | — | DATA | No | Yes |
