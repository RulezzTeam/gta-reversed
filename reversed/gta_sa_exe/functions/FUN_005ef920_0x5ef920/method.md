# Function: `FUN_005ef920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ef920` |
| **Signature** | `undefined FUN_005ef920(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5ef920\n0x5ef927"]
    BB1["Block 1\n0x5ef929\n0x5ef92c"]
    BB2["Block 2\n0x5ef92f\n0x5ef938"]
    BB3["Block 3\n0x5ef93e\n0x5ef943"]
    BB4["Block 4\n0x5ef93a\n0x5ef93c"]
    BB5["Block 5\n0x5ef946\n0x5ef94b"]
    BB6["Block 6\n0x5ef950\n0x5ef954"]
    BB7["Block 7\n0x5ef956\n0x5ef95c"]
    BB8["Block 8\n0x5ef95e\n0x5ef962"]
    BB9["Block 9\n0x5ef965\n0x5ef967"]
    BB10["Block 10\n0x5ef970\n0x5ef97c"]
    BB11["Block 11\n0x5ef969\n0x5ef96d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB6
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ef920 | 0x5ef927 | 0 | 2 |
| 1 | 0x5ef929 | 0x5ef92c | 1 | 0 |
| 2 | 0x5ef92f | 0x5ef938 | 1 | 2 |
| 3 | 0x5ef93e | 0x5ef943 | 1 | 1 |
| 4 | 0x5ef93a | 0x5ef93c | 1 | 1 |
| 5 | 0x5ef946 | 0x5ef94b | 2 | 2 |
| 6 | 0x5ef950 | 0x5ef954 | 2 | 2 |
| 7 | 0x5ef956 | 0x5ef95c | 1 | 2 |
| 8 | 0x5ef95e | 0x5ef962 | 1 | 0 |
| 9 | 0x5ef965 | 0x5ef967 | 1 | 2 |
| 10 | 0x5ef970 | 0x5ef97c | 1 | 0 |
| 11 | 0x5ef969 | 0x5ef96d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar5` | local | 3 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar4` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5eef80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ef920["FUN_005ef920"]
    FUN_005efe20_caller["FUN_005efe20"]
    FUN_005efe20_caller --> FUN_005ef920
    FUN_005eef80_callee["FUN_005eef80"]
    FUN_005ef920 -->|"call"| FUN_005eef80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005efe20` | `—` | `0x5efe20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eef80` | `—` | `0x5eef80` | `0x5ef975` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5efe63` | FUN_005efe20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efe76` | FUN_005efe20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efe89` | FUN_005efe20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efe9c` | FUN_005efe20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efeaf` | FUN_005efe20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efec2` | FUN_005efe20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efed5` | FUN_005efe20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efee8` | FUN_005efe20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efefe` | FUN_005efe20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eff14` | FUN_005efe20 | — | UNCONDITIONAL_CALL | Yes | Yes |
