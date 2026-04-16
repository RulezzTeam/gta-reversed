# Function: `FUN_014c0f59`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c0f59` |
| **Signature** | `undefined FUN_014c0f59(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x14c0f59\n0x14c0f6a"]
    BB1["Block 1\n0x14c0f75\n0x14c0f78"]
    BB2["Block 2\n0x14c0f7a\n0x14c0f7d"]
    BB3["Block 3\n0x14c0f7f\n0x14c0f86"]
    BB4["Block 4\n0x14c0f88\n0x14c0f8f"]
    BB5["Block 5\n0x14c0f9d\n0x14c0ff3"]
    BB6["Block 6\n0x14c0f91\n0x14c0f99"]
    BB7["Block 7\n0x14c0f9b\n0x14c0f9b"]
    BB8["Block 8\n0x14c0f9d\n0x14c0ff3"]
    BB9["Block 9\n0x14c0fa1\n0x14c0faf"]
    BB10["Block 10\n0x14c0fb1\n0x14c0fb3"]
    BB11["Block 11\n0x14c0fef\n0x14c0ff3"]
    BB12["Block 12\n0x14c0fb5\n0x14c0fb8"]
    BB13["Block 13\n0x14c0fbd\n0x14c0fbf"]
    BB14["Block 14\n0x14c0fc1\n0x14c0fc4"]
    BB15["Block 15\n0x14c0fef\n0x14c0ff3"]
    BB16["Block 16\n0x14c0fc6\n0x14c0fd0"]
    BB17["Block 17\n0x14c0fd2\n0x14c0fd2"]
    BB18["Block 18\n0x14c0fd5\n0x14c0fd9"]
    BB19["Block 19\n0x14c0fef\n0x14c0ff3"]
    BB20["Block 20\n0x14c0fdb\n0x14c0fe2"]
    BB21["Block 21\n0x14c0fef\n0x14c0ff3"]
    BB22["Block 22\n0x14c0fe4\n0x14c0ff3"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB21
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB21
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c0f59 | 0x14c0f6a | 0 | 2 |
| 1 | 0x14c0f75 | 0x14c0f78 | 1 | 2 |
| 2 | 0x14c0f7a | 0x14c0f7d | 1 | 2 |
| 3 | 0x14c0f7f | 0x14c0f86 | 2 | 2 |
| 4 | 0x14c0f88 | 0x14c0f8f | 1 | 2 |
| 5 | 0x14c0f9d | 0x14c0ff3 | 1 | 0 |
| 6 | 0x14c0f91 | 0x14c0f99 | 2 | 1 |
| 7 | 0x14c0f9b | 0x14c0f9b | 2 | 2 |
| 8 | 0x14c0f9d | 0x14c0ff3 | 1 | 0 |
| 9 | 0x14c0fa1 | 0x14c0faf | 2 | 2 |
| 10 | 0x14c0fb1 | 0x14c0fb3 | 1 | 2 |
| 11 | 0x14c0fef | 0x14c0ff3 | 1 | 0 |
| 12 | 0x14c0fb5 | 0x14c0fb8 | 1 | 1 |
| 13 | 0x14c0fbd | 0x14c0fbf | 2 | 2 |
| 14 | 0x14c0fc1 | 0x14c0fc4 | 1 | 2 |
| 15 | 0x14c0fef | 0x14c0ff3 | 1 | 0 |
| 16 | 0x14c0fc6 | 0x14c0fd0 | 2 | 2 |
| 17 | 0x14c0fd2 | 0x14c0fd2 | 1 | 1 |
| 18 | 0x14c0fd5 | 0x14c0fd9 | 2 | 2 |
| 19 | 0x14c0fef | 0x14c0ff3 | 1 | 0 |
| 20 | 0x14c0fdb | 0x14c0fe2 | 1 | 2 |
| 21 | 0x14c0fef | 0x14c0ff3 | 1 | 0 |
| 22 | 0x14c0fe4 | 0x14c0ff3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 7 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1000a15c, 4) |
| call_arg | callee: (ram, 0x14c0e80, 8) |
| call_arg | callee: (ram, 0x14c0e4c, 8) |
| call_arg | callee: (ram, 0x14c0e80, 8) |
| call_arg | callee: (ram, 0x14c0e80, 8) |
| call_arg | callee: (ram, 0x1000a15c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c0f59["FUN_014c0f59"]
    None_callee[""]
    FUN_014c0f59 --->|"indirect"| None_callee
    FUN_014c0e80_callee["FUN_014c0e80"]
    FUN_014c0f59 -->|"call"| FUN_014c0e80_callee
    FUN_014c0e4c_callee["FUN_014c0e4c"]
    FUN_014c0f59 -->|"call"| FUN_014c0e4c_callee
    FUN_014c0e80_callee["FUN_014c0e80"]
    FUN_014c0f59 -->|"call"| FUN_014c0e80_callee
    FUN_014c0e80_callee["FUN_014c0e80"]
    FUN_014c0f59 -->|"call"| FUN_014c0e80_callee
    None_callee[""]
    FUN_014c0f59 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1000a15c, 4)` | `—` | `(ram, 0x1000a15c, 4)` | `0x14c0f8b` | Yes | No |  |
| `FUN_014c0e80` | `—` | `0x14c0e80` | `0x14c0f94` | No | No |  |
| `FUN_014c0e4c` | `—` | `0x14c0e4c` | `0x14c0fa4` | No | No |  |
| `FUN_014c0e80` | `—` | `0x14c0e80` | `0x14c0fb8` | No | No |  |
| `FUN_014c0e80` | `—` | `0x14c0e80` | `0x14c0fc9` | No | No |  |
| `(ram, 0x1000a15c, 4)` | `—` | `(ram, 0x1000a15c, 4)` | `0x14c0fe7` | Yes | No |  |
