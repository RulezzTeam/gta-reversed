# Function: `thunk_FUN_00766a25`

| Property | Value |
| -------- | ----- |
| **Address** | `0x766a32` |
| **Signature** | `undefined thunk_FUN_00766a25(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00766a25` @ `0x766a25` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x766a32\n0x766a32"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x766a32 | 0x766a32 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x10000005, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00766a25["thunk_FUN_00766a25"]
    FUN_0076a798_caller["FUN_0076a798"]
    FUN_0076a798_caller --> thunk_FUN_00766a25
    FUN_007810c0_caller["FUN_007810c0"]
    FUN_007810c0_caller --> thunk_FUN_00766a25
    FUN_00764e70_caller["FUN_00764e70"]
    FUN_00764e70_caller --> thunk_FUN_00766a25
    FUN_0076a40b_caller["FUN_0076a40b"]
    FUN_0076a40b_caller --> thunk_FUN_00766a25
    None_callee[""]
    thunk_FUN_00766a25 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076a798` | `—` | `0x76a798` |
| `FUN_007810c0` | `—` | `0x7810c0` |
| `FUN_00764e70` | `—` | `0x764e70` |
| `FUN_0076a40b` | `—` | `0x76a40b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x10000005, 4)` | `—` | `(unique, 0x10000005, 4)` | `0x766a32` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x764ecc` | FUN_00764e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764f17` | FUN_00764e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764f52` | FUN_00764e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a4ee` | FUN_0076a40b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78117f` | FUN_007810c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781341` | FUN_007810c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a90e` | FUN_0076a798 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d74b8` | — | thunk_FUN_00766a25 | — | INDIRECTION | No | Yes |
| `0x766a25` | FUN_00766a25 | thunk_FUN_00766a25 | — | COMPUTED_JUMP | No | Yes |
