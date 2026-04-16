# Function: `FUN_007f0360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f0360` |
| **Signature** | `undefined FUN_007f0360(void)` |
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
    BB0["Block 0\n0x7f0360\n0x7f0406"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f0360 | 0x7f0406 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x10000015, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000019, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000001d, 4) |
| global_write | addr: (unique, 0x10000021, 4) |
| global_write | addr: (unique, 0x10000025, 4) |
| global_write | addr: (unique, 0x10000029, 4) |
| global_write | addr: (unique, 0x1000002d, 4) |
| global_write | addr: (unique, 0x10000031, 4) |
| global_write | addr: (unique, 0x10000035, 4) |
| global_write | addr: (unique, 0x10000039, 4) |
| global_write | addr: (unique, 0x1000003d, 4) |
| global_write | addr: (unique, 0x10000041, 4) |
| global_write | addr: (unique, 0x10000045, 4) |
| global_write | addr: (unique, 0x10000049, 4) |
| global_write | addr: (unique, 0x1000004d, 4) |
| global_write | addr: (unique, 0x10000051, 4) |
| global_write | addr: (unique, 0x10000055, 4) |
| global_write | addr: (unique, 0x10000059, 4) |
| global_write | addr: (unique, 0x1000005d, 4) |
| global_write | addr: (unique, 0x10000061, 4) |
| global_write | addr: (unique, 0x10000065, 4) |
| global_write | addr: (unique, 0x10000069, 4) |
| global_write | addr: (unique, 0x1000006d, 4) |
| global_write | addr: (unique, 0x10000071, 4) |
| global_write | addr: (unique, 0x10000075, 4) |
| global_write | addr: (unique, 0x10000079, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007f0360["FUN_007f0360"]
    FUN_007f0450_caller["FUN_007f0450"]
    FUN_007f0450_caller --> FUN_007f0360
    FUN_007f0410_caller["FUN_007f0410"]
    FUN_007f0410_caller --> FUN_007f0360
    FUN_008086e0_callee["FUN_008086e0"]
    FUN_007f0360 -->|"call"| FUN_008086e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f0450` | `—` | `0x7f0450` |
| `FUN_007f0410` | `—` | `0x7f0410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008086e0` | `—` | `0x8086e0` | `0x7f03fe` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f0437` | FUN_007f0410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0456` | FUN_007f0450 | — | UNCONDITIONAL_CALL | Yes | Yes |
