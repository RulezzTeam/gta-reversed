# Function: `FUN_0059c050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59c050` |
| **Signature** | `undefined FUN_0059c050(void)` |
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
    BB0["Block 0\n0x59c050\n0x59c06e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59c050 | 0x59c06e | 0 | 0 |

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
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059c050["FUN_0059c050"]
    FUN_00592aa0_caller["FUN_00592aa0"]
    FUN_00592aa0_caller --> FUN_0059c050
    FUN_005df560_caller["FUN_005df560"]
    FUN_005df560_caller --> FUN_0059c050
    FUN_00533170_caller["FUN_00533170"]
    FUN_00533170_caller --> FUN_0059c050
    FUN_006f49a0_caller["FUN_006f49a0"]
    FUN_006f49a0_caller --> FUN_0059c050
    FUN_006a3670_caller["FUN_006a3670"]
    FUN_006a3670_caller --> FUN_0059c050
    FUN_005a32d0_caller["FUN_005a32d0"]
    FUN_005a32d0_caller --> FUN_0059c050
    FUN_006afa20_caller["FUN_006afa20"]
    FUN_006afa20_caller --> FUN_0059c050
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_0059c050
    FUN_006b0a97_caller["FUN_006b0a97"]
    FUN_006b0a97_caller --> FUN_0059c050
    FUN_006a9d70_caller["FUN_006a9d70"]
    FUN_006a9d70_caller --> FUN_0059c050
    FUN_007211f0_caller["FUN_007211f0"]
    FUN_007211f0_caller --> FUN_0059c050
    FUN_0059ec40_caller["FUN_0059ec40"]
    FUN_0059ec40_caller --> FUN_0059c050
    FUN_006a35a0_caller["FUN_006a35a0"]
    FUN_006a35a0_caller --> FUN_0059c050
    FUN_006b7f90_caller["FUN_006b7f90"]
    FUN_006b7f90_caller --> FUN_0059c050
    FUN_006a8588_caller["FUN_006a8588"]
    FUN_006a8588_caller --> FUN_0059c050
    FUN_005934e0_caller["FUN_005934e0"]
    FUN_005934e0_caller --> FUN_0059c050
    FUN_006b1600_caller["FUN_006b1600"]
    FUN_006b1600_caller --> FUN_0059c050
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_0059c050 -->|"call"| FUN_0059bd10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00592aa0` | `—` | `0x592aa0` |
| `FUN_005df560` | `—` | `0x5df560` |
| `FUN_00533170` | `—` | `0x533170` |
| `FUN_006f49a0` | `—` | `0x6f49a0` |
| `FUN_006a3670` | `—` | `0x6a3670` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_006afa20` | `—` | `0x6afa20` |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_006b0a97` | `—` | `0x6b0a97` |
| `FUN_006a9d70` | `—` | `0x6a9d70` |
| `FUN_007211f0` | `—` | `0x7211f0` |
| `FUN_0059ec40` | `—` | `0x59ec40` |
| `FUN_006a35a0` | `—` | `0x6a35a0` |
| `FUN_006b7f90` | `—` | `0x6b7f90` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_005934e0` | `—` | `0x5934e0` |
| `FUN_006b1600` | `—` | `0x6b1600` |
| `FUN_006e67a0` | `—` | `0x6e67a0` |
| `FUN_0059ecd0` | `—` | `0x59ecd0` |
| `FUN_006af910` | `—` | `0x6af910` |
| `FUN_006a6ae0` | `—` | `0x6a6ae0` |
| `FUN_0068a8e0` | `—` | `0x68a8e0` |
| `FUN_005fe0e0` | `—` | `0x5fe0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x59c066` | No | No |  |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a86f6` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5331c7` | FUN_00533170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b126b` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592d3b` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5935ae` | FUN_005934e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ec85` | FUN_0059ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ed3e` | FUN_0059ecd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df5d2` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df604` | FUN_005df560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6afa57` | FUN_006afa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b175d` | FUN_006b1600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe2af` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe68e` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a946` | FUN_0068a8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f49cd` | FUN_006f49a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9e0d` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9ec3` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e67d8` | FUN_006e67a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7212f9` | FUN_007211f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c7cc` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c8df` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af962` | FUN_006af910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a36e8` | FUN_006a3670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a361e` | FUN_006a35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1c34` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1c84` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1e5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1e90` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a34e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6b1e` | FUN_006a6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cad12` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f63d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a37dc` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b815f` | FUN_006b7f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
