# Function: `FUN_006f32c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f32c0` |
| **Signature** | `undefined FUN_006f32c0(void)` |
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
    BB0["Block 0\n0x6f32c0\n0x6f32d1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f32c0 | 0x6f32d1 | 0 | 0 |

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
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f32c0["FUN_006f32c0"]
    FUN_015689b0_caller["FUN_015689b0"]
    FUN_015689b0_caller --> FUN_006f32c0
    FUN_00537990_caller["FUN_00537990"]
    FUN_00537990_caller --> FUN_006f32c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_015689b0` | `—` | `0x15689b0` |
| `FUN_00537990` | `—` | `0x537990` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x537a0a` | FUN_00537990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15689b3` | FUN_015689b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c265` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
