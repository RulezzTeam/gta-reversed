# Function: `FUN_004daac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4daac0` |
| **Signature** | `undefined FUN_004daac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4daac0\n0x4daac9"]
    BB1["Block 1\n0x4daad0\n0x4daad3"]
    BB2["Block 2\n0x4daae4\n0x4dab2d"]
    BB3["Block 3\n0x4dab48\n0x4dab59"]
    BB4["Block 4\n0x4dab2f\n0x4dab45"]
    BB5["Block 5\n0x4daad5\n0x4daade"]
    BB6["Block 6\n0x4daae0\n0x4daae1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4daac0 | 0x4daac9 | 0 | 1 |
| 1 | 0x4daad0 | 0x4daad3 | 2 | 2 |
| 2 | 0x4daae4 | 0x4dab2d | 1 | 2 |
| 3 | 0x4dab48 | 0x4dab59 | 1 | 0 |
| 4 | 0x4dab2f | 0x4dab45 | 1 | 0 |
| 5 | 0x4daad5 | 0x4daade | 1 | 2 |
| 6 | 0x4daae0 | 0x4daae1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined1 |
| parameter | param_5 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined1 |
| parameter | param_6 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004daac0["FUN_004daac0"]
    FUN_004db150_caller["FUN_004db150"]
    FUN_004db150_caller --> FUN_004daac0
    FUN_004db450_caller["FUN_004db450"]
    FUN_004db450_caller --> FUN_004daac0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004db150` | `—` | `0x4db150` |
| `FUN_004db450` | `—` | `0x4db450` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4db408` | FUN_004db150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db77e` | FUN_004db450 | — | UNCONDITIONAL_CALL | Yes | Yes |
