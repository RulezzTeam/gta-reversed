# Function: `__resetstkoflw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148ded9` |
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

**Basic Blocks:** 16 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x148ded9\n0x148defb"]
    BB1["Block 1\n0x148defd\n0x148df32"]
    BB2["Block 2\n0x148df34\n0x148df37"]
    BB3["Block 3\n0x148df39\n0x148df3c"]
    BB4["Block 4\n0x148df41\n0x148df52"]
    BB5["Block 5\n0x148df74\n0x148dfbb"]
    BB6["Block 6\n0x148df54\n0x148df5d"]
    BB7["Block 7\n0x148df5f\n0x148df69"]
    BB8["Block 8\n0x148df6b\n0x148dfbb"]
    BB9["Block 9\n0x148df70\n0x148df72"]
    BB10["Block 10\n0x148df74\n0x148dfbb"]
    BB11["Block 11\n0x148df78\n0x148df7a"]
    BB12["Block 12\n0x148df7c\n0x148df7c"]
    BB13["Block 13\n0x148df7f\n0x148df93"]
    BB14["Block 14\n0x148df98\n0x148dfbb"]
    BB15["Block 15\n0x148df74\n0x148dfbb"]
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
| 0 | 0x148ded9 | 0x148defb | 0 | 2 |
| 1 | 0x148defd | 0x148df32 | 1 | 2 |
| 2 | 0x148df34 | 0x148df37 | 1 | 2 |
| 3 | 0x148df39 | 0x148df3c | 1 | 1 |
| 4 | 0x148df41 | 0x148df52 | 2 | 2 |
| 5 | 0x148df74 | 0x148dfbb | 1 | 0 |
| 6 | 0x148df54 | 0x148df5d | 1 | 2 |
| 7 | 0x148df5f | 0x148df69 | 1 | 2 |
| 8 | 0x148df6b | 0x148dfbb | 1 | 0 |
| 9 | 0x148df70 | 0x148df72 | 1 | 2 |
| 10 | 0x148df74 | 0x148dfbb | 1 | 0 |
| 11 | 0x148df78 | 0x148df7a | 1 | 2 |
| 12 | 0x148df7c | 0x148df7c | 1 | 1 |
| 13 | 0x148df7f | 0x148df93 | 2 | 1 |
| 14 | 0x148df98 | 0x148dfbb | 2 | 0 |
| 15 | 0x148df74 | 0x148dfbb | 2 | 0 |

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
| call_arg | callee: (ram, 0x10011118, 4) |
| call_arg | callee: (ram, 0x10011114, 4) |
| call_arg | callee: (ram, 0x10011118, 4) |
| call_arg | callee: (ram, 0x10011110, 4) |
| call_arg | callee: (ram, 0x1001110c, 4) |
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
| `(ram, 0x10011118, 4)` | `—` | `(ram, 0x10011118, 4)` | `0x148def3` | Yes | No |  |
| `(ram, 0x10011114, 4)` | `—` | `(ram, 0x10011114, 4)` | `0x148df04` | Yes | No |  |
| `(ram, 0x10011118, 4)` | `—` | `(ram, 0x10011118, 4)` | `0x148df4a` | Yes | No |  |
| `(ram, 0x10011110, 4)` | `—` | `(ram, 0x10011110, 4)` | `0x148df88` | Yes | No |  |
| `(ram, 0x1001110c, 4)` | `—` | `(ram, 0x1001110c, 4)` | `0x148dfae` | Yes | No |  |
