# Function: `FUN_004ac720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ac720` |
| **Signature** | `undefined FUN_004ac720(void)` |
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
    BB0["Block 0\n0x4ac720\n0x4ac753"]
    BB1["Block 1\n0x4ac755\n0x4ac756"]
    BB2["Block 2\n0x4ac75b\n0x4ac770"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac720 | 0x4ac753 | 0 | 2 |
| 1 | 0x4ac755 | 0x4ac756 | 1 | 1 |
| 2 | 0x4ac75b | 0x4ac770 | 2 | 0 |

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
    FUN_004ac720["FUN_004ac720"]
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_004ac720
    FUN_0073cba0_caller["FUN_0073cba0"]
    FUN_0073cba0_caller --> FUN_004ac720
    Unwind_00848ed0_caller["Unwind@00848ed0"]
    Unwind_00848ed0_caller --> FUN_004ac720
    FUN_00741367_caller["FUN_00741367"]
    FUN_00741367_caller --> FUN_004ac720
    FUN_004b58e0_caller["FUN_004b58e0"]
    FUN_004b58e0_caller --> FUN_004ac720
    FUN_0073aac0_caller["FUN_0073aac0"]
    FUN_0073aac0_caller --> FUN_004ac720
    Unwind_00848e20_caller["Unwind@00848e20"]
    Unwind_00848e20_caller --> FUN_004ac720
    FUN_004b2070_caller["FUN_004b2070"]
    FUN_004b2070_caller --> FUN_004ac720
    Unwind_00848e60_caller["Unwind@00848e60"]
    Unwind_00848e60_caller --> FUN_004ac720
    Unwind_00848ea0_caller["Unwind@00848ea0"]
    Unwind_00848ea0_caller --> FUN_004ac720
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004ac720 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_0073cba0` | `—` | `0x73cba0` |
| `Unwind@00848ed0` | `—` | `0x848ed0` |
| `FUN_00741367` | `—` | `0x741367` |
| `FUN_004b58e0` | `—` | `0x4b58e0` |
| `FUN_0073aac0` | `—` | `0x73aac0` |
| `Unwind@00848e20` | `—` | `0x848e20` |
| `FUN_004b2070` | `—` | `0x4b2070` |
| `Unwind@00848e60` | `—` | `0x848e60` |
| `Unwind@00848ea0` | `—` | `0x848ea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4ac756` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x848e23` | Unwind@00848e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2076` | FUN_004b2070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848e63` | Unwind@00848e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848ea3` | Unwind@00848ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848ed3` | Unwind@00848ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74130f` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ae86` | FUN_0073aac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741bd5` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b58e4` | FUN_004b58e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cda6` | FUN_0073cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
