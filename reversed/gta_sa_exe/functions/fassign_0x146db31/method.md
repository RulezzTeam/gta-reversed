# Function: `__fassign`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146db31` |
| **Signature** | `void __fassign(int flag, char * argument, char * number)` |
| **Return Type** | `void` |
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
 __fassign

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | flag | int | stack[4] |
| 1 | argument | char * | stack[8] |
| 2 | number | char * | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x146db31\n0x146db3d"]
    BB1["Block 1\n0x146db5a\n0x146db6e"]
    BB2["Block 2\n0x146db3f\n0x146db59"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146db31 | 0x146db3d | 0 | 2 |
| 1 | 0x146db5a | 0x146db6e | 1 | 0 |
| 2 | 0x146db3f | 0x146db59 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Stack_c` | local | 1 |
| `argument` | param | 3 |
| `flag` | param | 3 |
| `number` | param | 3 |
| `uStack_8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flag | int |
| parameter | argument | char * |
| parameter | number | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x147000b, 8) |
| global_write | addr: (unique, 0x10000055, 4) |
| global_write | addr: (unique, 0x10000059, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x1470048, 8) |
| global_write | addr: (unique, 0x10000051, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __fassign["__fassign"]
    FID_conflict___atodbl_callee["FID_conflict:__atodbl"]
    __fassign -->|"call"| FID_conflict___atodbl_callee
    FID_conflict___atodbl_callee["FID_conflict:__atodbl"]
    __fassign -->|"call"| FID_conflict___atodbl_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:__atodbl` | `—` | `0x147000b` | `0x146db43` | No | No |  |
| `FID_conflict:__atodbl` | `—` | `0x1470048` | `0x146db5e` | No | No |  |
