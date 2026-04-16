# Function: `FUN_004cfd90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cfd90` |
| **Signature** | `undefined FUN_004cfd90(void)` |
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
    BB0["Block 0\n0x4cfd90\n0x4cfd9b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cfd90 | 0x4cfd9b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406b1d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cfd90["FUN_004cfd90"]
    FUN_004d1680_caller["FUN_004d1680"]
    FUN_004d1680_caller --> FUN_004cfd90
    FUN_004d1a50_caller["FUN_004d1a50"]
    FUN_004d1a50_caller --> FUN_004cfd90
    FUN_004d2100_caller["FUN_004d2100"]
    FUN_004d2100_caller --> FUN_004cfd90
    FUN_004d2450_caller["FUN_004d2450"]
    FUN_004d2450_caller --> FUN_004cfd90
    FUN_00406b1d_callee["FUN_00406b1d"]
    FUN_004cfd90 -->|"call"| FUN_00406b1d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d1680` | `—` | `0x4d1680` |
| `FUN_004d1a50` | `—` | `0x4d1a50` |
| `FUN_004d2100` | `—` | `0x4d2100` |
| `FUN_004d2450` | `—` | `0x4d2450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406b1d` | `—` | `0x406b1d` | `0x4cfd9b` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d190e` | FUN_004d1680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1c6b` | FUN_004d1a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2333` | FUN_004d2100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d267d` | FUN_004d2450 | — | UNCONDITIONAL_CALL | Yes | Yes |
