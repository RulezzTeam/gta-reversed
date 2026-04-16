# Function: `thunk_FUN_004038c2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fc4d0` |
| **Signature** | `undefined thunk_FUN_004038c2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004038c2` @ `0x4038c2` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4038c2\n0x6fc4d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4038c2 | 0x6fc4d0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6fc4d5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004038c2["thunk_FUN_004038c2"]
    FUN_006fc7a0_caller["FUN_006fc7a0"]
    FUN_006fc7a0_caller --> thunk_FUN_004038c2
    FUN_007174f0_caller["FUN_007174f0"]
    FUN_007174f0_caller --> thunk_FUN_004038c2
    FUN_006fc4d5_callee["FUN_006fc4d5"]
    thunk_FUN_004038c2 -->|"call"| FUN_006fc4d5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006fc7a0` | `—` | `0x6fc7a0` |
| `FUN_007174f0` | `—` | `0x7174f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006fc4d5` | `—` | `0x6fc4d5` | `0x4038d1` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fd052` | FUN_006fc7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7175d9` | FUN_007174f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7176d0` | FUN_007174f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7177cc` | FUN_007174f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4038c2` | FUN_004038c2 | thunk_FUN_004038c2 | — | UNCONDITIONAL_JUMP | No | Yes |
