# Function: `FUN_00401d9d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401d9d` |
| **Signature** | `undefined FUN_00401d9d(void)` |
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
    BB0["Block 0\n0x401d9d\n0x401db0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401d9d | 0x401db0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x671517, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401d9d["FUN_00401d9d"]
    FUN_00671510_caller["FUN_00671510"]
    FUN_00671510_caller --> FUN_00401d9d
    None_callee[""]
    FUN_00401d9d -->|"call"| None_callee
    None_callee[""]
    FUN_00401d9d -->|"call"| None_callee
    FUN_00671517_callee["FUN_00671517"]
    FUN_00401d9d -->|"call"| FUN_00671517_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00671510` | `—` | `0x671510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x401dad` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x401dad` | No | No |  |
| `FUN_00671517` | `—` | `0x671517` | `0x401db0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x671512` | FUN_00671510 | — | UNCONDITIONAL_CALL | Yes | Yes |
