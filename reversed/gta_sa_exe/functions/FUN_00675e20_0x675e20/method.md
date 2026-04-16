# Function: `FUN_00675e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675e20` |
| **Signature** | `undefined FUN_00675e20(void)` |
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
    BB0["Block 0\n0x675e20\n0x675e33"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675e20 | 0x675e33 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x4059f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00675e20["FUN_00675e20"]
    FUN_00676880_caller["FUN_00676880"]
    FUN_00676880_caller --> FUN_00675e20
    FUN_00675ef0_caller["FUN_00675ef0"]
    FUN_00675ef0_caller --> FUN_00675e20
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00675e20 -->|"call"| FUN_0061a390_callee
    FUN_004059f8_callee["FUN_004059f8"]
    FUN_00675e20 -->|"call"| FUN_004059f8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00676880` | `—` | `0x676880` |
| `FUN_00675ef0` | `—` | `0x675ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x675e23` | No | No |  |
| `FUN_004059f8` | `—` | `0x4059f8` | `0x675e33` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x675f39` | FUN_00675ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676901` | FUN_00676880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67694d` | FUN_00676880 | — | UNCONDITIONAL_CALL | Yes | Yes |
