# Function: `___convertcp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146ebdd` |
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
    BB0["Block 0\n0x146ebdd\n0x146ec0a"]
    BB1["Block 1\n0x146ec10\n0x146ec1f"]
    BB2["Block 2\n0x146ec21\n0x146ec25"]
    BB3["Block 3\n0x146ec27\n0x146ec32"]
    BB4["Block 4\n0x146ec34\n0x146ec38"]
    BB5["Block 5\n0x146ec3a\n0x146ec3a"]
    BB6["Block 6\n0x146ec41\n0x146ec44"]
    BB7["Block 7\n0x146ec46\n0x146ec49"]
    BB8["Block 8\n0x146ec4f\n0x146ec5a"]
    BB9["Block 9\n0x146ec63\n0x146ec66"]
    BB10["Block 10\n0x146ec68\n0x146ec80"]
    BB11["Block 11\n0x146ec82\n0x146ecc8"]
    BB12["Block 12\n0x146ecca\n0x146ecd8"]
    BB13["Block 13\n0x146ecda\n0x146ecdc"]
    BB14["Block 14\n0x146ece8\n0x146ecfd"]
    BB15["Block 15\n0x146ed03\n0x146ed06"]
    BB16["Block 16\n0x146ed28\n0x146ed2b"]
    BB17["Block 17\n0x146ed2d\n0x146ed41"]
    BB18["Block 18\n0x146ed43\n0x146ed52"]
    BB19["Block 19\n0x146ed54\n0x146ed66"]
    BB20["Block 20\n0x146ed76\n0x146ed7a"]
    BB21["Block 21\n0x146ed7c\n0x146ed81"]
    BB22["Block 22\n0x146ed68\n0x146ed74"]
    BB23["Block 23\n0x146ed08\n0x146ed1e"]
    BB24["Block 24\n0x146ed20\n0x146ed26"]
    BB25["Block 25\n0x146ed86\n0x146ed89"]
    BB26["Block 26\n0x146ed8b\n0x146ed91"]
    BB27["Block 27\n0x146ed95\n0x146eda5"]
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
| 0 | 0x146ebdd | 0x146ec0a | 0 | 2 |
| 1 | 0x146ec10 | 0x146ec1f | 1 | 2 |
| 2 | 0x146ec21 | 0x146ec25 | 1 | 2 |
| 3 | 0x146ec27 | 0x146ec32 | 1 | 2 |
| 4 | 0x146ec34 | 0x146ec38 | 1 | 2 |
| 5 | 0x146ec3a | 0x146ec3a | 1 | 1 |
| 6 | 0x146ec41 | 0x146ec44 | 5 | 2 |
| 7 | 0x146ec46 | 0x146ec49 | 1 | 2 |
| 8 | 0x146ec4f | 0x146ec5a | 1 | 1 |
| 9 | 0x146ec63 | 0x146ec66 | 3 | 2 |
| 10 | 0x146ec68 | 0x146ec80 | 1 | 2 |
| 11 | 0x146ec82 | 0x146ecc8 | 2 | 2 |
| 12 | 0x146ecca | 0x146ecd8 | 1 | 2 |
| 13 | 0x146ecda | 0x146ecdc | 2 | 1 |
| 14 | 0x146ece8 | 0x146ecfd | 2 | 2 |
| 15 | 0x146ed03 | 0x146ed06 | 1 | 2 |
| 16 | 0x146ed28 | 0x146ed2b | 1 | 2 |
| 17 | 0x146ed2d | 0x146ed41 | 1 | 2 |
| 18 | 0x146ed43 | 0x146ed52 | 2 | 2 |
| 19 | 0x146ed54 | 0x146ed66 | 1 | 2 |
| 20 | 0x146ed76 | 0x146ed7a | 1 | 2 |
| 21 | 0x146ed7c | 0x146ed81 | 1 | 1 |
| 22 | 0x146ed68 | 0x146ed74 | 1 | 1 |
| 23 | 0x146ed08 | 0x146ed1e | 1 | 2 |
| 24 | 0x146ed20 | 0x146ed26 | 1 | 1 |
| 25 | 0x146ed86 | 0x146ed89 | 9 | 2 |
| 26 | 0x146ed8b | 0x146ed91 | 1 | 1 |
| 27 | 0x146ed95 | 0x146eda5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_34` | local | 3 |
| `iStack_40` | local | 21 |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puVar4` | local | 10 |
| `pvStack_38` | local | 25 |
| `sStack_3c` | local | 23 |
| `sVar2` | local | 7 |
| `sVar3` | local | 5 |
| `uStack_20` | local | 20 |
| `uStack_8` | local | 21 |
| `uStack_c` | local | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined4 |
| parameter | param_5 | void * |
| parameter | param_4 | size_t * |
| parameter | param_3 | char * |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x858b5015, 4) |
| call_arg | callee: (const, 0x858b5015, 4) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (const, 0x80f8e280, 4) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x1469c99, 8) |
| call_arg | callee: (const, 0x80f8e280, 4) |
| call_arg | callee: (const, 0x4188180c, 4) |
| call_arg | callee: (const, 0x4188180c, 4) |
| call_arg | callee: (ram, 0x1469c99, 8) |
| call_arg | callee: (const, 0x4188180c, 4) |
| call_arg | callee: (ram, 0x1469d14, 8) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x1469d14, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___convertcp["___convertcp"]
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> ___convertcp
    ___crtCompareStringA_caller["___crtCompareStringA"]
    ___crtCompareStringA_caller --> ___convertcp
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
| `___crtGetStringTypeA` | `—` | `0x146eda6` |
| `___crtCompareStringA` | `—` | `0x14713cc` |
| `___crtLCMapStringA` | `—` | `0x146b15b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x858b5015, 4)` | `—` | `(const, 0x858b5015, 4)` | `0x146ec1b` | Yes | No |  |
| `(const, 0x858b5015, 4)` | `—` | `(const, 0x858b5015, 4)` | `0x146ec2e` | Yes | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x146ec52` | No | No |  |
| `(const, 0x80f8e280, 4)` | `—` | `(const, 0x80f8e280, 4)` | `0x146ec73` | Yes | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x146eca1` | No | No |  |
| `_calloc` | `—` | `0x1469c99` | `0x146eccd` | No | No |  |
| `(const, 0x80f8e280, 4)` | `—` | `(const, 0x80f8e280, 4)` | `0x146ecf5` | Yes | No |  |
| `(const, 0x4188180c, 4)` | `—` | `(const, 0x4188180c, 4)` | `0x146ed16` | Yes | No |  |
| `(const, 0x4188180c, 4)` | `—` | `(const, 0x4188180c, 4)` | `0x146ed37` | Yes | No |  |
| `_calloc` | `—` | `0x1469c99` | `0x146ed46` | No | No |  |
| `(const, 0x4188180c, 4)` | `—` | `(const, 0x4188180c, 4)` | `0x146ed5e` | Yes | No |  |
| `_free` | `—` | `0x1469d14` | `0x146ed6b` | No | No |  |
| `_free` | `—` | `0x1469d14` | `0x146ed8c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146b403` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146b4c1` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ef24` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14716d3` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14716ee` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
