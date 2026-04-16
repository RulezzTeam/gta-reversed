# Function: `FUN_006d3700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3700` |
| **Signature** | `undefined FUN_006d3700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3700\n0x6d370d"]
    BB1["Block 1\n0x6d370f\n0x6d370f"]
    BB2["Block 2\n0x6d3716\n0x6d3741"]
    BB3["Block 3\n0x6d3797\n0x6d37a8"]
    BB4["Block 4\n0x6d3743\n0x6d3795"]
    BB5["Block 5\n0x6d37ab\n0x6d37c3"]
    BB6["Block 6\n0x6d37c9\n0x6d37c9"]
    BB7["Block 7\n0x6d37c5\n0x6d37c7"]
    BB8["Block 8\n0x6d37cb\n0x6d37f4"]
    BB9["Block 9\n0x6d37fd\n0x6d37fd"]
    BB10["Block 10\n0x6d37f6\n0x6d37fb"]
    BB11["Block 11\n0x6d3802\n0x6d3820"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3700 | 0x6d370d | 0 | 2 |
| 1 | 0x6d370f | 0x6d370f | 1 | 1 |
| 2 | 0x6d3716 | 0x6d3741 | 2 | 2 |
| 3 | 0x6d3797 | 0x6d37a8 | 1 | 1 |
| 4 | 0x6d3743 | 0x6d3795 | 1 | 1 |
| 5 | 0x6d37ab | 0x6d37c3 | 2 | 2 |
| 6 | 0x6d37c9 | 0x6d37c9 | 1 | 1 |
| 7 | 0x6d37c5 | 0x6d37c7 | 1 | 1 |
| 8 | 0x6d37cb | 0x6d37f4 | 2 | 2 |
| 9 | 0x6d37fd | 0x6d37fd | 1 | 1 |
| 10 | 0x6d37f6 | 0x6d37fb | 1 | 1 |
| 11 | 0x6d3802 | 0x6d3820 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 16 |
| `param_2` | param | 15 |
| `param_3` | param | 15 |
| `param_4` | param | 15 |
| `param_5` | param | 15 |
| `puVar4` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | char |
| parameter | param_4 | char |
| parameter | param_3 | uint |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| call_arg | callee: (ram, 0x74a490, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| call_arg | callee: (ram, 0x732a00, 8) |
| call_arg | callee: (ram, 0x7f0b00, 8) |
| call_arg | callee: (ram, 0x74bf20, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| call_arg | callee: (ram, 0x732290, 8) |
| call_arg | callee: (ram, 0x7322b0, 8) |
| call_arg | callee: (ram, 0x74c790, 8) |
| call_arg | callee: (ram, 0x7328a0, 8) |
| call_arg | callee: (ram, 0x4c88f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3700["FUN_006d3700"]
    FUN_006d3853_caller["FUN_006d3853"]
    FUN_006d3853_caller --> FUN_006d3700
    None_callee[""]
    FUN_006d3700 --->|"indirect"| None_callee
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_006d3700 -->|"call"| FUN_004c4ba0_callee
    FUN_0074a490_callee["FUN_0074a490"]
    FUN_006d3700 -->|"call"| FUN_0074a490_callee
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_006d3700 -->|"call"| FUN_007f18a0_callee
    FUN_00732a00_callee["FUN_00732a00"]
    FUN_006d3700 -->|"call"| FUN_00732a00_callee
    FUN_007f0b00_callee["FUN_007f0b00"]
    FUN_006d3700 -->|"call"| FUN_007f0b00_callee
    FUN_0074bf20_callee["FUN_0074bf20"]
    FUN_006d3700 -->|"call"| FUN_0074bf20_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_006d3700 -->|"call"| FUN_007f05a0_callee
    FUN_00732290_callee["FUN_00732290"]
    FUN_006d3700 -->|"call"| FUN_00732290_callee
    FUN_007322b0_callee["FUN_007322b0"]
    FUN_006d3700 -->|"call"| FUN_007322b0_callee
    FUN_0074c790_callee["FUN_0074c790"]
    FUN_006d3700 -->|"call"| FUN_0074c790_callee
    FUN_007328a0_callee["FUN_007328a0"]
    FUN_006d3700 -->|"call"| FUN_007328a0_callee
    FUN_004c88f0_callee["FUN_004c88f0"]
    FUN_006d3700 -->|"call"| FUN_004c88f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d3853` | `—` | `0x6d3853` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6d371f` | Yes | No |  |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x6d3726` | No | No |  |
| `FUN_0074a490` | `—` | `0x74a490` | `0x6d3733` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x6d377b` | No | No |  |
| `FUN_00732a00` | `—` | `0x732a00` | `0x6d3782` | No | No |  |
| `FUN_007f0b00` | `—` | `0x7f0b00` | `0x6d378d` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x6d379d` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x6d37a3` | No | No |  |
| `FUN_00732290` | `—` | `0x732290` | `0x6d37b4` | No | No |  |
| `FUN_007322b0` | `—` | `0x7322b0` | `0x6d37cc` | No | No |  |
| `FUN_0074c790` | `—` | `0x74c790` | `0x6d37e6` | No | No |  |
| `FUN_007328a0` | `—` | `0x7328a0` | `0x6d3803` | No | No |  |
| `FUN_004c88f0` | `—` | `0x4c88f0` | `0x6d380d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3941` | FUN_006d3853 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d39a7` | FUN_006d3853 | — | UNCONDITIONAL_CALL | Yes | Yes |
