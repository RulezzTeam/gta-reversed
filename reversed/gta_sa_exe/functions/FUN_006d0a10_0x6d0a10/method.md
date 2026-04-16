# Function: `FUN_006d0a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0a10` |
| **Signature** | `undefined FUN_006d0a10(void)` |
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
    BB0["Block 0\n0x6d0a10\n0x6d0a43"]
    BB1["Block 1\n0x6d0a45\n0x6d0a45"]
    BB2["Block 2\n0x6d0a4a\n0x6d0a7f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0a10 | 0x6d0a43 | 0 | 2 |
| 1 | 0x6d0a45 | 0x6d0a45 | 1 | 1 |
| 2 | 0x6d0a4a | 0x6d0a7f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4fb8c0, 8) |
| call_arg | callee: (ram, 0x4f2b80, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d0a10["FUN_006d0a10"]
    FUN_006e2b47_caller["FUN_006e2b47"]
    FUN_006e2b47_caller --> FUN_006d0a10
    Unwind_00848818_caller["Unwind@00848818"]
    Unwind_00848818_caller --> FUN_006d0a10
    Unwind_008486f8_caller["Unwind@008486f8"]
    Unwind_008486f8_caller --> FUN_006d0a10
    FUN_004fb8c0_callee["FUN_004fb8c0"]
    FUN_006d0a10 -->|"call"| FUN_004fb8c0_callee
    FUN_004f2b80_callee["FUN_004f2b80"]
    FUN_006d0a10 -->|"call"| FUN_004f2b80_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_006d0a10 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e2b47` | `—` | `0x6e2b47` |
| `Unwind@00848818` | `—` | `0x848818` |
| `Unwind@008486f8` | `—` | `0x8486f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004fb8c0` | `—` | `0x4fb8c0` | `0x6d0a45` | No | No |  |
| `FUN_004f2b80` | `—` | `0x4f2b80` | `0x6d0a55` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x6d0a6b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e2d26` | FUN_006e2b47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848701` | Unwind@008486f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848821` | Unwind@00848818 | — | UNCONDITIONAL_CALL | Yes | Yes |
