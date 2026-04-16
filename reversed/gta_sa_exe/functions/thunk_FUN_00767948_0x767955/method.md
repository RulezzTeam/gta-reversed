# Function: `thunk_FUN_00767948`

| Property | Value |
| -------- | ----- |
| **Address** | `0x767955` |
| **Signature** | `undefined thunk_FUN_00767948(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00767948` @ `0x767948` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x767955\n0x767955"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x767955 | 0x767955 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8d74d8, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00767948["thunk_FUN_00767948"]
    FUN_0076a798_caller["FUN_0076a798"]
    FUN_0076a798_caller --> thunk_FUN_00767948
    FUN_0076a93e_caller["FUN_0076a93e"]
    FUN_0076a93e_caller --> thunk_FUN_00767948
    None_callee[""]
    thunk_FUN_00767948 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076a798` | `—` | `0x76a798` |
| `FUN_0076a93e` | `—` | `0x76a93e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x8d74d8, 4)` | `—` | `(ram, 0x8d74d8, 4)` | `0x767955` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76aa22` | FUN_0076a93e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a879` | FUN_0076a798 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d74d8` | — | thunk_FUN_00767948 | — | INDIRECTION | No | Yes |
| `0x767948` | FUN_00767948 | thunk_FUN_00767948 | — | COMPUTED_JUMP | No | Yes |
