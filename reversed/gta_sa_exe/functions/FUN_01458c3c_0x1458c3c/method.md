# Function: `FUN_01458c3c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1458c3c` |
| **Signature** | `undefined FUN_01458c3c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x1458c3c\n0x1458c75"]
    BB1["Block 1\n0x1458c7b\n0x1458c7b"]
    BB2["Block 2\n0x1458c7d\n0x1458c8a"]
    BB3["Block 3\n0x1458c93\n0x1458ca0"]
    BB4["Block 4\n0x1458ca2\n0x1458caf"]
    BB5["Block 5\n0x1458cb1\n0x1458cbe"]
    BB6["Block 6\n0x1458cc7\n0x1458d0b"]
    BB7["Block 7\n0x1458d14\n0x1458d5b"]
    BB8["Block 8\n0x14590dc\n0x14590dc"]
    BB9["Block 9\n0x1458d61\n0x1458d7c"]
    BB10["Block 10\n0x1458d82\n0x1458d82"]
    BB11["Block 11\n0x1458d84\n0x1458d8b"]
    BB12["Block 12\n0x1458d91\n0x1458d9d"]
    BB13["Block 13\n0x1458da3\n0x1458dd5"]
    BB14["Block 14\n0x1458ddb\n0x1458e10"]
    BB15["Block 15\n0x1458e12\n0x1458e2a"]
    BB16["Block 16\n0x1458e2d\n0x1458e56"]
    BB17["Block 17\n0x1458e58\n0x1458e77"]
    BB18["Block 18\n0x1458e7a\n0x1458e8b"]
    BB19["Block 19\n0x1458eb5\n0x1458ed1"]
    BB20["Block 20\n0x1458e8d\n0x1458eb3"]
    BB21["Block 21\n0x1458ed4\n0x1458f1d"]
    BB22["Block 22\n0x1458f1f\n0x1458f4a"]
    BB23["Block 23\n0x1458f4c\n0x1458f7f"]
    BB24["Block 24\n0x1458f82\n0x1458f89"]
    BB25["Block 25\n0x1458f8f\n0x1458fb0"]
    BB26["Block 26\n0x1458fb6\n0x14590a8"]
    BB27["Block 27\n0x14590ae\n0x14590ca"]
    BB28["Block 28\n0x14590d0\n0x14590da"]
    BB29["Block 29\n0x14590e6\n0x14590f3"]
    BB30["Block 30\n0x1458d82\n0x1458d82"]
    BB31["Block 31\n0x1458d0d\n0x1458d0f"]
    BB32["Block 32\n0x1458cc0\n0x1458cc2"]
    BB33["Block 33\n0x1458c8c\n0x1458c8e"]
    BB34["Block 34\n0x14590f9\n0x14590fd"]
    BB35["Block 35\n0x1458c7b\n0x1458c7b"]
    BB0 -->|"fallthrough"| BB35
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB35
    BB2 -->|"branch false"| BB33
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB32
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB32
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB32
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB31
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB29
    BB9 -->|"fallthrough"| BB30
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB30
    BB11 -->|"branch false"| BB27
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB11
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"fallthrough"| BB30
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB35 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1458c3c | 0x1458c75 | 0 | 1 |
| 1 | 0x1458c7b | 0x1458c7b | 2 | 2 |
| 2 | 0x1458c7d | 0x1458c8a | 1 | 2 |
| 3 | 0x1458c93 | 0x1458ca0 | 1 | 2 |
| 4 | 0x1458ca2 | 0x1458caf | 1 | 2 |
| 5 | 0x1458cb1 | 0x1458cbe | 1 | 2 |
| 6 | 0x1458cc7 | 0x1458d0b | 1 | 2 |
| 7 | 0x1458d14 | 0x1458d5b | 1 | 2 |
| 8 | 0x14590dc | 0x14590dc | 1 | 1 |
| 9 | 0x1458d61 | 0x1458d7c | 1 | 1 |
| 10 | 0x1458d82 | 0x1458d82 | 2 | 2 |
| 11 | 0x1458d84 | 0x1458d8b | 2 | 2 |
| 12 | 0x1458d91 | 0x1458d9d | 1 | 2 |
| 13 | 0x1458da3 | 0x1458dd5 | 1 | 2 |
| 14 | 0x1458ddb | 0x1458e10 | 1 | 2 |
| 15 | 0x1458e12 | 0x1458e2a | 1 | 1 |
| 16 | 0x1458e2d | 0x1458e56 | 2 | 2 |
| 17 | 0x1458e58 | 0x1458e77 | 1 | 1 |
| 18 | 0x1458e7a | 0x1458e8b | 2 | 2 |
| 19 | 0x1458eb5 | 0x1458ed1 | 1 | 1 |
| 20 | 0x1458e8d | 0x1458eb3 | 1 | 1 |
| 21 | 0x1458ed4 | 0x1458f1d | 2 | 2 |
| 22 | 0x1458f1f | 0x1458f4a | 1 | 2 |
| 23 | 0x1458f4c | 0x1458f7f | 1 | 1 |
| 24 | 0x1458f82 | 0x1458f89 | 2 | 1 |
| 25 | 0x1458f8f | 0x1458fb0 | 2 | 2 |
| 26 | 0x1458fb6 | 0x14590a8 | 1 | 1 |
| 27 | 0x14590ae | 0x14590ca | 5 | 2 |
| 28 | 0x14590d0 | 0x14590da | 1 | 1 |
| 29 | 0x14590e6 | 0x14590f3 | 2 | 1 |
| 30 | 0x1458d82 | 0x1458d82 | 1 | 1 |
| 31 | 0x1458d0d | 0x1458d0f | 1 | 1 |
| 32 | 0x1458cc0 | 0x1458cc2 | 3 | 1 |
| 33 | 0x1458c8c | 0x1458c8e | 1 | 1 |
| 34 | 0x14590f9 | 0x14590fd | 4 | 0 |
| 35 | 0x1458c7b | 0x1458c7b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_128` | local | 54 |
| `iStack_130` | local | 55 |
| `iStack_138` | local | 56 |
| `iStack_368` | local | 53 |
| `iStack_4b0` | local | 53 |
| `iVar3` | local | 11 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcStack_36c` | local | 54 |
| `piVar4` | local | 3 |
| `puVar5` | local | 3 |
| `sVar2` | local | 2 |
| `uStack_12c` | local | 55 |
| `uStack_134` | local | 60 |
| `uStack_364` | local | 53 |
| `uStack_48c` | local | 50 |
| `uStack_8` | local | 56 |
| `uVar1` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x145987c, 8) |
| call_arg | callee: (ram, 0x1457e0c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (const, 0xc0851441, 4) |
| call_arg | callee: (ram, 0x145820c, 8) |
| call_arg | callee: (ram, 0x1457f5c, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x14588dc, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (const, 0xba998808, 4) |
| call_arg | callee: (ram, 0x145804c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (const, 0xe280d08a, 4) |
| call_arg | callee: (const, 0x70890876, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_01458c3c["FUN_01458c3c"]
    FUN_0145a25c_caller["FUN_0145a25c"]
    FUN_0145a25c_caller --> FUN_01458c3c
    FUN_0145987c_callee["FUN_0145987c"]
    FUN_01458c3c -->|"call"| FUN_0145987c_callee
    FUN_01457e0c_callee["FUN_01457e0c"]
    FUN_01458c3c -->|"call"| FUN_01457e0c_callee
    None_callee[""]
    FUN_01458c3c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01458c3c --->|"indirect"| None_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_01458c3c -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_01458c3c -->|"call"| FUN_0145849c_callee
    None_callee[""]
    FUN_01458c3c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01458c3c --->|"indirect"| None_callee
    FUN_0145820c_callee["FUN_0145820c"]
    FUN_01458c3c -->|"call"| FUN_0145820c_callee
    FUN_01457f5c_callee["FUN_01457f5c"]
    FUN_01458c3c -->|"call"| FUN_01457f5c_callee
    _memset_callee["_memset"]
    FUN_01458c3c -->|"call"| _memset_callee
    _sprintf_callee["_sprintf"]
    FUN_01458c3c -->|"call"| _sprintf_callee
    FUN_014588dc_callee["FUN_014588dc"]
    FUN_01458c3c -->|"call"| FUN_014588dc_callee
    _strlen_callee["_strlen"]
    FUN_01458c3c -->|"call"| _strlen_callee
    _sprintf_callee["_sprintf"]
    FUN_01458c3c -->|"call"| _sprintf_callee
    _strlen_callee["_strlen"]
    FUN_01458c3c -->|"call"| _strlen_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_01458c3c -->|"call"| FUN_0145849c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a25c` | `—` | `0x145a25c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145987c` | `—` | `0x145987c` | `0x1458c83` | No | No |  |
