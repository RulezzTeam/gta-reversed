# Function: `___convertcp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1493ee4` |
| **Signature** | `undefined ___convertcp(void)` |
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
 ___convertcp

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x1493ee4\n0x1493f11"]
    BB1["Block 1\n0x1493f17\n0x1493f26"]
    BB2["Block 2\n0x1493f28\n0x1493f2c"]
    BB3["Block 3\n0x1493f2e\n0x1493f39"]
    BB4["Block 4\n0x1493f3b\n0x1493f3f"]
    BB5["Block 5\n0x1493f41\n0x1493f41"]
    BB6["Block 6\n0x1493f48\n0x1493f4b"]
    BB7["Block 7\n0x1493f4d\n0x1493f50"]
    BB8["Block 8\n0x1493f56\n0x1493f61"]
    BB9["Block 9\n0x1493f6a\n0x1493f6d"]
    BB10["Block 10\n0x1493f6f\n0x1493f87"]
    BB11["Block 11\n0x1493f89\n0x1493fcf"]
    BB12["Block 12\n0x1493fd1\n0x1493fdf"]
    BB13["Block 13\n0x1493fe1\n0x1493fe3"]
    BB14["Block 14\n0x1493fef\n0x1494004"]
    BB15["Block 15\n0x149400a\n0x149400d"]
    BB16["Block 16\n0x149402f\n0x1494032"]
    BB17["Block 17\n0x1494034\n0x1494048"]
    BB18["Block 18\n0x149404a\n0x1494059"]
    BB19["Block 19\n0x149405b\n0x149406d"]
    BB20["Block 20\n0x149407d\n0x1494081"]
    BB21["Block 21\n0x1494083\n0x1494088"]
    BB22["Block 22\n0x149406f\n0x149407b"]
    BB23["Block 23\n0x149400f\n0x1494025"]
    BB24["Block 24\n0x1494027\n0x149402d"]
    BB25["Block 25\n0x149408d\n0x1494090"]
    BB26["Block 26\n0x1494092\n0x1494098"]
    BB27["Block 27\n0x149409c\n0x14940ac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB25
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB27
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1493ee4 | 0x1493f11 | 0 | 2 |
| 1 | 0x1493f17 | 0x1493f26 | 1 | 2 |
| 2 | 0x1493f28 | 0x1493f2c | 1 | 2 |
| 3 | 0x1493f2e | 0x1493f39 | 1 | 2 |
| 4 | 0x1493f3b | 0x1493f3f | 1 | 2 |
| 5 | 0x1493f41 | 0x1493f41 | 1 | 1 |
| 6 | 0x1493f48 | 0x1493f4b | 5 | 2 |
| 7 | 0x1493f4d | 0x1493f50 | 1 | 2 |
| 8 | 0x1493f56 | 0x1493f61 | 1 | 1 |
| 9 | 0x1493f6a | 0x1493f6d | 3 | 2 |
| 10 | 0x1493f6f | 0x1493f87 | 1 | 2 |
| 11 | 0x1493f89 | 0x1493fcf | 2 | 2 |
| 12 | 0x1493fd1 | 0x1493fdf | 1 | 2 |
| 13 | 0x1493fe1 | 0x1493fe3 | 2 | 1 |
| 14 | 0x1493fef | 0x1494004 | 2 | 2 |
| 15 | 0x149400a | 0x149400d | 1 | 2 |
| 16 | 0x149402f | 0x1494032 | 1 | 2 |
| 17 | 0x1494034 | 0x1494048 | 1 | 2 |
| 18 | 0x149404a | 0x1494059 | 2 | 2 |
| 19 | 0x149405b | 0x149406d | 1 | 2 |
| 20 | 0x149407d | 0x1494081 | 1 | 2 |
| 21 | 0x1494083 | 0x1494088 | 1 | 1 |
| 22 | 0x149406f | 0x149407b | 1 | 1 |
| 23 | 0x149400f | 0x1494025 | 1 | 2 |
| 24 | 0x1494027 | 0x149402d | 1 | 1 |
| 25 | 0x149408d | 0x1494090 | 9 | 2 |
| 26 | 0x1494092 | 0x1494098 | 1 | 1 |
| 27 | 0x149409c | 0x14940ac | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_34` | local | 3 |
| `iStack_40` | local | 21 |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pcVar1` | local | 1 |
| `puVar5` | local | 10 |
| `pvStack_38` | local | 25 |
| `sStack_3c` | local | 23 |
| `sVar3` | local | 7 |
| `sVar4` | local | 5 |
| `uStack_20` | local | 20 |
| `uStack_8` | local | 21 |
| `uStack_c` | local | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | size_t * |
| parameter | param_3 | char * |
| parameter | param_6 | undefined4 |
| parameter | param_5 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100110c8, 4) |
| call_arg | callee: (unique, 0x1000021f, 4) |
| call_arg | callee: (ram, 0x148f01c, 8) |
| call_arg | callee: (ram, 0x10011044, 4) |
| call_arg | callee: (ram, 0x148e8ac, 8) |
| call_arg | callee: (ram, 0x1493c69, 8) |
| call_arg | callee: (ram, 0x10011044, 4) |
| call_arg | callee: (ram, 0x10011050, 4) |
| call_arg | callee: (ram, 0x10011050, 4) |
| call_arg | callee: (ram, 0x1493c69, 8) |
| call_arg | callee: (ram, 0x10011050, 4) |
| call_arg | callee: (ram, 0x148eb48, 8) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x148eb48, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___convertcp["___convertcp"]
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> ___convertcp
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> ___convertcp
    None_callee[""]
    ___convertcp --->|"indirect"| None_callee
    None_callee[""]
    ___convertcp --->|"indirect"| None_callee
    _strlen_callee["_strlen"]
    ___convertcp -->|"call"| _strlen_callee
    None_callee[""]
    ___convertcp --->|"indirect"| None_callee
    _memset_callee["_memset"]
    ___convertcp -->|"call"| _memset_callee
    _calloc_callee["_calloc"]
    ___convertcp -->|"call"| _calloc_callee
    None_callee[""]
    ___convertcp --->|"indirect"| None_callee
    None_callee[""]
    ___convertcp --->|"indirect"| None_callee
    None_callee[""]
    ___convertcp --->|"indirect"| None_callee
    _calloc_callee["_calloc"]
    ___convertcp -->|"call"| _calloc_callee
    None_callee[""]
    ___convertcp --->|"indirect"| None_callee
    _free_callee["_free"]
    ___convertcp -->|"call"| _free_callee
    _free_callee["_free"]
    ___convertcp -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___crtGetStringTypeA` | `—` | `0x1493aaf` |
| `___crtLCMapStringA` | `—` | `0x14936f3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100110c8, 4)` | `—` | `(ram, 0x100110c8, 4)` | `0x1493f22` | Yes | No |  |
| `(unique, 0x1000021f, 4)` | `—` | `(unique, 0x1000021f, 4)` | `0x1493f35` | Yes | No |  |
| `_strlen` | `—` | `0x148f01c` | `0x1493f59` | No | No |  |
| `(ram, 0x10011044, 4)` | `—` | `(ram, 0x10011044, 4)` | `0x1493f7a` | Yes | No |  |
| `_memset` | `—` | `0x148e8ac` | `0x1493fa8` | No | No |  |
| `_calloc` | `—` | `0x1493c69` | `0x1493fd4` | No | No |  |
| `(ram, 0x10011044, 4)` | `—` | `(ram, 0x10011044, 4)` | `0x1493ffc` | Yes | No |  |
| `(ram, 0x10011050, 4)` | `—` | `(ram, 0x10011050, 4)` | `0x149401d` | Yes | No |  |
| `(ram, 0x10011050, 4)` | `—` | `(ram, 0x10011050, 4)` | `0x149403e` | Yes | No |  |
| `_calloc` | `—` | `0x1493c69` | `0x149404d` | No | No |  |
| `(ram, 0x10011050, 4)` | `—` | `(ram, 0x10011050, 4)` | `0x1494065` | Yes | No |  |
| `_free` | `—` | `0x148eb48` | `0x1494072` | No | No |  |
| `_free` | `—` | `0x148eb48` | `0x1494093` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x149399b` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493a59` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493c2d` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
