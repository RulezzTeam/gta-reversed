# Function: `FUN_007af471`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7af471` |
| **Signature** | `undefined FUN_007af471(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7af471\n0x7af476"]
    BB1["Block 1\n0x7af496\n0x7af498"]
    BB2["Block 2\n0x7af478\n0x7af47c"]
    BB3["Block 3\n0x7af4b5\n0x7af4cc"]
    BB4["Block 4\n0x7af47e\n0x7af481"]
    BB5["Block 5\n0x7af493\n0x7af493"]
    BB6["Block 6\n0x7af483\n0x7af485"]
    BB7["Block 7\n0x7af4a7\n0x7af4cc"]
    BB8["Block 8\n0x7af487\n0x7af488"]
    BB9["Block 9\n0x7af49e\n0x7af4cc"]
    BB10["Block 10\n0x7af48a\n0x7af48c"]
    BB11["Block 11\n0x7af49a\n0x7af4cc"]
    BB12["Block 12\n0x7af48e\n0x7af491"]
    BB13["Block 13\n0x7af49a\n0x7af4cc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7af471 | 0x7af476 | 0 | 1 |
| 1 | 0x7af496 | 0x7af498 | 3 | 2 |
| 2 | 0x7af478 | 0x7af47c | 1 | 2 |
| 3 | 0x7af4b5 | 0x7af4cc | 1 | 0 |
| 4 | 0x7af47e | 0x7af481 | 1 | 2 |
| 5 | 0x7af493 | 0x7af493 | 1 | 1 |
| 6 | 0x7af483 | 0x7af485 | 1 | 2 |
| 7 | 0x7af4a7 | 0x7af4cc | 1 | 0 |
| 8 | 0x7af487 | 0x7af488 | 1 | 2 |
| 9 | 0x7af49e | 0x7af4cc | 1 | 0 |
| 10 | 0x7af48a | 0x7af48c | 1 | 2 |
| 11 | 0x7af49a | 0x7af4cc | 1 | 0 |
| 12 | 0x7af48e | 0x7af491 | 1 | 1 |
| 13 | 0x7af49a | 0x7af4cc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7af471, 8) |
| call_arg | callee: (ram, 0x7af471, 8) |
| call_arg | callee: (ram, 0x7af471, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007af471["FUN_007af471"]
    FUN_007af4cf_caller["FUN_007af4cf"]
    FUN_007af4cf_caller --> FUN_007af471
    FUN_007af471_caller["FUN_007af471"]
    FUN_007af471_caller --> FUN_007af471
    FUN_007af471_callee["FUN_007af471"]
    FUN_007af471 -->|"call"| FUN_007af471_callee
    FUN_007af471_callee["FUN_007af471"]
    FUN_007af471 -->|"call"| FUN_007af471_callee
    FUN_007af471_callee["FUN_007af471"]
    FUN_007af471 -->|"call"| FUN_007af471_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007af4cf` | `—` | `0x7af4cf` |
| `FUN_007af471` | `—` | `0x7af471` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007af471` | `—` | `0x7af471` | `0x7af4aa` | No | No |  |
| `FUN_007af471` | `—` | `0x7af471` | `0x7af4b9` | No | No |  |
| `FUN_007af471` | `—` | `0x7af471` | `0x7af4c3` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7af649` | FUN_007af4cf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af4aa` | FUN_007af471 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af4b9` | FUN_007af471 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af4c3` | FUN_007af471 | — | UNCONDITIONAL_CALL | Yes | Yes |
