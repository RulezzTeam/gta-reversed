# Function: `FUN_00561a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561a80` |
| **Signature** | `undefined FUN_00561a80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x561a80\n0x561a9b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561a80 | 0x561a9b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `LStack_8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8580c8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00561a80["FUN_00561a80"]
    FUN_0053d050_caller["FUN_0053d050"]
    FUN_0053d050_caller --> FUN_00561a80
    FUN_004c8bd0_caller["FUN_004c8bd0"]
    FUN_004c8bd0_caller --> FUN_00561a80
    FUN_007037c0_caller["FUN_007037c0"]
    FUN_007037c0_caller --> FUN_00561a80
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00561a80
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00561a80
    FUN_0053d070_caller["FUN_0053d070"]
    FUN_0053d070_caller --> FUN_00561a80
    FUN_00730e60_caller["FUN_00730e60"]
    FUN_00730e60_caller --> FUN_00561a80
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_00561a80
    None_callee[""]
    FUN_00561a80 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d050` | `—` | `0x53d050` |
| `FUN_004c8bd0` | `—` | `0x4c8bd0` |
| `FUN_007037c0` | `—` | `0x7037c0` |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_0053bee0` | `—` | `0x53bee0` |
| `FUN_0053d070` | `—` | `0x53d070` |
| `FUN_00730e60` | `—` | `0x730e60` |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580c8` | `—` | `0x8580c8` | `0x561a88` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x730e85` | FUN_00730e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730ee6` | FUN_00730e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748d1f` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53d053` | FUN_0053d050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53d078` | FUN_0053d070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8c02` | FUN_004c8bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8c54` | FUN_004c8bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e923` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e930` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e94f` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bef5` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bf10` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c019` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c038` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7037fa` | FUN_007037c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
