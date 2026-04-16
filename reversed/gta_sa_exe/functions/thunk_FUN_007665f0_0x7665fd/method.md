# Function: `thunk_FUN_007665f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7665fd` |
| **Signature** | `undefined thunk_FUN_007665f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_007665f0` @ `0x7665f0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7665fd\n0x7665fd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7665fd | 0x7665fd | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8d74ac, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_007665f0["thunk_FUN_007665f0"]
    FUN_007684fe_caller["FUN_007684fe"]
    FUN_007684fe_caller --> thunk_FUN_007665f0
    FUN_0076869d_caller["FUN_0076869d"]
    FUN_0076869d_caller --> thunk_FUN_007665f0
    None_callee[""]
    thunk_FUN_007665f0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007684fe` | `—` | `0x7684fe` |
| `FUN_0076869d` | `—` | `0x76869d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x8d74ac, 4)` | `—` | `(ram, 0x8d74ac, 4)` | `0x7665fd` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76852e` | FUN_007684fe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768578` | FUN_007684fe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7686cd` | FUN_0076869d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768717` | FUN_0076869d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76806d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768fc6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76993a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d74ac` | — | thunk_FUN_007665f0 | — | INDIRECTION | No | Yes |
| `0x7665f0` | FUN_007665f0 | thunk_FUN_007665f0 | — | COMPUTED_JUMP | No | Yes |
