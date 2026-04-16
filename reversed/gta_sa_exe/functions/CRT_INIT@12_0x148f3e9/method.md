# Function: `__CRT_INIT@12`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148f3e9` |
| **Signature** | `undefined __CRT_INIT@12(void)` |
| **Return Type** | `undefined` |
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
 __CRT_INIT@12

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x148f3e9\n0x148f3f1"]
    BB1["Block 1\n0x148f4c6\n0x148f4cb"]
    BB2["Block 2\n0x148f4cd\n0x148f4d3"]
    BB3["Block 3\n0x148f4d5\n0x148f4e1"]
    BB4["Block 4\n0x148f4e3\n0x148f4e3"]
    BB5["Block 5\n0x148f4e8\n0x148f4f2"]
    BB6["Block 6\n0x148f3f7\n0x148f412"]
    BB7["Block 7\n0x148f414\n0x148f440"]
    BB8["Block 8\n0x148f442\n0x148f448"]
    BB9["Block 9\n0x148f44e\n0x148f463"]
    BB10["Block 10\n0x148f465\n0x148f486"]
    BB11["Block 11\n0x148f491\n0x148f498"]
    BB12["Block 12\n0x148f49a\n0x148f4a1"]
    BB13["Block 13\n0x148f4a3\n0x148f4ac"]
    BB14["Block 14\n0x148f4bf\n0x148f4c4"]
    BB15["Block 15\n0x148f4ae\n0x148f4ae"]
    BB16["Block 16\n0x148f4b4\n0x148f4b6"]
    BB17["Block 17\n0x148f488\n0x148f488"]
    BB18["Block 18\n0x148f48d\n0x148f48f"]
    BB19["Block 19\n0x148f4b7\n0x148f4bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148f3e9 | 0x148f3f1 | 0 | 2 |
| 1 | 0x148f4c6 | 0x148f4cb | 1 | 2 |
| 2 | 0x148f4cd | 0x148f4d3 | 1 | 2 |
| 3 | 0x148f4d5 | 0x148f4e1 | 1 | 2 |
| 4 | 0x148f4e3 | 0x148f4e3 | 1 | 1 |
| 5 | 0x148f4e8 | 0x148f4f2 | 2 | 1 |
| 6 | 0x148f3f7 | 0x148f412 | 1 | 2 |
| 7 | 0x148f414 | 0x148f440 | 1 | 2 |
| 8 | 0x148f442 | 0x148f448 | 1 | 1 |
| 9 | 0x148f44e | 0x148f463 | 2 | 2 |
| 10 | 0x148f465 | 0x148f486 | 1 | 2 |
| 11 | 0x148f491 | 0x148f498 | 1 | 2 |
| 12 | 0x148f49a | 0x148f4a1 | 1 | 2 |
| 13 | 0x148f4a3 | 0x148f4ac | 1 | 2 |
| 14 | 0x148f4bf | 0x148f4c4 | 3 | 1 |
| 15 | 0x148f4ae | 0x148f4ae | 1 | 1 |
| 16 | 0x148f4b4 | 0x148f4b6 | 3 | 1 |
| 17 | 0x148f488 | 0x148f488 | 2 | 1 |
| 18 | 0x148f48d | 0x148f48f | 4 | 1 |
| 19 | 0x148f4b7 | 0x148f4bc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8c` | local | 2 |
| `iStack_94` | local | 2 |
| `iStack_98` | local | 2 |
| `iVar1` | local | 6 |
| `param_2` | param | 1 |
| `uStack_90` | local | 2 |
| `uStack_9c` | local | 14 |
| `uStack_c` | local | 20 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10011024, 4) |
| call_arg | callee: (ram, 0x1490682, 8) |
| call_arg | callee: (ram, 0x14918e0, 8) |
| call_arg | callee: (ram, 0x1001112c, 4) |
| call_arg | callee: (ram, 0x14917be, 8) |
| call_arg | callee: (ram, 0x149131b, 8) |
| call_arg | callee: (ram, 0x14906d3, 8) |
| call_arg | callee: (ram, 0x149171c, 8) |
| call_arg | callee: (ram, 0x14914e9, 8) |
| call_arg | callee: (ram, 0x148fa3c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x14914c6, 8) |
| call_arg | callee: (ram, 0x148fb78, 8) |
| call_arg | callee: (ram, 0x14914c6, 8) |
| call_arg | callee: (ram, 0x14906d3, 8) |

## Call Graph

```mermaid
flowchart LR
    __CRT_INIT_12["__CRT_INIT@12"]
    None_callee[""]
    __CRT_INIT_12 --->|"indirect"| None_callee
    __heap_init_callee["__heap_init"]
    __CRT_INIT_12 -->|"call"| __heap_init_callee
    __RTC_Initialize_callee["__RTC_Initialize"]
    __CRT_INIT_12 -->|"call"| __RTC_Initialize_callee
    None_callee[""]
    __CRT_INIT_12 --->|"indirect"| None_callee
    ___crtGetEnvironmentStringsA_callee["___crtGetEnvironmentStringsA"]
    __CRT_INIT_12 -->|"call"| ___crtGetEnvironmentStringsA_callee
    __ioinit_callee["__ioinit"]
    __CRT_INIT_12 -->|"call"| __ioinit_callee
    __heap_term_callee["__heap_term"]
    __CRT_INIT_12 -->|"call"| __heap_term_callee
    __setargv_callee["__setargv"]
    __CRT_INIT_12 -->|"call"| __setargv_callee
    __setenvp_callee["__setenvp"]
    __CRT_INIT_12 -->|"call"| __setenvp_callee
    __cinit_callee["__cinit"]
    __CRT_INIT_12 -->|"call"| __cinit_callee
    __ioterm_callee["__ioterm"]
    __CRT_INIT_12 -->|"call"| __ioterm_callee
    __cexit_callee["__cexit"]
    __CRT_INIT_12 -->|"call"| __cexit_callee
    __ioterm_callee["__ioterm"]
    __CRT_INIT_12 -->|"call"| __ioterm_callee
    __heap_term_callee["__heap_term"]
    __CRT_INIT_12 -->|"call"| __heap_term_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011024, 4)` | `—` | `(ram, 0x10011024, 4)` | `0x148f40a` | Yes | No |  |
| `__heap_init` | `—` | `0x1490682` | `0x148f45b` | No | No |  |
| `__RTC_Initialize` | `—` | `0x14918e0` | `0x148f465` | No | No |  |
| `(ram, 0x1001112c, 4)` | `—` | `(ram, 0x1001112c, 4)` | `0x148f46a` | Yes | No |  |
| `___crtGetEnvironmentStringsA` | `—` | `0x14917be` | `0x148f475` | No | No |  |
| `__ioinit` | `—` | `0x149131b` | `0x148f47f` | No | No |  |
| `__heap_term` | `—` | `0x14906d3` | `0x148f488` | No | No |  |
| `__setargv` | `—` | `0x149171c` | `0x148f491` | No | No |  |
| `__setenvp` | `—` | `0x14914e9` | `0x148f49a` | No | No |  |
| `__cinit` | `—` | `0x148fa3c` | `0x148f4a4` | No | No |  |
| `__ioterm` | `—` | `0x14914c6` | `0x148f4bf` | No | No |  |
| `__cexit` | `—` | `0x148fb78` | `0x148f4e3` | No | No |  |
| `__ioterm` | `—` | `0x14914c6` | `0x148f4e8` | No | No |  |
| `__heap_term` | `—` | `0x14906d3` | `0x148f4ed` | No | No |  |
