# Function: `thunk_FUN_0156d710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40ef10` |
| **Signature** | `undefined thunk_FUN_0156d710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d710` @ `0x156d710` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40ef10\n0x156d73f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40ef10 | 0x156d73f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156d710["thunk_FUN_0156d710"]
    FUN_005ba8c0_caller["FUN_005ba8c0"]
    FUN_005ba8c0_caller --> thunk_FUN_0156d710
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba8c0` | `—` | `0x5ba8c0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bac16` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bac47` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5baec2` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5baef3` | FUN_005ba8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d710` | FUN_0156d710 | thunk_FUN_0156d710 | — | UNCONDITIONAL_JUMP | No | Yes |
