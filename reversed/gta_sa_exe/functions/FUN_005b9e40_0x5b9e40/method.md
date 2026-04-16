# Function: `FUN_005b9e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9e40` |
| **Signature** | `undefined FUN_005b9e40(void)` |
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
    BB0["Block 0\n0x5b9e40\n0x5b9ea8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9e40 | 0x5b9ea8 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000004, 4) |
| global_write | addr: (unique, 0x1000000c, 4) |
| global_write | addr: (unique, 0x10000014, 4) |
| global_write | addr: (unique, 0x1000001c, 4) |
| global_write | addr: (unique, 0x10000024, 4) |
| global_write | addr: (unique, 0x1000002c, 4) |
| global_write | addr: (unique, 0x10000034, 4) |
| global_write | addr: (unique, 0x1000003c, 4) |
| global_write | addr: (unique, 0x10000044, 4) |
| global_write | addr: (unique, 0x1000004c, 4) |
| global_write | addr: (unique, 0x10000054, 4) |
| global_write | addr: (unique, 0x1000005c, 4) |
| global_write | addr: (unique, 0x10000064, 4) |
| global_write | addr: (unique, 0x1000006c, 4) |
| global_write | addr: (unique, 0x10000074, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b9e40["FUN_005b9e40"]
    FUN_005be179_caller["FUN_005be179"]
    FUN_005be179_caller --> FUN_005b9e40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005be179` | `—` | `0x5be179` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5be193` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
