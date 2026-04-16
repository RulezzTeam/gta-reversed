# Function: `thunk_FUN_0040157f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x581e00` |
| **Signature** | `undefined thunk_FUN_0040157f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040157f` @ `0x40157f` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40157f\n0x581e00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40157f | 0x581e00 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x581e05, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040157f["thunk_FUN_0040157f"]
    FUN_005773d0_caller["FUN_005773d0"]
    FUN_005773d0_caller --> thunk_FUN_0040157f
    FUN_00581e05_callee["FUN_00581e05"]
    thunk_FUN_0040157f -->|"call"| FUN_00581e05_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005773d0` | `—` | `0x5773d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00581e05` | `—` | `0x581e05` | `0x401584` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57893f` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578a2e` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578b4a` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475829` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x40157f` | FUN_0040157f | thunk_FUN_0040157f | — | UNCONDITIONAL_JUMP | No | Yes |
