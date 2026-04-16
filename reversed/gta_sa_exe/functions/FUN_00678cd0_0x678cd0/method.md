# Function: `FUN_00678cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x678cd0` |
| **Signature** | `undefined FUN_00678cd0(void)` |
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
    BB0["Block 0\n0x678cd0\n0x678d36"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x678cd0 | 0x678d36 | 0 | 0 |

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
| parameter | param_2 | byte |
| parameter | param_1 | byte |
| parameter | param_3 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000045, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000049, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000055, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00678cd0["FUN_00678cd0"]
    FUN_0067c360_caller["FUN_0067c360"]
    FUN_0067c360_caller --> FUN_00678cd0
    FUN_0067cc30_caller["FUN_0067cc30"]
    FUN_0067cc30_caller --> FUN_00678cd0
    FUN_00679120_caller["FUN_00679120"]
    FUN_00679120_caller --> FUN_00678cd0
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00678cd0 -->|"call"| FUN_0061a390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067c360` | `—` | `0x67c360` |
| `FUN_0067cc30` | `—` | `0x67cc30` |
| `FUN_00679120` | `—` | `0x679120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x678cd3` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x679233` | FUN_00679120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c3ba` | FUN_0067c360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67cc79` | FUN_0067cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679314` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
