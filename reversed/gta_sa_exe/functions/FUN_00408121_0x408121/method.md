# Function: `FUN_00408121`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408121` |
| **Signature** | `undefined FUN_00408121(void)` |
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
    BB0["Block 0\n0x408121\n0x408134"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408121 | 0x408134 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x6d3853, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00408121["FUN_00408121"]
    FUN_006d3830_caller["FUN_006d3830"]
    FUN_006d3830_caller --> FUN_00408121
    None_callee[""]
    FUN_00408121 -->|"call"| None_callee
    None_callee[""]
    FUN_00408121 -->|"call"| None_callee
    FUN_006d3853_callee["FUN_006d3853"]
    FUN_00408121 -->|"call"| FUN_006d3853_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d3830` | `—` | `0x6d3830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x408131` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x408131` | No | No |  |
| `FUN_006d3853` | `—` | `0x6d3853` | `0x408134` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d384e` | FUN_006d3830 | — | UNCONDITIONAL_CALL | Yes | Yes |
