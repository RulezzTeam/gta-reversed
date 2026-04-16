# Function: `FUN_004021ed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4021ed` |
| **Signature** | `undefined FUN_004021ed(void)` |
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
    BB0["Block 0\n0x4021ed\n0x4021ff"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4021ed | 0x4021ff | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4684f7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004021ed["FUN_004021ed"]
    FUN_004684f0_caller["FUN_004684f0"]
    FUN_004684f0_caller --> FUN_004021ed
    None_callee[""]
    FUN_004021ed -->|"call"| None_callee
    None_callee[""]
    FUN_004021ed -->|"call"| None_callee
    FUN_004684f7_callee["FUN_004684f7"]
    FUN_004021ed -->|"call"| FUN_004684f7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004684f0` | `—` | `0x4684f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4021fc` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4021fc` | No | No |  |
| `FUN_004684f7` | `—` | `0x4684f7` | `0x4021ff` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4684f2` | FUN_004684f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
