# Function: `FUN_0054f1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54f1e0` |
| **Signature** | `undefined FUN_0054f1e0(void)` |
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
    BB0["Block 0\n0x54f1e0\n0x54f1f9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54f1e0 | 0x54f1f9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0054f1e0["FUN_0054f1e0"]
    FUN_00532a90_caller["FUN_00532a90"]
    FUN_00532a90_caller --> FUN_0054f1e0
    FUN_0051a450_caller["FUN_0051a450"]
    FUN_0051a450_caller --> FUN_0054f1e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00532a90` | `—` | `0x532a90` |
| `FUN_0051a450` | `—` | `0x51a450` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x532a94` | FUN_00532a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a46f` | FUN_0051a450 | — | UNCONDITIONAL_CALL | Yes | Yes |
