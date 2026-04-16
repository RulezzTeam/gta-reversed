# Function: `FUN_011671c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11671c0` |
| **Signature** | `undefined FUN_011671c0(void)` |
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
    BB0["Block 0\n0x11671c0\n0x11671ff"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11671c0 | 0x11671ff | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_011671c0["FUN_011671c0"]
    FUN_01015f40_caller["FUN_01015f40"]
    FUN_01015f40_caller --> FUN_011671c0
    FUN_01016210_caller["FUN_01016210"]
    FUN_01016210_caller --> FUN_011671c0
    FUN_011683c0_caller["FUN_011683c0"]
    FUN_011683c0_caller --> FUN_011671c0
    FUN_012a3840_caller["FUN_012a3840"]
    FUN_012a3840_caller --> FUN_011671c0
    FUN_00ccc030_caller["FUN_00ccc030"]
    FUN_00ccc030_caller --> FUN_011671c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01015f40` | `—` | `0x1015f40` |
| `FUN_01016210` | `—` | `0x1016210` |
| `FUN_011683c0` | `—` | `0x11683c0` |
| `FUN_012a3840` | `—` | `0x12a3840` |
| `FUN_00ccc030` | `—` | `0xccc030` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xccc03a` | FUN_00ccc030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1016097` | FUN_01015f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10163dc` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a384a` | FUN_012a3840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11683d5` | FUN_011683c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
