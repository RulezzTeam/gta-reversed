# Function: `FUN_0053ef80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ef80` |
| **Signature** | `undefined FUN_0053ef80(void)` |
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
    BB0["Block 0\n0x53ef80\n0x53efe1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ef80 | 0x53efe1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053ef80["FUN_0053ef80"]
    FUN_0053f530_caller["FUN_0053f530"]
    FUN_0053f530_caller --> FUN_0053ef80
    FUN_00541c40_caller["FUN_00541c40"]
    FUN_00541c40_caller --> FUN_0053ef80
    FUN_00541a70_caller["FUN_00541a70"]
    FUN_00541a70_caller --> FUN_0053ef80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053f530` | `—` | `0x53f530` |
| `FUN_00541c40` | `—` | `0x541c40` |
| `FUN_00541a70` | `—` | `0x541a70` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x541a73` | FUN_00541a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541a7b` | FUN_00541a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541a83` | FUN_00541a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541a8e` | FUN_00541a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541a99` | FUN_00541a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541c98` | FUN_00541c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541ca0` | FUN_00541c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541cab` | FUN_00541c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f538` | FUN_0053f530 | — | UNCONDITIONAL_CALL | Yes | Yes |
