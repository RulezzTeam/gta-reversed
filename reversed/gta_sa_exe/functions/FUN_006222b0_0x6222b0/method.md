# Function: `FUN_006222b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6222b0` |
| **Signature** | `undefined FUN_006222b0(void)` |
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
    BB0["Block 0\n0x6222b0\n0x6222e3"]
    BB1["Block 1\n0x6222e5\n0x6222e6"]
    BB2["Block 2\n0x6222eb\n0x622309"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6222b0 | 0x6222e3 | 0 | 2 |
| 1 | 0x6222e5 | 0x6222e6 | 1 | 1 |
| 2 | 0x6222eb | 0x622309 | 2 | 0 |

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
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006222b0["FUN_006222b0"]
    Unwind_00847d46_caller["Unwind@00847d46"]
    Unwind_00847d46_caller --> FUN_006222b0
    Unwind_00847db0_caller["Unwind@00847db0"]
    Unwind_00847db0_caller --> FUN_006222b0
    FUN_0069cc30_caller["FUN_0069cc30"]
    FUN_0069cc30_caller --> FUN_006222b0
    FUN_0069d460_caller["FUN_0069d460"]
    FUN_0069d460_caller --> FUN_006222b0
    Unwind_00847e16_caller["Unwind@00847e16"]
    Unwind_00847e16_caller --> FUN_006222b0
    FUN_00629550_caller["FUN_00629550"]
    FUN_00629550_caller --> FUN_006222b0
    FUN_0069d170_caller["FUN_0069d170"]
    FUN_0069d170_caller --> FUN_006222b0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006222b0 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_006222b0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00847d46` | `—` | `0x847d46` |
| `Unwind@00847db0` | `—` | `0x847db0` |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `Unwind@00847e16` | `—` | `0x847e16` |
| `FUN_00629550` | `—` | `0x629550` |
| `FUN_0069d170` | `—` | `0x69d170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6222e6` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x6222f5` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x847d4c` | Unwind@00847d46 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847db6` | Unwind@00847db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847e1c` | Unwind@00847e16 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629553` | FUN_00629550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ce3d` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d2cb` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d685` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
