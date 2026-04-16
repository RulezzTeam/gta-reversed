# Function: `thunk_FUN_007696f9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x769706` |
| **Signature** | `undefined thunk_FUN_007696f9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_007696f9` @ `0x7696f9` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x769706\n0x769706"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x769706 | 0x769706 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x10000005, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_007696f9["thunk_FUN_007696f9"]
    FUN_0076b013_caller["FUN_0076b013"]
    FUN_0076b013_caller --> thunk_FUN_007696f9
    FUN_0076af39_caller["FUN_0076af39"]
    FUN_0076af39_caller --> thunk_FUN_007696f9
    None_callee[""]
    thunk_FUN_007696f9 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076b013` | `—` | `0x76b013` |
| `FUN_0076af39` | `—` | `0x76af39` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x10000005, 4)` | `—` | `(unique, 0x10000005, 4)` | `0x769706` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76af46` | FUN_0076af39 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b020` | FUN_0076b013 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d74e4` | — | thunk_FUN_007696f9 | — | INDIRECTION | No | Yes |
| `0x7696f9` | FUN_007696f9 | thunk_FUN_007696f9 | — | COMPUTED_JUMP | No | Yes |
