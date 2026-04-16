# Function: `FUN_004f3ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3ba0` |
| **Signature** | `undefined FUN_004f3ba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3ba0\n0x4f3ba7"]
    BB1["Block 1\n0x4f3bb5\n0x4f3bc5"]
    BB2["Block 2\n0x4f3ba9\n0x4f3bad"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3ba0 | 0x4f3ba7 | 0 | 2 |
| 1 | 0x4f3bb5 | 0x4f3bc5 | 1 | 0 |
| 2 | 0x4f3ba9 | 0x4f3bad | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f3ba0["FUN_004f3ba0"]
    Unwind_0083db40_caller["Unwind@0083db40"]
    Unwind_0083db40_caller --> FUN_004f3ba0
    Unwind_0083c210_caller["Unwind@0083c210"]
    Unwind_0083c210_caller --> FUN_004f3ba0
    Unwind_0083db00_caller["Unwind@0083db00"]
    Unwind_0083db00_caller --> FUN_004f3ba0
    Unwind_00848efe_caller["Unwind@00848efe"]
    Unwind_00848efe_caller --> FUN_004f3ba0
    Unwind_0083db20_caller["Unwind@0083db20"]
    Unwind_0083db20_caller --> FUN_004f3ba0
    Unwind_0083dac0_caller["Unwind@0083dac0"]
    Unwind_0083dac0_caller --> FUN_004f3ba0
    Unwind_0083dae0_caller["Unwind@0083dae0"]
    Unwind_0083dae0_caller --> FUN_004f3ba0
    Unwind_00848eec_caller["Unwind@00848eec"]
    Unwind_00848eec_caller --> FUN_004f3ba0
    _free_callee["_free"]
    FUN_004f3ba0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083db40` | `—` | `0x83db40` |
| `Unwind@0083c210` | `—` | `0x83c210` |
| `Unwind@0083db00` | `—` | `0x83db00` |
| `Unwind@00848efe` | `—` | `0x848efe` |
| `Unwind@0083db20` | `—` | `0x83db20` |
| `Unwind@0083dac0` | `—` | `0x83dac0` |
| `Unwind@0083dae0` | `—` | `0x83dae0` |
| `Unwind@00848eec` | `—` | `0x848eec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x4f3bad` | No | Yes | _free |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83c213` | Unwind@0083c210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dac3` | Unwind@0083dac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dae3` | Unwind@0083dae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83db03` | Unwind@0083db00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83db23` | Unwind@0083db20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83db43` | Unwind@0083db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848eef` | Unwind@00848eec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848f01` | Unwind@00848efe | — | UNCONDITIONAL_CALL | Yes | Yes |
