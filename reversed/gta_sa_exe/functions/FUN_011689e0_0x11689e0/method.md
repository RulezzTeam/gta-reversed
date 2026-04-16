# Function: `FUN_011689e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11689e0` |
| **Signature** | `undefined FUN_011689e0(void)` |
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
    BB0["Block 0\n0x11689e0\n0x11689f2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11689e0 | 0x11689f2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1168a00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_011689e0["FUN_011689e0"]
    FUN_01168d50_caller["FUN_01168d50"]
    FUN_01168d50_caller --> FUN_011689e0
    FUN_011d2f10_caller["FUN_011d2f10"]
    FUN_011d2f10_caller --> FUN_011689e0
    FUN_01168760_caller["FUN_01168760"]
    FUN_01168760_caller --> FUN_011689e0
    FUN_01168fb0_caller["FUN_01168fb0"]
    FUN_01168fb0_caller --> FUN_011689e0
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> FUN_011689e0
    FUN_01168a00_callee["FUN_01168a00"]
    FUN_011689e0 -->|"call"| FUN_01168a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168d50` | `—` | `0x1168d50` |
| `FUN_011d2f10` | `—` | `0x11d2f10` |
| `FUN_01168760` | `—` | `0x1168760` |
| `FUN_01168fb0` | `—` | `0x1168fb0` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01168a00` | `—` | `0x1168a00` | `0x11689ea` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11687f1` | FUN_01168760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116899f` | FUN_01168760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11689c4` | FUN_01168760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168daa` | FUN_01168d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168f89` | FUN_01168d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116900e` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169081` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169306` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3362` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3c23` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
