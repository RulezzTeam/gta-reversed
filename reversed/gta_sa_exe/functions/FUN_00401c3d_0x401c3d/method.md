# Function: `FUN_00401c3d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401c3d` |
| **Signature** | `undefined FUN_00401c3d(void)` |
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
    BB0["Block 0\n0x401c3d\n0x401c52"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401c3d | 0x401c52 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x737c87, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401c3d["FUN_00401c3d"]
    FUN_00737c80_caller["FUN_00737c80"]
    FUN_00737c80_caller --> FUN_00401c3d
    None_callee[""]
    FUN_00401c3d -->|"call"| None_callee
    None_callee[""]
    FUN_00401c3d -->|"call"| None_callee
    FUN_00737c87_callee["FUN_00737c87"]
    FUN_00401c3d -->|"call"| FUN_00737c87_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00737c80` | `—` | `0x737c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x401c4f` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x401c4f` | No | No |  |
| `FUN_00737c87` | `—` | `0x737c87` | `0x401c52` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x737c82` | FUN_00737c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
