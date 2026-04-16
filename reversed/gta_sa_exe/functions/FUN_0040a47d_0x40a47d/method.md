# Function: `FUN_0040a47d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a47d` |
| **Signature** | `undefined FUN_0040a47d(void)` |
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
    BB0["Block 0\n0x40a47d\n0x40a493"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a47d | 0x40a493 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4f2cb7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a47d["FUN_0040a47d"]
    FUN_004f2cb0_caller["FUN_004f2cb0"]
    FUN_004f2cb0_caller --> FUN_0040a47d
    None_callee[""]
    FUN_0040a47d -->|"call"| None_callee
    None_callee[""]
    FUN_0040a47d -->|"call"| None_callee
    FUN_004f2cb7_callee["FUN_004f2cb7"]
    FUN_0040a47d -->|"call"| FUN_004f2cb7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f2cb0` | `—` | `0x4f2cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x40a490` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x40a490` | No | No |  |
| `FUN_004f2cb7` | `—` | `0x4f2cb7` | `0x40a493` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f2cb2` | FUN_004f2cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
