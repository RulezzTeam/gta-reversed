# Function: `FUN_0040168c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40168c` |
| **Signature** | `undefined FUN_0040168c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40168c\n0x401692"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40168c | 0x401692 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x607d36, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040168c["FUN_0040168c"]
    thunk_FUN_0040168c_caller["thunk_FUN_0040168c"]
    thunk_FUN_0040168c_caller --> FUN_0040168c
    FUN_00607d36_callee["FUN_00607d36"]
    FUN_0040168c -->|"call"| FUN_00607d36_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0040168c` | `—` | `0x607d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00607d36` | `—` | `0x607d36` | `0x401692` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607d31` | thunk_FUN_0040168c | — | UNCONDITIONAL_CALL | Yes | Yes |
