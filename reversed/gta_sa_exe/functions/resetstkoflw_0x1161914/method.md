# Function: `__resetstkoflw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1161914` |
| **Signature** | `int __resetstkoflw(void)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __resetstkoflw

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x1161914\n0x1161936"]
    BB1["Block 1\n0x1161938\n0x116196d"]
    BB2["Block 2\n0x116196f\n0x1161972"]
    BB3["Block 3\n0x1161974\n0x1161977"]
    BB4["Block 4\n0x116197c\n0x116198d"]
    BB5["Block 5\n0x11619af\n0x11619f6"]
    BB6["Block 6\n0x116198f\n0x1161998"]
    BB7["Block 7\n0x116199a\n0x11619a4"]
    BB8["Block 8\n0x11619a6\n0x11619f6"]
    BB9["Block 9\n0x11619ab\n0x11619ad"]
    BB10["Block 10\n0x11619af\n0x11619f6"]
    BB11["Block 11\n0x11619b3\n0x11619b5"]
    BB12["Block 12\n0x11619b7\n0x11619b7"]
    BB13["Block 13\n0x11619ba\n0x11619ce"]
    BB14["Block 14\n0x11619d3\n0x11619f6"]
    BB15["Block 15\n0x11619af\n0x11619f6"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB15
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1161914 | 0x1161936 | 0 | 2 |
| 1 | 0x1161938 | 0x116196d | 1 | 2 |
| 2 | 0x116196f | 0x1161972 | 1 | 2 |
| 3 | 0x1161974 | 0x1161977 | 1 | 1 |
| 4 | 0x116197c | 0x116198d | 2 | 2 |
| 5 | 0x11619af | 0x11619f6 | 1 | 0 |
| 6 | 0x116198f | 0x1161998 | 1 | 2 |
| 7 | 0x116199a | 0x11619a4 | 1 | 2 |
| 8 | 0x11619a6 | 0x11619f6 | 1 | 0 |
| 9 | 0x11619ab | 0x11619ad | 1 | 2 |
| 10 | 0x11619af | 0x11619f6 | 1 | 0 |
| 11 | 0x11619b3 | 0x11619b5 | 1 | 2 |
| 12 | 0x11619b7 | 0x11619b7 | 1 | 1 |
| 13 | 0x11619ba | 0x11619ce | 2 | 1 |
| 14 | 0x11619d3 | 0x11619f6 | 2 | 0 |
| 15 | 0x11619af | 0x11619f6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_17` | local | 5 |
| `iStack_20` | local | 5 |
| `iStack_28` | local | 2 |
| `iStack_4c` | local | 3 |
| `iStack_c` | local | 6 |
| `iVar1` | local | 3 |
| `uStack_1c` | local | 5 |
| `uStack_2c` | local | 5 |
| `uStack_60` | local | 8 |
| `uStack_8` | local | 13 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155761a, 4) |
| call_arg | callee: (ram, 0x1557712, 4) |
| call_arg | callee: (ram, 0x155761a, 4) |
| call_arg | callee: (ram, 0x155775e, 4) |
| call_arg | callee: (ram, 0x15575e6, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __resetstkoflw["__resetstkoflw"]
    None_callee[""]
    __resetstkoflw --->|"indirect"| None_callee
    None_callee[""]
    __resetstkoflw --->|"indirect"| None_callee
    None_callee[""]
    __resetstkoflw --->|"indirect"| None_callee
    None_callee[""]
    __resetstkoflw --->|"indirect"| None_callee
    None_callee[""]
    __resetstkoflw --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155761a, 4)` | `—` | `(ram, 0x155761a, 4)` | `0x116192e` | Yes | No |  |
| `(ram, 0x1557712, 4)` | `—` | `(ram, 0x1557712, 4)` | `0x116193f` | Yes | No |  |
| `(ram, 0x155761a, 4)` | `—` | `(ram, 0x155761a, 4)` | `0x1161985` | Yes | No |  |
| `(ram, 0x155775e, 4)` | `—` | `(ram, 0x155775e, 4)` | `0x11619c3` | Yes | No |  |
| `(ram, 0x15575e6, 4)` | `—` | `(ram, 0x15575e6, 4)` | `0x11619e9` | Yes | No |  |
