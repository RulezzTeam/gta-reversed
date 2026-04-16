# Function: `FUN_004ae270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ae270` |
| **Signature** | `undefined FUN_004ae270(void)` |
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
    BB0["Block 0\n0x4ae270\n0x4ae2a3"]
    BB1["Block 1\n0x4ae2a5\n0x4ae2a6"]
    BB2["Block 2\n0x4ae2ab\n0x4ae2c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ae270 | 0x4ae2a3 | 0 | 2 |
| 1 | 0x4ae2a5 | 0x4ae2a6 | 1 | 1 |
| 2 | 0x4ae2ab | 0x4ae2c0 | 2 | 0 |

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
    FUN_004ae270["FUN_004ae270"]
    Unwind_00837430_caller["Unwind@00837430"]
    Unwind_00837430_caller --> FUN_004ae270
    FUN_00425440_caller["FUN_00425440"]
    FUN_00425440_caller --> FUN_004ae270
    FUN_004b5ea0_caller["FUN_004b5ea0"]
    FUN_004b5ea0_caller --> FUN_004ae270
    Unwind_00837438_caller["Unwind@00837438"]
    Unwind_00837438_caller --> FUN_004ae270
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004ae270 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00837430` | `—` | `0x837430` |
| `FUN_00425440` | `—` | `0x425440` |
| `FUN_004b5ea0` | `—` | `0x4b5ea0` |
| `Unwind@00837438` | `—` | `0x837438` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4ae2a6` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x837433` | Unwind@00837430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83743b` | Unwind@00837438 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4259cc` | FUN_00425440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425aff` | FUN_00425440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5ea4` | FUN_004b5ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
