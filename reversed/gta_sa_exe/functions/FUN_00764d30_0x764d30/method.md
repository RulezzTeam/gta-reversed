# Function: `FUN_00764d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764d30` |
| **Signature** | `undefined FUN_00764d30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x764d30\n0x764d3a"]
    BB1["Block 1\n0x764d3c\n0x764d44"]
    BB2["Block 2\n0x764d4a\n0x764d5b"]
    BB3["Block 3\n0x764e3d\n0x764e47"]
    BB4["Block 4\n0x764d61\n0x764d6b"]
    BB5["Block 5\n0x764da9\n0x764dab"]
    BB6["Block 6\n0x764dad\n0x764de8"]
    BB7["Block 7\n0x764ded\n0x764e3c"]
    BB8["Block 8\n0x764d6d\n0x764d6f"]
    BB9["Block 9\n0x764d71\n0x764d84"]
    BB10["Block 10\n0x764d8e\n0x764d93"]
    BB11["Block 11\n0x764d99\n0x764da8"]
    BB12["Block 12\n0x764e4c\n0x764e63"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764d30 | 0x764d3a | 0 | 2 |
| 1 | 0x764d3c | 0x764d44 | 1 | 2 |
| 2 | 0x764d4a | 0x764d5b | 1 | 2 |
| 3 | 0x764e3d | 0x764e47 | 2 | 1 |
| 4 | 0x764d61 | 0x764d6b | 1 | 2 |
| 5 | 0x764da9 | 0x764dab | 1 | 2 |
| 6 | 0x764dad | 0x764de8 | 1 | 1 |
| 7 | 0x764ded | 0x764e3c | 2 | 0 |
| 8 | 0x764d6d | 0x764d6f | 1 | 2 |
| 9 | 0x764d71 | 0x764d84 | 1 | 1 |
| 10 | 0x764d8e | 0x764d93 | 3 | 2 |
| 11 | 0x764d99 | 0x764da8 | 1 | 0 |
| 12 | 0x764e4c | 0x764e63 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x764890, 8) |
| call_arg | callee: (ram, 0x766ab7, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7f2070, 8) |
| call_arg | callee: (ram, 0x7f1920, 8) |
| call_arg | callee: (ram, 0x766ab7, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00764d30["FUN_00764d30"]
    FUN_00764890_callee["FUN_00764890"]
    FUN_00764d30 -->|"call"| FUN_00764890_callee
    thunk_FUN_00766a87_callee["thunk_FUN_00766a87"]
    FUN_00764d30 -->|"call"| thunk_FUN_00766a87_callee
    FUN_007f2070_callee["FUN_007f2070"]
    FUN_00764d30 -->|"call"| FUN_007f2070_callee
    thunk_FUN_007f1930_callee["thunk_FUN_007f1930"]
    FUN_00764d30 -->|"call"| thunk_FUN_007f1930_callee
    thunk_FUN_00766a87_callee["thunk_FUN_00766a87"]
    FUN_00764d30 -->|"call"| thunk_FUN_00766a87_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00764890` | `—` | `0x764890` | `0x764d77` | No | No |  |
| `thunk_FUN_00766a87` | `—` | `0x766ab7` | `0x764da2` | No | Yes | FUN_00766a87 |
| `FUN_007f2070` | `—` | `0x7f2070` | `0x764db3` | No | No |  |
| `thunk_FUN_007f1930` | `—` | `0x7f1920` | `0x764df3` | No | Yes | FUN_007f1930 |
| `thunk_FUN_00766a87` | `—` | `0x766ab7` | `0x764e36` | No | Yes | FUN_00766a87 |
