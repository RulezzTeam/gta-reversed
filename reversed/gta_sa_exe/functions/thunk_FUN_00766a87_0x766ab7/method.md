# Function: `thunk_FUN_00766a87`

| Property | Value |
| -------- | ----- |
| **Address** | `0x766ab7` |
| **Signature** | `undefined thunk_FUN_00766a87(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00766a87` @ `0x766a87` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x766ab7\n0x766ab7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x766ab7 | 0x766ab7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8d74a8, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00766a87["thunk_FUN_00766a87"]
    FUN_007810c0_caller["FUN_007810c0"]
    FUN_007810c0_caller --> thunk_FUN_00766a87
    FUN_00764d30_caller["FUN_00764d30"]
    FUN_00764d30_caller --> thunk_FUN_00766a87
    FUN_00764f60_caller["FUN_00764f60"]
    FUN_00764f60_caller --> thunk_FUN_00766a87
    None_callee[""]
    thunk_FUN_00766a87 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007810c0` | `—` | `0x7810c0` |
| `FUN_00764d30` | `—` | `0x764d30` |
| `FUN_00764f60` | `—` | `0x764f60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x8d74a8, 4)` | `—` | `(ram, 0x8d74a8, 4)` | `0x766ab7` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x764da2` | FUN_00764d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764e36` | FUN_00764d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764fe9` | FUN_00764f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781193` | FUN_007810c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7813a4` | FUN_007810c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d74a8` | — | thunk_FUN_00766a87 | — | INDIRECTION | No | Yes |
| `0x766a87` | FUN_00766a87 | thunk_FUN_00766a87 | — | COMPUTED_JUMP | No | Yes |
