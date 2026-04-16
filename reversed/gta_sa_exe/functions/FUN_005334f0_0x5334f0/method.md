# Function: `FUN_005334f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5334f0` |
| **Signature** | `undefined FUN_005334f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5334f0\n0x5334f8"]
    BB1["Block 1\n0x53353f\n0x533558"]
    BB2["Block 2\n0x5334fa\n0x53353c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5334f0 | 0x5334f8 | 0 | 2 |
| 1 | 0x53353f | 0x533558 | 1 | 0 |
| 2 | 0x5334fa | 0x53353c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x54ece0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005334f0["FUN_005334f0"]
    FUN_00534540_caller["FUN_00534540"]
    FUN_00534540_caller --> FUN_005334f0
    FUN_00711160_caller["FUN_00711160"]
    FUN_00711160_caller --> FUN_005334f0
    FUN_005344c1_caller["FUN_005344c1"]
    FUN_005344c1_caller --> FUN_005334f0
    FUN_006fc7a0_caller["FUN_006fc7a0"]
    FUN_006fc7a0_caller --> FUN_005334f0
    FUN_006002f0_caller["FUN_006002f0"]
    FUN_006002f0_caller --> FUN_005334f0
    FUN_00533790_caller["FUN_00533790"]
    FUN_00533790_caller --> FUN_005334f0
    FUN_005dbe40_caller["FUN_005dbe40"]
    FUN_005dbe40_caller --> FUN_005334f0
    FUN_007111f0_caller["FUN_007111f0"]
    FUN_007111f0_caller --> FUN_005334f0
    FUN_00533bf0_caller["FUN_00533bf0"]
    FUN_00533bf0_caller --> FUN_005334f0
    FUN_005fffd0_caller["FUN_005fffd0"]
    FUN_005fffd0_caller --> FUN_005334f0
    FUN_00534250_caller["FUN_00534250"]
    FUN_00534250_caller --> FUN_005334f0
    FUN_00534290_caller["FUN_00534290"]
    FUN_00534290_caller --> FUN_005334f0
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_005334f0 -->|"call"| FUN_0059c890_callee
    FUN_0054ece0_callee["FUN_0054ece0"]
    FUN_005334f0 -->|"call"| FUN_0054ece0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00534540` | `—` | `0x534540` |
| `FUN_00711160` | `—` | `0x711160` |
| `FUN_005344c1` | `—` | `0x5344c1` |
| `FUN_006fc7a0` | `—` | `0x6fc7a0` |
| `FUN_006002f0` | `—` | `0x6002f0` |
| `FUN_00533790` | `—` | `0x533790` |
| `FUN_005dbe40` | `—` | `0x5dbe40` |
| `FUN_007111f0` | `—` | `0x7111f0` |
| `FUN_00533bf0` | `—` | `0x533bf0` |
| `FUN_005fffd0` | `—` | `0x5fffd0` |
| `FUN_00534250` | `—` | `0x534250` |
| `FUN_00534290` | `—` | `0x534290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c890` | `—` | `0x59c890` | `0x53351d` | No | No |  |
| `FUN_0054ece0` | `—` | `0x54ece0` | `0x53354d` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533caa` | FUN_00533bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53455f` | FUN_00534540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53426a` | FUN_00534250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5342a7` | FUN_00534290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5344cf` | FUN_005344c1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5339a2` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533ae1` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533b0a` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533b33` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533b5c` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc87a` | FUN_006fc7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fca95` | FUN_006fc7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60003e` | FUN_005fffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53418e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5341b2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5341e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53420a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60042f` | FUN_006002f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbe58` | FUN_005dbe40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711178` | FUN_00711160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711208` | FUN_007111f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
