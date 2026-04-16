# Function: `FUN_004adf70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4adf70` |
| **Signature** | `undefined FUN_004adf70(void)` |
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
    BB0["Block 0\n0x4adf70\n0x4adfa3"]
    BB1["Block 1\n0x4adfa5\n0x4adfa6"]
    BB2["Block 2\n0x4adfab\n0x4adfc0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4adf70 | 0x4adfa3 | 0 | 2 |
| 1 | 0x4adfa5 | 0x4adfa6 | 1 | 1 |
| 2 | 0x4adfab | 0x4adfc0 | 2 | 0 |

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
    FUN_004adf70["FUN_004adf70"]
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> FUN_004adf70
    FUN_004b5e00_caller["FUN_004b5e00"]
    FUN_004b5e00_caller --> FUN_004adf70
    Unwind_00840460_caller["Unwind@00840460"]
    Unwind_00840460_caller --> FUN_004adf70
    Unwind_008467f0_caller["Unwind@008467f0"]
    Unwind_008467f0_caller --> FUN_004adf70
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004adf70 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00630600` | `—` | `0x630600` |
| `FUN_004b5e00` | `—` | `0x4b5e00` |
| `Unwind@00840460` | `—` | `0x840460` |
| `Unwind@008467f0` | `—` | `0x8467f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4adfa6` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x840463` | Unwind@00840460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8467f3` | Unwind@008467f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5e04` | FUN_004b5e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6307b0` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x683554` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
