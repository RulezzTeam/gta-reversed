# Function: `FUN_004aea50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aea50` |
| **Signature** | `undefined FUN_004aea50(void)` |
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
    BB0["Block 0\n0x4aea50\n0x4aea52"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aea50 | 0x4aea52 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40218c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aea50["FUN_004aea50"]
    FUN_004b5fe0_caller["FUN_004b5fe0"]
    FUN_004b5fe0_caller --> FUN_004aea50
    Unwind_008439f0_caller["Unwind@008439f0"]
    Unwind_008439f0_caller --> FUN_004aea50
    FUN_0040218c_callee["FUN_0040218c"]
    FUN_004aea50 -->|"call"| FUN_0040218c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b5fe0` | `—` | `0x4b5fe0` |
| `Unwind@008439f0` | `—` | `0x8439f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040218c` | `—` | `0x40218c` | `0x4aea52` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8439f3` | Unwind@008439f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5fe4` | FUN_004b5fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656aa1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
