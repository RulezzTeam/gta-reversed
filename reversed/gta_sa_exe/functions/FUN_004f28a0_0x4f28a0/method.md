# Function: `FUN_004f28a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f28a0` |
| **Signature** | `undefined FUN_004f28a0(void)` |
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
    BB0["Block 0\n0x4f28a0\n0x4f292b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f28a0 | 0x4f292b | 0 | 0 |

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
| `param_8` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined2 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined2 |
| parameter | param_2 | undefined2 |
| parameter | param_7 | undefined2 |
| parameter | param_8 | undefined2 |
| parameter | param_5 | undefined2 |
| parameter | param_6 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f28a0["FUN_004f28a0"]
    FUN_004dd4a0_caller["FUN_004dd4a0"]
    FUN_004dd4a0_caller --> FUN_004f28a0
    FUN_004e2a90_caller["FUN_004e2a90"]
    FUN_004e2a90_caller --> FUN_004f28a0
    FUN_004fa630_caller["FUN_004fa630"]
    FUN_004fa630_caller --> FUN_004f28a0
    FUN_005052f0_caller["FUN_005052f0"]
    FUN_005052f0_caller --> FUN_004f28a0
    FUN_004f8367_caller["FUN_004f8367"]
    FUN_004f8367_caller --> FUN_004f28a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` |
| `FUN_004e2a90` | `—` | `0x4e2a90` |
| `FUN_004fa630` | `—` | `0x4fa630` |
| `FUN_005052f0` | `—` | `0x5052f0` |
| `FUN_004f8367` | `—` | `0x4f8367` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f8447` | FUN_004f8367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa753` | FUN_004fa630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de3d1` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de43d` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2ae8` | FUN_004e2a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505725` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505895` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
