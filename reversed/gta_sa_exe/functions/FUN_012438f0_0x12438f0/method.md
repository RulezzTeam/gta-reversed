# Function: `FUN_012438f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12438f0` |
| **Signature** | `undefined FUN_012438f0(void)` |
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
    BB0["Block 0\n0x12438f0\n0x1243912"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12438f0 | 0x1243912 | 0 | 0 |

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
| parameter | param_2 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x1000000c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012438f0["FUN_012438f0"]
    FUN_01242b80_caller["FUN_01242b80"]
    FUN_01242b80_caller --> FUN_012438f0
    FUN_00cc0750_caller["FUN_00cc0750"]
    FUN_00cc0750_caller --> FUN_012438f0
    FUN_012439c0_caller["FUN_012439c0"]
    FUN_012439c0_caller --> FUN_012438f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242b80` | `—` | `0x1242b80` |
| `FUN_00cc0750` | `—` | `0xcc0750` |
| `FUN_012439c0` | `—` | `0x12439c0` |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc080d` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc086e` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc08d2` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc08eb` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242c3d` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242c9e` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242d02` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242d1b` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243a82` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243ae3` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243b47` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243b60` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
