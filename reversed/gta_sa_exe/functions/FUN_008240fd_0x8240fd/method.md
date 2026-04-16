# Function: `FUN_008240fd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8240fd` |
| **Signature** | `undefined FUN_008240fd(void)` |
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
    BB0["Block 0\n0x8240fd\n0x824105"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8240fd | 0x824105 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82ad12, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_008240fd["FUN_008240fd"]
    _getenv_caller["_getenv"]
    _getenv_caller --> FUN_008240fd
    FUN_0082ad12_callee["FUN_0082ad12"]
    FUN_008240fd -->|"call"| FUN_0082ad12_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_getenv` | `—` | `0x8240c7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x8240ff` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8240ef` | _getenv | — | UNCONDITIONAL_CALL | Yes | Yes |
