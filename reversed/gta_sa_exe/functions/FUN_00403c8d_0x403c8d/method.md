# Function: `FUN_00403c8d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403c8d` |
| **Signature** | `undefined FUN_00403c8d(void)` |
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
    BB0["Block 0\n0x403c8d\n0x403c93"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403c8d | 0x403c93 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b8200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403c8d["FUN_00403c8d"]
    FUN_006b7f90_caller["FUN_006b7f90"]
    FUN_006b7f90_caller --> FUN_00403c8d
    FUN_006b8200_callee["FUN_006b8200"]
    FUN_00403c8d -->|"call"| FUN_006b8200_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b7f90` | `—` | `0x6b7f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006b8200` | `—` | `0x6b8200` | `0x403c93` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b81fb` | FUN_006b7f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
