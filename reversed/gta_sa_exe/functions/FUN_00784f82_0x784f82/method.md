# Function: `FUN_00784f82`

| Property | Value |
| -------- | ----- |
| **Address** | `0x784f82` |
| **Signature** | `undefined FUN_00784f82(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x784f82\n0x784f90"]
    BB1["Block 1\n0x784f9d\n0x784f9d"]
    BB2["Block 2\n0x784f92\n0x784f9b"]
    BB3["Block 3\n0x784f9f\n0x784fa1"]
    BB4["Block 4\n0x784fa3\n0x784fba"]
    BB5["Block 5\n0x784fca\n0x784fd4"]
    BB6["Block 6\n0x784fbc\n0x784fc0"]
    BB7["Block 7\n0x784fc5\n0x784fd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x784f82 | 0x784f90 | 0 | 2 |
| 1 | 0x784f9d | 0x784f9d | 1 | 1 |
| 2 | 0x784f92 | 0x784f9b | 1 | 1 |
| 3 | 0x784f9f | 0x784fa1 | 2 | 2 |
| 4 | 0x784fa3 | 0x784fba | 1 | 2 |
| 5 | 0x784fca | 0x784fd4 | 1 | 0 |
| 6 | 0x784fbc | 0x784fc0 | 1 | 1 |
| 7 | 0x784fc5 | 0x784fd4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pvVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| call_arg | callee: (ram, 0x784e17, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00784f82["FUN_00784f82"]
    FUN_0078b343_caller["FUN_0078b343"]
    FUN_0078b343_caller --> FUN_00784f82
    FUN_00773e3b_caller["FUN_00773e3b"]
    FUN_00773e3b_caller --> FUN_00784f82
    FUN_0078d961_caller["FUN_0078d961"]
    FUN_0078d961_caller --> FUN_00784f82
    FUN_0078d3f8_caller["FUN_0078d3f8"]
    FUN_0078d3f8_caller --> FUN_00784f82
    FUN_00787995_caller["FUN_00787995"]
    FUN_00787995_caller --> FUN_00784f82
    FUN_0078a0c2_caller["FUN_0078a0c2"]
    FUN_0078a0c2_caller --> FUN_00784f82
    FUN_007b00fc_caller["FUN_007b00fc"]
    FUN_007b00fc_caller --> FUN_00784f82
    FUN_00788a64_caller["FUN_00788a64"]
    FUN_00788a64_caller --> FUN_00784f82
    operator_new_callee["operator_new"]
    FUN_00784f82 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_00784f82 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_00784f82 -->|"call"| FUN_00785202_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_00784f82 -->|"call"| FUN_00784bd1_callee
    FUN_00784e17_callee["FUN_00784e17"]
    FUN_00784f82 -->|"call"| FUN_00784e17_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078b343` | `—` | `0x78b343` |
| `FUN_00773e3b` | `—` | `0x773e3b` |
| `FUN_0078d961` | `—` | `0x78d961` |
| `FUN_0078d3f8` | `—` | `0x78d3f8` |
| `FUN_00787995` | `—` | `0x787995` |
| `FUN_0078a0c2` | `—` | `0x78a0c2` |
| `FUN_007b00fc` | `—` | `0x7b00fc` |
| `FUN_00788a64` | `—` | `0x788a64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x784f88` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x784f94` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x784fb3` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x784fc0` | No | No |  |
| `FUN_00784e17` | `—` | `0x784e17` | `0x784fcd` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7740b9` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787e04` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78802c` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7881b3` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788219` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78832f` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7883fd` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789006` | FUN_00788a64 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a21b` | FUN_0078a0c2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78becf` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78beea` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c031` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c0ae` | FUN_0078b343 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d56f` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d6f3` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d8c1` | FUN_0078d3f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78da42` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78db78` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78dceb` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78dd00` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78df11` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e13d` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e237` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b01d8` | FUN_007b00fc | — | UNCONDITIONAL_CALL | Yes | Yes |
