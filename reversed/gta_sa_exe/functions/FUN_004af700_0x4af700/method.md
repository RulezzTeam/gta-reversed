# Function: `FUN_004af700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4af700` |
| **Signature** | `undefined FUN_004af700(void)` |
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
    BB0["Block 0\n0x4af700\n0x4af733"]
    BB1["Block 1\n0x4af735\n0x4af736"]
    BB2["Block 2\n0x4af73b\n0x4af750"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4af700 | 0x4af733 | 0 | 2 |
| 1 | 0x4af735 | 0x4af736 | 1 | 1 |
| 2 | 0x4af73b | 0x4af750 | 2 | 0 |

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
    FUN_004af700["FUN_004af700"]
    FUN_004b62b0_caller["FUN_004b62b0"]
    FUN_004b62b0_caller --> FUN_004af700
    Unwind_00847120_caller["Unwind@00847120"]
    Unwind_00847120_caller --> FUN_004af700
    FUN_0066b4f0_caller["FUN_0066b4f0"]
    FUN_0066b4f0_caller --> FUN_004af700
    Unwind_008450f0_caller["Unwind@008450f0"]
    Unwind_008450f0_caller --> FUN_004af700
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004af700 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b62b0` | `—` | `0x4b62b0` |
| `Unwind@00847120` | `—` | `0x847120` |
| `FUN_0066b4f0` | `—` | `0x66b4f0` |
| `Unwind@008450f0` | `—` | `0x8450f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4af736` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8450f3` | Unwind@008450f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847123` | Unwind@00847120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b62b4` | FUN_004b62b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b619` | FUN_0066b4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690ad1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
