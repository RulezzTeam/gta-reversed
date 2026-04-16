# Function: `FUN_006924b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6924b0` |
| **Signature** | `undefined FUN_006924b0(void)` |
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
    BB0["Block 0\n0x6924b0\n0x6924bb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6924b0 | 0x6924bb | 0 | 0 |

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
    FUN_006924b0["FUN_006924b0"]
    FUN_0061e3f0_caller["FUN_0061e3f0"]
    FUN_0061e3f0_caller --> FUN_006924b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061e3f0` | `—` | `0x61e3f0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61f5d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6256f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e481` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
