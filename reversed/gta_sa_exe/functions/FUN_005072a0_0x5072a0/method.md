# Function: `FUN_005072a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5072a0` |
| **Signature** | `undefined FUN_005072a0(void)` |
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
    BB0["Block 0\n0x5072a0\n0x5072a6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5072a0 | 0x5072a6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ebf60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005072a0["FUN_005072a0"]
    FUN_0156d7c0_caller["FUN_0156d7c0"]
    FUN_0156d7c0_caller --> FUN_005072a0
    FUN_004ebf60_callee["FUN_004ebf60"]
    FUN_005072a0 -->|"call"| FUN_004ebf60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156d7c0` | `—` | `0x156d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ebf60` | `—` | `0x4ebf60` | `0x5072a6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4851df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d82c` | FUN_0156d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
