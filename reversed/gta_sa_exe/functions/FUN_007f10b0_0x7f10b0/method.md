# Function: `FUN_007f10b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f10b0` |
| **Signature** | `undefined FUN_007f10b0(void)` |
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
    BB0["Block 0\n0x7f10b0\n0x7f10f9"]
    BB1["Block 1\n0x7f10fb\n0x7f114d"]
    BB2["Block 2\n0x7f114e\n0x7f1163"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f10b0 | 0x7f10f9 | 0 | 2 |
| 1 | 0x7f10fb | 0x7f114d | 1 | 1 |
| 2 | 0x7f114e | 0x7f1163 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f10b0["FUN_007f10b0"]
    FUN_00722810_caller["FUN_00722810"]
    FUN_00722810_caller --> FUN_007f10b0
    FUN_00619780_caller["FUN_00619780"]
    FUN_00619780_caller --> FUN_007f10b0
    FUN_007211f0_caller["FUN_007211f0"]
    FUN_007211f0_caller --> FUN_007f10b0
    FUN_00533790_caller["FUN_00533790"]
    FUN_00533790_caller --> FUN_007f10b0
    FUN_00723240_caller["FUN_00723240"]
    FUN_00723240_caller --> FUN_007f10b0
    FUN_00724e40_caller["FUN_00724e40"]
    FUN_00724e40_caller --> FUN_007f10b0
    FUN_006feda0_caller["FUN_006feda0"]
    FUN_006feda0_caller --> FUN_007f10b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00722810` | `—` | `0x722810` |
| `FUN_00619780` | `—` | `0x619780` |
| `FUN_007211f0` | `—` | `0x7211f0` |
| `FUN_00533790` | `—` | `0x533790` |
| `FUN_00723240` | `—` | `0x723240` |
| `FUN_00724e40` | `—` | `0x724e40` |
| `FUN_006feda0` | `—` | `0x6feda0` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x724f60` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724fb6` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72500c` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533892` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff288` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6197d3` | FUN_00619780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7212c5` | FUN_007211f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7232f5` | FUN_00723240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722856` | FUN_00722810 | — | UNCONDITIONAL_CALL | Yes | Yes |
