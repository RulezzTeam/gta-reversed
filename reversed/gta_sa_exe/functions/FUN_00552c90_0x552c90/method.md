# Function: `FUN_00552c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552c90` |
| **Signature** | `undefined FUN_00552c90(void)` |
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
    BB0["Block 0\n0x552c90\n0x552c96"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x552c90 | 0x552c96 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406a3a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00552c90["FUN_00552c90"]
    Unwind_0083719b_caller["Unwind@0083719b"]
    Unwind_0083719b_caller --> FUN_00552c90
    Unwind_00837750_caller["Unwind@00837750"]
    Unwind_00837750_caller --> FUN_00552c90
    FUN_01563940_caller["FUN_01563940"]
    FUN_01563940_caller --> FUN_00552c90
    FUN_00404590_caller["FUN_00404590"]
    FUN_00404590_caller --> FUN_00552c90
    Unwind_0083717b_caller["Unwind@0083717b"]
    Unwind_0083717b_caller --> FUN_00552c90
    FUN_015610b0_caller["FUN_015610b0"]
    FUN_015610b0_caller --> FUN_00552c90
    FUN_00406a3a_callee["FUN_00406a3a"]
    FUN_00552c90 -->|"call"| FUN_00406a3a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083719b` | `—` | `0x83719b` |
| `Unwind@00837750` | `—` | `0x837750` |
| `FUN_01563940` | `—` | `0x1563940` |
| `FUN_00404590` | `—` | `0x404590` |
| `Unwind@0083717b` | `—` | `0x83717b` |
| `FUN_015610b0` | `—` | `0x15610b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406a3a` | `—` | `0x406a3a` | `0x552c96` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83717f` | Unwind@0083717b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83719f` | Unwind@0083719b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837754` | Unwind@00837750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15639ef` | FUN_01563940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156118f` | FUN_015610b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4045a0` | FUN_00404590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x411561` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
