# Function: `FUN_0040166a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40166a` |
| **Signature** | `undefined FUN_0040166a(void)` |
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
    BB0["Block 0\n0x40166a\n0x40167d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40166a | 0x40167d | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x48e227, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040166a["FUN_0040166a"]
    FUN_0048e220_caller["FUN_0048e220"]
    FUN_0048e220_caller --> FUN_0040166a
    None_callee[""]
    FUN_0040166a -->|"call"| None_callee
    None_callee[""]
    FUN_0040166a -->|"call"| None_callee
    FUN_0048e227_callee["FUN_0048e227"]
    FUN_0040166a -->|"call"| FUN_0048e227_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0048e220` | `—` | `0x48e220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x40167a` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x40167a` | No | No |  |
| `FUN_0048e227` | `—` | `0x48e227` | `0x40167d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48e222` | FUN_0048e220 | — | UNCONDITIONAL_CALL | Yes | Yes |
