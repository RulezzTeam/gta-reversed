# Function: `FUN_00647080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x647080` |
| **Signature** | `undefined FUN_00647080(void)` |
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
    BB0["Block 0\n0x647080\n0x6470b3"]
    BB1["Block 1\n0x6470b5\n0x6470b6"]
    BB2["Block 2\n0x6470bb\n0x6470d9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x647080 | 0x6470b3 | 0 | 2 |
| 1 | 0x6470b5 | 0x6470b6 | 1 | 1 |
| 2 | 0x6470bb | 0x6470d9 | 2 | 0 |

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
    FUN_00647080["FUN_00647080"]
    Unwind_00841548_caller["Unwind@00841548"]
    Unwind_00841548_caller --> FUN_00647080
    FUN_00650286_caller["FUN_00650286"]
    FUN_00650286_caller --> FUN_00647080
    FUN_0063b540_caller["FUN_0063b540"]
    FUN_0063b540_caller --> FUN_00647080
    Unwind_00838321_caller["Unwind@00838321"]
    Unwind_00838321_caller --> FUN_00647080
    Unwind_00838470_caller["Unwind@00838470"]
    Unwind_00838470_caller --> FUN_00647080
    Unwind_00843243_caller["Unwind@00843243"]
    Unwind_00843243_caller --> FUN_00647080
    FUN_0064b5b0_caller["FUN_0064b5b0"]
    FUN_0064b5b0_caller --> FUN_00647080
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00647080 -->|"call"| FUN_00571a00_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00647080 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00841548` | `—` | `0x841548` |
| `FUN_00650286` | `—` | `0x650286` |
| `FUN_0063b540` | `—` | `0x63b540` |
| `Unwind@00838321` | `—` | `0x838321` |
| `Unwind@00838470` | `—` | `0x838470` |
| `Unwind@00843243` | `—` | `0x843243` |
| `FUN_0064b5b0` | `—` | `0x64b5b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6470b6` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x6470c5` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x838324` | Unwind@00838321 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838473` | Unwind@00838470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84154b` | Unwind@00841548 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843246` | Unwind@00843243 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6504a7` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b5b6` | FUN_0063b540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b5b3` | FUN_0064b5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d9a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489e67` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
