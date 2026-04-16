# Function: `FUN_00401355`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401355` |
| **Signature** | `undefined FUN_00401355(void)` |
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
    BB0["Block 0\n0x401355\n0x401367"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401355 | 0x401367 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x6e2b47, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401355["FUN_00401355"]
    FUN_006e2b40_caller["FUN_006e2b40"]
    FUN_006e2b40_caller --> FUN_00401355
    None_callee[""]
    FUN_00401355 -->|"call"| None_callee
    None_callee[""]
    FUN_00401355 -->|"call"| None_callee
    FUN_006e2b47_callee["FUN_006e2b47"]
    FUN_00401355 -->|"call"| FUN_006e2b47_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e2b40` | `—` | `0x6e2b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x401364` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x401364` | No | No |  |
| `FUN_006e2b47` | `—` | `0x6e2b47` | `0x401367` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e2b42` | FUN_006e2b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
