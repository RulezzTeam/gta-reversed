# Function: `FUN_007eb7c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eb7c0` |
| **Signature** | `undefined FUN_007eb7c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7eb7c0\n0x7eb7ca"]
    BB1["Block 1\n0x7eb7d0\n0x7eb7d6"]
    BB2["Block 2\n0x7eba48\n0x7eba71"]
    BB3["Block 3\n0x7eb7dc\n0x7eb7e3"]
    BB4["Block 4\n0x7eba02\n0x7eba47"]
    BB5["Block 5\n0x7eb7e9\n0x7eb7ea"]
    BB6["Block 6\n0x7eb911\n0x7eba01"]
    BB7["Block 7\n0x7eb7f0\n0x7eb7f1"]
    BB8["Block 8\n0x7eb822\n0x7eb910"]
    BB9["Block 9\n0x7eb7f3\n0x7eb821"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eb7c0 | 0x7eb7ca | 0 | 2 |
| 1 | 0x7eb7d0 | 0x7eb7d6 | 1 | 2 |
| 2 | 0x7eba48 | 0x7eba71 | 2 | 0 |
| 3 | 0x7eb7dc | 0x7eb7e3 | 1 | 2 |
| 4 | 0x7eba02 | 0x7eba47 | 1 | 0 |
| 5 | 0x7eb7e9 | 0x7eb7ea | 1 | 2 |
| 6 | 0x7eb911 | 0x7eba01 | 1 | 0 |
| 7 | 0x7eb7f0 | 0x7eb7f1 | 1 | 2 |
| 8 | 0x7eb822 | 0x7eb910 | 1 | 0 |
| 9 | 0x7eb7f3 | 0x7eb821 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 5 |
| `fStack_14` | local | 4 |
| `fStack_18` | local | 4 |
| `fStack_1c` | local | 8 |
| `fStack_20` | local | 10 |
| `fStack_4` | local | 4 |
| `fStack_8` | local | 5 |
| `fStack_c` | local | 5 |
| `fVar1` | local | 3 |
| `fVar2` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | float |
| parameter | param_2 | int |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x7ed9b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x7ed9b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ed9b0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007eb7c0["FUN_007eb7c0"]
    FUN_006178b0_caller["FUN_006178b0"]
    FUN_006178b0_caller --> FUN_007eb7c0
    FUN_006b7280_caller["FUN_006b7280"]
    FUN_006b7280_caller --> FUN_007eb7c0
    FUN_0067b720_caller["FUN_0067b720"]
    FUN_0067b720_caller --> FUN_007eb7c0
    FUN_005fdf90_caller["FUN_005fdf90"]
    FUN_005fdf90_caller --> FUN_007eb7c0
    FUN_005fddb0_caller["FUN_005fddb0"]
    FUN_005fddb0_caller --> FUN_007eb7c0
    FUN_006428c0_caller["FUN_006428c0"]
    FUN_006428c0_caller --> FUN_007eb7c0
    FUN_005fdc00_caller["FUN_005fdc00"]
    FUN_005fdc00_caller --> FUN_007eb7c0
    FUN_00642ae0_caller["FUN_00642ae0"]
    FUN_00642ae0_caller --> FUN_007eb7c0
    FUN_005fe0e0_caller["FUN_005fe0e0"]
    FUN_005fe0e0_caller --> FUN_007eb7c0
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007eb7c0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007eb7c0 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_007eb7c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007eb7c0 -->|"call"| None_callee
    FUN_007ed9b0_callee["FUN_007ed9b0"]
    FUN_007eb7c0 -->|"call"| FUN_007ed9b0_callee
    None_callee[""]
    FUN_007eb7c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007eb7c0 -->|"call"| None_callee
    FUN_007ed9b0_callee["FUN_007ed9b0"]
    FUN_007eb7c0 -->|"call"| FUN_007ed9b0_callee
    None_callee[""]
    FUN_007eb7c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007eb7c0 -->|"call"| None_callee
    FUN_007ed9b0_callee["FUN_007ed9b0"]
    FUN_007eb7c0 -->|"call"| FUN_007ed9b0_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007eb7c0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007eb7c0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006178b0` | `—` | `0x6178b0` |
| `FUN_006b7280` | `—` | `0x6b7280` |
| `FUN_0067b720` | `—` | `0x67b720` |
| `FUN_005fdf90` | `—` | `0x5fdf90` |
| `FUN_005fddb0` | `—` | `0x5fddb0` |
| `FUN_006428c0` | `—` | `0x6428c0` |
| `FUN_005fdc00` | `—` | `0x5fdc00` |
| `FUN_00642ae0` | `—` | `0x642ae0` |
| `FUN_005fe0e0` | `—` | `0x5fe0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7eb805` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7eb813` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x7eb831` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x7eb857` | No | No |  |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` | `0x7eb85d` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x7eb920` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x7eb946` | No | No |  |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` | `0x7eb94c` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x7eba10` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x7eba16` | No | No |  |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` | `0x7eba1b` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7eba55` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7eba63` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fe099` | FUN_005fdf90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe0c2` | FUN_005fdf90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617bbd` | FUN_006178b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642a9a` | FUN_006428c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642abd` | FUN_006428c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642dee` | FUN_00642ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7f07` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7f52` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe3de` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe41c` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe4ab` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe4fc` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe54d` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe5c9` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe61a` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe66b` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe813` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe87c` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b764` | FUN_0067b720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b781` | FUN_0067b720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b7a7` | FUN_0067b720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b7c4` | FUN_0067b720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdde0` | FUN_005fddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fddfd` | FUN_005fddb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdd6a` | FUN_005fdc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdd86` | FUN_005fdc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
