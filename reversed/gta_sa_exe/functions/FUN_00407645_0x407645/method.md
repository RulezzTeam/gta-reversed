# Function: `FUN_00407645`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407645` |
| **Signature** | `undefined FUN_00407645(void)` |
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
    BB0["Block 0\n0x407645\n0x40764c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407645 | 0x40764c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d0c13, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407645["FUN_00407645"]
    FUN_006d0c00_caller["FUN_006d0c00"]
    FUN_006d0c00_caller --> FUN_00407645
    FUN_006d0c13_callee["FUN_006d0c13"]
    FUN_00407645 -->|"call"| FUN_006d0c13_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d0c00` | `—` | `0x6d0c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d0c13` | `—` | `0x6d0c13` | `0x40764c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d0c0e` | FUN_006d0c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
