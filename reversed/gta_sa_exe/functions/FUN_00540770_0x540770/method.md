# Function: `FUN_00540770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540770` |
| **Signature** | `undefined FUN_00540770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x540770\n0x540778"]
    BB1["Block 1\n0x54077a\n0x540782"]
    BB2["Block 2\n0x540787\n0x54078c"]
    BB3["Block 3\n0x54078e\n0x540793"]
    BB4["Block 4\n0x54079b\n0x54079d"]
    BB5["Block 5\n0x540795\n0x54079a"]
    BB6["Block 6\n0x540784\n0x540786"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540770 | 0x540778 | 0 | 2 |
| 1 | 0x54077a | 0x540782 | 1 | 2 |
| 2 | 0x540787 | 0x54078c | 1 | 2 |
| 3 | 0x54078e | 0x540793 | 1 | 2 |
| 4 | 0x54079b | 0x54079d | 2 | 0 |
| 5 | 0x540795 | 0x54079a | 1 | 0 |
| 6 | 0x540784 | 0x540786 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540770["FUN_00540770"]
    FUN_00687f30_caller["FUN_00687f30"]
    FUN_00687f30_caller --> FUN_00540770
    FUN_00688a90_caller["FUN_00688a90"]
    FUN_00688a90_caller --> FUN_00540770
    FUN_006883d7_caller["FUN_006883d7"]
    FUN_006883d7_caller --> FUN_00540770
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00687f30` | `—` | `0x687f30` |
| `FUN_00688a90` | `—` | `0x688a90` |
| `FUN_006883d7` | `—` | `0x6883d7` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x688700` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bf9b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681588` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688018` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688b1b` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691f06` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
