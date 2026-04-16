# Function: `FUN_0040681e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40681e` |
| **Signature** | `undefined FUN_0040681e(void)` |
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
    BB0["Block 0\n0x40681e\n0x406831"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40681e | 0x406831 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x648b97, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040681e["FUN_0040681e"]
    FUN_00648b90_caller["FUN_00648b90"]
    FUN_00648b90_caller --> FUN_0040681e
    None_callee[""]
    FUN_0040681e -->|"call"| None_callee
    None_callee[""]
    FUN_0040681e -->|"call"| None_callee
    FUN_00648b97_callee["FUN_00648b97"]
    FUN_0040681e -->|"call"| FUN_00648b97_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00648b90` | `—` | `0x648b90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x40682e` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x40682e` | No | No |  |
| `FUN_00648b97` | `—` | `0x648b97` | `0x406831` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x648b92` | FUN_00648b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
