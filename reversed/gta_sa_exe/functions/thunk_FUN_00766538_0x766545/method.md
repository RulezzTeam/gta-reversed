# Function: `thunk_FUN_00766538`

| Property | Value |
| -------- | ----- |
| **Address** | `0x766545` |
| **Signature** | `undefined thunk_FUN_00766538(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00766538` @ `0x766538` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x766545\n0x766545"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x766545 | 0x766545 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x10000005, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00766538["thunk_FUN_00766538"]
    FUN_007b85f4_caller["FUN_007b85f4"]
    FUN_007b85f4_caller --> thunk_FUN_00766538
    FUN_007b560f_caller["FUN_007b560f"]
    FUN_007b560f_caller --> thunk_FUN_00766538
    None_callee[""]
    thunk_FUN_00766538 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b85f4` | `—` | `0x7b85f4` |
| `FUN_007b560f` | `—` | `0x7b560f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x10000005, 4)` | `—` | `(unique, 0x10000005, 4)` | `0x766545` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b5780` | FUN_007b560f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8765` | FUN_007b85f4 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d7490` | — | thunk_FUN_00766538 | — | INDIRECTION | No | Yes |
| `0x766538` | FUN_00766538 | thunk_FUN_00766538 | — | COMPUTED_JUMP | No | Yes |
