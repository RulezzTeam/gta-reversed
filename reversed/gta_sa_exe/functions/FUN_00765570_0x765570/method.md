# Function: `FUN_00765570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x765570` |
| **Signature** | `undefined FUN_00765570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x765570\n0x765583"]
    BB1["Block 1\n0x765585\n0x765585"]
    BB2["Block 2\n0x765587\n0x76558c"]
    BB3["Block 3\n0x76558e\n0x76558e"]
    BB4["Block 4\n0x765590\n0x7655b8"]
    BB5["Block 5\n0x7655ba\n0x7655ec"]
    BB6["Block 6\n0x7655ee\n0x7655fb"]
    BB7["Block 7\n0x7655fd\n0x7655fd"]
    BB8["Block 8\n0x765602\n0x765605"]
    BB9["Block 9\n0x765607\n0x765610"]
    BB10["Block 10\n0x765615\n0x765626"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x765570 | 0x765583 | 0 | 2 |
| 1 | 0x765585 | 0x765585 | 1 | 1 |
| 2 | 0x765587 | 0x76558c | 2 | 2 |
| 3 | 0x76558e | 0x76558e | 1 | 1 |
| 4 | 0x765590 | 0x7655b8 | 2 | 2 |
| 5 | 0x7655ba | 0x7655ec | 1 | 2 |
| 6 | 0x7655ee | 0x7655fb | 1 | 2 |
| 7 | 0x7655fd | 0x7655fd | 1 | 1 |
| 8 | 0x765602 | 0x765605 | 4 | 2 |
| 9 | 0x765607 | 0x765610 | 1 | 1 |
| 10 | 0x765615 | 0x765626 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_9 | int |
| parameter | param_10 | undefined4 * |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x28, 4) |
| call_arg | callee: (ram, 0x76b89b, 8) |
| call_arg | callee: (ram, 0x76df6c, 8) |
| call_arg | callee: (ram, 0x773022, 8) |
| call_arg | callee: (ram, 0x77ee77, 8) |
| call_arg | callee: (ram, 0x77303b, 8) |
| call_arg | callee: (ram, 0x76e664, 8) |
| call_arg | callee: (ram, 0x76e5fb, 8) |
| call_arg | callee: (ram, 0x76b940, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00765570["FUN_00765570"]
    FUN_0076b89b_callee["FUN_0076b89b"]
    FUN_00765570 -->|"call"| FUN_0076b89b_callee
    FUN_0076df6c_callee["FUN_0076df6c"]
    FUN_00765570 -->|"call"| FUN_0076df6c_callee
    FUN_00773022_callee["FUN_00773022"]
    FUN_00765570 -->|"call"| FUN_00773022_callee
    FUN_0077ee77_callee["FUN_0077ee77"]
    FUN_00765570 -->|"call"| FUN_0077ee77_callee
    FUN_0077303b_callee["FUN_0077303b"]
    FUN_00765570 -->|"call"| FUN_0077303b_callee
    FUN_0076e664_callee["FUN_0076e664"]
    FUN_00765570 -->|"call"| FUN_0076e664_callee
    FUN_0076e5fb_callee["FUN_0076e5fb"]
    FUN_00765570 -->|"call"| FUN_0076e5fb_callee
    FUN_0076b940_callee["FUN_0076b940"]
    FUN_00765570 -->|"call"| FUN_0076b940_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076b89b` | `—` | `0x76b89b` | `0x765596` | No | No |  |
| `FUN_0076df6c` | `—` | `0x76df6c` | `0x7655af` | No | No |  |
| `FUN_00773022` | `—` | `0x773022` | `0x7655bd` | No | No |  |
| `FUN_0077ee77` | `—` | `0x77ee77` | `0x7655db` | No | No |  |
| `FUN_0077303b` | `—` | `0x77303b` | `0x7655e5` | No | No |  |
| `FUN_0076e664` | `—` | `0x76e664` | `0x7655f4` | No | No |  |
| `FUN_0076e5fb` | `—` | `0x76e5fb` | `0x765610` | No | No |  |
| `FUN_0076b940` | `—` | `0x76b940` | `0x76561b` | No | No |  |
