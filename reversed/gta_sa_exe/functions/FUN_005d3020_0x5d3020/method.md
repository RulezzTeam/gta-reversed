# Function: `FUN_005d3020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3020` |
| **Signature** | `undefined FUN_005d3020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3020\n0x5d309e"]
    BB1["Block 1\n0x5d30a0\n0x5d30a8"]
    BB2["Block 2\n0x5d30aa\n0x5d30b2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3020 | 0x5d309e | 0 | 1 |
| 1 | 0x5d30a0 | 0x5d30a8 | 2 | 2 |
| 2 | 0x5d30aa | 0x5d30b2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000068, 4) |
| global_write | addr: (unique, 0x1000006c, 4) |
| global_write | addr: (unique, 0x10000070, 4) |
| global_write | addr: (unique, 0x10000074, 4) |
| global_write | addr: (unique, 0x10000078, 4) |
| global_write | addr: (unique, 0x1000007c, 4) |
| global_write | addr: (unique, 0x10000080, 4) |
| global_write | addr: (unique, 0x10000084, 4) |
| global_write | addr: (unique, 0x10000088, 4) |
| global_write | addr: (unique, 0x1000008c, 4) |
| global_write | addr: (unique, 0x10000090, 4) |
| global_write | addr: (unique, 0x10000094, 4) |
| global_write | addr: (unique, 0x10000098, 4) |
| global_write | addr: (unique, 0x1000009c, 4) |
| global_write | addr: (unique, 0x100000a0, 4) |
| global_write | addr: (unique, 0x100000a8, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d3020["FUN_005d3020"]
    FUN_005d3160_caller["FUN_005d3160"]
    FUN_005d3160_caller --> FUN_005d3020
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d3160` | `—` | `0x5d3160` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d3235` | FUN_005d3160 | — | UNCONDITIONAL_CALL | Yes | Yes |
