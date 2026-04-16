# Function: `FUN_00401122`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401122` |
| **Signature** | `undefined FUN_00401122(void)` |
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
    BB0["Block 0\n0x401122\n0x401138"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401122 | 0x401138 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x620278, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401122["FUN_00401122"]
    FUN_0061ff40_caller["FUN_0061ff40"]
    FUN_0061ff40_caller --> FUN_00401122
    None_callee[""]
    FUN_00401122 -->|"call"| None_callee
    None_callee[""]
    FUN_00401122 -->|"call"| None_callee
    FUN_00620278_callee["FUN_00620278"]
    FUN_00401122 -->|"call"| FUN_00620278_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061ff40` | `—` | `0x61ff40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x401135` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x401135` | No | No |  |
| `FUN_00620278` | `—` | `0x620278` | `0x401138` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x620273` | FUN_0061ff40 | — | UNCONDITIONAL_CALL | Yes | Yes |
