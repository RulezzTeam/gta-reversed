# Function: `FUN_0040193f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40193f` |
| **Signature** | `undefined FUN_0040193f(void)` |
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
    BB0["Block 0\n0x40193f\n0x401951"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40193f | 0x401951 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x499697, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040193f["FUN_0040193f"]
    FUN_00499690_caller["FUN_00499690"]
    FUN_00499690_caller --> FUN_0040193f
    None_callee[""]
    FUN_0040193f -->|"call"| None_callee
    None_callee[""]
    FUN_0040193f -->|"call"| None_callee
    FUN_00499697_callee["FUN_00499697"]
    FUN_0040193f -->|"call"| FUN_00499697_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00499690` | `—` | `0x499690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x40194e` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x40194e` | No | No |  |
| `FUN_00499697` | `—` | `0x499697` | `0x401951` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x499692` | FUN_00499690 | — | UNCONDITIONAL_CALL | Yes | Yes |
