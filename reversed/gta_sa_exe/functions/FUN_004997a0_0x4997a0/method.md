# Function: `FUN_004997a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4997a0` |
| **Signature** | `undefined FUN_004997a0(void)` |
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
    BB0["Block 0\n0x4997a0\n0x4997cf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4997a0 | 0x4997cf | 0 | 0 |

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
    FUN_004997a0["FUN_004997a0"]
    FUN_00499a80_caller["FUN_00499a80"]
    FUN_00499a80_caller --> FUN_004997a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00499a80` | `—` | `0x499a80` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x499bb2` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499e82` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499fea` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a062` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a1b2` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a552` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a7c5` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
