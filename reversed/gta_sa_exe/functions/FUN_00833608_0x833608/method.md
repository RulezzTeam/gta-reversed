# Function: `FUN_00833608`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833608` |
| **Signature** | `undefined FUN_00833608(void)` |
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
    BB0["Block 0\n0x833608\n0x83361a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x833608 | 0x83361a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00833608["FUN_00833608"]
    FUN_008232f0_caller["FUN_008232f0"]
    FUN_008232f0_caller --> FUN_00833608
    FUN_0082a8d7_caller["FUN_0082a8d7"]
    FUN_0082a8d7_caller --> FUN_00833608
    FUN_008219f0_caller["FUN_008219f0"]
    FUN_008219f0_caller --> FUN_00833608
    FUN_00823820_caller["FUN_00823820"]
    FUN_00823820_caller --> FUN_00833608
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008232f0` | `—` | `0x8232f0` |
| `FUN_0082a8d7` | `—` | `0x82a8d7` |
| `FUN_008219f0` | `—` | `0x8219f0` |
| `FUN_00823820` | `—` | `0x823820` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x828ae6` | FUN_008219f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82bab7` | FUN_00823820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82a8f7` | FUN_0082a8d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82a922` | FUN_0082a8d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b405` | FUN_008232f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
