# Function: `FUN_00402297`

| Property | Value |
| -------- | ----- |
| **Address** | `0x402297` |
| **Signature** | `undefined FUN_00402297(void)` |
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
    BB0["Block 0\n0x402297\n0x4022ad"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402297 | 0x4022ad | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4af2d7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00402297["FUN_00402297"]
    FUN_004af2d0_caller["FUN_004af2d0"]
    FUN_004af2d0_caller --> FUN_00402297
    None_callee[""]
    FUN_00402297 -->|"call"| None_callee
    None_callee[""]
    FUN_00402297 -->|"call"| None_callee
    FUN_004af2d7_callee["FUN_004af2d7"]
    FUN_00402297 -->|"call"| FUN_004af2d7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004af2d0` | `—` | `0x4af2d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4022aa` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4022aa` | No | No |  |
| `FUN_004af2d7` | `—` | `0x4af2d7` | `0x4022ad` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4af2d2` | FUN_004af2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
