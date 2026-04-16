# Function: `FUN_0053ffe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ffe0` |
| **Signature** | `undefined FUN_0053ffe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x53ffe0\n0x53ffe8"]
    BB1["Block 1\n0x53ffea\n0x53fff8"]
    BB2["Block 2\n0x540012\n0x540017"]
    BB3["Block 3\n0x540019\n0x54001e"]
    BB4["Block 4\n0x54000d\n0x540011"]
    BB5["Block 5\n0x540020\n0x540028"]
    BB6["Block 6\n0x54002a\n0x540031"]
    BB7["Block 7\n0x540033\n0x540037"]
    BB8["Block 8\n0x53fffa\n0x53fffd"]
    BB9["Block 9\n0x53ffff\n0x540004"]
    BB10["Block 10\n0x540006\n0x54000b"]
    BB11["Block 11\n0x54000d\n0x540011"]
    BB12["Block 12\n0x540038\n0x54003b"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ffe0 | 0x53ffe8 | 0 | 2 |
| 1 | 0x53ffea | 0x53fff8 | 1 | 2 |
| 2 | 0x540012 | 0x540017 | 1 | 2 |
| 3 | 0x540019 | 0x54001e | 1 | 2 |
| 4 | 0x54000d | 0x540011 | 1 | 0 |
| 5 | 0x540020 | 0x540028 | 2 | 2 |
| 6 | 0x54002a | 0x540031 | 1 | 2 |
| 7 | 0x540033 | 0x540037 | 1 | 0 |
| 8 | 0x53fffa | 0x53fffd | 1 | 2 |
| 9 | 0x53ffff | 0x540004 | 1 | 2 |
| 10 | 0x540006 | 0x54000b | 1 | 2 |
| 11 | 0x54000d | 0x540011 | 1 | 0 |
| 12 | 0x540038 | 0x54003b | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53edc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053ffe0["FUN_0053ffe0"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_0053ffe0
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_0053ffe0
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_0053ffe0
    FUN_006e3440_caller["FUN_006e3440"]
    FUN_006e3440_caller --> FUN_0053ffe0
    FUN_00557530_caller["FUN_00557530"]
    FUN_00557530_caller --> FUN_0053ffe0
    FUN_0053edc0_callee["FUN_0053edc0"]
    FUN_0053ffe0 -->|"call"| FUN_0053edc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_006e3440` | `—` | `0x6e3440` |
| `FUN_00557530` | `—` | `0x557530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053edc0` | `—` | `0x53edc0` | `0x54002a` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x558243` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2087` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae883` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aece1` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e34c8` | FUN_006e3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e34ff` | FUN_006e3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e35f1` | FUN_006e3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4bbc` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcc2f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
