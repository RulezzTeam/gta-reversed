# Function: `FUN_006cac20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cac20` |
| **Signature** | `undefined FUN_006cac20(void)` |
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
    BB0["Block 0\n0x6cac20\n0x6cac68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cac20 | 0x6cac68 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006cac20["FUN_006cac20"]
    FUN_00423005_caller["FUN_00423005"]
    FUN_00423005_caller --> FUN_006cac20
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_006cac20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00423005` | `—` | `0x423005` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cb4ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475bbc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423301` | FUN_00423005 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd7ce` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
