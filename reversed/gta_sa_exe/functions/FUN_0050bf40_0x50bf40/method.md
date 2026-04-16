# Function: `FUN_0050bf40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50bf40` |
| **Signature** | `undefined FUN_0050bf40(void)` |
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
    BB0["Block 0\n0x50bf40\n0x50bf72"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50bf40 | 0x50bf72 | 0 | 0 |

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
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050bf40["FUN_0050bf40"]
    FUN_005bc533_caller["FUN_005bc533"]
    FUN_005bc533_caller --> FUN_0050bf40
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_0050bf40
    FUN_00517ea0_caller["FUN_00517ea0"]
    FUN_00517ea0_caller --> FUN_0050bf40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bc533` | `—` | `0x5bc533` |
| `FUN_00442ad0` | `—` | `0x442ad0` |
| `FUN_00517ea0` | `—` | `0x517ea0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bc857` | FUN_005bc533 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5184ec` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44306c` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443403` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4436a1` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442a62` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
