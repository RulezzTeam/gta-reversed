# Function: `FUN_0063bf90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63bf90` |
| **Signature** | `undefined FUN_0063bf90(void)` |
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
    BB0["Block 0\n0x63bf90\n0x63bf92"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63bf90 | 0x63bf92 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403a25, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063bf90["FUN_0063bf90"]
    FUN_004c2fc0_caller["FUN_004c2fc0"]
    FUN_004c2fc0_caller --> FUN_0063bf90
    FUN_0063db40_caller["FUN_0063db40"]
    FUN_0063db40_caller --> FUN_0063bf90
    FUN_00642516_caller["FUN_00642516"]
    FUN_00642516_caller --> FUN_0063bf90
    FUN_004c1590_caller["FUN_004c1590"]
    FUN_004c1590_caller --> FUN_0063bf90
    FUN_004bb800_caller["FUN_004bb800"]
    FUN_004bb800_caller --> FUN_0063bf90
    FUN_00403a25_callee["FUN_00403a25"]
    FUN_0063bf90 -->|"call"| FUN_00403a25_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c2fc0` | `—` | `0x4c2fc0` |
| `FUN_0063db40` | `—` | `0x63db40` |
| `FUN_00642516` | `—` | `0x642516` |
| `FUN_004c1590` | `—` | `0x4c1590` |
| `FUN_004bb800` | `—` | `0x4bb800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403a25` | `—` | `0x403a25` | `0x63bf92` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c18e1` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1791` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c30a0` | FUN_004c2fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c30b4` | FUN_004c2fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb943` | FUN_004bb800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63db87` | FUN_0063db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642607` | FUN_00642516 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642654` | FUN_00642516 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64269e` | FUN_00642516 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6426c2` | FUN_00642516 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49063f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
