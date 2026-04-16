# Function: `FUN_007cb6a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cb6a0` |
| **Signature** | `undefined FUN_007cb6a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb6a0\n0x7cb6e3"]
    BB1["Block 1\n0x7cb6e6\n0x7cb6ea"]
    BB2["Block 2\n0x7cb6f0\n0x7cb715"]
    BB3["Block 3\n0x7cb717\n0x7cb728"]
    BB4["Block 4\n0x7cb72b\n0x7cb732"]
    BB5["Block 5\n0x7cb738\n0x7cb760"]
    BB6["Block 6\n0x7cb762\n0x7cb773"]
    BB7["Block 7\n0x7cb776\n0x7cb77d"]
    BB8["Block 8\n0x7cb783\n0x7cb7ab"]
    BB9["Block 9\n0x7cb7ad\n0x7cb7be"]
    BB10["Block 10\n0x7cb7c1\n0x7cb7c8"]
    BB11["Block 11\n0x7cb7ca\n0x7cb7f2"]
    BB12["Block 12\n0x7cb7f4\n0x7cb805"]
    BB13["Block 13\n0x7cb809\n0x7cb81d"]
    BB14["Block 14\n0x7cb823\n0x7cb823"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cb6a0 | 0x7cb6e3 | 0 | 1 |
| 1 | 0x7cb6e6 | 0x7cb6ea | 2 | 2 |
| 2 | 0x7cb6f0 | 0x7cb715 | 1 | 2 |
| 3 | 0x7cb717 | 0x7cb728 | 1 | 1 |
| 4 | 0x7cb72b | 0x7cb732 | 2 | 2 |
| 5 | 0x7cb738 | 0x7cb760 | 1 | 2 |
| 6 | 0x7cb762 | 0x7cb773 | 1 | 1 |
| 7 | 0x7cb776 | 0x7cb77d | 2 | 2 |
| 8 | 0x7cb783 | 0x7cb7ab | 1 | 2 |
| 9 | 0x7cb7ad | 0x7cb7be | 1 | 1 |
| 10 | 0x7cb7c1 | 0x7cb7c8 | 2 | 2 |
| 11 | 0x7cb7ca | 0x7cb7f2 | 1 | 2 |
| 12 | 0x7cb7f4 | 0x7cb805 | 1 | 1 |
| 13 | 0x7cb809 | 0x7cb81d | 6 | 2 |
| 14 | 0x7cb823 | 0x7cb823 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `extraout_ECX_01` | local | 1 |
| `extraout_ECX_02` | local | 1 |
| `extraout_ECX_03` | local | 1 |
| `extraout_ECX_04` | local | 1 |
| `extraout_ECX_05` | local | 1 |
| `extraout_ECX_06` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `param_1` | param | 15 |
| `param_2` | param | 1 |
| `param_3` | param | 16 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cb828, 8) |
| call_arg | callee: (ram, 0x7cb8b0, 8) |
| call_arg | callee: (ram, 0x7cb828, 8) |
| call_arg | callee: (ram, 0x7cb8b0, 8) |
| call_arg | callee: (ram, 0x7cb828, 8) |
| call_arg | callee: (ram, 0x7cb8b0, 8) |
| call_arg | callee: (ram, 0x7cb828, 8) |
| call_arg | callee: (ram, 0x7cb8b0, 8) |
| call_arg | callee: (ram, 0x7cb929, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007cb6a0["FUN_007cb6a0"]
    FUN_007cb828_callee["FUN_007cb828"]
    FUN_007cb6a0 -->|"call"| FUN_007cb828_callee
    FUN_007cb8b0_callee["FUN_007cb8b0"]
    FUN_007cb6a0 -->|"call"| FUN_007cb8b0_callee
    FUN_007cb828_callee["FUN_007cb828"]
    FUN_007cb6a0 -->|"call"| FUN_007cb828_callee
    FUN_007cb8b0_callee["FUN_007cb8b0"]
    FUN_007cb6a0 -->|"call"| FUN_007cb8b0_callee
    FUN_007cb828_callee["FUN_007cb828"]
    FUN_007cb6a0 -->|"call"| FUN_007cb828_callee
    FUN_007cb8b0_callee["FUN_007cb8b0"]
    FUN_007cb6a0 -->|"call"| FUN_007cb8b0_callee
    FUN_007cb828_callee["FUN_007cb828"]
    FUN_007cb6a0 -->|"call"| FUN_007cb828_callee
    FUN_007cb8b0_callee["FUN_007cb8b0"]
    FUN_007cb6a0 -->|"call"| FUN_007cb8b0_callee
    FUN_007cb929_callee["FUN_007cb929"]
    FUN_007cb6a0 -->|"call"| FUN_007cb929_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007cb828` | `—` | `0x7cb828` | `0x7cb70a` | No | No |  |
| `FUN_007cb8b0` | `—` | `0x7cb8b0` | `0x7cb720` | No | No |  |
| `FUN_007cb828` | `—` | `0x7cb828` | `0x7cb755` | No | No |  |
| `FUN_007cb8b0` | `—` | `0x7cb8b0` | `0x7cb76b` | No | No |  |
| `FUN_007cb828` | `—` | `0x7cb828` | `0x7cb7a0` | No | No |  |
| `FUN_007cb8b0` | `—` | `0x7cb8b0` | `0x7cb7b6` | No | No |  |
| `FUN_007cb828` | `—` | `0x7cb828` | `0x7cb7e7` | No | No |  |
| `FUN_007cb8b0` | `—` | `0x7cb8b0` | `0x7cb7fd` | No | No |  |
| `FUN_007cb929` | `—` | `0x7cb929` | `0x7cb823` | No | No |  |
