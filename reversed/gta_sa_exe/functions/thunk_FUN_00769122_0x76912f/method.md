# Function: `thunk_FUN_00769122`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76912f` |
| **Signature** | `undefined thunk_FUN_00769122(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00769122` @ `0x769122` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x76912f\n0x76912f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76912f | 0x76912f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8d74dc, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00769122["thunk_FUN_00769122"]
    FUN_0076ac25_caller["FUN_0076ac25"]
    FUN_0076ac25_caller --> thunk_FUN_00769122
    None_callee[""]
    thunk_FUN_00769122 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076ac25` | `—` | `0x76ac25` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x8d74dc, 4)` | `—` | `(ram, 0x8d74dc, 4)` | `0x76912f` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76ac35` | FUN_0076ac25 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b318` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b340` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b3bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b3e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b40d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b48a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d74dc` | — | thunk_FUN_00769122 | — | INDIRECTION | No | Yes |
| `0x769122` | FUN_00769122 | thunk_FUN_00769122 | — | COMPUTED_JUMP | No | Yes |
