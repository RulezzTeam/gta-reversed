# Function: `__cinit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148fa3c` |
| **Signature** | `int __cinit(int param_1)` |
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
 __cinit

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x148fa3c\n0x148fa43"]
    BB1["Block 1\n0x148fa45\n0x148fa4b"]
    BB2["Block 2\n0x148fa4c\n0x148fa5e"]
    BB3["Block 3\n0x148fa60\n0x148fa62"]
    BB4["Block 4\n0x148faa3\n0x148faa5"]
    BB5["Block 5\n0x148fa64\n0x148fa68"]
    BB6["Block 6\n0x148fa6a\n0x148fa6a"]
    BB7["Block 7\n0x148fa6c\n0x148fa71"]
    BB8["Block 8\n0x148fa73\n0x148fa75"]
    BB9["Block 9\n0x148fa77\n0x148fa90"]
    BB10["Block 10\n0x148fa92\n0x148fa96"]
    BB11["Block 11\n0x148fa98\n0x148fa98"]
    BB12["Block 12\n0x148fa9a\n0x148fa9f"]
    BB13["Block 13\n0x148faa1\n0x148faa1"]
    BB14["Block 14\n0x148faa3\n0x148faa5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148fa3c | 0x148fa43 | 0 | 2 |
| 1 | 0x148fa45 | 0x148fa4b | 1 | 1 |
| 2 | 0x148fa4c | 0x148fa5e | 2 | 1 |
| 3 | 0x148fa60 | 0x148fa62 | 2 | 2 |
| 4 | 0x148faa3 | 0x148faa5 | 1 | 0 |
| 5 | 0x148fa64 | 0x148fa68 | 1 | 2 |
| 6 | 0x148fa6a | 0x148fa6a | 1 | 1 |
| 7 | 0x148fa6c | 0x148fa71 | 2 | 2 |
| 8 | 0x148fa73 | 0x148fa75 | 1 | 2 |
| 9 | 0x148fa77 | 0x148fa90 | 1 | 1 |
| 10 | 0x148fa92 | 0x148fa96 | 2 | 2 |
| 11 | 0x148fa98 | 0x148fa98 | 1 | 1 |
| 12 | 0x148fa9a | 0x148fa9f | 2 | 2 |
| 13 | 0x148faa1 | 0x148faa1 | 1 | 1 |
| 14 | 0x148faa3 | 0x148faa5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `param_1` | param | 1 |
| `puVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10015f74, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x148ee20, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __cinit["__cinit"]
    __CRT_INIT_12_caller["__CRT_INIT@12"]
    __CRT_INIT_12_caller --> __cinit
    None_callee[""]
    __cinit --->|"indirect"| None_callee
    None_callee[""]
    __cinit --->|"indirect"| None_callee
    _atexit_callee["_atexit"]
    __cinit -->|"call"| _atexit_callee
    None_callee[""]
    __cinit --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__CRT_INIT@12` | `—` | `0x148f3e9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10015f74, 4)` | `—` | `(ram, 0x10015f74, 4)` | `0x148fa49` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148fa6a` | Yes | No |  |
| `_atexit` | `—` | `0x148ee20` | `0x148fa7c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148fa98` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f4a4` | __CRT_INIT@12 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10015f74` | — | __cinit | — | READ | Yes | Yes |
