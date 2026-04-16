# Function: `FUN_005f7540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7540` |
| **Signature** | `undefined FUN_005f7540(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7540\n0x5f754e"]
    BB1["Block 1\n0x5f7550\n0x5f7552"]
    BB2["Block 2\n0x5f7562\n0x5f7573"]
    BB3["Block 3\n0x5f7575\n0x5f757b"]
    BB4["Block 4\n0x5f757d\n0x5f758d"]
    BB5["Block 5\n0x5f75b5\n0x5f75ba"]
    BB6["Block 6\n0x5f75bc\n0x5f75ca"]
    BB7["Block 7\n0x5f758f\n0x5f75a5"]
    BB8["Block 8\n0x5f75cd\n0x5f75d0"]
    BB9["Block 9\n0x5f75a7\n0x5f75b2"]
    BB10["Block 10\n0x5f7554\n0x5f755b"]
    BB11["Block 11\n0x5f755d\n0x5f755f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7540 | 0x5f754e | 0 | 1 |
| 1 | 0x5f7550 | 0x5f7552 | 2 | 2 |
| 2 | 0x5f7562 | 0x5f7573 | 1 | 2 |
| 3 | 0x5f7575 | 0x5f757b | 1 | 2 |
| 4 | 0x5f757d | 0x5f758d | 1 | 2 |
| 5 | 0x5f75b5 | 0x5f75ba | 2 | 2 |
| 6 | 0x5f75bc | 0x5f75ca | 1 | 1 |
| 7 | 0x5f758f | 0x5f75a5 | 2 | 2 |
| 8 | 0x5f75cd | 0x5f75d0 | 3 | 0 |
| 9 | 0x5f75a7 | 0x5f75b2 | 1 | 0 |
| 10 | 0x5f7554 | 0x5f755b | 1 | 2 |
| 11 | 0x5f755d | 0x5f755f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `piVar5` | local | 3 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | int * |
| parameter | param_5 | char |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7540["FUN_005f7540"]
    FUN_005fa550_caller["FUN_005fa550"]
    FUN_005fa550_caller --> FUN_005f7540
    FUN_005fa020_caller["FUN_005fa020"]
    FUN_005fa020_caller --> FUN_005f7540
    FUN_005f9530_caller["FUN_005f9530"]
    FUN_005f9530_caller --> FUN_005f7540
    FUN_005faa57_caller["FUN_005faa57"]
    FUN_005faa57_caller --> FUN_005f7540
    FUN_005fb670_caller["FUN_005fb670"]
    FUN_005fb670_caller --> FUN_005f7540
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_005f7540
    FUN_005fa820_caller["FUN_005fa820"]
    FUN_005fa820_caller --> FUN_005f7540
    FUN_005f9bd0_caller["FUN_005f9bd0"]
    FUN_005f9bd0_caller --> FUN_005f7540
    FUN_005f99f0_caller["FUN_005f99f0"]
    FUN_005f99f0_caller --> FUN_005f7540
    FUN_005f9b20_caller["FUN_005f9b20"]
    FUN_005f9b20_caller --> FUN_005f7540
    FUN_005f8510_caller["FUN_005f8510"]
    FUN_005f8510_caller --> FUN_005f7540
    FUN_005f8560_caller["FUN_005f8560"]
    FUN_005f8560_caller --> FUN_005f7540
    FUN_005f9710_caller["FUN_005f9710"]
    FUN_005f9710_caller --> FUN_005f7540
    FUN_005fa290_caller["FUN_005fa290"]
    FUN_005fa290_caller --> FUN_005f7540
    FUN_005fab60_caller["FUN_005fab60"]
    FUN_005fab60_caller --> FUN_005f7540
    FUN_005fa13d_caller["FUN_005fa13d"]
    FUN_005fa13d_caller --> FUN_005f7540
    FUN_005f9840_caller["FUN_005f9840"]
    FUN_005f9840_caller --> FUN_005f7540
    None_callee[""]
    FUN_005f7540 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f7540 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f7540 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f7540 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f7540 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fa550` | `—` | `0x5fa550` |
| `FUN_005fa020` | `—` | `0x5fa020` |
| `FUN_005f9530` | `—` | `0x5f9530` |
| `FUN_005faa57` | `—` | `0x5faa57` |
| `FUN_005fb670` | `—` | `0x5fb670` |
| `FUN_0069bca0` | `—` | `0x69bca0` |
| `FUN_005fa820` | `—` | `0x5fa820` |
| `FUN_005f9bd0` | `—` | `0x5f9bd0` |
| `FUN_005f99f0` | `—` | `0x5f99f0` |
| `FUN_005f9b20` | `—` | `0x5f9b20` |
| `FUN_005f8510` | `—` | `0x5f8510` |
| `FUN_005f8560` | `—` | `0x5f8560` |
| `FUN_005f9710` | `—` | `0x5f9710` |
| `FUN_005fa290` | `—` | `0x5fa290` |
| `FUN_005fab60` | `—` | `0x5fab60` |
| `FUN_005fa13d` | `—` | `0x5fa13d` |
| `FUN_005f9840` | `—` | `0x5f9840` |
| `FUN_005f8900` | `—` | `0x5f8900` |
| `FUN_005f90a0` | `—` | `0x5f90a0` |
| `FUN_005f9d50` | `—` | `0x5f9d50` |
| `FUN_005f8580` | `—` | `0x5f8580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f757f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f7588` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f7596` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f75ad` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f75c0` | Yes | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f8b8b` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9066` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9273` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9324` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f944b` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f94bd` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f95c7` | FUN_005f9530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f969c` | FUN_005f9530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f97d0` | FUN_005f9710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa459` | FUN_005fa290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa71d` | FUN_005fa550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa238` | FUN_005fa13d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa8b2` | FUN_005fa820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9cf8` | FUN_005f9bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa0d5` | FUN_005fa020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5faaf5` | FUN_005faa57 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f99a5` | FUN_005f9840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9a90` | FUN_005f99f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9b8b` | FUN_005f9b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb729` | FUN_005fb670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9ea2` | FUN_005f9d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9f5e` | FUN_005f9d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9fba` | FUN_005f9d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fac6d` | FUN_005fab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8575` | FUN_005f8560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c1da` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8530` | FUN_005f8510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8553` | FUN_005f8510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c6a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8595` | FUN_005f8580 | — | UNCONDITIONAL_CALL | Yes | Yes |
