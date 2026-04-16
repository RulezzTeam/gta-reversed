# Function: `__resetstkoflw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146b7cc` |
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
    BB0["Block 0\n0x146b7cc\n0x146b7ee"]
    BB1["Block 1\n0x146b7f0\n0x146b825"]
    BB2["Block 2\n0x146b827\n0x146b82f"]
    BB3["Block 3\n0x146b834\n0x146b845"]
    BB4["Block 4\n0x146b867\n0x146b8ae"]
    BB5["Block 5\n0x146b847\n0x146b850"]
    BB6["Block 6\n0x146b852\n0x146b85c"]
    BB7["Block 7\n0x146b85e\n0x146b8ae"]
    BB8["Block 8\n0x146b863\n0x146b865"]
    BB9["Block 9\n0x146b86b\n0x146b86d"]
    BB10["Block 10\n0x146b86f\n0x146b86f"]
    BB11["Block 11\n0x146b872\n0x146b8ae"]
    BB12["Block 12\n0x146b867\n0x146b8ae"]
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
| 0 | 0x146b7cc | 0x146b7ee | 0 | 2 |
| 1 | 0x146b7f0 | 0x146b825 | 1 | 2 |
| 2 | 0x146b827 | 0x146b82f | 1 | 1 |
| 3 | 0x146b834 | 0x146b845 | 2 | 2 |
| 4 | 0x146b867 | 0x146b8ae | 1 | 0 |
| 5 | 0x146b847 | 0x146b850 | 1 | 2 |
| 6 | 0x146b852 | 0x146b85c | 1 | 2 |
| 7 | 0x146b85e | 0x146b8ae | 1 | 0 |
| 8 | 0x146b863 | 0x146b865 | 1 | 2 |
| 9 | 0x146b86b | 0x146b86d | 1 | 2 |
| 10 | 0x146b86f | 0x146b86f | 1 | 1 |
| 11 | 0x146b872 | 0x146b8ae | 2 | 0 |
| 12 | 0x146b867 | 0x146b8ae | 3 | 0 |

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
| call_arg | callee: (const, 0x1272c, 4) |
| call_arg | callee: (const, 0xe8565700, 4) |
| call_arg | callee: (const, 0x1272c, 4) |
| call_arg | callee: (const, 0x6a006a14, 4) |
| call_arg | callee: (const, 0x868a0c24, 4) |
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
| `(const, 0x1272c, 4)` | `—` | `(const, 0x1272c, 4)` | `0x146b7e6` | Yes | No |  |
| `(const, 0xe8565700, 4)` | `—` | `(const, 0xe8565700, 4)` | `0x146b7f7` | Yes | No |  |
| `(const, 0x1272c, 4)` | `—` | `(const, 0x1272c, 4)` | `0x146b83d` | Yes | No |  |
| `(const, 0x6a006a14, 4)` | `—` | `(const, 0x6a006a14, 4)` | `0x146b87b` | Yes | No |  |
| `(const, 0x868a0c24, 4)` | `—` | `(const, 0x868a0c24, 4)` | `0x146b8a1` | Yes | No |  |
