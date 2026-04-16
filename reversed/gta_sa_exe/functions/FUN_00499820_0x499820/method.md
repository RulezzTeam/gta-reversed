# Function: `FUN_00499820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x499820` |
| **Signature** | `undefined FUN_00499820(void)` |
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
    BB0["Block 0\n0x499820\n0x49984f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x499820 | 0x49984f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00499820["FUN_00499820"]
    FUN_00499a80_caller["FUN_00499a80"]
    FUN_00499a80_caller --> FUN_00499820
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00499a80` | `—` | `0x499a80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x499ba1` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499e74` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499fdc` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a541` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a7b7` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
