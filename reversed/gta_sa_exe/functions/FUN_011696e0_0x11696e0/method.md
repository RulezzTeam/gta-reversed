# Function: `FUN_011696e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11696e0` |
| **Signature** | `undefined FUN_011696e0(void)` |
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
    BB0["Block 0\n0x11696e0\n0x11696f2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11696e0 | 0x11696f2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a7f50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_011696e0["FUN_011696e0"]
    FUN_01021620_caller["FUN_01021620"]
    FUN_01021620_caller --> FUN_011696e0
    FUN_01168a00_caller["FUN_01168a00"]
    FUN_01168a00_caller --> FUN_011696e0
    ____caller["~<>"]
    ____caller --> FUN_011696e0
    FUN_01168bb0_caller["FUN_01168bb0"]
    FUN_01168bb0_caller --> FUN_011696e0
    FUN_012a7040_caller["FUN_012a7040"]
    FUN_012a7040_caller --> FUN_011696e0
    FUN_012a7f50_callee["FUN_012a7f50"]
    FUN_011696e0 -->|"call"| FUN_012a7f50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01021620` | `—` | `0x1021620` |
| `FUN_01168a00` | `—` | `0x1168a00` |
| `~<>` | `—` | `0x10214e0` |
| `FUN_01168bb0` | `—` | `0x1168bb0` |
| `FUN_012a7040` | `—` | `0x12a7040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a7f50` | `—` | `0x12a7f50` | `0x11696ea` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10216b7` | FUN_01021620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168abd` | FUN_01168a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168ae4` | FUN_01168a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168c6d` | FUN_01168bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168c94` | FUN_01168bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10214ed` | ~<> | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a715d` | FUN_012a7040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7165` | FUN_012a7040 | — | UNCONDITIONAL_CALL | Yes | Yes |
