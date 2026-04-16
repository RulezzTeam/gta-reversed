# Function: `FUN_0040160b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40160b` |
| **Signature** | `undefined FUN_0040160b(void)` |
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
    BB0["Block 0\n0x40160b\n0x401611"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40160b | 0x401611 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x661bd9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040160b["FUN_0040160b"]
    FUN_00661bb0_caller["FUN_00661bb0"]
    FUN_00661bb0_caller --> FUN_0040160b
    FUN_00661bd9_callee["FUN_00661bd9"]
    FUN_0040160b -->|"call"| FUN_00661bd9_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00661bb0` | `—` | `0x661bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00661bd9` | `—` | `0x661bd9` | `0x401611` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x661bd4` | FUN_00661bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
