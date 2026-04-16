# Function: `FUN_00403e05`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403e05` |
| **Signature** | `undefined FUN_00403e05(void)` |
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
    BB0["Block 0\n0x403e05\n0x403e1b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403e05 | 0x403e1b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x63c947, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403e05["FUN_00403e05"]
    FUN_0063c940_caller["FUN_0063c940"]
    FUN_0063c940_caller --> FUN_00403e05
    None_callee[""]
    FUN_00403e05 -->|"call"| None_callee
    None_callee[""]
    FUN_00403e05 -->|"call"| None_callee
    FUN_0063c947_callee["FUN_0063c947"]
    FUN_00403e05 -->|"call"| FUN_0063c947_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063c940` | `—` | `0x63c940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x403e18` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x403e18` | No | No |  |
| `FUN_0063c947` | `—` | `0x63c947` | `0x403e1b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63c942` | FUN_0063c940 | — | UNCONDITIONAL_CALL | Yes | Yes |
