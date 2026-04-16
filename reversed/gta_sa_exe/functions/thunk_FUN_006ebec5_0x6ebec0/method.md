# Function: `thunk_FUN_006ebec5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ebec0` |
| **Signature** | `undefined thunk_FUN_006ebec5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_006ebec5` @ `0x6ebec5` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4010ca\n0x6ebec0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4010ca | 0x6ebec0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ebec5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_006ebec5["thunk_FUN_006ebec5"]
    FUN_006ec5d0_caller["FUN_006ec5d0"]
    FUN_006ec5d0_caller --> thunk_FUN_006ebec5
    FUN_006ebec5_caller["FUN_006ebec5"]
    FUN_006ebec5_caller --> thunk_FUN_006ebec5
    FUN_006ebec5_callee["FUN_006ebec5"]
    thunk_FUN_006ebec5 -->|"call"| FUN_006ebec5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` |
| `FUN_006ebec5` | `—` | `0x6ebec5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006ebec5` | `—` | `0x6ebec5` | `0x4010cf` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ece15` | FUN_006ec5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eced8` | FUN_006ec5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec03c` | FUN_006ebec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec18f` | FUN_006ebec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec303` | FUN_006ebec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec453` | FUN_006ebec5 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4010ca` | thunk_FUN_006ebec5 | thunk_FUN_006ebec5 | — | UNCONDITIONAL_JUMP | No | Yes |
