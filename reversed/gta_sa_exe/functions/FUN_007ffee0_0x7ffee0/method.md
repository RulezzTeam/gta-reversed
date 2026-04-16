# Function: `FUN_007ffee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ffee0` |
| **Signature** | `undefined FUN_007ffee0(void)` |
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
    BB0["Block 0\n0x7ffee0\n0x7ffef7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ffee0 | 0x7ffef7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ffee0["FUN_007ffee0"]
    FUN_007ff8c0_caller["FUN_007ff8c0"]
    FUN_007ff8c0_caller --> FUN_007ffee0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ff8c0` | `—` | `0x7ff8c0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ffa9b` | FUN_007ff8c0 | — | COMPUTED_CALL | Yes | Yes |
| `0x7ffa35` | FUN_007ff8c0 | — | COMPUTED_CALL | Yes | Yes |
| `0x7ff9ca` | FUN_007ff8c0 | — | COMPUTED_CALL | Yes | Yes |
| `0x7ff94f` | FUN_007ff8c0 | — | DATA | No | Yes |
