# Function: `FUN_004a87f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a87f0` |
| **Signature** | `undefined FUN_004a87f0(void)` |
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
    BB0["Block 0\n0x4a87f0\n0x4a87f6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a87f0 | 0x4a87f6 | 0 | 0 |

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
    FUN_004a87f0["FUN_004a87f0"]
    Unwind_00839278_caller["Unwind@00839278"]
    Unwind_00839278_caller --> FUN_004a87f0
    Unwind_00839218_caller["Unwind@00839218"]
    Unwind_00839218_caller --> FUN_004a87f0
    Unwind_00839258_caller["Unwind@00839258"]
    Unwind_00839258_caller --> FUN_004a87f0
    FUN_004a7960_caller["FUN_004a7960"]
    FUN_004a7960_caller --> FUN_004a87f0
    Unwind_00839118_caller["Unwind@00839118"]
    Unwind_00839118_caller --> FUN_004a87f0
    FUN_004a6cc0_caller["FUN_004a6cc0"]
    FUN_004a6cc0_caller --> FUN_004a87f0
    FUN_004a8d50_caller["FUN_004a8d50"]
    FUN_004a8d50_caller --> FUN_004a87f0
    Unwind_00838f38_caller["Unwind@00838f38"]
    Unwind_00838f38_caller --> FUN_004a87f0
    FUN_004a7a40_caller["FUN_004a7a40"]
    FUN_004a7a40_caller --> FUN_004a87f0
    FUN_004a79d0_caller["FUN_004a79d0"]
    FUN_004a79d0_caller --> FUN_004a87f0
    FUN_004a7570_caller["FUN_004a7570"]
    FUN_004a7570_caller --> FUN_004a87f0
    Unwind_00839198_caller["Unwind@00839198"]
    Unwind_00839198_caller --> FUN_004a87f0
    FUN_004a77a0_caller["FUN_004a77a0"]
    FUN_004a77a0_caller --> FUN_004a87f0
    FUN_004a75e0_caller["FUN_004a75e0"]
    FUN_004a75e0_caller --> FUN_004a87f0
    FUN_004a7ab0_caller["FUN_004a7ab0"]
    FUN_004a7ab0_caller --> FUN_004a87f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00839278` | `—` | `0x839278` |
| `Unwind@00839218` | `—` | `0x839218` |
| `Unwind@00839258` | `—` | `0x839258` |
| `FUN_004a7960` | `—` | `0x4a7960` |
| `Unwind@00839118` | `—` | `0x839118` |
| `FUN_004a6cc0` | `—` | `0x4a6cc0` |
| `FUN_004a8d50` | `—` | `0x4a8d50` |
| `Unwind@00838f38` | `—` | `0x838f38` |
| `FUN_004a7a40` | `—` | `0x4a7a40` |
| `FUN_004a79d0` | `—` | `0x4a79d0` |
| `FUN_004a7570` | `—` | `0x4a7570` |
| `Unwind@00839198` | `—` | `0x839198` |
| `FUN_004a77a0` | `—` | `0x4a77a0` |
| `FUN_004a75e0` | `—` | `0x4a75e0` |
| `FUN_004a7ab0` | `—` | `0x4a7ab0` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x838f3e` | Unwind@00838f38 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83911e` | Unwind@00839118 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83919e` | Unwind@00839198 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83921e` | Unwind@00839218 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83925e` | Unwind@00839258 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83927e` | Unwind@00839278 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6ce8` | FUN_004a6cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7598` | FUN_004a7570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7608` | FUN_004a75e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a77c8` | FUN_004a77a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7988` | FUN_004a7960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a79f8` | FUN_004a79d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7a68` | FUN_004a7a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7ad8` | FUN_004a7ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8d53` | FUN_004a8d50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85a968` | — | FUN_004a87f0 | — | DATA | Yes | Yes |
