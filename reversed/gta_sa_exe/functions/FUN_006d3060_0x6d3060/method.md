# Function: `FUN_006d3060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3060` |
| **Signature** | `undefined FUN_006d3060(void)` |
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
    BB0["Block 0\n0x6d3060\n0x6d3074"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3060 | 0x6d3074 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3060["FUN_006d3060"]
    FUN_0063b970_caller["FUN_0063b970"]
    FUN_0063b970_caller --> FUN_006d3060
    FUN_0063c840_caller["FUN_0063c840"]
    FUN_0063c840_caller --> FUN_006d3060
    FUN_00647d10_caller["FUN_00647d10"]
    FUN_00647d10_caller --> FUN_006d3060
    FUN_0063c460_caller["FUN_0063c460"]
    FUN_0063c460_caller --> FUN_006d3060
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063b970` | `—` | `0x63b970` |
| `FUN_0063c840` | `—` | `0x63c840` |
| `FUN_00647d10` | `—` | `0x647d10` |
| `FUN_0063c460` | `—` | `0x63c460` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63b9ac` | FUN_0063b970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647de1` | FUN_00647d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c4d9` | FUN_0063c460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c859` | FUN_0063c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6411ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64127a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6412f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641370` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641ec4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
