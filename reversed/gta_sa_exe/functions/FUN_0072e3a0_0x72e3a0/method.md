# Function: `FUN_0072e3a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72e3a0` |
| **Signature** | `undefined FUN_0072e3a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x72e3a0\n0x72e3c6"]
    BB1["Block 1\n0x72e3cc\n0x72e3df"]
    BB2["Block 2\n0x72e3e5\n0x72e3f2"]
    BB3["Block 3\n0x72e3f8\n0x72e40c"]
    BB4["Block 4\n0x72e412\n0x72e422"]
    BB5["Block 5\n0x72e424\n0x72e435"]
    BB6["Block 6\n0x72e436\n0x72e44a"]
    BB7["Block 7\n0x72e44c\n0x72e467"]
    BB8["Block 8\n0x72e468\n0x72e475"]
    BB9["Block 9\n0x72e477\n0x72e496"]
    BB10["Block 10\n0x72e497\n0x72e4ac"]
    BB11["Block 11\n0x72e4ae\n0x72e4ae"]
    BB12["Block 12\n0x72e4b0\n0x72e4c4"]
    BB13["Block 13\n0x72e515\n0x72e53d"]
    BB14["Block 14\n0x72e4c6\n0x72e4db"]
    BB15["Block 15\n0x72e53e\n0x72e566"]
    BB16["Block 16\n0x72e4dd\n0x72e4f2"]
    BB17["Block 17\n0x72e4f4\n0x72e514"]
    BB18["Block 18\n0x72e55e\n0x72e566"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72e3a0 | 0x72e3c6 | 0 | 2 |
| 1 | 0x72e3cc | 0x72e3df | 1 | 2 |
| 2 | 0x72e3e5 | 0x72e3f2 | 1 | 2 |
| 3 | 0x72e3f8 | 0x72e40c | 1 | 2 |
| 4 | 0x72e412 | 0x72e422 | 1 | 2 |
| 5 | 0x72e424 | 0x72e435 | 1 | 0 |
| 6 | 0x72e436 | 0x72e44a | 1 | 2 |
| 7 | 0x72e44c | 0x72e467 | 1 | 0 |
| 8 | 0x72e468 | 0x72e475 | 1 | 2 |
| 9 | 0x72e477 | 0x72e496 | 1 | 0 |
| 10 | 0x72e497 | 0x72e4ac | 1 | 2 |
| 11 | 0x72e4ae | 0x72e4ae | 1 | 1 |
| 12 | 0x72e4b0 | 0x72e4c4 | 2 | 2 |
| 13 | 0x72e515 | 0x72e53d | 1 | 0 |
| 14 | 0x72e4c6 | 0x72e4db | 1 | 2 |
| 15 | 0x72e53e | 0x72e566 | 1 | 0 |
| 16 | 0x72e4dd | 0x72e4f2 | 1 | 2 |
| 17 | 0x72e4f4 | 0x72e514 | 2 | 0 |
| 18 | 0x72e55e | 0x72e566 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_14` | local | 12 |
| `apuStack_24` | local | 8 |
| `iVar1` | local | 3 |
| `iVar2` | local | 7 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x74a290, 8) |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x807970, 8) |
| call_arg | callee: (ram, 0x74a310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x807720, 8) |
| call_arg | callee: (ram, 0x74a310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x72e080, 8) |
| call_arg | callee: (ram, 0x807720, 8) |
| call_arg | callee: (ram, 0x74a310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x72e270, 8) |
| call_arg | callee: (ram, 0x74a490, 8) |
| call_arg | callee: (ram, 0x72e360, 8) |
| call_arg | callee: (ram, 0x807720, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x72e360, 8) |
| call_arg | callee: (ram, 0x807720, 8) |
| call_arg | callee: (ram, 0x74a310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x72e360, 8) |
| call_arg | callee: (ram, 0x807720, 8) |
| call_arg | callee: (ram, 0x74a310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072e3a0["FUN_0072e3a0"]
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0072e3a0 -->|"call"| FUN_007ed2d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_0072e3a0 -->|"call"| FUN_007ec9d0_callee
    FUN_0074a290_callee["FUN_0074a290"]
    FUN_0072e3a0 -->|"call"| FUN_0074a290_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0072e3a0 -->|"call"| FUN_007ed2d0_callee
    FUN_00807970_callee["FUN_00807970"]
    FUN_0072e3a0 -->|"call"| FUN_00807970_callee
    FUN_0074a310_callee["FUN_0074a310"]
    FUN_0072e3a0 -->|"call"| FUN_0074a310_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0072e3a0 -->|"call"| FUN_007ed2d0_callee
    FUN_00807720_callee["FUN_00807720"]
    FUN_0072e3a0 -->|"call"| FUN_00807720_callee
    FUN_0074a310_callee["FUN_0074a310"]
    FUN_0072e3a0 -->|"call"| FUN_0074a310_callee
    FUN_0072e080_callee["FUN_0072e080"]
    FUN_0072e3a0 -->|"call"| FUN_0072e080_callee
    FUN_00807720_callee["FUN_00807720"]
    FUN_0072e3a0 -->|"call"| FUN_00807720_callee
    FUN_0074a310_callee["FUN_0074a310"]
    FUN_0072e3a0 -->|"call"| FUN_0074a310_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0072e3a0 -->|"call"| FUN_007ed2d0_callee
    FUN_0072e270_callee["FUN_0072e270"]
    FUN_0072e3a0 -->|"call"| FUN_0072e270_callee
    FUN_0074a490_callee["FUN_0074a490"]
    FUN_0072e3a0 -->|"call"| FUN_0074a490_callee
    FUN_0072e360_callee["FUN_0072e360"]
    FUN_0072e3a0 -->|"call"| FUN_0072e360_callee
    FUN_00807720_callee["FUN_00807720"]
    FUN_0072e3a0 -->|"call"| FUN_00807720_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x72e3bc` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x72e3d4` | No | No |  |
| `FUN_0074a290` | `—` | `0x74a290` | `0x72e3e5` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x72e402` | No | No |  |
| `FUN_00807970` | `—` | `0x807970` | `0x72e418` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x72e425` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x72e440` | No | No |  |
| `FUN_00807720` | `—` | `0x807720` | `0x72e451` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x72e457` | No | No |  |
| `FUN_0072e080` | `—` | `0x72e080` | `0x72e46e` | No | No |  |
| `FUN_00807720` | `—` | `0x807720` | `0x72e47c` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x72e486` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x72e4ba` | No | No |  |
| `FUN_0072e270` | `—` | `0x72e270` | `0x72e4d1` | No | No |  |
| `FUN_0074a490` | `—` | `0x74a490` | `0x72e4e3` | No | No |  |
| `FUN_0072e360` | `—` | `0x72e360` | `0x72e4f8` | No | No |  |
| `FUN_00807720` | `—` | `0x807720` | `0x72e502` | No | No |  |
| `FUN_0072e360` | `—` | `0x72e360` | `0x72e519` | No | No |  |
| `FUN_00807720` | `—` | `0x807720` | `0x72e523` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x72e52d` | No | No |  |
| `FUN_0072e360` | `—` | `0x72e360` | `0x72e542` | No | No |  |
| `FUN_00807720` | `—` | `0x807720` | `0x72e54c` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x72e556` | No | No |  |
