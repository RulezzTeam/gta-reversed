# Function: `thunk_FUN_01567850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40ee70` |
| **Signature** | `undefined thunk_FUN_01567850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01567850` @ `0x1567850` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40ee70\n0x1567894"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40ee70 | 0x1567894 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined1 |
| parameter | param_3 | undefined1 |
| parameter | param_5 | undefined1 |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000002c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01567850["thunk_FUN_01567850"]
    FUN_00537587_caller["FUN_00537587"]
    FUN_00537587_caller --> thunk_FUN_01567850
    FUN_00419f07_caller["FUN_00419f07"]
    FUN_00419f07_caller --> thunk_FUN_01567850
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> thunk_FUN_01567850
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00537587` | `—` | `0x537587` |
| `FUN_00419f07` | `—` | `0x419f07` |
| `FUN_00567750` | `—` | `0x567750` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41a0b1` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a202` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5376f4` | FUN_00537587 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567c95` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147354d` | FUN_0147350c | — | DATA | No | Yes |
| `0x147355c` | FUN_0147350c | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1567850` | FUN_01567850 | thunk_FUN_01567850 | — | UNCONDITIONAL_JUMP | No | Yes |
