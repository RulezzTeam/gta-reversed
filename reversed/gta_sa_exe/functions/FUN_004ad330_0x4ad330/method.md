# Function: `FUN_004ad330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ad330` |
| **Signature** | `undefined FUN_004ad330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4ad330\n0x4ad363"]
    BB1["Block 1\n0x4ad365\n0x4ad366"]
    BB2["Block 2\n0x4ad36b\n0x4ad373"]
    BB3["Block 3\n0x4ad375\n0x4ad376"]
    BB4["Block 4\n0x4ad37b\n0x4ad390"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ad330 | 0x4ad363 | 0 | 2 |
| 1 | 0x4ad365 | 0x4ad366 | 1 | 1 |
| 2 | 0x4ad36b | 0x4ad373 | 2 | 2 |
| 3 | 0x4ad375 | 0x4ad376 | 1 | 1 |
| 4 | 0x4ad37b | 0x4ad390 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ad330["FUN_004ad330"]
    Unwind_00841e07_caller["Unwind@00841e07"]
    Unwind_00841e07_caller --> FUN_004ad330
    Unwind_00841de9_caller["Unwind@00841de9"]
    Unwind_00841de9_caller --> FUN_004ad330
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_004ad330
    Unwind_00843210_caller["Unwind@00843210"]
    Unwind_00843210_caller --> FUN_004ad330
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_004ad330
    Unwind_00841dce_caller["Unwind@00841dce"]
    Unwind_00841dce_caller --> FUN_004ad330
    Unwind_0083abab_caller["Unwind@0083abab"]
    Unwind_0083abab_caller --> FUN_004ad330
    Unwind_00841e4e_caller["Unwind@00841e4e"]
    Unwind_00841e4e_caller --> FUN_004ad330
    FUN_004b5a70_caller["FUN_004b5a70"]
    FUN_004b5a70_caller --> FUN_004ad330
    FUN_0064f600_caller["FUN_0064f600"]
    FUN_0064f600_caller --> FUN_004ad330
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004ad330 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004ad330 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00841e07` | `—` | `0x841e07` |
| `Unwind@00841de9` | `—` | `0x841de9` |
| `FUN_0063f970` | `—` | `0x63f970` |
| `Unwind@00843210` | `—` | `0x843210` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `Unwind@00841dce` | `—` | `0x841dce` |
| `Unwind@0083abab` | `—` | `0x83abab` |
| `Unwind@00841e4e` | `—` | `0x841e4e` |
| `FUN_004b5a70` | `—` | `0x4b5a70` |
| `FUN_0064f600` | `—` | `0x64f600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4ad366` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4ad376` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83abb1` | Unwind@0083abab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841dd1` | Unwind@00841dce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841dec` | Unwind@00841de9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841e0a` | Unwind@00841e07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841e51` | Unwind@00841e4e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843213` | Unwind@00843210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba75e` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5a74` | FUN_004b5a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fe0f` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f65d` | FUN_0064f600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f619` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