| `FUN_01457e0c` | `—` | `0x1457e0c` | `0x1458ccd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1458cdc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1458cf2` | Yes | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1458d23` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1458d37` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1458d53` | Yes | No |  |
| `(const, 0xc0851441, 4)` | `—` | `(const, 0xc0851441, 4)` | `0x1458d91` | Yes | No |  |
| `FUN_0145820c` | `—` | `0x145820c` | `0x1458dc3` | No | No |  |
| `FUN_01457f5c` | `—` | `0x1457f5c` | `0x1458de8` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1458e01` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1458e25` | No | No |  |
| `FUN_014588dc` | `—` | `0x14588dc` | `0x1458e3a` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x1458e4c` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1458e72` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x1458e81` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1458eab` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1458ecc` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1458ee0` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1458ef4` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x1458f0a` | Yes | No |  |
| `(const, 0xba998808, 4)` | `—` | `(const, 0xba998808, 4)` | `0x1458f42` | Yes | No |  |
| `FUN_0145804c` | `—` | `0x145804c` | `0x1458f5b` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1458f66` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1458f7a` | No | No |  |
| `(const, 0xe280d08a, 4)` | `—` | `(const, 0xe280d08a, 4)` | `0x1458f89` | Yes | No |  |
| `(const, 0x70890876, 4)` | `—` | `(const, 0x70890876, 4)` | `0x1458f9d` | Yes | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1458fbb` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1458fcf` | No | No |  |
| `FUN_0145804c` | `—` | `0x145804c` | `0x1458fe6` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1458ff1` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459005` | No | No |  |
| `FUN_0145804c` | `—` | `0x145804c` | `0x145901c` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459027` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x145903b` | No | No |  |
| `FUN_0145804c` | `—` | `0x145804c` | `0x1459052` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145905d` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459071` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459085` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459099` | No | No |  |
| `(const, 0xe280d08a, 4)` | `—` | `(const, 0xe280d08a, 4)` | `0x14590a8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14590c2` | Yes | No |  |
| `(const, 0xe280d08a, 4)` | `—` | `(const, 0xe280d08a, 4)` | `0x14590ed` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a2be` | FUN_0145a25c | — | UNCONDITIONAL_CALL | Yes | Yes |
