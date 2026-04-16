# Function: `thunk_FUN_005d15b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4012c6` |
| **Signature** | `undefined thunk_FUN_005d15b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_005d15b0` @ `0x5d15b0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4012c6\n0x4012cb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4012c6 | 0x4012cb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d15b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_005d15b0["thunk_FUN_005d15b0"]
    FUN_005d13fd_caller["FUN_005d13fd"]
    FUN_005d13fd_caller --> thunk_FUN_005d15b0
    FUN_005d15b0_callee["FUN_005d15b0"]
    thunk_FUN_005d15b0 -->|"call"| FUN_005d15b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d13fd` | `—` | `0x5d13fd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d15b0` | `—` | `0x5d15b0` | `0x4012cb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d15ab` | FUN_005d13fd | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc16efc` | — | thunk_FUN_005d15b0 | — | READ | Yes | Yes |
