# Function: `FUN_008082e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8082e0` |
| **Signature** | `undefined FUN_008082e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x8082e0\n0x80830a"]
    BB1["Block 1\n0x80830d\n0x80831c"]
    BB2["Block 2\n0x80830c\n0x80830c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8082e0 | 0x80830a | 0 | 2 |
| 1 | 0x80830d | 0x80831c | 1 | 0 |
| 2 | 0x80830c | 0x80830c | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x801b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008082e0["FUN_008082e0"]
    FUN_007f3170_caller["FUN_007f3170"]
    FUN_007f3170_caller --> FUN_008082e0
    thunk_FUN_008019b0_callee["thunk_FUN_008019b0"]
    FUN_008082e0 -->|"call"| thunk_FUN_008019b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f3170` | `—` | `0x7f3170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008019b0` | `—` | `0x801b70` | `0x8082fb` | No | Yes | FUN_008019b0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f3215` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e26b0` | — | FUN_008082e0 | — | READ | Yes | Yes |
