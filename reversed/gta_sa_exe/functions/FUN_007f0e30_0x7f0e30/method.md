# Function: `FUN_007f0e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f0e30` |
| **Signature** | `undefined FUN_007f0e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f0e30\n0x7f0e58"]
    BB1["Block 1\n0x7f0e5a\n0x7f0ea5"]
    BB2["Block 2\n0x7f0eab\n0x7f0ec1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f0e30 | 0x7f0e58 | 0 | 2 |
| 1 | 0x7f0e5a | 0x7f0ea5 | 1 | 1 |
| 2 | 0x7f0eab | 0x7f0ec1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2450, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f0e30["FUN_007f0e30"]
    FUN_00619780_caller["FUN_00619780"]
    FUN_00619780_caller --> FUN_007f0e30
    FUN_007211f0_caller["FUN_007211f0"]
    FUN_007211f0_caller --> FUN_007f0e30
    FUN_005dad00_caller["FUN_005dad00"]
    FUN_005dad00_caller --> FUN_007f0e30
    FUN_00533790_caller["FUN_00533790"]
    FUN_00533790_caller --> FUN_007f0e30
    FUN_00723240_caller["FUN_00723240"]
    FUN_00723240_caller --> FUN_007f0e30
    FUN_007f2450_callee["FUN_007f2450"]
    FUN_007f0e30 -->|"call"| FUN_007f2450_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619780` | `—` | `0x619780` |
| `FUN_007211f0` | `—` | `0x7211f0` |
| `FUN_005dad00` | `—` | `0x5dad00` |
| `FUN_00533790` | `—` | `0x533790` |
| `FUN_00723240` | `—` | `0x723240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2450` | `—` | `0x7f2450` | `0x7f0e43` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53394f` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dafa7` | FUN_005dad00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619806` | FUN_00619780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7212d1` | FUN_007211f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723302` | FUN_00723240 | — | UNCONDITIONAL_CALL | Yes | Yes |
