# Function: `FUN_004489f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4489f0` |
| **Signature** | `undefined FUN_004489f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4489f0\n0x4489fc"]
    BB1["Block 1\n0x448a6f\n0x448a74"]
    BB2["Block 2\n0x448a69\n0x448a6e"]
    BB3["Block 3\n0x448a63\n0x448a68"]
    BB4["Block 4\n0x448a5d\n0x448a62"]
    BB5["Block 5\n0x448a57\n0x448a5c"]
    BB6["Block 6\n0x448a51\n0x448a56"]
    BB7["Block 7\n0x448a4b\n0x448a50"]
    BB8["Block 8\n0x448a45\n0x448a4a"]
    BB9["Block 9\n0x448a3f\n0x448a44"]
    BB10["Block 10\n0x448a39\n0x448a3e"]
    BB11["Block 11\n0x448a33\n0x448a38"]
    BB12["Block 12\n0x448a2d\n0x448a32"]
    BB13["Block 13\n0x448a27\n0x448a2c"]
    BB14["Block 14\n0x448a21\n0x448a26"]
    BB15["Block 15\n0x448a1b\n0x448a20"]
    BB16["Block 16\n0x448a15\n0x448a1a"]
    BB17["Block 17\n0x448a0f\n0x448a14"]
    BB18["Block 18\n0x448a09\n0x448a0e"]
    BB19["Block 19\n0x448a03\n0x448a08"]
    BB20["Block 20\n0x448a75\n0x448a77"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4489f0 | 0x4489fc | 0 | 20 |
| 1 | 0x448a6f | 0x448a74 | 1 | 0 |
| 2 | 0x448a69 | 0x448a6e | 1 | 0 |
| 3 | 0x448a63 | 0x448a68 | 1 | 0 |
| 4 | 0x448a5d | 0x448a62 | 1 | 0 |
| 5 | 0x448a57 | 0x448a5c | 1 | 0 |
| 6 | 0x448a51 | 0x448a56 | 1 | 0 |
| 7 | 0x448a4b | 0x448a50 | 1 | 0 |
| 8 | 0x448a45 | 0x448a4a | 1 | 0 |
| 9 | 0x448a3f | 0x448a44 | 1 | 0 |
| 10 | 0x448a39 | 0x448a3e | 1 | 0 |
| 11 | 0x448a33 | 0x448a38 | 1 | 0 |
| 12 | 0x448a2d | 0x448a32 | 1 | 0 |
| 13 | 0x448a27 | 0x448a2c | 1 | 0 |
| 14 | 0x448a21 | 0x448a26 | 1 | 0 |
| 15 | 0x448a1b | 0x448a20 | 1 | 0 |
| 16 | 0x448a15 | 0x448a1a | 1 | 0 |
| 17 | 0x448a0f | 0x448a14 | 1 | 0 |
| 18 | 0x448a09 | 0x448a0e | 1 | 0 |
| 19 | 0x448a03 | 0x448a08 | 1 | 0 |
| 20 | 0x448a75 | 0x448a77 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004489f0["FUN_004489f0"]
    FUN_0044a170_caller["FUN_0044a170"]
    FUN_0044a170_caller --> FUN_004489f0
    FUN_01567330_caller["FUN_01567330"]
    FUN_01567330_caller --> FUN_004489f0
    FUN_0044a3c0_caller["FUN_0044a3c0"]
    FUN_0044a3c0_caller --> FUN_004489f0
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_004489f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044a170` | `—` | `0x44a170` |
| `FUN_01567330` | `—` | `0x1567330` |
| `FUN_0044a3c0` | `—` | `0x44a3c0` |
| `FUN_0044aa50` | `—` | `0x44aa50` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44a1d7` | FUN_0044a170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a460` | FUN_0044a3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c452` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c516` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c533` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44be31` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c1ce` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1567338` | FUN_01567330 | — | UNCONDITIONAL_CALL | Yes | Yes |
