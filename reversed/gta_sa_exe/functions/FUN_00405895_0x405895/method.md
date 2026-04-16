# Function: `FUN_00405895`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405895` |
| **Signature** | `undefined FUN_00405895(void)` |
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
    BB0["Block 0\n0x405895\n0x4058a7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405895 | 0x4058a7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x6bf437, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00405895["FUN_00405895"]
    FUN_006bf430_caller["FUN_006bf430"]
    FUN_006bf430_caller --> FUN_00405895
    None_callee[""]
    FUN_00405895 -->|"call"| None_callee
    None_callee[""]
    FUN_00405895 -->|"call"| None_callee
    FUN_006bf437_callee["FUN_006bf437"]
    FUN_00405895 -->|"call"| FUN_006bf437_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006bf430` | `—` | `0x6bf430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4058a4` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4058a4` | No | No |  |
| `FUN_006bf437` | `—` | `0x6bf437` | `0x4058a7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bf432` | FUN_006bf430 | — | UNCONDITIONAL_CALL | Yes | Yes |
