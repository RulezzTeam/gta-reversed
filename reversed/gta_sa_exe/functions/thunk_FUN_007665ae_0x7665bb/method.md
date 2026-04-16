# Function: `thunk_FUN_007665ae`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7665bb` |
| **Signature** | `undefined thunk_FUN_007665ae(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_007665ae` @ `0x7665ae` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7665bb\n0x7665bb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7665bb | 0x7665bb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8d74a4, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_007665ae["thunk_FUN_007665ae"]
    FUN_007b5903_caller["FUN_007b5903"]
    FUN_007b5903_caller --> thunk_FUN_007665ae
    FUN_007b88e8_caller["FUN_007b88e8"]
    FUN_007b88e8_caller --> thunk_FUN_007665ae
    None_callee[""]
    thunk_FUN_007665ae --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b5903` | `—` | `0x7b5903` |
| `FUN_007b88e8` | `—` | `0x7b88e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x8d74a4, 4)` | `—` | `(ram, 0x8d74a4, 4)` | `0x7665bb` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b59f6` | FUN_007b5903 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b89db` | FUN_007b88e8 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d74a4` | — | thunk_FUN_007665ae | — | INDIRECTION | No | Yes |
| `0x7665ae` | FUN_007665ae | thunk_FUN_007665ae | — | COMPUTED_JUMP | No | Yes |
