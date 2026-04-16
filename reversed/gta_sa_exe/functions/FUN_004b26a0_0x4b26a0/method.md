# Function: `FUN_004b26a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b26a0` |
| **Signature** | `undefined FUN_004b26a0(void)` |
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
    BB0["Block 0\n0x4b26a0\n0x4b26d3"]
    BB1["Block 1\n0x4b26d5\n0x4b26d6"]
    BB2["Block 2\n0x4b26db\n0x4b26f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b26a0 | 0x4b26d3 | 0 | 2 |
| 1 | 0x4b26d5 | 0x4b26d6 | 1 | 1 |
| 2 | 0x4b26db | 0x4b26f0 | 2 | 0 |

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
    FUN_004b26a0["FUN_004b26a0"]
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_004b26a0
    FUN_004b6ad0_caller["FUN_004b6ad0"]
    FUN_004b6ad0_caller --> FUN_004b26a0
    Unwind_008485eb_caller["Unwind@008485eb"]
    Unwind_008485eb_caller --> FUN_004b26a0
    Unwind_008485f3_caller["Unwind@008485f3"]
    Unwind_008485f3_caller --> FUN_004b26a0
    FUN_006b0690_caller["FUN_006b0690"]
    FUN_006b0690_caller --> FUN_004b26a0
    Unwind_00848120_caller["Unwind@00848120"]
    Unwind_00848120_caller --> FUN_004b26a0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004b26a0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_004b6ad0` | `—` | `0x4b6ad0` |
| `Unwind@008485eb` | `—` | `0x8485eb` |
| `Unwind@008485f3` | `—` | `0x8485f3` |
| `FUN_006b0690` | `—` | `0x6b0690` |
| `Unwind@00848120` | `—` | `0x848120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4b26d6` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x848123` | Unwind@00848120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8485ee` | Unwind@008485eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8485f6` | Unwind@008485f3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6ad4` | FUN_004b6ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b08ac` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd5e4` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
