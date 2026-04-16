# Function: `FUN_014a9ffc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a9ffc` |
| **Signature** | `undefined FUN_014a9ffc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x14a9ffc\n0x14aa009"]
    BB1["Block 1\n0x14aa015\n0x14aa019"]
    BB2["Block 2\n0x14aa01b\n0x14aa022"]
    BB3["Block 3\n0x14aa02e\n0x14aa043"]
    BB4["Block 4\n0x14aa04c\n0x14aa08f"]
    BB5["Block 5\n0x14aa098\n0x14aa0b5"]
    BB6["Block 6\n0x14aa091\n0x14aa096"]
    BB7["Block 7\n0x14aa045\n0x14aa04a"]
    BB8["Block 8\n0x14aa024\n0x14aa029"]
    BB9["Block 9\n0x14aa00b\n0x14aa010"]
    BB10["Block 10\n0x14aa0b7\n0x14aa0ba"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a9ffc | 0x14aa009 | 0 | 2 |
| 1 | 0x14aa015 | 0x14aa019 | 1 | 2 |
| 2 | 0x14aa01b | 0x14aa022 | 1 | 2 |
| 3 | 0x14aa02e | 0x14aa043 | 1 | 2 |
| 4 | 0x14aa04c | 0x14aa08f | 1 | 2 |
| 5 | 0x14aa098 | 0x14aa0b5 | 1 | 1 |
| 6 | 0x14aa091 | 0x14aa096 | 1 | 1 |
| 7 | 0x14aa045 | 0x14aa04a | 1 | 1 |
| 8 | 0x14aa024 | 0x14aa029 | 2 | 1 |
| 9 | 0x14aa00b | 0x14aa010 | 1 | 1 |
| 10 | 0x14aa0b7 | 0x14aa0ba | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 4 |
| `iStack_c` | local | 4 |
| `iVar2` | local | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_8` | param | 1 |
| `uStack_8` | local | 4 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_2 | undefined4 * |
| parameter | param_8 | undefined * |
| parameter | param_5 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14a9b9c, 8) |
| call_arg | callee: (stack, 0x20, 4) |
| call_arg | callee: (ram, 0x14b0e1c, 8) |
| call_arg | callee: (ram, 0x14b03bc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a9ffc["FUN_014a9ffc"]
    FUN_014a9b9c_callee["FUN_014a9b9c"]
    FUN_014a9ffc -->|"call"| FUN_014a9b9c_callee
    None_callee[""]
    FUN_014a9ffc --->|"indirect"| None_callee
    _memcmp_callee["_memcmp"]
    FUN_014a9ffc -->|"call"| _memcmp_callee
    FUN_014b03bc_callee["FUN_014b03bc"]
    FUN_014a9ffc -->|"call"| FUN_014b03bc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014a9b9c` | `—` | `0x14a9b9c` | `0x14aa037` | No | No |  |
| `(stack, 0x20, 4)` | `—` | `(stack, 0x20, 4)` | `0x14aa06f` | Yes | No |  |
| `_memcmp` | `—` | `0x14b0e1c` | `0x14aa085` | No | No |  |
| `FUN_014b03bc` | `—` | `0x14b03bc` | `0x14aa0ad` | No | No |  |
