# Function: `FUN_00f73b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0xf73b60` |
| **Signature** | `undefined FUN_00f73b60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0xf73b60\n0xf73b60"]
    BB1["Block 1\n0xf73ba3\n0xf73be2"]
    BB2["Block 2\n0xf73b62\n0xf73ba1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xf73b60 | 0xf73b60 | 0 | 2 |
| 1 | 0xf73ba3 | 0xf73be2 | 1 | 0 |
| 2 | 0xf73b62 | 0xf73ba1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00f73b60["FUN_00f73b60"]
    FUN_011d3380_caller["FUN_011d3380"]
    FUN_011d3380_caller --> FUN_00f73b60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d3380` | `—` | `0x11d3380` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d33ad` | FUN_011d3380 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xf73ba3` | FUN_00f73b60 | FUN_00f73b60 | — | CONDITIONAL_JUMP | No | Yes |
