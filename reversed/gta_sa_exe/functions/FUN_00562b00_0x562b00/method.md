# Function: `FUN_00562b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562b00` |
| **Signature** | `undefined FUN_00562b00(void)` |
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
    BB0["Block 0\n0x562b00\n0x562b10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562b00 | 0x562b10 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407f05, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00562b00["FUN_00562b00"]
    FUN_00562f60_caller["FUN_00562f60"]
    FUN_00562f60_caller --> FUN_00562b00
    FUN_00563060_caller["FUN_00563060"]
    FUN_00563060_caller --> FUN_00562b00
    FUN_00562c40_caller["FUN_00562c40"]
    FUN_00562c40_caller --> FUN_00562b00
    FUN_00407f05_callee["FUN_00407f05"]
    FUN_00562b00 -->|"call"| FUN_00407f05_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00562f60` | `—` | `0x562f60` |
| `FUN_00563060` | `—` | `0x563060` |
| `FUN_00562c40` | `—` | `0x562c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407f05` | `—` | `0x407f05` | `0x562b10` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x562f7e` | FUN_00562f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562c55` | FUN_00562c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563088` | FUN_00563060 | — | UNCONDITIONAL_CALL | Yes | Yes |
