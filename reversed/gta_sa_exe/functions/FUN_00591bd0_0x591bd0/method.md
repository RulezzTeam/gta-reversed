# Function: `FUN_00591bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591bd0` |
| **Signature** | `undefined FUN_00591bd0(void)` |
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
    BB0["Block 0\n0x591bd0\n0x591c46"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591bd0 | 0x591c46 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | float |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00591bd0["FUN_00591bd0"]
    FUN_00591e40_caller["FUN_00591e40"]
    FUN_00591e40_caller --> FUN_00591bd0
    FUN_00594c10_caller["FUN_00594c10"]
    FUN_00594c10_caller --> FUN_00591bd0
    FUN_005924a0_caller["FUN_005924a0"]
    FUN_005924a0_caller --> FUN_00591bd0
    FUN_00591d20_caller["FUN_00591d20"]
    FUN_00591d20_caller --> FUN_00591bd0
    FUN_00593db0_caller["FUN_00593db0"]
    FUN_00593db0_caller --> FUN_00591bd0
    FUN_00591f90_caller["FUN_00591f90"]
    FUN_00591f90_caller --> FUN_00591bd0
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_00591bd0 -->|"call"| FUN_007edd90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00591e40` | `—` | `0x591e40` |
| `FUN_00594c10` | `—` | `0x594c10` |
| `FUN_005924a0` | `—` | `0x5924a0` |
| `FUN_00591d20` | `—` | `0x591d20` |
| `FUN_00593db0` | `—` | `0x593db0` |
| `FUN_00591f90` | `—` | `0x591f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x591c3e` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x593e6c` | FUN_00593db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593e9d` | FUN_00593db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593ece` | FUN_00593db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593eff` | FUN_00593db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592082` | FUN_00591f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59258c` | FUN_005924a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5925bc` | FUN_005924a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5926c1` | FUN_005924a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5926f1` | FUN_005924a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592811` | FUN_005924a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592856` | FUN_005924a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59297a` | FUN_005924a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5929bf` | FUN_005924a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591e64` | FUN_00591e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594d28` | FUN_00594c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591d9b` | FUN_00591d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
