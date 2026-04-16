# Function: `FUN_004af2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4af2d0` |
| **Signature** | `undefined FUN_004af2d0(void)` |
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
    BB0["Block 0\n0x4af2d0\n0x4af2d2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4af2d0 | 0x4af2d2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x402297, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004af2d0["FUN_004af2d0"]
    Unwind_008450d8_caller["Unwind@008450d8"]
    Unwind_008450d8_caller --> FUN_004af2d0
    FUN_004b6210_caller["FUN_004b6210"]
    FUN_004b6210_caller --> FUN_004af2d0
    FUN_0066b300_caller["FUN_0066b300"]
    FUN_0066b300_caller --> FUN_004af2d0
    FUN_00402297_callee["FUN_00402297"]
    FUN_004af2d0 -->|"call"| FUN_00402297_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@008450d8` | `—` | `0x8450d8` |
| `FUN_004b6210` | `—` | `0x4b6210` |
| `FUN_0066b300` | `—` | `0x66b300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00402297` | `—` | `0x402297` | `0x4af2d2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8450db` | Unwind@008450d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6214` | FUN_004b6210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b4aa` | FUN_0066b300 | — | UNCONDITIONAL_CALL | Yes | Yes |
