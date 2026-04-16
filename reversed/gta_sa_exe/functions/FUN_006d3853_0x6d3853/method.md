# Function: `FUN_006d3853`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3853` |
| **Signature** | `undefined FUN_006d3853(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3853\n0x6d3921"]
    BB1["Block 1\n0x6d3963\n0x6d3966"]
    BB2["Block 2\n0x6d3968\n0x6d396b"]
    BB3["Block 3\n0x6d396d\n0x6d398b"]
    BB4["Block 4\n0x6d3923\n0x6d3932"]
    BB5["Block 5\n0x6d3934\n0x6d3961"]
    BB6["Block 6\n0x6d398e\n0x6d3998"]
    BB7["Block 7\n0x6d399a\n0x6d39ae"]
    BB8["Block 8\n0x6d39b0\n0x6d39ca"]
    BB9["Block 9\n0x6d39cd\n0x6d39d4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3853 | 0x6d3921 | 0 | 2 |
| 1 | 0x6d3963 | 0x6d3966 | 1 | 2 |
| 2 | 0x6d3968 | 0x6d396b | 1 | 2 |
| 3 | 0x6d396d | 0x6d398b | 2 | 1 |
| 4 | 0x6d3923 | 0x6d3932 | 1 | 2 |
| 5 | 0x6d3934 | 0x6d3961 | 1 | 1 |
| 6 | 0x6d398e | 0x6d3998 | 4 | 2 |
| 7 | 0x6d399a | 0x6d39ae | 1 | 2 |
| 8 | 0x6d39b0 | 0x6d39ca | 1 | 1 |
| 9 | 0x6d39cd | 0x6d39d4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `in_stack_00000030` | local | 22 |
| `in_stack_00000034` | local | 21 |
| `piVar1` | local | 1 |
| `uStack00000020` | local | 21 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f1200, 8) |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| call_arg | callee: (ram, 0x74a490, 8) |
| call_arg | callee: (ram, 0x74bf20, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| call_arg | callee: (ram, 0x732290, 8) |
| call_arg | callee: (ram, 0x7322b0, 8) |
| call_arg | callee: (ram, 0x74c790, 8) |
| call_arg | callee: (ram, 0x7328a0, 8) |
| call_arg | callee: (ram, 0x4c88f0, 8) |
| call_arg | callee: (ram, 0x6d3700, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| call_arg | callee: (ram, 0x6fdfe0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6d3700, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3853["FUN_006d3853"]
    FUN_00408121_caller["FUN_00408121"]
    FUN_00408121_caller --> FUN_006d3853
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_006d3853 -->|"call"| FUN_007f1200_callee
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_006d3853 -->|"call"| FUN_007f0dc0_callee
    None_callee[""]
    FUN_006d3853 --->|"indirect"| None_callee
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_006d3853 -->|"call"| FUN_004c4ba0_callee
    FUN_0074a490_callee["FUN_0074a490"]
    FUN_006d3853 -->|"call"| FUN_0074a490_callee
    FUN_0074bf20_callee["FUN_0074bf20"]
    FUN_006d3853 -->|"call"| FUN_0074bf20_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_006d3853 -->|"call"| FUN_007f05a0_callee
    FUN_00732290_callee["FUN_00732290"]
    FUN_006d3853 -->|"call"| FUN_00732290_callee
    FUN_007322b0_callee["FUN_007322b0"]
    FUN_006d3853 -->|"call"| FUN_007322b0_callee
    FUN_0074c790_callee["FUN_0074c790"]
    FUN_006d3853 -->|"call"| FUN_0074c790_callee
    FUN_007328a0_callee["FUN_007328a0"]
    FUN_006d3853 -->|"call"| FUN_007328a0_callee
    FUN_004c88f0_callee["FUN_004c88f0"]
    FUN_006d3853 -->|"call"| FUN_004c88f0_callee
    FUN_006d3700_callee["FUN_006d3700"]
    FUN_006d3853 -->|"call"| FUN_006d3700_callee
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_006d3853 -->|"call"| FUN_007f18a0_callee
    FUN_006fdfe0_callee["FUN_006fdfe0"]
    FUN_006d3853 -->|"call"| FUN_006fdfe0_callee
    None_callee[""]
    FUN_006d3853 --->|"indirect"| None_callee
    FUN_006d3700_callee["FUN_006d3700"]
    FUN_006d3853 -->|"call"| FUN_006d3700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00408121` | `—` | `0x408121` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6d385c` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x6d386c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6d388c` | Yes | No |  |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x6d3893` | No | No |  |
| `FUN_0074a490` | `—` | `0x74a490` | `0x6d38a4` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x6d38ab` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x6d38b5` | No | No |  |
| `FUN_00732290` | `—` | `0x732290` | `0x6d38c3` | No | No |  |
| `FUN_007322b0` | `—` | `0x7322b0` | `0x6d38cb` | No | No |  |
| `FUN_0074c790` | `—` | `0x74c790` | `0x6d38e3` | No | No |  |
| `FUN_007328a0` | `—` | `0x7328a0` | `0x6d3900` | No | No |  |
| `FUN_004c88f0` | `—` | `0x4c88f0` | `0x6d390b` | No | No |  |
| `FUN_006d3700` | `—` | `0x6d3700` | `0x6d3941` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x6d3959` | No | No |  |
| `FUN_006fdfe0` | `—` | `0x6fdfe0` | `0x6d3986` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6d3993` | Yes | No |  |
| `FUN_006d3700` | `—` | `0x6d3700` | `0x6d39a7` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6d39b8` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x6d39c5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408134` | FUN_00408121 | — | UNCONDITIONAL_CALL | Yes | Yes |
