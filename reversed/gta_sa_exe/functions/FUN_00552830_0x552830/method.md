# Function: `FUN_00552830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552830` |
| **Signature** | `undefined FUN_00552830(void)` |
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
    BB0["Block 0\n0x552830\n0x55286c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x552830 | 0x55286c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00552830["FUN_00552830"]
    FUN_00405ec0_caller["FUN_00405ec0"]
    FUN_00405ec0_caller --> FUN_00552830
    FUN_004113f0_caller["FUN_004113f0"]
    FUN_004113f0_caller --> FUN_00552830
    FUN_0156a6f0_caller["FUN_0156a6f0"]
    FUN_0156a6f0_caller --> FUN_00552830
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405ec0` | `—` | `0x405ec0` |
| `FUN_004113f0` | `—` | `0x4113f0` |
| `FUN_0156a6f0` | `—` | `0x156a6f0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4114a1` | FUN_004113f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a74a` | FUN_0156a6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405f6f` | FUN_00405ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
