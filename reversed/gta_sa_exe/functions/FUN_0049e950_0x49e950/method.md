# Function: `FUN_0049e950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49e950` |
| **Signature** | `undefined FUN_0049e950(void)` |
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
    BB0["Block 0\n0x49e950\n0x49ea32"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49e950 | 0x49ea32 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ed9b0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049e950["FUN_0049e950"]
    FUN_004a0fa0_caller["FUN_004a0fa0"]
    FUN_004a0fa0_caller --> FUN_0049e950
    FUN_005a0d96_caller["FUN_005a0d96"]
    FUN_005a0d96_caller --> FUN_0049e950
    FUN_004a0de0_caller["FUN_004a0de0"]
    FUN_004a0de0_caller --> FUN_0049e950
    FUN_0073e690_caller["FUN_0073e690"]
    FUN_0073e690_caller --> FUN_0049e950
    FUN_005b11c0_caller["FUN_005b11c0"]
    FUN_005b11c0_caller --> FUN_0049e950
    FUN_007ed9b0_callee["FUN_007ed9b0"]
    FUN_0049e950 -->|"call"| FUN_007ed9b0_callee
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_0049e950 -->|"call"| FUN_007f18a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a0fa0` | `—` | `0x4a0fa0` |
| `FUN_005a0d96` | `—` | `0x5a0d96` |
| `FUN_004a0de0` | `—` | `0x4a0de0` |
| `FUN_0073e690` | `—` | `0x73e690` |
| `FUN_005b11c0` | `—` | `0x5b11c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` | `0x49e9ba` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x49ea28` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a1165` | FUN_005a0d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e738` | FUN_0073e690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e7c3` | FUN_0073e690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0efb` | FUN_004a0de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1007` | FUN_004a0fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494b2b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b12b1` | FUN_005b11c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
