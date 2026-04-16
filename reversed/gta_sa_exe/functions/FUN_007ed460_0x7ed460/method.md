# Function: `FUN_007ed460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed460` |
| **Signature** | `undefined FUN_007ed460(void)` |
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
    BB0["Block 0\n0x7ed460\n0x7ed47b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed460 | 0x7ed47b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ed460["FUN_007ed460"]
    FUN_0074d810_caller["FUN_0074d810"]
    FUN_0074d810_caller --> FUN_007ed460
    FUN_007cbfd0_caller["FUN_007cbfd0"]
    FUN_007cbfd0_caller --> FUN_007ed460
    FUN_0074aea0_caller["FUN_0074aea0"]
    FUN_0074aea0_caller --> FUN_007ed460
    FUN_007c8840_caller["FUN_007c8840"]
    FUN_007c8840_caller --> FUN_007ed460
    FUN_007c8b50_caller["FUN_007c8b50"]
    FUN_007c8b50_caller --> FUN_007ed460
    FUN_00749160_caller["FUN_00749160"]
    FUN_00749160_caller --> FUN_007ed460
    FUN_00761e40_caller["FUN_00761e40"]
    FUN_00761e40_caller --> FUN_007ed460
    FUN_0074e4b0_caller["FUN_0074e4b0"]
    FUN_0074e4b0_caller --> FUN_007ed460
    FUN_00761da0_caller["FUN_00761da0"]
    FUN_00761da0_caller --> FUN_007ed460
    FUN_00758d70_caller["FUN_00758d70"]
    FUN_00758d70_caller --> FUN_007ed460
    FUN_007cbb70_caller["FUN_007cbb70"]
    FUN_007cbb70_caller --> FUN_007ed460
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_007ed460 -->|"call"| FUN_007ecb30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074d810` | `—` | `0x74d810` |
| `FUN_007cbfd0` | `—` | `0x7cbfd0` |
| `FUN_0074aea0` | `—` | `0x74aea0` |
| `FUN_007c8840` | `—` | `0x7c8840` |
| `FUN_007c8b50` | `—` | `0x7c8b50` |
| `FUN_00749160` | `—` | `0x749160` |
| `FUN_00761e40` | `—` | `0x761e40` |
| `FUN_0074e4b0` | `—` | `0x74e4b0` |
| `FUN_00761da0` | `—` | `0x761da0` |
| `FUN_00758d70` | `—` | `0x758d70` |
| `FUN_007cbb70` | `—` | `0x7cbb70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x7ed470` | No | No |  |

## Reference Graph

**Incoming:** 46 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7490d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749174` | FUN_00749160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74918d` | FUN_00749160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d824` | FUN_0074d810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d83d` | FUN_0074d810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758da7` | FUN_00758d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758e10` | FUN_00758d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758e84` | FUN_00758d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761db4` | FUN_00761da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761dcd` | FUN_00761da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761e54` | FUN_00761e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761e6d` | FUN_00761e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c48e9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c490c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c493b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4951` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c496d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c498d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c49a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c49b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c49de` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6583` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6c7c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6cb2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8874` | FUN_007c8840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8894` | FUN_007c8840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8b63` | FUN_007c8b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8b7b` | FUN_007c8b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8b93` | FUN_007c8b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbbe0` | FUN_007cbb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811217` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811251` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811283` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81129e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8112ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811310` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811378` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8113c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811a7d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811b7d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc939` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc9a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbff4` | FUN_007cbfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74aeea` | FUN_0074aea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e554` | FUN_0074e4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e596` | FUN_0074e4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
