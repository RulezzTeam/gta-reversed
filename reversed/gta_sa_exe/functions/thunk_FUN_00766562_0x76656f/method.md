# Function: `thunk_FUN_00766562`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76656f` |
| **Signature** | `undefined thunk_FUN_00766562(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00766562` @ `0x766562` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76656f\n0x76656f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76656f | 0x76656f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8d74b4, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00766562["thunk_FUN_00766562"]
    FUN_007b579d_caller["FUN_007b579d"]
    FUN_007b579d_caller --> thunk_FUN_00766562
    FUN_007b8782_caller["FUN_007b8782"]
    FUN_007b8782_caller --> thunk_FUN_00766562
    None_callee[""]
    thunk_FUN_00766562 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b579d` | `—` | `0x7b579d` |
| `FUN_007b8782` | `—` | `0x7b8782` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x8d74b4, 4)` | `—` | `(ram, 0x8d74b4, 4)` | `0x76656f` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b58e6` | FUN_007b579d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b88cb` | FUN_007b8782 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d74b4` | — | thunk_FUN_00766562 | — | INDIRECTION | No | Yes |
| `0x766562` | FUN_00766562 | thunk_FUN_00766562 | — | COMPUTED_JUMP | No | Yes |
