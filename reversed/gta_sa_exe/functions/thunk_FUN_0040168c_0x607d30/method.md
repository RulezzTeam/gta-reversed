# Function: `thunk_FUN_0040168c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x607d30` |
| **Signature** | `undefined thunk_FUN_0040168c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040168c` @ `0x40168c` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x607d31\n0x607d31"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x607d31 | 0x607d31 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40168c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040168c["thunk_FUN_0040168c"]
    FUN_005bf9d0_caller["FUN_005bf9d0"]
    FUN_005bf9d0_caller --> thunk_FUN_0040168c
    FUN_0040168c_callee["FUN_0040168c"]
    thunk_FUN_0040168c -->|"call"| FUN_0040168c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf9d0` | `—` | `0x5bf9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040168c` | `—` | `0x40168c` | `0x607d31` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf611` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf61f` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf62d` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf63b` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf649` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf657` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf668` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf676` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf684` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf692` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497324` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4914e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
