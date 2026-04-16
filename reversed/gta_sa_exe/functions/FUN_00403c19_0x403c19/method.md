# Function: `FUN_00403c19`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403c19` |
| **Signature** | `undefined FUN_00403c19(void)` |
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
    BB0["Block 0\n0x403c19\n0x403c2b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403c19 | 0x403c2b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x741367, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403c19["FUN_00403c19"]
    FUN_00741360_caller["FUN_00741360"]
    FUN_00741360_caller --> FUN_00403c19
    None_callee[""]
    FUN_00403c19 -->|"call"| None_callee
    None_callee[""]
    FUN_00403c19 -->|"call"| None_callee
    FUN_00741367_callee["FUN_00741367"]
    FUN_00403c19 -->|"call"| FUN_00741367_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00741360` | `—` | `0x741360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x403c28` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x403c28` | No | No |  |
| `FUN_00741367` | `—` | `0x741367` | `0x403c2b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x741362` | FUN_00741360 | — | UNCONDITIONAL_CALL | Yes | Yes |
