# Function: `__resetstkoflw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b5a69` |
| **Signature** | `int __resetstkoflw(void)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x14b5a69\n0x14b5a8b"]
    BB1["Block 1\n0x14b5a8d\n0x14b5ac2"]
    BB2["Block 2\n0x14b5ac4\n0x14b5acc"]
    BB3["Block 3\n0x14b5ad1\n0x14b5ae2"]
    BB4["Block 4\n0x14b5b04\n0x14b5b4b"]
    BB5["Block 5\n0x14b5ae4\n0x14b5aed"]
    BB6["Block 6\n0x14b5aef\n0x14b5af9"]
    BB7["Block 7\n0x14b5afb\n0x14b5b4b"]
    BB8["Block 8\n0x14b5b00\n0x14b5b02"]
    BB9["Block 9\n0x14b5b08\n0x14b5b0a"]
    BB10["Block 10\n0x14b5b0c\n0x14b5b0c"]
    BB11["Block 11\n0x14b5b0f\n0x14b5b4b"]
    BB12["Block 12\n0x14b5b04\n0x14b5b4b"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b5a69 | 0x14b5a8b | 0 | 2 |
| 1 | 0x14b5a8d | 0x14b5ac2 | 1 | 2 |
| 2 | 0x14b5ac4 | 0x14b5acc | 1 | 1 |
| 3 | 0x14b5ad1 | 0x14b5ae2 | 2 | 2 |
| 4 | 0x14b5b04 | 0x14b5b4b | 1 | 0 |
| 5 | 0x14b5ae4 | 0x14b5aed | 1 | 2 |
| 6 | 0x14b5aef | 0x14b5af9 | 1 | 2 |
| 7 | 0x14b5afb | 0x14b5b4b | 1 | 0 |
| 8 | 0x14b5b00 | 0x14b5b02 | 1 | 2 |
| 9 | 0x14b5b08 | 0x14b5b0a | 1 | 2 |
| 10 | 0x14b5b0c | 0x14b5b0c | 1 | 1 |
| 11 | 0x14b5b0f | 0x14b5b4b | 2 | 0 |
| 12 | 0x14b5b04 | 0x14b5b4b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_17` | local | 5 |
| `iStack_20` | local | 5 |
| `iStack_28` | local | 2 |
| `iStack_4c` | local | 3 |
| `iStack_c` | local | 5 |
| `iVar1` | local | 3 |
| `uStack_1c` | local | 5 |
| `uStack_2c` | local | 5 |
| `uStack_60` | local | 7 |
| `uStack_8` | local | 10 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x8b08418b, 4) |
| call_arg | callee: (const, 0x8d575608, 4) |
| call_arg | callee: (const, 0x8b08418b, 4) |
| call_arg | callee: (const, 0x30, 4) |
| call_arg | callee: (const, 0x245c8b53, 4) |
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
| `(const, 0x8b08418b, 4)` | `—` | `(const, 0x8b08418b, 4)` | `0x14b5a83` | Yes | No |  |
| `(const, 0x8d575608, 4)` | `—` | `(const, 0x8d575608, 4)` | `0x14b5a94` | Yes | No |  |
| `(const, 0x8b08418b, 4)` | `—` | `(const, 0x8b08418b, 4)` | `0x14b5ada` | Yes | No |  |
| `(const, 0x30, 4)` | `—` | `(const, 0x30, 4)` | `0x14b5b18` | Yes | No |  |
| `(const, 0x245c8b53, 4)` | `—` | `(const, 0x245c8b53, 4)` | `0x14b5b3e` | Yes | No |  |
