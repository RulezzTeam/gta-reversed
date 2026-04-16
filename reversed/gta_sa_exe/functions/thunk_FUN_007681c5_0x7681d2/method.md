# Function: `thunk_FUN_007681c5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7681d2` |
| **Signature** | `undefined thunk_FUN_007681c5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_007681c5` @ `0x7681c5` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7681d2\n0x7681d2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7681d2 | 0x7681d2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x10000005, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_007681c5["thunk_FUN_007681c5"]
    FUN_0076ac85_caller["FUN_0076ac85"]
    FUN_0076ac85_caller --> thunk_FUN_007681c5
    FUN_00768418_caller["FUN_00768418"]
    FUN_00768418_caller --> thunk_FUN_007681c5
    FUN_0076ac4c_caller["FUN_0076ac4c"]
    FUN_0076ac4c_caller --> thunk_FUN_007681c5
    None_callee[""]
    thunk_FUN_007681c5 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076ac85` | `—` | `0x76ac85` |
| `FUN_00768418` | `—` | `0x768418` |
| `FUN_0076ac4c` | `—` | `0x76ac4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x10000005, 4)` | `—` | `(unique, 0x10000005, 4)` | `0x7681d2` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x768480` | FUN_00768418 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ac79` | FUN_0076ac4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ad12` | FUN_0076ac85 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76aebb` | FUN_0076ac85 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d7528` | — | thunk_FUN_007681c5 | — | INDIRECTION | No | Yes |
| `0x7681c5` | FUN_007681c5 | thunk_FUN_007681c5 | — | COMPUTED_JUMP | No | Yes |
