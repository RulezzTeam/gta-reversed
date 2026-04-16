# Function: `FUN_007c11ed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c11ed` |
| **Signature** | `undefined FUN_007c11ed(void)` |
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
    BB0["Block 0\n0x7c11ed\n0x7c1364"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c11ed | 0x7c1364 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000258, 4) |
| global_write | addr: (unique, 0x1000025c, 4) |
| global_write | addr: (unique, 0x10000260, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000288, 4) |
| global_write | addr: (unique, 0x1000028c, 4) |
| global_write | addr: (unique, 0x10000290, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100002b8, 4) |
| global_write | addr: (unique, 0x100002bc, 4) |
| global_write | addr: (unique, 0x100002c0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100002e8, 4) |
| global_write | addr: (unique, 0x100002ec, 4) |
| global_write | addr: (unique, 0x100002f0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000318, 4) |
| global_write | addr: (unique, 0x1000031c, 4) |
| global_write | addr: (unique, 0x10000320, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000348, 4) |
| global_write | addr: (unique, 0x1000034c, 4) |
| global_write | addr: (unique, 0x10000350, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000378, 4) |
| global_write | addr: (unique, 0x1000037c, 4) |
| global_write | addr: (unique, 0x10000380, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100003a8, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007c11ed["FUN_007c11ed"]
    FUN_007c13a3_caller["FUN_007c13a3"]
    FUN_007c13a3_caller --> FUN_007c11ed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c13a3` | `—` | `0x7c13a3` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c13f3` | FUN_007c13a3 | — | UNCONDITIONAL_CALL | Yes | Yes |
