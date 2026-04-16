# Function: `___convertcp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b58a0` |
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
    BB0["Block 0\n0x14b58a0\n0x14b58cd"]
    BB1["Block 1\n0x14b58d3\n0x14b58e2"]
    BB2["Block 2\n0x14b58e4\n0x14b58e8"]
    BB3["Block 3\n0x14b58ea\n0x14b58f5"]
    BB4["Block 4\n0x14b58f7\n0x14b58fb"]
    BB5["Block 5\n0x14b58fd\n0x14b58fd"]
    BB6["Block 6\n0x14b5904\n0x14b5907"]
    BB7["Block 7\n0x14b5909\n0x14b590c"]
    BB8["Block 8\n0x14b5912\n0x14b591d"]
    BB9["Block 9\n0x14b5926\n0x14b5929"]
    BB10["Block 10\n0x14b592b\n0x14b5943"]
    BB11["Block 11\n0x14b5945\n0x14b598b"]
    BB12["Block 12\n0x14b598d\n0x14b599b"]
    BB13["Block 13\n0x14b599d\n0x14b599f"]
    BB14["Block 14\n0x14b59ab\n0x14b59c0"]
    BB15["Block 15\n0x14b59c6\n0x14b59c9"]
    BB16["Block 16\n0x14b59eb\n0x14b59ee"]
    BB17["Block 17\n0x14b59f0\n0x14b5a04"]
    BB18["Block 18\n0x14b5a06\n0x14b5a15"]
    BB19["Block 19\n0x14b5a17\n0x14b5a29"]
    BB20["Block 20\n0x14b5a39\n0x14b5a3d"]
    BB21["Block 21\n0x14b5a3f\n0x14b5a44"]
    BB22["Block 22\n0x14b5a2b\n0x14b5a37"]
    BB23["Block 23\n0x14b59cb\n0x14b59e1"]
    BB24["Block 24\n0x14b59e3\n0x14b59e9"]
    BB25["Block 25\n0x14b5a49\n0x14b5a4c"]
    BB26["Block 26\n0x14b5a4e\n0x14b5a54"]
    BB27["Block 27\n0x14b5a58\n0x14b5a68"]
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
| 0 | 0x14b58a0 | 0x14b58cd | 0 | 2 |
| 1 | 0x14b58d3 | 0x14b58e2 | 1 | 2 |
| 2 | 0x14b58e4 | 0x14b58e8 | 1 | 2 |
| 3 | 0x14b58ea | 0x14b58f5 | 1 | 2 |
| 4 | 0x14b58f7 | 0x14b58fb | 1 | 2 |
| 5 | 0x14b58fd | 0x14b58fd | 1 | 1 |
| 6 | 0x14b5904 | 0x14b5907 | 5 | 2 |
| 7 | 0x14b5909 | 0x14b590c | 1 | 2 |
| 8 | 0x14b5912 | 0x14b591d | 1 | 1 |
| 9 | 0x14b5926 | 0x14b5929 | 3 | 2 |
| 10 | 0x14b592b | 0x14b5943 | 1 | 2 |
| 11 | 0x14b5945 | 0x14b598b | 2 | 2 |
| 12 | 0x14b598d | 0x14b599b | 1 | 2 |
| 13 | 0x14b599d | 0x14b599f | 2 | 1 |
| 14 | 0x14b59ab | 0x14b59c0 | 2 | 2 |
| 15 | 0x14b59c6 | 0x14b59c9 | 1 | 2 |
| 16 | 0x14b59eb | 0x14b59ee | 1 | 2 |
| 17 | 0x14b59f0 | 0x14b5a04 | 1 | 2 |
| 18 | 0x14b5a06 | 0x14b5a15 | 2 | 2 |
| 19 | 0x14b5a17 | 0x14b5a29 | 1 | 2 |
| 20 | 0x14b5a39 | 0x14b5a3d | 1 | 2 |
| 21 | 0x14b5a3f | 0x14b5a44 | 1 | 1 |
| 22 | 0x14b5a2b | 0x14b5a37 | 1 | 1 |
| 23 | 0x14b59cb | 0x14b59e1 | 1 | 2 |
| 24 | 0x14b59e3 | 0x14b59e9 | 1 | 1 |
| 25 | 0x14b5a49 | 0x14b5a4c | 9 | 2 |
| 26 | 0x14b5a4e | 0x14b5a54 | 1 | 1 |
| 27 | 0x14b5a58 | 0x14b5a68 | 3 | 0 |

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
| parameter | param_3 | char * |
| parameter | param_4 | size_t * |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_5 | void * |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x90909000, 4) |
| call_arg | callee: (const, 0x90909000, 4) |
| call_arg | callee: (ram, 0x14b06fc, 8) |
| call_arg | callee: (const, 0x89042444, 4) |
| call_arg | callee: (ram, 0x14b025c, 8) |
| call_arg | callee: (ram, 0x14b4591, 8) |
| call_arg | callee: (const, 0x89042444, 4) |
| call_arg | callee: (const, 0x90909090, 4) |
| call_arg | callee: (const, 0x90909090, 4) |
| call_arg | callee: (ram, 0x14b4591, 8) |
| call_arg | callee: (const, 0x90909090, 4) |
| call_arg | callee: (ram, 0x14b02bc, 8) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x14b02bc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___convertcp["___convertcp"]
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> ___convertcp
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> ___convertcp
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
| `___crtLCMapStringA` | `—` | `0x14b4664` |
| `___crtGetStringTypeA` | `—` | `0x14b5b4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x90909000, 4)` | `—` | `(const, 0x90909000, 4)` | `0x14b58de` | Yes | No |  |
| `(const, 0x90909000, 4)` | `—` | `(const, 0x90909000, 4)` | `0x14b58f1` | Yes | No |  |
| `_strlen` | `—` | `0x14b06fc` | `0x14b5915` | No | No |  |
| `(const, 0x89042444, 4)` | `—` | `(const, 0x89042444, 4)` | `0x14b5936` | Yes | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14b5964` | No | No |  |
| `_calloc` | `—` | `0x14b4591` | `0x14b5990` | No | No |  |
| `(const, 0x89042444, 4)` | `—` | `(const, 0x89042444, 4)` | `0x14b59b8` | Yes | No |  |
| `(const, 0x90909090, 4)` | `—` | `(const, 0x90909090, 4)` | `0x14b59d9` | Yes | No |  |
| `(const, 0x90909090, 4)` | `—` | `(const, 0x90909090, 4)` | `0x14b59fa` | Yes | No |  |
| `_calloc` | `—` | `0x14b4591` | `0x14b5a09` | No | No |  |
| `(const, 0x90909090, 4)` | `—` | `(const, 0x90909090, 4)` | `0x14b5a21` | Yes | No |  |
| `_free` | `—` | `0x14b02bc` | `0x14b5a2e` | No | No |  |
| `_free` | `—` | `0x14b02bc` | `0x14b5a4f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b490c` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b49ca` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5cca` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
