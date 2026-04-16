# Function: `thunk_FUN_00401a35`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540120` |
| **Signature** | `undefined thunk_FUN_00401a35(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401a35` @ `0x401a35` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x540123\n0x540123"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540123 | 0x540123 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401a35, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401a35["thunk_FUN_00401a35"]
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> thunk_FUN_00401a35
    FUN_00687f30_caller["FUN_00687f30"]
    FUN_00687f30_caller --> thunk_FUN_00401a35
    FUN_00401a35_callee["FUN_00401a35"]
    thunk_FUN_00401a35 -->|"call"| FUN_00401a35_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_00687f30` | `—` | `0x687f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401a35` | `—` | `0x401a35` | `0x540123` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x688027` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694013` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5702e4` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
