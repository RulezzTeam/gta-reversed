# Function: `FUN_014c4530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c4530` |
| **Signature** | `undefined FUN_014c4530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x14c4530\n0x14c4540"]
    BB1["Block 1\n0x14c454e\n0x14c4563"]
    BB2["Block 2\n0x14c4573\n0x14c457a"]
    BB3["Block 3\n0x14c4565\n0x14c4571"]
    BB4["Block 4\n0x14c457c\n0x14c4598"]
    BB5["Block 5\n0x14c459c\n0x14c459c"]
    BB6["Block 6\n0x14c459a\n0x14c459b"]
    BB7["Block 7\n0x14c4542\n0x14c454c"]
    BB8["Block 8\n0x14c45a0\n0x14c45a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c4530 | 0x14c4540 | 0 | 2 |
| 1 | 0x14c454e | 0x14c4563 | 1 | 2 |
| 2 | 0x14c4573 | 0x14c457a | 1 | 1 |
| 3 | 0x14c4565 | 0x14c4571 | 1 | 1 |
| 4 | 0x14c457c | 0x14c4598 | 2 | 2 |
| 5 | 0x14c459c | 0x14c459c | 1 | 1 |
| 6 | 0x14c459a | 0x14c459b | 1 | 0 |
| 7 | 0x14c4542 | 0x14c454c | 1 | 1 |
| 8 | 0x14c45a0 | 0x14c45a4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `param_2` | param | 3 |
| `uStack_8` | local | 4 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c42a3, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c4530["FUN_014c4530"]
    FUN_014c2a38_caller["FUN_014c2a38"]
    FUN_014c2a38_caller --> FUN_014c4530
    FUN_014c4464_caller["FUN_014c4464"]
    FUN_014c4464_caller --> FUN_014c4530
    FUN_014c4cc1_caller["FUN_014c4cc1"]
    FUN_014c4cc1_caller --> FUN_014c4530
    FUN_014c42a3_callee["FUN_014c42a3"]
    FUN_014c4530 -->|"call"| FUN_014c42a3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c2a38` | `—` | `0x14c2a38` |
| `FUN_014c4464` | `—` | `0x14c4464` |
| `FUN_014c4cc1` | `—` | `0x14c4cc1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c42a3` | `—` | `0x14c42a3` | `0x14c458e` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c2a5f` | FUN_014c2a38 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c2b1c` | FUN_014c2a38 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c2b47` | FUN_014c2a38 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c44a6` | FUN_014c4464 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c4d07` | FUN_014c4cc1 | — | UNCONDITIONAL_CALL | Yes | Yes |
