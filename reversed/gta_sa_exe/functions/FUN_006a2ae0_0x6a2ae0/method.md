# Function: `FUN_006a2ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a2ae0` |
| **Signature** | `undefined FUN_006a2ae0(void)` |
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
    BB0["Block 0\n0x6a2ae0\n0x6a2aed"]
    BB1["Block 1\n0x6a2af0\n0x6a2b06"]
    BB2["Block 2\n0x6a2b08\n0x6a2b08"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a2ae0 | 0x6a2aed | 0 | 1 |
| 1 | 0x6a2af0 | 0x6a2b06 | 2 | 2 |
| 2 | 0x6a2b08 | 0x6a2b08 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a2ae0["FUN_006a2ae0"]
    FUN_006c7d40_caller["FUN_006c7d40"]
    FUN_006c7d40_caller --> FUN_006a2ae0
    FUN_006cee50_caller["FUN_006cee50"]
    FUN_006cee50_caller --> FUN_006a2ae0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c7d40` | `—` | `0x6c7d40` |
| `FUN_006cee50` | `—` | `0x6cee50` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c7d43` | FUN_006c7d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cee53` | FUN_006cee50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x87122c` | — | — | DATA | No | Yes |
| `0x87178c` | — | — | DATA | No | Yes |
| `0x871a54` | — | — | DATA | No | Yes |
| `0x6cdcb0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
