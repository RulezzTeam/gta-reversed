# Function: `FUN_004b0da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0da0` |
| **Signature** | `undefined FUN_004b0da0(void)` |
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
    BB0["Block 0\n0x4b0da0\n0x4b0dd3"]
    BB1["Block 1\n0x4b0dd5\n0x4b0dd6"]
    BB2["Block 2\n0x4b0ddb\n0x4b0df0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0da0 | 0x4b0dd3 | 0 | 2 |
| 1 | 0x4b0dd5 | 0x4b0dd6 | 1 | 1 |
| 2 | 0x4b0ddb | 0x4b0df0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b0da0["FUN_004b0da0"]
    Unwind_008486d0_caller["Unwind@008486d0"]
    Unwind_008486d0_caller --> FUN_004b0da0
    FUN_004b6520_caller["FUN_004b6520"]
    FUN_004b6520_caller --> FUN_004b0da0
    Unwind_008486d8_caller["Unwind@008486d8"]
    Unwind_008486d8_caller --> FUN_004b0da0
    FUN_006d1c80_caller["FUN_006d1c80"]
    FUN_006d1c80_caller --> FUN_004b0da0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004b0da0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@008486d0` | `—` | `0x8486d0` |
| `FUN_004b6520` | `—` | `0x4b6520` |
| `Unwind@008486d8` | `—` | `0x8486d8` |
| `FUN_006d1c80` | `—` | `0x6d1c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4b0dd6` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8486d3` | Unwind@008486d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8486db` | Unwind@008486d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6524` | FUN_004b6520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1cf8` | FUN_006d1c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1d64` | FUN_006d1c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
