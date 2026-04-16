# Function: `thunk_FUN_00402085`

| Property | Value |
| -------- | ----- |
| **Address** | `0x725ba0` |
| **Signature** | `undefined thunk_FUN_00402085(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00402085` @ `0x402085` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x402085\n0x725ba0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402085 | 0x725ba0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x725ba5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00402085["thunk_FUN_00402085"]
    FUN_0070ccb0_caller["FUN_0070ccb0"]
    FUN_0070ccb0_caller --> thunk_FUN_00402085
    FUN_00585bf0_caller["FUN_00585bf0"]
    FUN_00585bf0_caller --> thunk_FUN_00402085
    FUN_015647c0_caller["FUN_015647c0"]
    FUN_015647c0_caller --> thunk_FUN_00402085
    FUN_00725ba5_callee["FUN_00725ba5"]
    thunk_FUN_00402085 -->|"call"| FUN_00725ba5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0070ccb0` | `—` | `0x70ccb0` |
| `FUN_00585bf0` | `—` | `0x585bf0` |
| `FUN_015647c0` | `—` | `0x15647c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00725ba5` | `—` | `0x725ba5` | `0x40208a` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15647fe` | FUN_015647c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cd1f` | FUN_0070ccb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cd6c` | FUN_0070ccb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70cdbc` | FUN_0070ccb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4845f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585ce4` | FUN_00585bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x402085` | FUN_00402085 | thunk_FUN_00402085 | — | UNCONDITIONAL_JUMP | No | Yes |
