# Function: `FUN_004a8460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a8460` |
| **Signature** | `undefined FUN_004a8460(void)` |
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
    BB0["Block 0\n0x4a8460\n0x4a8466"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a8460 | 0x4a8466 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a8460["FUN_004a8460"]
    Unwind_00838f58_caller["Unwind@00838f58"]
    Unwind_00838f58_caller --> FUN_004a8460
    Unwind_00838f78_caller["Unwind@00838f78"]
    Unwind_00838f78_caller --> FUN_004a8460
    Unwind_008391b8_caller["Unwind@008391b8"]
    Unwind_008391b8_caller --> FUN_004a8460
    Unwind_008391d8_caller["Unwind@008391d8"]
    Unwind_008391d8_caller --> FUN_004a8460
    FUN_004a6d30_caller["FUN_004a6d30"]
    FUN_004a6d30_caller --> FUN_004a8460
    Unwind_008390b8_caller["Unwind@008390b8"]
    Unwind_008390b8_caller --> FUN_004a8460
    Unwind_00838f98_caller["Unwind@00838f98"]
    Unwind_00838f98_caller --> FUN_004a8460
    FUN_004a6a90_caller["FUN_004a6a90"]
    FUN_004a6a90_caller --> FUN_004a8460
    FUN_004a6c50_caller["FUN_004a6c50"]
    FUN_004a6c50_caller --> FUN_004a8460
    Unwind_00839298_caller["Unwind@00839298"]
    Unwind_00839298_caller --> FUN_004a8460
    FUN_004a7810_caller["FUN_004a7810"]
    FUN_004a7810_caller --> FUN_004a8460
    FUN_004a8d30_caller["FUN_004a8d30"]
    FUN_004a8d30_caller --> FUN_004a8460
    FUN_004a6da0_caller["FUN_004a6da0"]
    FUN_004a6da0_caller --> FUN_004a8460
    FUN_004a6e10_caller["FUN_004a6e10"]
    FUN_004a6e10_caller --> FUN_004a8460
    FUN_004a7490_caller["FUN_004a7490"]
    FUN_004a7490_caller --> FUN_004a8460
    FUN_004a7880_caller["FUN_004a7880"]
    FUN_004a7880_caller --> FUN_004a8460
    Unwind_00838f18_caller["Unwind@00838f18"]
    Unwind_00838f18_caller --> FUN_004a8460
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00838f58` | `—` | `0x838f58` |
| `Unwind@00838f78` | `—` | `0x838f78` |
| `Unwind@008391b8` | `—` | `0x8391b8` |
| `Unwind@008391d8` | `—` | `0x8391d8` |
| `FUN_004a6d30` | `—` | `0x4a6d30` |
| `Unwind@008390b8` | `—` | `0x8390b8` |
| `Unwind@00838f98` | `—` | `0x838f98` |
| `FUN_004a6a90` | `—` | `0x4a6a90` |
| `FUN_004a6c50` | `—` | `0x4a6c50` |
| `Unwind@00839298` | `—` | `0x839298` |
| `FUN_004a7810` | `—` | `0x4a7810` |
| `FUN_004a8d30` | `—` | `0x4a8d30` |
| `FUN_004a6da0` | `—` | `0x4a6da0` |
| `FUN_004a6e10` | `—` | `0x4a6e10` |
| `FUN_004a7490` | `—` | `0x4a7490` |
| `FUN_004a7880` | `—` | `0x4a7880` |
| `Unwind@00838f18` | `—` | `0x838f18` |
| `FUN_004a7500` | `—` | `0x4a7500` |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x838f1e` | Unwind@00838f18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838f5e` | Unwind@00838f58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838f7e` | Unwind@00838f78 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838f9e` | Unwind@00838f98 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8390be` | Unwind@008390b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8391be` | Unwind@008391b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8391de` | Unwind@008391d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83929e` | Unwind@00839298 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6ab8` | FUN_004a6a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6c78` | FUN_004a6c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6d58` | FUN_004a6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6dc8` | FUN_004a6da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6e38` | FUN_004a6e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a74b8` | FUN_004a7490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7528` | FUN_004a7500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7838` | FUN_004a7810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a78a8` | FUN_004a7880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8d33` | FUN_004a8d30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85a968` | — | FUN_004a8460 | — | DATA | Yes | Yes |
