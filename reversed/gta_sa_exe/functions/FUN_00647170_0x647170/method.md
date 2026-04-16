# Function: `FUN_00647170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x647170` |
| **Signature** | `undefined FUN_00647170(void)` |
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
    BB0["Block 0\n0x647170\n0x6471a3"]
    BB1["Block 1\n0x6471a5\n0x6471a6"]
    BB2["Block 2\n0x6471ab\n0x6471c9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x647170 | 0x6471a3 | 0 | 2 |
| 1 | 0x6471a5 | 0x6471a6 | 1 | 1 |
| 2 | 0x6471ab | 0x6471c9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00647170["FUN_00647170"]
    FUN_00650286_caller["FUN_00650286"]
    FUN_00650286_caller --> FUN_00647170
    Unwind_00838381_caller["Unwind@00838381"]
    Unwind_00838381_caller --> FUN_00647170
    Unwind_00843198_caller["Unwind@00843198"]
    Unwind_00843198_caller --> FUN_00647170
    Unwind_00837dd1_caller["Unwind@00837dd1"]
    Unwind_00837dd1_caller --> FUN_00647170
    FUN_0064b930_caller["FUN_0064b930"]
    FUN_0064b930_caller --> FUN_00647170
    Unwind_00843230_caller["Unwind@00843230"]
    Unwind_00843230_caller --> FUN_00647170
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00647170 -->|"call"| FUN_00571a00_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00647170 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00650286` | `—` | `0x650286` |
| `Unwind@00838381` | `—` | `0x838381` |
| `Unwind@00843198` | `—` | `0x843198` |
| `Unwind@00837dd1` | `—` | `0x837dd1` |
| `FUN_0064b930` | `—` | `0x64b930` |
| `Unwind@00843230` | `—` | `0x843230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6471a6` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x6471b5` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x837dd4` | Unwind@00837dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838387` | Unwind@00838381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84319b` | Unwind@00843198 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843233` | Unwind@00843230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650337` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b933` | FUN_0064b930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d165` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469d67` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4832b1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
