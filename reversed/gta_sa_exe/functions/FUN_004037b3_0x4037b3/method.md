# Function: `FUN_004037b3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4037b3` |
| **Signature** | `undefined FUN_004037b3(void)` |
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
    BB0["Block 0\n0x4037b3\n0x4037c6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4037b3 | 0x4037c6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x5a4037, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004037b3["FUN_004037b3"]
    FUN_005a4030_caller["FUN_005a4030"]
    FUN_005a4030_caller --> FUN_004037b3
    None_callee[""]
    FUN_004037b3 -->|"call"| None_callee
    None_callee[""]
    FUN_004037b3 -->|"call"| None_callee
    FUN_005a4037_callee["FUN_005a4037"]
    FUN_004037b3 -->|"call"| FUN_005a4037_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a4030` | `—` | `0x5a4030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4037c3` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4037c3` | No | No |  |
| `FUN_005a4037` | `—` | `0x5a4037` | `0x4037c6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a4032` | FUN_005a4030 | — | UNCONDITIONAL_CALL | Yes | Yes |
