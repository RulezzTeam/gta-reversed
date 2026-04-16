# Function: `FUN_00808880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808880` |
| **Signature** | `undefined FUN_00808880(void)` |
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
    BB0["Block 0\n0x808880\n0x8088c9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808880 | 0x8088c9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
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
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x811521` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81153a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81163f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811658` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8117d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8117ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811854` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81186d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9a6f0` | — | FUN_00808880 | — | READ | Yes | Yes |
