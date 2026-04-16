# Function: `FUN_004b07b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b07b0` |
| **Signature** | `undefined FUN_004b07b0(void)` |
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
    BB0["Block 0\n0x4b07b0\n0x4b07e3"]
    BB1["Block 1\n0x4b07e5\n0x4b07e6"]
    BB2["Block 2\n0x4b07eb\n0x4b0800"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b07b0 | 0x4b07e3 | 0 | 2 |
| 1 | 0x4b07e5 | 0x4b07e6 | 1 | 1 |
| 2 | 0x4b07eb | 0x4b0800 | 2 | 0 |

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
    FUN_004b07b0["FUN_004b07b0"]
    FUN_0060b650_caller["FUN_0060b650"]
    FUN_0060b650_caller --> FUN_004b07b0
    FUN_0060e537_caller["FUN_0060e537"]
    FUN_0060e537_caller --> FUN_004b07b0
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_004b07b0
    Unwind_00839ff0_caller["Unwind@00839ff0"]
    Unwind_00839ff0_caller --> FUN_004b07b0
    Unwind_0083ec93_caller["Unwind@0083ec93"]
    Unwind_0083ec93_caller --> FUN_004b07b0
    Unwind_00839fe0_caller["Unwind@00839fe0"]
    Unwind_00839fe0_caller --> FUN_004b07b0
    Unwind_0083eda3_caller["Unwind@0083eda3"]
    Unwind_0083eda3_caller --> FUN_004b07b0
    FUN_004b63f0_caller["FUN_004b63f0"]
    FUN_004b63f0_caller --> FUN_004b07b0
    Unwind_00846baa_caller["Unwind@00846baa"]
    Unwind_00846baa_caller --> FUN_004b07b0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004b07b0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060b650` | `—` | `0x60b650` |
| `FUN_0060e537` | `—` | `0x60e537` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `Unwind@00839ff0` | `—` | `0x839ff0` |
| `Unwind@0083ec93` | `—` | `0x83ec93` |
| `Unwind@00839fe0` | `—` | `0x839fe0` |
| `Unwind@0083eda3` | `—` | `0x83eda3` |
| `FUN_004b63f0` | `—` | `0x4b63f0` |
| `Unwind@00846baa` | `—` | `0x846baa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4b07e6` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x839fe3` | Unwind@00839fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839ff3` | Unwind@00839ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ec96` | Unwind@0083ec93 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83eda6` | Unwind@0083eda3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846bad` | Unwind@00846baa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b63f4` | FUN_004b63f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686c1c` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ba33` | FUN_0060b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ea33` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
