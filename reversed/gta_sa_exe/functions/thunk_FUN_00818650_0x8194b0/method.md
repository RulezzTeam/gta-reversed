# Function: `thunk_FUN_00818650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8194b0` |
| **Signature** | `undefined thunk_FUN_00818650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00818650` @ `0x818650` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x818650\n0x8194b0"]
    BB1["Block 1\n0x818659\n0x818659"]
    BB2["Block 2\n0x81865f\n0x818664"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x818650 | 0x8194b0 | 0 | 2 |
| 1 | 0x818659 | 0x818659 | 1 | 1 |
| 2 | 0x81865f | 0x818664 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x1000000f, 4) |
| call_arg | callee: (unique, 0x10000013, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00818650["thunk_FUN_00818650"]
    FUN_008195c0_caller["FUN_008195c0"]
    FUN_008195c0_caller --> thunk_FUN_00818650
    None_callee[""]
    thunk_FUN_00818650 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_00818650 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008195c0` | `—` | `0x8195c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x1000000f, 4)` | `—` | `(unique, 0x1000000f, 4)` | `0x818659` | Yes | No |  |
| `(unique, 0x10000013, 4)` | `—` | `(unique, 0x10000013, 4)` | `0x818664` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x81968d` | FUN_008195c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x818650` | FUN_00818650 | thunk_FUN_00818650 | — | UNCONDITIONAL_JUMP | No | Yes |
