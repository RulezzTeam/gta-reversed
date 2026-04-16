# Function: `FUN_0059af80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59af80` |
| **Signature** | `undefined FUN_0059af80(void)` |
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
    BB0["Block 0\n0x59af80\n0x59af95"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59af80 | 0x59af95 | 0 | 0 |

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
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059af80["FUN_0059af80"]
    FUN_00546ff6_caller["FUN_00546ff6"]
    FUN_00546ff6_caller --> FUN_0059af80
    FUN_0067de15_caller["FUN_0067de15"]
    FUN_0067de15_caller --> FUN_0059af80
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_0059af80
    FUN_007266b0_caller["FUN_007266b0"]
    FUN_007266b0_caller --> FUN_0059af80
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_0059af80
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> FUN_0059af80
    FUN_00723150_caller["FUN_00723150"]
    FUN_00723150_caller --> FUN_0059af80
    FUN_006240b0_caller["FUN_006240b0"]
    FUN_006240b0_caller --> FUN_0059af80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_0067de15` | `—` | `0x67de15` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_007266b0` | `—` | `0x7266b0` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_00723150` | `—` | `0x723150` |
| `FUN_006240b0` | `—` | `0x6240b0` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67e389` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461fc0` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46275d` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6241f8` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9a1c` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9b23` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac795` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7268b4` | FUN_007266b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72316b` | FUN_00723150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5473c9` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460c5f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
