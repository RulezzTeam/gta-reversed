# Function: `FUN_00cc3c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3c30` |
| **Signature** | `undefined FUN_00cc3c30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0xcc3c30\n0xcc3c3a"]
    BB1["Block 1\n0xcc3c3c\n0xcc3c4b"]
    BB2["Block 2\n0xcc3c51\n0xcc3c5f"]
    BB3["Block 3\n0xcc3c6a\n0xcc3c70"]
    BB4["Block 4\n0xcc3c72\n0xcc3c8e"]
    BB5["Block 5\n0xcc3c90\n0xcc3c99"]
    BB6["Block 6\n0xcc3c9b\n0xcc3caa"]
    BB7["Block 7\n0xcc3c61\n0xcc3cb6"]
    BB8["Block 8\n0xcc3cb8\n0xcc3cc9"]
    BB9["Block 9\n0xcc3c4d\n0xcc3cc9"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc3c30 | 0xcc3c3a | 0 | 2 |
| 1 | 0xcc3c3c | 0xcc3c4b | 1 | 2 |
| 2 | 0xcc3c51 | 0xcc3c5f | 1 | 1 |
| 3 | 0xcc3c6a | 0xcc3c70 | 2 | 2 |
| 4 | 0xcc3c72 | 0xcc3c8e | 1 | 2 |
| 5 | 0xcc3c90 | 0xcc3c99 | 1 | 2 |
| 6 | 0xcc3c9b | 0xcc3caa | 1 | 1 |
| 7 | 0xcc3c61 | 0xcc3cb6 | 3 | 1 |
| 8 | 0xcc3cb8 | 0xcc3cc9 | 1 | 0 |
| 9 | 0xcc3c4d | 0xcc3cc9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iStack_c` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | int |
| parameter | param_3 | typedef size_t uint |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc3c30["FUN_00cc3c30"]
    _strlen_callee["_strlen"]
    FUN_00cc3c30 -->|"call"| _strlen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0xcc3c40` | No | No |  |
