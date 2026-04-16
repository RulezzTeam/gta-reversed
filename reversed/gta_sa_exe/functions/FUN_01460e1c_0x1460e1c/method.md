# Function: `FUN_01460e1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1460e1c` |
| **Signature** | `undefined FUN_01460e1c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1460e1c\n0x1460e2e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1460e1c | 0x1460e2e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146170c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01460e1c["FUN_01460e1c"]
    FUN_01460dec_caller["FUN_01460dec"]
    FUN_01460dec_caller --> FUN_01460e1c
    FUN_0146170c_callee["FUN_0146170c"]
    FUN_01460e1c -->|"call"| FUN_0146170c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01460dec` | `—` | `0x1460dec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146170c` | `—` | `0x146170c` | `0x1460e26` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1460df6` | FUN_01460dec | — | UNCONDITIONAL_CALL | Yes | Yes |
