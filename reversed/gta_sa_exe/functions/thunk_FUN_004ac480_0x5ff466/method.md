# Function: `thunk_FUN_004ac480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff466` |
| **Signature** | `undefined thunk_FUN_004ac480(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004ac480` @ `0x4ac480` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff466\n0x5ff466"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff466 | 0x5ff466 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ac480, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004ac480["thunk_FUN_004ac480"]
    FUN_00401a42_caller["FUN_00401a42"]
    FUN_00401a42_caller --> thunk_FUN_004ac480
    FUN_004ac480_callee["FUN_004ac480"]
    thunk_FUN_004ac480 -->|"call"| FUN_004ac480_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401a42` | `—` | `0x401a42` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ac480` | `—` | `0x4ac480` | `0x5ff466` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401a48` | FUN_00401a42 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4ac480` | FUN_004ac480 | thunk_FUN_004ac480 | — | UNCONDITIONAL_CALL | No | Yes |
