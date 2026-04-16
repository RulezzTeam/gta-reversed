# Function: `thunk_FUN_00766a51`

| Property | Value |
| -------- | ----- |
| **Address** | `0x766a62` |
| **Signature** | `undefined thunk_FUN_00766a51(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00766a51` @ `0x766a51` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x766a62\n0x766a62"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x766a62 | 0x766a62 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8d758c, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00766a51["thunk_FUN_00766a51"]
    FUN_0076a93e_caller["FUN_0076a93e"]
    FUN_0076a93e_caller --> thunk_FUN_00766a51
    FUN_0076a598_caller["FUN_0076a598"]
    FUN_0076a598_caller --> thunk_FUN_00766a51
    None_callee[""]
    thunk_FUN_00766a51 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076a93e` | `—` | `0x76a93e` |
| `FUN_0076a598` | `—` | `0x76a598` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x8d758c, 4)` | `—` | `(ram, 0x8d758c, 4)` | `0x766a62` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76a76a` | FUN_0076a598 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ab41` | FUN_0076a93e | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d758c` | — | thunk_FUN_00766a51 | — | INDIRECTION | No | Yes |
| `0x766a51` | FUN_00766a51 | thunk_FUN_00766a51 | — | COMPUTED_JUMP | No | Yes |
