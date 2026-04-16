# Function: `__fwrite_lk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82356d` |
| **Signature** | `undefined __fwrite_lk(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __fwrite_lk

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x82356d\n0x823588"]
    BB1["Block 1\n0x823591\n0x82359b"]
    BB2["Block 2\n0x8235a5\n0x8235a5"]
    BB3["Block 3\n0x82359d\n0x8235a3"]
    BB4["Block 4\n0x8235ac\n0x8235b5"]
    BB5["Block 5\n0x8235b7\n0x8235bc"]
    BB6["Block 6\n0x8235e0\n0x8235e3"]
    BB7["Block 7\n0x823627\n0x823639"]
    BB8["Block 8\n0x82363b\n0x823647"]
    BB9["Block 9\n0x823649\n0x823649"]
    BB10["Block 10\n0x8235e5\n0x8235e7"]
    BB11["Block 11\n0x8235e9\n0x8235f2"]
    BB12["Block 12\n0x8235f4\n0x8235fa"]
    BB13["Block 13\n0x8235fc\n0x823603"]
    BB14["Block 14\n0x823605\n0x823617"]
    BB15["Block 15\n0x823619\n0x823620"]
    BB16["Block 16\n0x82366b\n0x823672"]
    BB17["Block 17\n0x82365c\n0x823669"]
    BB18["Block 18\n0x8235be\n0x8235c2"]
    BB19["Block 19\n0x8235c4\n0x8235c4"]
    BB20["Block 20\n0x8235c6\n0x8235de"]
    BB21["Block 21\n0x823622\n0x823625"]
    BB22["Block 22\n0x823650\n0x823652"]
    BB23["Block 23\n0x82358a\n0x82358c"]
    BB24["Block 24\n0x82365c\n0x82365f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB23
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB24
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB22
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB24
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB4
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82356d | 0x823588 | 0 | 2 |
| 1 | 0x823591 | 0x82359b | 1 | 2 |
| 2 | 0x8235a5 | 0x8235a5 | 1 | 1 |
| 3 | 0x82359d | 0x8235a3 | 1 | 1 |
| 4 | 0x8235ac | 0x8235b5 | 3 | 2 |
| 5 | 0x8235b7 | 0x8235bc | 1 | 2 |
| 6 | 0x8235e0 | 0x8235e3 | 2 | 2 |
| 7 | 0x823627 | 0x823639 | 1 | 2 |
| 8 | 0x82363b | 0x823647 | 1 | 2 |
| 9 | 0x823649 | 0x823649 | 1 | 1 |
| 10 | 0x8235e5 | 0x8235e7 | 1 | 2 |
| 11 | 0x8235e9 | 0x8235f2 | 1 | 2 |
| 12 | 0x8235f4 | 0x8235fa | 2 | 2 |
| 13 | 0x8235fc | 0x823603 | 1 | 1 |
| 14 | 0x823605 | 0x823617 | 2 | 2 |
| 15 | 0x823619 | 0x823620 | 1 | 2 |
| 16 | 0x82366b | 0x823672 | 2 | 1 |
| 17 | 0x82365c | 0x823669 | 3 | 0 |
| 18 | 0x8235be | 0x8235c2 | 1 | 2 |
| 19 | 0x8235c4 | 0x8235c4 | 1 | 1 |
| 20 | 0x8235c6 | 0x8235de | 2 | 1 |
| 21 | 0x823622 | 0x823625 | 2 | 1 |
| 22 | 0x823650 | 0x823652 | 3 | 2 |
| 23 | 0x82358a | 0x82358c | 1 | 1 |
| 24 | 0x82365c | 0x82365f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 5 |
| `iVar2` | local | 2 |
| `param_1` | param | 5 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `uStack_8` | local | 6 |
| `uVar1` | local | 1 |
| `uVar3` | local | 4 |
| `uVar4` | local | 10 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_3 | uint |
| parameter | param_1 | char * |
| parameter | param_4 | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8266f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000f7, 4) |
| call_arg | callee: (ram, 0x823d26, 8) |
| call_arg | callee: (ram, 0x82b867, 8) |
| call_arg | callee: (ram, 0x828b31, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    __fwrite_lk["__fwrite_lk"]
    _fwrite_caller["_fwrite"]
    _fwrite_caller --> __fwrite_lk
    _memcpy_callee["_memcpy"]
    __fwrite_lk -->|"call"| _memcpy_callee
    __flush_callee["__flush"]
    __fwrite_lk -->|"call"| __flush_callee
    __write_callee["__write"]
    __fwrite_lk -->|"call"| __write_callee
    __flsbuf_callee["__flsbuf"]
    __fwrite_lk -->|"call"| __flsbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fwrite` | `—` | `0x823674` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memcpy` | `—` | `0x8266f0` | `0x8235cc` | No | No |  |
| `__flush` | `—` | `0x823d26` | `0x8235ea` | No | No |  |
| `__write` | `—` | `0x82b867` | `0x82360c` | No | No |  |
| `__flsbuf` | `—` | `0x828b31` | `0x82362f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x823699` | _fwrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8262f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
