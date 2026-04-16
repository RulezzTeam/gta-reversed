# Function: `FUN_00403887`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403887` |
| **Signature** | `undefined FUN_00403887(void)` |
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
    BB0["Block 0\n0x403887\n0x40389b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403887 | 0x40389b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x5a7959, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403887["FUN_00403887"]
    FUN_005a7950_caller["FUN_005a7950"]
    FUN_005a7950_caller --> FUN_00403887
    None_callee[""]
    FUN_00403887 -->|"call"| None_callee
    None_callee[""]
    FUN_00403887 -->|"call"| None_callee
    FUN_005a7959_callee["FUN_005a7959"]
    FUN_00403887 -->|"call"| FUN_005a7959_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a7950` | `—` | `0x5a7950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x403898` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x403898` | No | No |  |
| `FUN_005a7959` | `—` | `0x5a7959` | `0x40389b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a7954` | FUN_005a7950 | — | UNCONDITIONAL_CALL | Yes | Yes |
