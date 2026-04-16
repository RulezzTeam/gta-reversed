# Function: `FUN_007647b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7647b0` |
| **Signature** | `undefined FUN_007647b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7647b0\n0x7647bd"]
    BB1["Block 1\n0x7647c3\n0x7647ca"]
    BB2["Block 2\n0x7647d0\n0x7647e1"]
    BB3["Block 3\n0x764867\n0x764872"]
    BB4["Block 4\n0x764878\n0x76487b"]
    BB5["Block 5\n0x764880\n0x764880"]
    BB6["Block 6\n0x764882\n0x764885"]
    BB7["Block 7\n0x764880\n0x764880"]
    BB8["Block 8\n0x7647e7\n0x7647f5"]
    BB9["Block 9\n0x76481e\n0x76485b"]
    BB10["Block 10\n0x764861\n0x764861"]
    BB11["Block 11\n0x764863\n0x764866"]
    BB12["Block 12\n0x764861\n0x764861"]
    BB13["Block 13\n0x7647f7\n0x764812"]
    BB14["Block 14\n0x764818\n0x764818"]
    BB15["Block 15\n0x76481a\n0x76481d"]
    BB16["Block 16\n0x764818\n0x764818"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7647b0 | 0x7647bd | 0 | 2 |
| 1 | 0x7647c3 | 0x7647ca | 1 | 2 |
| 2 | 0x7647d0 | 0x7647e1 | 1 | 2 |
| 3 | 0x764867 | 0x764872 | 2 | 1 |
| 4 | 0x764878 | 0x76487b | 2 | 1 |
| 5 | 0x764880 | 0x764880 | 2 | 2 |
| 6 | 0x764882 | 0x764885 | 1 | 0 |
| 7 | 0x764880 | 0x764880 | 1 | 1 |
| 8 | 0x7647e7 | 0x7647f5 | 1 | 2 |
| 9 | 0x76481e | 0x76485b | 1 | 1 |
| 10 | 0x764861 | 0x764861 | 2 | 2 |
| 11 | 0x764863 | 0x764866 | 1 | 0 |
| 12 | 0x764861 | 0x764861 | 1 | 1 |
| 13 | 0x7647f7 | 0x764812 | 1 | 1 |
| 14 | 0x764818 | 0x764818 | 2 | 2 |
| 15 | 0x76481a | 0x76481d | 1 | 0 |
| 16 | 0x764818 | 0x764818 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 9 |
| `param_1` | param | 10 |
| `puVar2` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x764890, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7f2070, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007647b0["FUN_007647b0"]
    FUN_00764890_callee["FUN_00764890"]
    FUN_007647b0 -->|"call"| FUN_00764890_callee
    FUN_007f2070_callee["FUN_007f2070"]
    FUN_007647b0 -->|"call"| FUN_007f2070_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00764890` | `—` | `0x764890` | `0x7647f7` | No | No |  |
| `FUN_007f2070` | `—` | `0x7f2070` | `0x76481e` | No | No |  |
