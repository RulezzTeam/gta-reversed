# Function: `FUN_005a1d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a1d10` |
| **Signature** | `undefined FUN_005a1d10(void)` |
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
    BB0["Block 0\n0x5a1d10\n0x5a1d69"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a1d10 | 0x5a1d69 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x542260, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59f840, 8) |
| global_write | addr: (unique, 0x1000003a, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a1d10["FUN_005a1d10"]
    FUN_005a4037_caller["FUN_005a4037"]
    FUN_005a4037_caller --> FUN_005a1d10
    FUN_005b19d0_caller["FUN_005b19d0"]
    FUN_005b19d0_caller --> FUN_005a1d10
    FUN_006a8588_caller["FUN_006a8588"]
    FUN_006a8588_caller --> FUN_005a1d10
    FUN_0059eeb7_caller["FUN_0059eeb7"]
    FUN_0059eeb7_caller --> FUN_005a1d10
    FUN_00542260_callee["FUN_00542260"]
    FUN_005a1d10 -->|"call"| FUN_00542260_callee
    FUN_0059f840_callee["FUN_0059f840"]
    FUN_005a1d10 -->|"call"| FUN_0059f840_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a4037` | `—` | `0x5a4037` |
| `FUN_005b19d0` | `—` | `0x5b19d0` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_0059eeb7` | `—` | `0x59eeb7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00542260` | `—` | `0x542260` | `0x5a1d2d` | No | No |  |
| `FUN_0059f840` | `—` | `0x59f840` | `0x5a1d4c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a8604` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a404d` | FUN_005a4037 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b19ed` | FUN_005b19d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59eecf` | FUN_0059eeb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2318` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
