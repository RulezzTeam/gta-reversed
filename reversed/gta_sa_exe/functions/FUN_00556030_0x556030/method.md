# Function: `FUN_00556030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x556030` |
| **Signature** | `undefined FUN_00556030(void)` |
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
    BB0["Block 0\n0x556030\n0x556038"]
    BB1["Block 1\n0x55603a\n0x55604e"]
    BB2["Block 2\n0x556058\n0x556069"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x556030 | 0x556038 | 0 | 2 |
| 1 | 0x55603a | 0x55604e | 1 | 1 |
| 2 | 0x556058 | 0x556069 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00556030["FUN_00556030"]
    FUN_006d3cb0_caller["FUN_006d3cb0"]
    FUN_006d3cb0_caller --> FUN_00556030
    FUN_00557530_caller["FUN_00557530"]
    FUN_00557530_caller --> FUN_00556030
    FUN_0059f3e0_caller["FUN_0059f3e0"]
    FUN_0059f3e0_caller --> FUN_00556030
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d3cb0` | `—` | `0x6d3cb0` |
| `FUN_00557530` | `—` | `0x557530` |
| `FUN_0059f3e0` | `—` | `0x59f3e0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55824f` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5582ca` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3cca` | FUN_006d3cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f3f7` | FUN_0059f3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
