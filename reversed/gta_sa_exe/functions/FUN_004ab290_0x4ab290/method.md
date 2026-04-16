# Function: `FUN_004ab290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ab290` |
| **Signature** | `undefined FUN_004ab290(void)` |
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
    BB0["Block 0\n0x4ab290\n0x4ab2c2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ab290 | 0x4ab2c2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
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
    FUN_004ab290["FUN_004ab290"]
    FUN_004a0610_caller["FUN_004a0610"]
    FUN_004a0610_caller --> FUN_004ab290
    FUN_005e3630_caller["FUN_005e3630"]
    FUN_005e3630_caller --> FUN_004ab290
    FUN_0072a9a0_caller["FUN_0072a9a0"]
    FUN_0072a9a0_caller --> FUN_004ab290
    FUN_005e37c0_caller["FUN_005e37c0"]
    FUN_005e37c0_caller --> FUN_004ab290
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_004ab290
    FUN_0072a820_caller["FUN_0072a820"]
    FUN_0072a820_caller --> FUN_004ab290
    FUN_0049f3d0_caller["FUN_0049f3d0"]
    FUN_0049f3d0_caller --> FUN_004ab290
    FUN_006de886_caller["FUN_006de886"]
    FUN_006de886_caller --> FUN_004ab290
    FUN_0049f300_caller["FUN_0049f300"]
    FUN_0049f300_caller --> FUN_004ab290
    FUN_00738b20_caller["FUN_00738b20"]
    FUN_00738b20_caller --> FUN_004ab290
    FUN_0049fb30_caller["FUN_0049fb30"]
    FUN_0049fb30_caller --> FUN_004ab290
    FUN_006c34e6_caller["FUN_006c34e6"]
    FUN_006c34e6_caller --> FUN_004ab290
    FUN_0059fb50_caller["FUN_0059fb50"]
    FUN_0059fb50_caller --> FUN_004ab290
    FUN_0049eb00_caller["FUN_0049eb00"]
    FUN_0049eb00_caller --> FUN_004ab290
    FUN_006a7090_caller["FUN_006a7090"]
    FUN_006a7090_caller --> FUN_004ab290
    FUN_004a0170_caller["FUN_004a0170"]
    FUN_004a0170_caller --> FUN_004ab290
    FUN_0068aa70_caller["FUN_0068aa70"]
    FUN_0068aa70_caller --> FUN_004ab290
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a0610` | `—` | `0x4a0610` |
| `FUN_005e3630` | `—` | `0x5e3630` |
| `FUN_0072a9a0` | `—` | `0x72a9a0` |
| `FUN_005e37c0` | `—` | `0x5e37c0` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_0072a820` | `—` | `0x72a820` |
| `FUN_0049f3d0` | `—` | `0x49f3d0` |
| `FUN_006de886` | `—` | `0x6de886` |
| `FUN_0049f300` | `—` | `0x49f300` |
| `FUN_00738b20` | `—` | `0x738b20` |
| `FUN_0049fb30` | `—` | `0x49fb30` |
| `FUN_006c34e6` | `—` | `0x6c34e6` |
| `FUN_0059fb50` | `—` | `0x59fb50` |
| `FUN_0049eb00` | `—` | `0x49eb00` |
| `FUN_006a7090` | `—` | `0x6a7090` |
| `FUN_004a0170` | `—` | `0x4a0170` |
| `FUN_0068aa70` | `—` | `0x68aa70` |
| `FUN_006aa296` | `—` | `0x6aa296` |
| `FUN_006ddf60` | `—` | `0x6ddf60` |
| `FUN_006de240` | `—` | `0x6de240` |
| `FUN_005394c0` | `—` | `0x5394c0` |
| `FUN_004a03c0` | `—` | `0x4a03c0` |
| `FUN_0044aa50` | `—` | `0x44aa50` |
| `FUN_0049ff20` | `—` | `0x49ff20` |
| `FUN_0073a3e0` | `—` | `0x73a3e0` |
| `FUN_006dd130` | `—` | `0x6dd130` |
| `FUN_007295e0` | `—` | `0x7295e0` |
| `FUN_0059de40` | `—` | `0x59de40` |
| `FUN_0049ee10` | `—` | `0x49ee10` |
| `FUN_0049f045` | `—` | `0x49f045` |
| `FUN_006ca63e` | `—` | `0x6ca63e` |
| `FUN_004a09c0` | `—` | `0x4a09c0` |
| `FUN_0049f670` | `—` | `0x49f670` |
| `FUN_006a6dc0` | `—` | `0x6a6dc0` |

## Reference Graph

**Incoming:** 47 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49eb86` | FUN_0049eb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f0dd` | FUN_0049f045 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f374` | FUN_0049f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f4c1` | FUN_0049f3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f59a` | FUN_0049f3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ee84` | FUN_0049ee10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a4d2` | FUN_0073a3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e057` | FUN_0059de40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e36a5` | FUN_005e3630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3835` | FUN_005e37c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3630` | FUN_006c34e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c39bf` | FUN_006c34e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f6e3` | FUN_0049f670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a72d9` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6eba` | FUN_006a6dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7415` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7543` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de629` | FUN_006de240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ded41` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6def77` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df1e5` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49fc4c` | FUN_0049fb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a001b` | FUN_0049ff20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a026b` | FUN_004a0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a04bb` | FUN_004a03c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a070d` | FUN_004a0610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0abd` | FUN_004a09c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca97d` | FUN_006ca63e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6caa09` | FUN_006ca63e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd354` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de099` | FUN_006ddf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729a5a` | FUN_007295e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539612` | FUN_005394c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa7b1` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa8ca` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729354` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fc91` | FUN_0059fb50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ace6` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ad9f` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c93fb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477a63` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cbf1b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b1b2` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72aba4` | FUN_0072a9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ae10` | FUN_0072a9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a847` | FUN_0072a820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738c9d` | FUN_00738b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
