# Function: `FUN_006d3510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3510` |
| **Signature** | `undefined FUN_006d3510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3510\n0x6d351d"]
    BB1["Block 1\n0x6d351f\n0x6d351f"]
    BB2["Block 2\n0x6d3526\n0x6d3595"]
    BB3["Block 3\n0x6d359b\n0x6d359b"]
    BB4["Block 4\n0x6d3597\n0x6d3599"]
    BB5["Block 5\n0x6d359d\n0x6d35dd"]
    BB6["Block 6\n0x6d35f7\n0x6d3602"]
    BB7["Block 7\n0x6d35df\n0x6d35f5"]
    BB8["Block 8\n0x6d3605\n0x6d3620"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3510 | 0x6d351d | 0 | 2 |
| 1 | 0x6d351f | 0x6d351f | 1 | 1 |
| 2 | 0x6d3526 | 0x6d3595 | 2 | 2 |
| 3 | 0x6d359b | 0x6d359b | 1 | 1 |
| 4 | 0x6d3597 | 0x6d3599 | 1 | 1 |
| 5 | 0x6d359d | 0x6d35dd | 2 | 2 |
| 6 | 0x6d35f7 | 0x6d3602 | 1 | 1 |
| 7 | 0x6d35df | 0x6d35f5 | 1 | 1 |
| 8 | 0x6d3605 | 0x6d3620 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 17 |
| `param_2` | param | 16 |
| `param_3` | param | 16 |
| `param_4` | param | 16 |
| `puVar2` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | char |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x59c080, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| call_arg | callee: (ram, 0x74a490, 8) |
| call_arg | callee: (ram, 0x7f0b00, 8) |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| call_arg | callee: (ram, 0x732290, 8) |
| call_arg | callee: (ram, 0x7322b0, 8) |
| call_arg | callee: (ram, 0x7322b0, 8) |
| call_arg | callee: (ram, 0x74c790, 8) |
| call_arg | callee: (ram, 0x7328a0, 8) |
| call_arg | callee: (ram, 0x7322b0, 8) |
| call_arg | callee: (ram, 0x7328a0, 8) |
| call_arg | callee: (ram, 0x4c88f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3510["FUN_006d3510"]
    FUN_006dfa20_caller["FUN_006dfa20"]
    FUN_006dfa20_caller --> FUN_006d3510
    None_callee[""]
    FUN_006d3510 --->|"indirect"| None_callee
    FUN_0059c080_callee["FUN_0059c080"]
    FUN_006d3510 -->|"call"| FUN_0059c080_callee
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_006d3510 -->|"call"| FUN_007f18a0_callee
    FUN_0074a490_callee["FUN_0074a490"]
    FUN_006d3510 -->|"call"| FUN_0074a490_callee
    FUN_007f0b00_callee["FUN_007f0b00"]
    FUN_006d3510 -->|"call"| FUN_007f0b00_callee
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_006d3510 -->|"call"| FUN_004c4ba0_callee
    FUN_00732290_callee["FUN_00732290"]
    FUN_006d3510 -->|"call"| FUN_00732290_callee
    FUN_007322b0_callee["FUN_007322b0"]
    FUN_006d3510 -->|"call"| FUN_007322b0_callee
    FUN_007322b0_callee["FUN_007322b0"]
    FUN_006d3510 -->|"call"| FUN_007322b0_callee
    FUN_0074c790_callee["FUN_0074c790"]
    FUN_006d3510 -->|"call"| FUN_0074c790_callee
    FUN_007328a0_callee["FUN_007328a0"]
    FUN_006d3510 -->|"call"| FUN_007328a0_callee
    FUN_007322b0_callee["FUN_007322b0"]
    FUN_006d3510 -->|"call"| FUN_007322b0_callee
    FUN_007328a0_callee["FUN_007328a0"]
    FUN_006d3510 -->|"call"| FUN_007328a0_callee
    FUN_004c88f0_callee["FUN_004c88f0"]
    FUN_006d3510 -->|"call"| FUN_004c88f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006dfa20` | `—` | `0x6dfa20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6d3532` | Yes | No |  |
| `FUN_0059c080` | `—` | `0x59c080` | `0x6d3549` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x6d3563` | No | No |  |
| `FUN_0074a490` | `—` | `0x74a490` | `0x6d3571` | No | No |  |
| `FUN_007f0b00` | `—` | `0x7f0b00` | `0x6d3580` | No | No |  |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x6d358a` | No | No |  |
| `FUN_00732290` | `—` | `0x732290` | `0x6d359e` | No | No |  |
| `FUN_007322b0` | `—` | `0x7322b0` | `0x6d35ac` | No | No |  |
| `FUN_007322b0` | `—` | `0x7322b0` | `0x6d35b7` | No | No |  |
| `FUN_0074c790` | `—` | `0x74c790` | `0x6d35cf` | No | No |  |
| `FUN_007328a0` | `—` | `0x7328a0` | `0x6d35e5` | No | No |  |
| `FUN_007322b0` | `—` | `0x7322b0` | `0x6d35ed` | No | No |  |
| `FUN_007328a0` | `—` | `0x7328a0` | `0x6d35fd` | No | No |  |
| `FUN_004c88f0` | `—` | `0x4c88f0` | `0x6d3608` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6dfa86` | FUN_006dfa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfb1e` | FUN_006dfa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
