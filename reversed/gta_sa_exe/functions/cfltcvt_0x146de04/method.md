# Function: `__cfltcvt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146de04` |
| **Signature** | `errno_t __cfltcvt(double * arg, char * buffer, size_t sizeInBytes, int format, int precision, int caps)` |
| **Return Type** | `typedef errno_t int` |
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
 __cfltcvt

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | arg | double * | stack[4] |
| 1 | buffer | char * | stack[8] |
| 2 | sizeInBytes | typedef size_t uint | stack[12] |
| 3 | format | int | stack[16] |
| 4 | precision | int | stack[20] |
| 5 | caps | int | stack[24] |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x146de04\n0x146de0b"]
    BB1["Block 1\n0x146de0d\n0x146de11"]
    BB2["Block 2\n0x146de3f\n0x146de4b"]
    BB3["Block 3\n0x146de13\n0x146de17"]
    BB4["Block 4\n0x146de2c\n0x146de3d"]
    BB5["Block 5\n0x146de50\n0x146de54"]
    BB6["Block 6\n0x146de19\n0x146de2b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146de04 | 0x146de0b | 0 | 2 |
| 1 | 0x146de0d | 0x146de11 | 1 | 2 |
| 2 | 0x146de3f | 0x146de4b | 2 | 1 |
| 3 | 0x146de13 | 0x146de17 | 1 | 2 |
| 4 | 0x146de2c | 0x146de3d | 1 | 1 |
| 5 | 0x146de50 | 0x146de54 | 2 | 0 |
| 6 | 0x146de19 | 0x146de2b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `arg` | param | 1 |
| `buffer` | param | 1 |
| `caps` | param | 1 |
| `eVar1` | local | 4 |
| `format` | param | 1 |
| `precision` | param | 1 |
| `sizeInBytes` | param | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | arg | double * |
| parameter | buffer | char * |
| parameter | sizeInBytes | typedef size_t uint |
| parameter | format | int |
| parameter | precision | int |
| parameter | caps | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146dc7d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x146dd5a, 8) |
| call_arg | callee: (ram, 0x146db8c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __cfltcvt["__cfltcvt"]
    __cftof_callee["__cftof"]
    __cfltcvt -->|"call"| __cftof_callee
    __cftog_callee["__cftog"]
    __cfltcvt -->|"call"| __cftog_callee
    __cftoe_callee["__cftoe"]
    __cfltcvt -->|"call"| __cftoe_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cftof` | `—` | `0x146dc7d` | `0x146de22` | No | No |  |
| `__cftog` | `—` | `0x146dd5a` | `0x146de38` | No | No |  |
| `__cftoe` | `—` | `0x146db8c` | `0x146de4b` | No | No |  |
