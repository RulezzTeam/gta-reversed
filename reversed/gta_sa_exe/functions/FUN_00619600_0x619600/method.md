# Function: `FUN_00619600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x619600` |
| **Signature** | `undefined FUN_00619600(void)` |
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
    BB0["Block 0\n0x619600\n0x619666"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x619600 | 0x619666 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x747420, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00619600["FUN_00619600"]
    FUN_00619b60_caller["FUN_00619b60"]
    FUN_00619b60_caller --> FUN_00619600
    FUN_00747420_callee["FUN_00747420"]
    FUN_00619600 -->|"call"| FUN_00747420_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619b60` | `—` | `0x619b60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00747420` | `—` | `0x747420` | `0x619666` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619c28` | FUN_00619b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ec30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
