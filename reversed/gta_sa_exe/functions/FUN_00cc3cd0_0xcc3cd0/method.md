# Function: `FUN_00cc3cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3cd0` |
| **Signature** | `undefined FUN_00cc3cd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0xcc3cd0\n0xcc3cda"]
    BB1["Block 1\n0xcc3cdc\n0xcc3cf6"]
    BB2["Block 2\n0xcc3cfc\n0xcc3d0a"]
    BB3["Block 3\n0xcc3d15\n0xcc3d1b"]
    BB4["Block 4\n0xcc3d1d\n0xcc3d39"]
    BB5["Block 5\n0xcc3d3b\n0xcc3d44"]
    BB6["Block 6\n0xcc3d46\n0xcc3d5b"]
    BB7["Block 7\n0xcc3d5d\n0xcc3d7d"]
    BB8["Block 8\n0xcc3d0c\n0xcc3d6a"]
    BB9["Block 9\n0xcc3d6c\n0xcc3d7d"]
    BB10["Block 10\n0xcc3cf8\n0xcc3d7d"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc3cd0 | 0xcc3cda | 0 | 2 |
| 1 | 0xcc3cdc | 0xcc3cf6 | 1 | 2 |
| 2 | 0xcc3cfc | 0xcc3d0a | 1 | 1 |
| 3 | 0xcc3d15 | 0xcc3d1b | 2 | 2 |
| 4 | 0xcc3d1d | 0xcc3d39 | 1 | 2 |
| 5 | 0xcc3d3b | 0xcc3d44 | 1 | 2 |
| 6 | 0xcc3d46 | 0xcc3d5b | 1 | 2 |
| 7 | 0xcc3d5d | 0xcc3d7d | 1 | 0 |
| 8 | 0xcc3d0c | 0xcc3d6a | 3 | 1 |
| 9 | 0xcc3d6c | 0xcc3d7d | 1 | 0 |
| 10 | 0xcc3cf8 | 0xcc3d7d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 5 |
| `iStack_c` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_1 | char * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc3cd0["FUN_00cc3cd0"]
    _strlen_callee["_strlen"]
    FUN_00cc3cd0 -->|"call"| _strlen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0xcc3ce0` | No | No |  |
