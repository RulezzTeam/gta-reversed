# Function: `FUN_00800810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x800810` |
| **Signature** | `undefined FUN_00800810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x800810\n0x800826"]
    BB1["Block 1\n0x800869\n0x80086e"]
    BB2["Block 2\n0x800875\n0x80087a"]
    BB3["Block 3\n0x80086f\n0x800874"]
    BB4["Block 4\n0x800863\n0x800868"]
    BB5["Block 5\n0x80084b\n0x800850"]
    BB6["Block 6\n0x800881\n0x800881"]
    BB7["Block 7\n0x80087b\n0x800880"]
    BB8["Block 8\n0x80085d\n0x800862"]
    BB9["Block 9\n0x800845\n0x80084a"]
    BB10["Block 10\n0x800886\n0x800886"]
    BB11["Block 11\n0x80083f\n0x800844"]
    BB12["Block 12\n0x800839\n0x80083e"]
    BB13["Block 13\n0x80082d\n0x800832"]
    BB14["Block 14\n0x800833\n0x800838"]
    BB15["Block 15\n0x800851\n0x800856"]
    BB16["Block 16\n0x800857\n0x80085c"]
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
    BB6 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x800810 | 0x800826 | 0 | 16 |
| 1 | 0x800869 | 0x80086e | 1 | 0 |
| 2 | 0x800875 | 0x80087a | 1 | 0 |
| 3 | 0x80086f | 0x800874 | 1 | 0 |
| 4 | 0x800863 | 0x800868 | 1 | 0 |
| 5 | 0x80084b | 0x800850 | 1 | 0 |
| 6 | 0x800881 | 0x800881 | 1 | 1 |
| 7 | 0x80087b | 0x800880 | 1 | 0 |
| 8 | 0x80085d | 0x800862 | 1 | 0 |
| 9 | 0x800845 | 0x80084a | 1 | 0 |
| 10 | 0x800886 | 0x800886 | 2 | 0 |
| 11 | 0x80083f | 0x800844 | 1 | 0 |
| 12 | 0x800839 | 0x80083e | 1 | 0 |
| 13 | 0x80082d | 0x800832 | 1 | 0 |
| 14 | 0x800833 | 0x800838 | 1 | 0 |
| 15 | 0x800851 | 0x800856 | 1 | 0 |
| 16 | 0x800857 | 0x80085c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pcVar1` | local | 3 |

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

## Call Graph

```mermaid
flowchart LR
    FUN_00800810["FUN_00800810"]
    FUN_008001e0_caller["FUN_008001e0"]
    FUN_008001e0_caller --> FUN_00800810
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008001e0` | `—` | `0x8001e0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8005d2` | FUN_008001e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800656` | FUN_008001e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
