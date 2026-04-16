# Function: `FUN_004010a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4010a8` |
| **Signature** | `undefined FUN_004010a8(void)` |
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
    BB0["Block 0\n0x4010a8\n0x4010ba"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4010a8 | 0x4010ba | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x6541b7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004010a8["FUN_004010a8"]
    FUN_006541b0_caller["FUN_006541b0"]
    FUN_006541b0_caller --> FUN_004010a8
    None_callee[""]
    FUN_004010a8 -->|"call"| None_callee
    None_callee[""]
    FUN_004010a8 -->|"call"| None_callee
    FUN_006541b7_callee["FUN_006541b7"]
    FUN_004010a8 -->|"call"| FUN_006541b7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006541b0` | `—` | `0x6541b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4010b7` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4010b7` | No | No |  |
| `FUN_006541b7` | `—` | `0x6541b7` | `0x4010ba` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6541b2` | FUN_006541b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
